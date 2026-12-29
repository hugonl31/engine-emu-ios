#include "game.hpp"
// text 8556
Value w122(const Call& c) { (void)c;   const double m3_7179 = num(c.fn->held_()[0]); const Value c2_7174 = c.fn->held_()[1]; const Value K_7171 = c.fn->held_()[2]; const Value css11_7175 = c.fn->held_()[3]; const Value mixc14_7176 = c.fn->held_()[4]; const Value L2_7177 = c.fn->held_()[5]; const Value X_7185 = c.fn->held_()[6]; const Value Y_7186 = c.fn->held_()[7]; const Value x_7181 = c.fn->held_()[8]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7180 = c.fn->held_()[10]; const double y_7182 = num(c.fn->held_()[11]);  Value t_7382 = c[0]; Value a2_7383 = c[1]; Value b_7384 = c[2]; Value size2_7385 = c[3]; Value t1252 = c[4]; if (t1252.undef()) t1252 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_7386 = t1252; Value t1253 = c[5]; if (t1253.undef()) t1253 = TX(34); Value align_7387 = t1253; Value t1254 = c[6]; if (t1254.undef()) t1254 = Value(1.0); Value al_7388 = t1254; 
double px3_7389 = (num(size2_7385) * m3_7179);
if ((px3_7389 < 5.0)) {
return undefined;
}
(void)({ const Value t1255 = c2_7174; invoke(t1255, NM(54), SITE(813), nullptr, uint32_t(0)); });
(void)({ const Value t1258 = ({ const Value t1256 = K_7171; ({ const Value t1257[] = {Value(px3_7389), Value(700.0)}; invoke(t1256, NM(255), SITE(814), t1257, uint32_t(2)); }); }); set(c2_7174, NM(48), t1258, SITE(815)); t1258; });
(void)({ const Value t1259 = align_7387; set(c2_7174, NM(52), t1259, SITE(816)); t1259; });
(void)({ const Value t1262 = ({ const Value t1260[] = {({ const Value t1261[] = {q2_7386, get(L2_7177, NM(63), SITE(817)), Value((0.25 * num(get(L2_7177, NM(189), SITE(818)))))}; call(mixc14_7176, undefined, t1261, uint32_t(3)); }), al_7388}; call(css11_7175, undefined, t1260, uint32_t(2)); }); set(c2_7174, NM(49), t1262, SITE(819)); t1262; });
(void)({ const Value t1263 = c2_7174; ({ const Value t1264[] = {t_7382, f93(a2_7383, x_7181, ox_7191, m3_7179, dir_7180), Value(f94(b_7384, y_7182, m3_7179))}; invoke(t1263, NM(53), SITE(820), t1264, uint32_t(3)); }); });
(void)({ const Value t1265 = c2_7174; invoke(t1265, NM(61), SITE(821), nullptr, uint32_t(0)); });
return undefined;
}
// r 8678
Value w129(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_7468 = c.fn->held_()[0]; Box* g_7471 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_7486 = c[0]; 
return ({ const Value t1494[] = {sd_7468, add(Value(1651.0), q2_7486), g_7471->v}; call(G.hash_29, undefined, t1494, uint32_t(3)); });
}
// r 11152
Value f198(double n3_8132, Value o_8101) { Globals& G = *now_; 
return ({ const Value t2798[] = {get(o_8101, NM(86), SITE(1815)), Value(n3_8132)}; call(G.hash_29, undefined, t2798, uint32_t(2)); });
}
// function 14980
Value w253(const Call& c) { (void)c;     Value v_8584 = c[0]; 
return Value((num(v_8584) * 0.85));
}
// function 17182
Value w305(const Call& c) { (void)c;   const Value seen2_8774 = c.fn->held_()[0];  Value q2_8961 = c[0]; 
return ({ const Value t4646 = seen2_8774; ({ const Value t4647[] = {element(q2_8961, 0.0)}; invoke(t4646, NM(10), SITE(2916), t4647, uint32_t(1)); }); });
}
// at14 17424
Value f324(Value s2_9020, Value t_9021, Box* find2_8698, Box* sky2_8713, Box* windAt_8716, Box* land_8660, Box* self2_8724, Box* here3_8697, Box* seed2_8658, Box* of2_8712, Box* day0_8666, Box* journeys9_8668, Box* JOURNEYS_8662, Box* N8_8676, Box* chapters_8670, Box* build8_8694, Box* blend3_8702, Box* REG_8661, Box* EDGE6_8701) { Globals& G = *now_; if (missing(t_9021)) t_9021 = Value(12.0); 
Value c2_9022 = f368(s2_9020, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); double x_9023 = (num(s2_9020) - num(get(c2_9022, NM(78), SITE(2960)))); const Value t4695 = listOf(({ const Value t4693 = c2_9022; ({ const Value t4694[] = {Value(x_9023)}; invoke(t4693, NM(407), SITE(2961), t4694, uint32_t(1)); }); })); Value h4_9024 = element(t4695, 0.0); Value g_9025 = element(t4695, 1.0); Value bend22_9026 = element(t4695, 2.0); const Value t4698 = listOf(({ const Value t4696 = c2_9022; ({ const Value t4697[] = {Value(x_9023)}; invoke(t4696, NM(417), SITE(2962), t4697, uint32_t(1)); }); })); Value k_9027 = element(t4698, 0.0); Value psi_9028 = element(t4698, 1.0); Value w_9029 = f384(s2_9020, t_9021, seed2_8658, of2_8712, day0_8666, blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, N8_8676, chapters_8670, build8_8694); double T4_9030 = f388(s2_9020, h4_9024, t_9021, w_9029, day0_8666, of2_8712, land_8660, blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); double p_9031 = f392(h4_9024); const Value t4699 = listOf(f393(s2_9020, t_9021, of2_8712, seed2_8658, blend3_8702, REG_8661, find2_8698, EDGE6_8701, here3_8697, journeys9_8668, JOURNEYS_8662, N8_8676, chapters_8670, build8_8694)); Value w10_9032 = element(t4699, 0.0); Value dir_9033 = element(t4699, 1.0); Value tun_9034 = f395(c2_9022, TX(45), s2_9020); Value top2_9035 = f369(get(c2_9022, NM(443), SITE(2963)), x_9023); bool snow2_9036 = (less(get(w_9029, NM(83), SITE(2964)), Value(0.0), 1) && (T4_9030 < 1.2));
Value o_9037 = made(SHAPE(60), {s2_9020, h4_9024, g_9025, bend22_9026, k_9027, psi_9028, get(c2_9022, NM(68), SITE(2965)), get(get(c2_9022, NM(69), SITE(2966)), NM(18), SITE(2967)), get(c2_9022, NM(392), SITE(2968)), get(f369(get(c2_9022, NM(453), SITE(2969)), x_9023), NM(150), SITE(2970)), (truthy(tun_9034) ? TX(6) : get(top2_9035, NM(18), SITE(2971))), ((!truthy(tun_9034) && equal(get(top2_9035, NM(20), SITE(2974)), TX(9))) ? Value((Jround((num(({ Value t4700 = get(c2_9022, NM(78), SITE(2972)); add(t4700, get(top2_9035, NM(0), SITE(2973))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_9034) ? TX(6) : ({ const Value t4701 = get(top2_9035, NM(20), SITE(2975)); truthy(t4701) ? t4701 : (equal(get(top2_9035, NM(18), SITE(2976)), TX(187)) ? TX(5) : TX(6)); })), get(top2_9035, NM(19), SITE(2977)), tun_9034, f395(c2_9022, TX(46), s2_9020), f395(c2_9022, TX(44), s2_9020), f395(c2_9022, TX(40), s2_9020), Value(T4_9030), Value(p_9031), Value((p_9031 / (287.05 * (T4_9030 + 273.15)))), (truthy(tun_9034) ? Value(0.0) : get(w_9029, NM(468), SITE(2978))), (truthy(tun_9034) ? Value(0.0) : get(w_9029, NM(83), SITE(2979))), Value(snow2_9036), get(w_9029, NM(171), SITE(2980)), get(w_9029, NM(343), SITE(2981)), Value((truthy(tun_9034) ? 0.0 : ({ double t4703 = ((-num(w10_9032)) * 0.72); (t4703 * std::cos(({ double t4702 = (num(dir_9033) - num(psi_9028)); (t4702 + G.PI2_538); }))); }))), w10_9032, (snow2_9036 ? ({ const Value t4704[] = {Value(9000.0), Value(2600.0), get(w_9029, NM(83), SITE(2982))}; call(G.mix_26, undefined, t4704, uint32_t(3)); }) : ({ const Value t4705[] = {Value((42000.0 * std::exp(({ double t4707 = ((-2.6) * num(get(w_9029, NM(343), SITE(2983)))); (t4707 * num(({ const Value t4706 = get(land_8660->v, NM(469), SITE(2984)); !t4706.none() ? t4706 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_9029, NM(343), SITE(2985)))))), get(w_9029, NM(83), SITE(2986))}; call(G.mix_26, undefined, t4705, uint32_t(3)); }))});
if (truthy(get(self2_8724->v, NM(470), SITE(2987)))) {
{
(void)({ const Value t4708 = get(w_9029, NM(83), SITE(2988)); set(o_9037, NM(471), t4708, SITE(2989)); t4708; });
(void)({ const Value t4709 = get(w_9029, NM(468), SITE(2990)); set(o_9037, NM(472), t4709, SITE(2991)); t4709; });
(void)({ const Value t4710 = self2_8724->v; ({ const Value t4711[] = {o_9037, s2_9020, t_9021}; invoke(t4710, NM(470), SITE(2992), t4711, uint32_t(3)); }); });
}
}
(void)({ Value t4713; t4713 = ({ const Value t4714 = land_8660->v; const Value t4715 = get(t4714, NM(473), SITE(2993)); if (t4715.none()) goto L4712; ({ const Value t4716[] = {o_9037, self2_8724->v, s2_9020, t_9021}; call(t4715, t4714, t4716, uint32_t(4)); }); }); L4712: t4713; });
return o_9037;
}
Value w324(const Call& c) { (void)c; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky2_8713 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_8716 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land_8660 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_8724 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of2_8712 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_8666 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend3_8702 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE6_8701 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f324(c[0], c[1], find2_8698, sky2_8713, windAt_8716, land_8660, self2_8724, here3_8697, seed2_8658, of2_8712, day0_8666, journeys9_8668, JOURNEYS_8662, N8_8676, chapters_8670, build8_8694, blend3_8702, REG_8661, EDGE6_8701)); }
// owns 16937
Value f365(Value c2_9132, Value what_9133, Box* owners_8685, Box* seed2_8658, Box* REG_8661, Box* journeys9_8668, Box* JOURNEYS_8662) { Globals& G = *now_; 
return ({ const Value t4864 = ({ const Value t4860 = G.MANY3_259; ({ const Value t4861[] = {what_9133}; invoke(t4860, NM(10), SITE(3088), t4861, uint32_t(1)); }); }); truthy(t4864) ? t4864 : Value(({ Value t4863 = ({ Value t4862 = get(c2_9132, NM(333), SITE(3089)); f363(t4862, f355(what_9133), owners_8685, seed2_8658, REG_8661, journeys9_8668, JOURNEYS_8662); }); equal(t4863, get(c2_9132, NM(92), SITE(3090))); })); });
}
// ahead2 17484
Value f401(Value s2_9259, Value kind4_9260, Value max13_9261, Value list4_8721, Box* land_8660, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { Globals& G = *now_; if (missing(max13_9261)) max13_9261 = Value((200.0 * G.KM_540)); 
{ Value a2_9262 = s2_9259;
for (; ({ Value t5028 = a2_9262; less(t5028, add(s2_9259, max13_9261), 0); }); (void)(a2_9262 = ({ Value t5026 = a2_9262; add(t5026, Value((40.0 * G.KM_540))); }))) {
{
Value l_9263 = ({ const Value t5031 = ({ Value t5030 = a2_9262; f398(t5030, ({ Value t5029 = a2_9262; add(t5029, Value((40.0 * G.KM_540))); }), kind4_9260, land_8660, find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); }); ({ const Value t5032[] = {Value(function(w402, "", 1, {s2_9259}, 2))}; invoke(t5031, NM(332), SITE(3251), t5032, uint32_t(1)); }); });
if (truthy(l_9263)) {
return l_9263;
}
}
} }
return null;
}
Value w401(const Call& c) { (void)c; const Value list4_8721 = c.fn->held_()[0]; Box* land_8660 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f401(c[0], c[1], c[2], list4_8721, land_8660, find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); }
// function 18049
Value w438(const Call& c) { (void)c;   const Value o_9540 = c.fn->held_()[0];  Value e_9542 = c[0]; 
return add(element(e_9542, 0.0), o_9540);
}
// at14 22022
double f481(double k_9934, Value K_9845, Value row7_9848, double i0_9849, double j_9925, double side7_9881, double g_9862) { 
return ({ Value t6666 = get(K_9845, NM(587), SITE(4553)); (num(t6666) - (({ Value t6665 = ({ const Value t6663 = row7_9848; ({ const Value t6664[] = {Value(((i0_9849 + j_9925) + (side7_9881 * k_9934)))}; invoke(t6663, NM(6), SITE(4554), t6664, uint32_t(1)); }); }); (num(t6665) - num(get(K_9845, NM(588), SITE(4555)))); }) * g_9862)); });
}
// fiddle 23100
Value w582(const Call& c) { (void)c;   const Value S37_10202 = c.fn->held_()[0]; const Value L2_10193 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value disc_10201 = c.fn->held_()[3]; const Value x_10205 = c.fn->held_()[4]; const Value y_10206 = c.fn->held_()[5]; const Value line8_10198 = c.fn->held_()[6]; const Value c2_10194 = c.fn->held_()[7]; const Value w_10195 = c.fn->held_()[8];   
Value a2_10255 = listed({add(element(S37_10202, 0.0), Value(0.1)), add(element(S37_10202, 1.0), Value(0.07))});
(void)({ Value t7609 = listed({a2_10255, listed({add(element(L2_10193, 0.0), Value(0.1)), add(element(L2_10193, 1.0), Value(0.02))})}); f516(t7609, 0.03, ({ const Value t7608[] = {TX(400)}; call(tint4_10197, undefined, t7608, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7610[] = {add(element(a2_10255, 0.0), Value(0.06)), element(a2_10255, 1.0), Value(0.08), ({ const Value t7611[] = {TX(403)}; call(tint4_10197, undefined, t7611, uint32_t(1)); })}; call(disc_10201, undefined, t7610, uint32_t(4)); });
(void)({ const Value t7612[] = {add(element(a2_10255, 0.0), Value(0.17)), Value((num(element(a2_10255, 1.0)) - 0.005)), Value(0.065), ({ const Value t7613[] = {TX(403)}; call(tint4_10197, undefined, t7613, uint32_t(1)); })}; call(disc_10201, undefined, t7612, uint32_t(4)); });
(void)({ Value t7615 = listed({listed({Value((num(x_10205) - 0.1)), Value((num(y_10206) - 0.3))}), listed({add(x_10205, Value(0.08)), add(y_10206, Value(0.3))})}); f516(t7615, 0.014, ({ const Value t7614[] = {TX(404)}; call(tint4_10197, undefined, t7614, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// function 23821
Value w624(const Call& c) { (void)c;     Value l_10497 = c[0]; 
return get(l_10497, NM(312), SITE(5532));
}
// run9 25731
Value f689(double off3_11058, double a2_11059, double b_11060, double x02_11061, double x12_11062, double lift6_11063, double f3_11037, double big3_11038) { Globals& G = *now_; 
double u_11064 = Jmod((Jmod((f3_11037 - off3_11058), 1.0) + 1.0), 1.0);
if (((u_11064 >= a2_11059) && (u_11064 < b_11060))) {
return listed({Value((num(({ const Value t10932[] = {Value(x02_11061), Value(x12_11062), Value(((u_11064 - a2_11059) / (b_11060 - a2_11059)))}; call(G.mix_26, undefined, t10932, uint32_t(3)); })) * big3_11038)), Value(0.0), Value(((u_11064 - a2_11059) / (b_11060 - a2_11059)))});
}
double v_11065 = (((u_11064 < a2_11059) ? ((u_11064 + 1.0) - b_11060) : (u_11064 - b_11060)) / ((1.0 - b_11060) + a2_11059)); double e_11066 = ((v_11065 * v_11065) * (3.0 - (2.0 * v_11065)));
return listed({Value((num(({ const Value t10933[] = {Value(x12_11062), Value(x02_11061), Value(e_11066)}; call(G.mix_26, undefined, t10933, uint32_t(3)); })) * big3_11038)), Value(((lift6_11063 * num(({ const Value t10934[] = {Value((v_11065 * num(G.PI5_785)))}; call(G.sin4_780, undefined, t10934, uint32_t(1)); }))) * big3_11038)), Value((1.0 - v_11065))});
}
// near13 27345
Value f754(Value X_11565, Value i_11542) { Globals& G = *now_; 
return ({ const Value t12241[] = {Value((num(X_11565) - num(get(i_11542, NM(64), SITE(7838)))))}; call(G.tarmac_869, undefined, t12241, uint32_t(1)); });
}
Value w754(const Call& c) { (void)c; const Value i_11542 = c.fn->held_()[0]; return Value(f754(c[0], i_11542)); }
// run9 28127
Value f803(Value z_11811, double al_11812, double w_11813, Value c2_11771, double n3_11784, Value XS_11783, Value css11_11773, Value mark_11790, Value PX_11776, Value PY_11777, Value world_11772) { 
(void)({ const Value t12768 = c2_11771; invoke(t12768, NM(141), SITE(8209), nullptr, uint32_t(0)); });
{ double q2_11814 = 0.0;
for (; (q2_11814 <= n3_11784); (q2_11814 = (q2_11814 + 1.0))) {
{
Value X_11815 = element(XS_11783, q2_11814);
(void)({ const Value t12770 = c2_11771; const Value t12771 = element(t12770, (truthy(q2_11814) ? TX(89) : TX(90))); ({ Arr* t12772 = array(1); spread(t12772, f798(X_11815, ({ const Value t12773[] = {X_11815}; call(z_11811, undefined, t12773, uint32_t(1)); }), PX_11776, PY_11777, world_11772)); const Value t12772r = call(t12771, t12770, t12772->a, uint32_t(t12772->n)); keep(t12772); t12772r; }); });
}
} }
(void)({ const Value t12775 = ({ const Value t12774[] = {mark_11790, Value(al_11812)}; call(css11_11773, undefined, t12774, uint32_t(2)); }); set(c2_11771, NM(140), t12775, SITE(8210)); t12775; });
(void)({ const double t12776 = w_11813; set(c2_11771, NM(144), Value(t12776), SITE(8211)); t12776; });
(void)({ const Value t12777 = c2_11771; invoke(t12777, NM(145), SITE(8212), nullptr, uint32_t(0)); });
return undefined;
}
// function 29519
Value w1001(const Call& c) { (void)c;   Box* i_12356 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_12357 = c[0]; 
return ({ const Value t15342 = a2_12357; ({ const Value t15343[] = {(truthy(Jmod(num(i_12356->v), 2.0)) ? TX(964) : TX(963)), Value(8.0)}; invoke(t15342, NM(902), SITE(9818), t15343, uint32_t(2)); }); });
}
// function 29708
Value w1030(const Call& c) { (void)c;   const Value S37_12417 = c.fn->held_()[0];  Value a2_12419 = c[0]; Value i_12420 = c[1]; 
return ({ const Value t15776 = a2_12419; ({ const Value t15777[] = {({ Value t15778 = get(S37_12417, NM(0), SITE(10105)); add(t15778, Value((1.4 * (num(i_12420) - 1.0)))); }), ({ Value t15779 = get(S37_12417, NM(88), SITE(10106)); add(t15779, Value((0.06 * Jmod(num(i_12420), 2.0)))); })}; invoke(t15776, NM(898), SITE(10107), t15777, uint32_t(2)); }); });
}
// function 29731
Value w1040(const Call& c) { (void)c;     Value a2_12436 = c[0]; 
return ({ const Value t15859 = a2_12436; ({ const Value t15860[] = {Value(1.0)}; invoke(t15859, NM(904), SITE(10151), t15860, uint32_t(1)); }); });
}
// function 30937
Value w1175(const Call& c) { (void)c;   const Value S37_12733 = c.fn->held_()[0];  Value m3_12744 = c[0]; Value i_12745 = c[1]; 
return ({ const Value t18409 = Value(function(w1176, "", 0, {S37_12733, i_12745, m3_12744}, 0)); call(t18409, undefined, nullptr, uint32_t(0)); });
}
// function 31279
static Sleeper g1213(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12841 = c[0]; 
Value n3_12842 = ({ const Value t18996 = S37_12841; ({ const Value t18997[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t18996, NM(899), SITE(12266), t18997, uint32_t(3)); }); }); Value l_12843 = ({ const Value t18998 = global(NM(136), SITE(12267)); ({ const Value t18999[] = {made(SHAPE(10), {n3_12842}), Value(function(w1214, "", 2, {S37_12841}, 2))}; invoke(t18998, NM(80), SITE(12268), t18999, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19000 = S37_12841; ({ Arr* t19001 = array(1); spread(t19001, ({ const Value t19002 = l_12843; ({ const Value t19003[] = {Value(function(w1215, "", 2, {l_12843, S37_12841}, 2))}; invoke(t19002, NM(41), SITE(12269), t19003, uint32_t(1)); }); })); const Value t19001r = invoke(t19000, NM(240), SITE(12270), t19001->a, uint32_t(t19001->n)); keep(t19001); t19001r; }); })});
co_return undefined;
}
Value w1213(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1213(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31389
Value w1232(const Call& c) { (void)c;   const Value S37_12881 = c.fn->held_()[0];  Value a2_12886 = c[0]; 
return ({ const Value t19283 = a2_12886; ({ const Value t19284[] = {get(a2_12886, NM(484), SITE(12441)), get(S37_12881, NM(88), SITE(12442))}; invoke(t19283, NM(898), SITE(12443), t19284, uint32_t(2)); }); });
}
// function 31390
Value w1233(const Call& c) { (void)c;   const Value p_12887 = c.fn->held_()[0];  Value a2_12888 = c[0]; Value i_12889 = c[1]; 
return ({ const Value t19285 = a2_12888; ({ const Value t19286[] = {p_12887, Value((3.6 + (num(i_12889) * 0.15))), made(SHAPE(177), {Value(1.0)})}; invoke(t19285, NM(902), SITE(12444), t19286, uint32_t(3)); }); });
}
// function 33695
static Sleeper g1365(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13332 = c[0]; 
Value l_13333 = ({ const Value t22030[] = {S37_13332, listed({TX(662), TX(876), TX(669)}), Value(3.0), TX(35), Value(1.2)}; call(G.group4_997, undefined, t22030, uint32_t(5)); });
(void)(co_await Each{({ const Value t22031 = S37_13332; ({ Arr* t22032 = array(1); spread(t22032, ({ const Value t22033 = l_13333; ({ const Value t22034[] = {Value(function(w1366, "", 2, {S37_13332}, 2))}; invoke(t22033, NM(41), SITE(14211), t22034, uint32_t(1)); }); })); const Value t22032r = invoke(t22031, NM(240), SITE(14212), t22032->a, uint32_t(t22032->n)); keep(t22032); t22032r; }); })});
(void)(co_await Each{({ const Value t22035 = element(l_13333, 0.0); ({ const Value t22036[] = {TX(459), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t22035, NM(902), SITE(14213), t22036, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22037 = S37_13332; ({ Arr* t22038 = array(1); spread(t22038, ({ const Value t22039 = l_13333; ({ const Value t22040[] = {Value(function(w1367, "", 1, {}, 2))}; invoke(t22039, NM(41), SITE(14214), t22040, uint32_t(1)); }); })); const Value t22038r = invoke(t22037, NM(240), SITE(14215), t22038->a, uint32_t(t22038->n)); keep(t22038); t22038r; }); })});
(void)(co_await Each{({ const Value t22041 = S37_13332; ({ const Value t22042[] = {({ const Value t22043 = element(l_13333, 0.0); ({ const Value t22044[] = {TX(459), Value(3.0)}; invoke(t22043, NM(902), SITE(14216), t22044, uint32_t(2)); }); }), ({ const Value t22045 = element(l_13333, 1.0); ({ const Value t22046[] = {TX(610), Value(5.0), made(SHAPE(98), {TX(614)})}; invoke(t22045, NM(902), SITE(14217), t22046, uint32_t(3)); }); }), ({ const Value t22047 = element(l_13333, 2.0); ({ const Value t22048[] = {TX(782), Value(3.0)}; invoke(t22047, NM(902), SITE(14218), t22048, uint32_t(2)); }); })}; invoke(t22041, NM(240), SITE(14219), t22042, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22049 = S37_13332; ({ Arr* t22050 = array(1); spread(t22050, ({ const Value t22051 = l_13333; ({ const Value t22052[] = {Value(function(w1368, "", 1, {}, 2))}; invoke(t22051, NM(41), SITE(14220), t22052, uint32_t(1)); }); })); const Value t22050r = invoke(t22049, NM(240), SITE(14221), t22050->a, uint32_t(t22050->n)); keep(t22050); t22050r; }); })});
(void)(co_await Each{({ const Value t22053[] = {S37_13332, element(l_13333, 0.0), element(l_13333, 1.0), Value(9.0)}; call(G.chat_5579, undefined, t22053, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22054 = S37_13332; ({ Arr* t22055 = array(1); spread(t22055, ({ const Value t22056 = l_13333; ({ const Value t22057[] = {Value(function(w1369, "", 1, {}, 2))}; invoke(t22056, NM(41), SITE(14222), t22057, uint32_t(1)); }); })); const Value t22055r = invoke(t22054, NM(240), SITE(14223), t22055->a, uint32_t(t22055->n)); keep(t22055); t22055r; }); })});
co_return undefined;
}
Value w1365(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1365(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33819
static Sleeper g1384(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13371 = c[0]; 
const Value t22337 = listOf(({ const Value t22336[] = {S37_13371, listed({TX(934), TX(711)}), Value(2.0)}; call(G.group4_997, undefined, t22336, uint32_t(3)); })); Value a2_13372 = element(t22337, 0.0); Value b_13373 = element(t22337, 1.0);
(void)(co_await Each{({ const Value t22338 = S37_13371; ({ const Value t22339[] = {({ const Value t22340 = a2_13372; ({ const Value t22341[] = {Value((num(get(S37_13371, NM(0), SITE(14426))) - 2.4)), get(S37_13371, NM(88), SITE(14427))}; invoke(t22340, NM(898), SITE(14428), t22341, uint32_t(2)); }); }), ({ const Value t22342 = b_13373; ({ const Value t22343[] = {add(get(S37_13371, NM(0), SITE(14429)), Value(2.4)), get(S37_13371, NM(88), SITE(14430))}; invoke(t22342, NM(898), SITE(14431), t22343, uint32_t(2)); }); })}; invoke(t22338, NM(240), SITE(14432), t22339, uint32_t(2)); }); })});
(void)({ const double t22344 = 1.0; set(a2_13372, NM(96), Value(t22344), SITE(14433)); t22344; });
(void)({ const double t22345 = (-1.0); set(b_13373, NM(96), Value(t22345), SITE(14434)); t22345; });
Value p_13374 = ({ const Value t22346 = S37_13371; ({ const Value t22347[] = {TX(1319), add(get(a2_13372, NM(0), SITE(14435)), Value(0.3)), get(S37_13371, NM(88), SITE(14436)), made(SHAPE(241), {Value(0.9)})}; invoke(t22346, NM(907), SITE(14437), t22347, uint32_t(4)); }); });
Value from3_13375 = a2_13372; Value to_13376 = b_13373;
{ double i_13377 = 0.0;
for (; ({ double t22351 = i_13377; less(Value(t22351), ({ const Value t22349 = S37_13371; ({ const Value t22350[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t22349, NM(899), SITE(14438), t22350, uint32_t(3)); }); }), 0); }); (i_13377 = (i_13377 + 1.0))) {
{
(void)({ const Value t22352 = get(from3_13375, NM(96), SITE(14439)); set(p_13374, NM(96), t22352, SITE(14440)); t22352; });
(void)(co_await Each{({ const Value t22353 = from3_13375; ({ const Value t22354[] = {TX(925), Value(0.5)}; invoke(t22353, NM(902), SITE(14441), t22354, uint32_t(2)); }); })});
Value x02_13378 = ({ Value t22355 = get(from3_13375, NM(0), SITE(14442)); add(t22355, Value((0.3 * num(get(from3_13375, NM(96), SITE(14443)))))); }); double x12_13379 = ({ Value t22356 = get(to_13376, NM(0), SITE(14444)); (num(t22356) - (0.3 * num(get(from3_13375, NM(96), SITE(14445))))); }); double T4_13380 = 5.0;
double t_13381 = 0.0;
while ((t_13381 < 1.0)) {
{
(void)(t_13381 = Jmin(1.0, ({ double t22357 = t_13381; (t22357 + (num((co_await Rest{undefined})) / T4_13380)); })));
(void)({ const Value t22359 = add(x02_13378, Value(({ double t22358 = (x12_13379 - num(x02_13378)); (t22358 * t_13381); }))); set(p_13374, NM(0), t22359, SITE(14446)); t22359; });
(void)({ const double t22362 = ({ double t22361 = (0.9 + ({ double t22360 = (2.6 * t_13381); (t22360 * (1.0 - t_13381)); })); (t22361 + (0.12 * std::sin((t_13381 * 9.0)))); }); set(p_13374, NM(616), Value(t22362), SITE(14447)); t22362; });
}
}
(void)(co_await Each{({ const Value t22363 = to_13376; ({ const Value t22364[] = {TX(1022), Value(0.6)}; invoke(t22363, NM(902), SITE(14448), t22364, uint32_t(2)); }); })});
(void)({ const Value t22365 = listed({to_13376, from3_13375}); const Value t22366 = listOf(t22365); from3_13375 = element(t22366, 0.0); to_13376 = element(t22366, 1.0); t22365; });
}
} }
(void)({ const Value t22367 = S37_13371; ({ const Value t22368[] = {TX(948), Value((-18.0)), a2_13372}; invoke(t22367, NM(882), SITE(14449), t22368, uint32_t(3)); }); });
(void)({ const bool t22369 = true; set(p_13374, NM(908), Value(t22369), SITE(14450)); t22369; });
(void)(co_await Each{({ const Value t22370 = S37_13371; ({ const Value t22371[] = {({ const Value t22372 = a2_13372; ({ const Value t22373[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t22372, NM(904), SITE(14451), t22373, uint32_t(2)); }); }), ({ const Value t22374 = b_13373; ({ const Value t22375[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t22374, NM(904), SITE(14452), t22375, uint32_t(2)); }); })}; invoke(t22370, NM(240), SITE(14453), t22371, uint32_t(2)); }); })});
co_return undefined;
}
Value w1384(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1384(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wheel5 42772
Value f1636(Value w_15059, Value n3_15060, Value o_14754, Value ctx_14749, Value roll4_14776, Value dir_14758, Value p_14757, Value lv_14762, double W8_14774, double u_14775, Value base9_14777, Value P14_14766, Value rubber_14789, Value ink_14768, Value tone3_14767, double fin2_14764, Value a2_14755, bool bare6_14765, bool tiny_14773) { Globals& G = *now_; 
if (truthy(({ const bool t26655 = (less(n3_15060, Value(0.0), 1) && equal(n3_15060, get(o_14754, NM(1103), SITE(17653)))); t26655 ? Value(t26655) : ({ Value t26652; t26652 = ({ const Value t26653 = get(o_14754, NM(833), SITE(17654)); if (t26653.none()) goto L26651; ({ const Value t26654[] = {n3_15060}; invoke(t26653, NM(249), SITE(17655), t26654, uint32_t(1)); }); }); L26651: t26652; }); }))) {
return undefined;
}
bool burst_15061 = equal(n3_15060, get(o_14754, NM(618), SITE(17656))); double low9_15062 = (burst_15061 ? (Jmax(0.0, (({ Value t26656 = get(w_15059, NM(108), SITE(17657)); (num(t26656) - num(get(w_15059, NM(192), SITE(17658)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t26657 = ctx_14749; invoke(t26657, NM(54), SITE(17659), nullptr, uint32_t(0)); });
(void)({ const Value t26658 = ctx_14749; ({ const Value t26659[] = {Value((num(get(w_15059, NM(0), SITE(17660))) * 100.0)), Value(((num(get(w_15059, NM(108), SITE(17661))) * 100.0) - low9_15062))}; invoke(t26658, NM(165), SITE(17662), t26659, uint32_t(2)); }); });
double R3_15063 = (num(get(w_15059, NM(108), SITE(17663))) * 100.0); double r_15064 = (num(get(w_15059, NM(192), SITE(17664))) * 100.0);
(void)({ const Value t26660 = ctx_14749; invoke(t26660, NM(141), SITE(17665), nullptr, uint32_t(0)); });
if (burst_15061) {
{
double N8_15075 = 26.0; double q2_15076 = (num((truthy(n3_15060) ? ({ const Value t26661 = get(o_14754, NM(1104), SITE(17666)); !t26661.none() ? t26661 : roll4_14776; }) : roll4_14776)) * num(dir_14758)); double floor9_15077 = (low9_15062 - R3_15063);
{ double m3_15081 = 0.0;
for (; (m3_15081 < N8_15075); (m3_15081 = (m3_15081 + 1.0))) {
{
double e_15082 = ((-q2_15076) + (({ double t26663 = m3_15081; (t26663 * G.TAU21_1139); }) / N8_15075)); double l2_15083 = (r_15064 + ((R3_15063 - r_15064) * ((Jmod(m3_15081, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f1637(m3_15081))))));
(void)({ const Value t26664 = ctx_14749; ({ const Value t26665[] = {Value((std::cos(e_15082) * l2_15083)), Value(Jmax(floor9_15077, (std::sin(e_15082) * l2_15083)))}; invoke(t26664, NM(147), SITE(17667), t26665, uint32_t(2)); }); });
}
} }
(void)({ const Value t26666 = ctx_14749; invoke(t26666, NM(146), SITE(17668), nullptr, uint32_t(0)); });
(void)({ const Value t26667 = ctx_14749; ({ const Value t26668[] = {Value(((-r_15064) * 1.02)), Value(floor9_15077)}; invoke(t26667, NM(148), SITE(17669), t26668, uint32_t(2)); }); });
(void)({ const Value t26669 = ctx_14749; ({ const Value t26670[] = {Value(((-r_15064) * 1.06)), Value((floor9_15077 + 5.5)), Value(((-r_15064) * 0.7)), Value((floor9_15077 + 6.0))}; invoke(t26669, NM(329), SITE(17670), t26670, uint32_t(4)); }); });
(void)({ const Value t26671 = ctx_14749; ({ const Value t26672[] = {Value((r_15064 * 0.7)), Value((floor9_15077 + 6.0))}; invoke(t26671, NM(147), SITE(17671), t26672, uint32_t(2)); }); });
(void)({ const Value t26673 = ctx_14749; ({ const Value t26674[] = {Value((r_15064 * 1.06)), Value((floor9_15077 + 5.5)), Value((r_15064 * 1.02)), Value(floor9_15077)}; invoke(t26673, NM(329), SITE(17672), t26674, uint32_t(4)); }); });
(void)({ const Value t26675 = ctx_14749; invoke(t26675, NM(146), SITE(17673), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t26677 = ({ const Value t26676 = get(element(get(p_14757, NM(1067), SITE(17674)), n3_15060), NM(1053), SITE(17675)); !truthy(t26676) ? t26676 : Value(equal(get(w_15059, NM(9), SITE(17676)), TX(1551))); }); !truthy(t26677) ? t26677 : lv_14762; }))) {
{
(void)({ const Value t26678 = ctx_14749; invoke(t26678, NM(54), SITE(17677), nullptr, uint32_t(0)); });
(void)({ const Value t26679 = ctx_14749; ({ const Value t26680[] = {Value(((-num(roll4_14776)) * num(dir_14758)))}; invoke(t26679, NM(531), SITE(17678), t26680, uint32_t(1)); }); });
(void)({ const Value t26681[] = {ctx_14749, Value(R3_15063)}; call(G.knobs_1165, undefined, t26681, uint32_t(2)); });
(void)({ const Value t26682 = ctx_14749; invoke(t26682, NM(61), SITE(17679), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t26683 = ctx_14749; ({ const Value t26684[] = {Value(0.0), Value(0.0), Value(Jmax(r_15064, (R3_15063 - ((W8_14774 / u_14775) / 2.0)))), Value(0.0), Value(G.TAU21_1139)}; invoke(t26683, NM(158), SITE(17680), t26684, uint32_t(5)); }); });
}
}
Value see3_15065 = get(element(get(p_14757, NM(1067), SITE(17681)), n3_15060), NM(1053), SITE(17682));
if (truthy(see3_15065)) {
{
(void)({ const Value t26685 = ctx_14749; ({ const Value t26686[] = {Value((r_15064 - 0.4)), Value(0.0)}; invoke(t26685, NM(148), SITE(17683), t26686, uint32_t(2)); }); });
(void)({ const Value t26687 = ctx_14749; ({ const Value t26688[] = {Value(0.0), Value(0.0), Value((r_15064 - 0.4)), Value(0.0), Value(G.TAU21_1139)}; invoke(t26687, NM(158), SITE(17684), t26688, uint32_t(5)); }); });
}
}
(void)({ const Value t26689 = G.TYRE_1143; set(ctx_14749, NM(49), t26689, SITE(17685)); t26689; });
(void)({ const Value t26690 = base9_14777; set(ctx_14749, NM(163), t26690, SITE(17686)); t26690; });
(void)({ const Value t26691 = ctx_14749; ({ const Value t26692[] = {(truthy(see3_15065) ? TX(201) : TX(1552))}; invoke(t26691, NM(143), SITE(17687), t26692, uint32_t(1)); }); });
(void)({ const Value t26694 = (truthy(P14_14766) ? ({ const Value t26693[] = {Value(R3_15063)}; call(rubber_14789, undefined, t26693, uint32_t(1)); }) : ink_14768); set(ctx_14749, NM(140), t26694, SITE(17688)); t26694; });
(void)f1589(Value((W8_14774 * 0.85)), Value(0.8), u_14775, ctx_14749, base9_14777);
(void)({ const Value t26695 = ctx_14749; invoke(t26695, NM(145), SITE(17689), nullptr, uint32_t(0)); });
(void)({ const Value t26698 = (truthy(P14_14766) ? ({ const Value t26696[] = {({ const Value t26697[] = {get(P14_14766, NM(192), SITE(17690)), TX(1482), Value(0.25)}; call(G.mix4_1170, undefined, t26697, uint32_t(3)); })}; call(tone3_14767, undefined, t26696, uint32_t(1)); }) : ink_14768); set(ctx_14749, NM(140), t26698, SITE(17691)); t26698; });
if (truthy(({ const Value t26701 = ({ const Value t26700 = ({ const Value t26699 = P14_14766; !truthy(t26699) ? t26699 : lv_14762; }); !truthy(t26700) ? t26700 : Value(!burst_15061); }); !truthy(t26701) ? t26701 : Value(((R3_15063 - r_15064) > 2.0)); }))) {
{
Value g_15084 = ({ const Value t26702 = ctx_14749; ({ const Value t26703[] = {Value(0.0), Value(0.0), Value(r_15064), Value(0.0), Value(0.0), Value(R3_15063)}; invoke(t26702, NM(244), SITE(17692), t26703, uint32_t(6)); }); });
for (Walk t26704(listed({listed({Value(0.0), TX(1553)}), listed({Value(0.12), TX(1525)}), listed({Value(0.42), TX(1554)}), listed({Value(0.66), TX(227)}), listed({Value(0.8), TX(237)}), listed({Value(0.9), TX(1555)}), listed({Value(1.0), TX(1516)})})); t26704.next();) { const Value t26705 = listOf(t26704.now()); Value t_15085 = element(t26705, 0.0); Value h4_15086 = element(t26705, 1.0);
(void)({ const Value t26706 = g_15084; ({ const Value t26707[] = {t_15085, ({ const Value t26708[] = {h4_15086}; call(tone3_14767, undefined, t26708, uint32_t(1)); })}; invoke(t26706, NM(234), SITE(17693), t26707, uint32_t(2)); }); });
}
(void)({ const Value t26709 = ctx_14749; invoke(t26709, NM(141), SITE(17694), nullptr, uint32_t(0)); });
(void)({ const Value t26710 = ctx_14749; ({ const Value t26711[] = {Value(0.0), Value(0.0), Value((R3_15063 - 0.4)), Value(0.0), Value(G.TAU21_1139)}; invoke(t26710, NM(158), SITE(17695), t26711, uint32_t(5)); }); });
(void)({ const Value t26712 = ctx_14749; ({ const Value t26713[] = {Value(r_15064), Value(0.0)}; invoke(t26712, NM(148), SITE(17696), t26713, uint32_t(2)); }); });
(void)({ const Value t26714 = ctx_14749; ({ const Value t26715[] = {Value(0.0), Value(0.0), Value(r_15064), Value(0.0), Value(G.TAU21_1139)}; invoke(t26714, NM(158), SITE(17697), t26715, uint32_t(5)); }); });
(void)({ const double t26717 = ({ double t26716 = (num(base9_14777) * (equal(lv_14762, Value(2.0)) ? 1.0 : 0.8)); (t26716 * (truthy(see3_15065) ? 0.8 : 1.0)); }); set(ctx_14749, NM(163), Value(t26717), SITE(17698)); t26717; });
(void)({ const Value t26718 = g_15084; set(ctx_14749, NM(49), t26718, SITE(17699)); t26718; });
(void)({ const Value t26719 = ctx_14749; ({ const Value t26720[] = {TX(201)}; invoke(t26719, NM(143), SITE(17700), t26720, uint32_t(1)); }); });
if (equal(lv_14762, Value(2.0))) {
{
(void)({ const Value t26721 = ctx_14749; invoke(t26721, NM(141), SITE(17701), nullptr, uint32_t(0)); });
(void)({ const Value t26722 = ctx_14749; ({ const Value t26723[] = {Value(0.0), Value(0.0), Value((r_15064 + ((R3_15063 - r_15064) * 0.72))), Value(0.0), Value(G.TAU21_1139)}; invoke(t26722, NM(158), SITE(17702), t26723, uint32_t(5)); }); });
(void)f1589(Value(0.7), Value((0.3 * fin2_14764)), u_14775, ctx_14749, base9_14777);
(void)({ const Value t26725 = ({ const Value t26724[] = {TX(1556)}; call(tone3_14767, undefined, t26724, uint32_t(1)); }); set(ctx_14749, NM(140), t26725, SITE(17703)); t26725; });
(void)({ const Value t26726 = ctx_14749; invoke(t26726, NM(145), SITE(17704), nullptr, uint32_t(0)); });
(void)({ const Value t26729 = ({ const Value t26727[] = {({ const Value t26728[] = {get(P14_14766, NM(192), SITE(17705)), TX(1482), Value(0.25)}; call(G.mix4_1170, undefined, t26728, uint32_t(3)); })}; call(tone3_14767, undefined, t26727, uint32_t(1)); }); set(ctx_14749, NM(140), t26729, SITE(17706)); t26729; });
}
}
}
}
if (truthy(({ const Value t26731 = ({ const bool t26730 = equal(get(w_15059, NM(9), SITE(17707)), TX(1557)); !t26730 ? Value(t26730) : P14_14766; }); !truthy(t26731) ? t26731 : Value(!burst_15061); }))) {
{
(void)({ const Value t26732 = ctx_14749; invoke(t26732, NM(141), SITE(17708), nullptr, uint32_t(0)); });
(void)({ const Value t26733 = ctx_14749; ({ const Value t26734[] = {Value(0.0), Value(0.0), Value((((R3_15063 * 0.86) + r_15064) / 2.0)), Value(0.0), Value(G.TAU21_1139)}; invoke(t26733, NM(158), SITE(17709), t26734, uint32_t(5)); }); });
(void)({ const double t26735 = ((R3_15063 * 0.86) - r_15064); set(ctx_14749, NM(144), Value(t26735), SITE(17710)); t26735; });
(void)({ const Value t26736 = base9_14777; set(ctx_14749, NM(163), t26736, SITE(17711)); t26736; });
(void)({ const Value t26738 = ({ const Value t26737[] = {TX(1558)}; call(tone3_14767, undefined, t26737, uint32_t(1)); }); set(ctx_14749, NM(140), t26738, SITE(17712)); t26738; });
(void)({ const Value t26739 = ctx_14749; invoke(t26739, NM(145), SITE(17713), nullptr, uint32_t(0)); });
(void)({ const Value t26742 = ({ const Value t26740[] = {({ const Value t26741[] = {get(P14_14766, NM(192), SITE(17714)), TX(1482), Value(0.25)}; call(G.mix4_1170, undefined, t26741, uint32_t(3)); })}; call(tone3_14767, undefined, t26740, uint32_t(1)); }); set(ctx_14749, NM(140), t26742, SITE(17715)); t26742; });
}
} else {
if (truthy(({ const Value t26744 = ({ const bool t26743 = equal(get(w_15059, NM(9), SITE(17716)), TX(1557)); !t26743 ? Value(t26743) : lv_14762; }); !truthy(t26744) ? t26744 : Value(!burst_15061); }))) {
{
(void)({ const Value t26745 = ctx_14749; invoke(t26745, NM(141), SITE(17717), nullptr, uint32_t(0)); });
(void)({ const Value t26746 = ctx_14749; ({ const Value t26747[] = {Value(0.0), Value(0.0), Value((((R3_15063 * 0.86) + r_15064) / 2.0)), Value(0.0), Value(G.TAU21_1139)}; invoke(t26746, NM(158), SITE(17718), t26747, uint32_t(5)); }); });
(void)({ const double t26748 = ((R3_15063 * 0.86) - r_15064); set(ctx_14749, NM(144), Value(t26748), SITE(17719)); t26748; });
(void)({ const double t26749 = (num(base9_14777) * 0.2); set(ctx_14749, NM(163), Value(t26749), SITE(17720)); t26749; });
(void)({ const Value t26750 = ctx_14749; invoke(t26750, NM(145), SITE(17721), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t26753 = ({ const Value t26752 = ({ const bool t26751 = equal(get(w_15059, NM(9), SITE(17722)), TX(1551)); !t26751 ? Value(t26751) : lv_14762; }); !truthy(t26752) ? t26752 : Value(!burst_15061); }); !truthy(t26753) ? t26753 : Value(!truthy(see3_15065)); }))) {
{
(void)({ const Value t26754 = ctx_14749; invoke(t26754, NM(54), SITE(17723), nullptr, uint32_t(0)); });
(void)({ const Value t26755 = ctx_14749; ({ const Value t26756[] = {Value(((-num(roll4_14776)) * num(dir_14758)))}; invoke(t26755, NM(531), SITE(17724), t26756, uint32_t(1)); }); });
(void)({ const Value t26757 = ctx_14749; invoke(t26757, NM(141), SITE(17725), nullptr, uint32_t(0)); });
(void)({ const Value t26758 = ctx_14749; ({ const Value t26759[] = {Value(0.0), Value(0.0), Value((R3_15063 - 1.0)), Value(0.0), Value(G.TAU21_1139)}; invoke(t26758, NM(158), SITE(17726), t26759, uint32_t(5)); }); });
(void)({ const Value t26760 = ctx_14749; ({ const Value t26761[] = {listed({Value(2.2), Value(3.4)})}; invoke(t26760, NM(1105), SITE(17727), t26761, uint32_t(1)); }); });
(void)({ const double t26762 = 2.6; set(ctx_14749, NM(144), Value(t26762), SITE(17728)); t26762; });
(void)({ const Value t26763 = TX(656); set(ctx_14749, NM(139), t26763, SITE(17729)); t26763; });
(void)({ const double t26764 = (num(base9_14777) * 0.45); set(ctx_14749, NM(163), Value(t26764), SITE(17730)); t26764; });
(void)({ const Value t26765 = ctx_14749; invoke(t26765, NM(145), SITE(17731), nullptr, uint32_t(0)); });
(void)({ const Value t26766 = ctx_14749; invoke(t26766, NM(61), SITE(17732), nullptr, uint32_t(0)); });
}
}
bool lead_15066 = (less(n3_15060, Value(0.0), 1) && equal(n3_15060, Value((num(lengthOf(get(a2_14755, NM(557), SITE(17733)), SITE(17734))) - 1.0)))); Value angle_15067 = ((lead_15066 && ({ Value t26768 = get(o_14754, NM(1104), SITE(17739)); !equal(t26768, ({ 0.0; undefined; })); })) ? get(o_14754, NM(1104), SITE(17735)) : Value(({ double t26767 = (num(roll4_14776) * num(get(element(get(a2_14755, NM(557), SITE(17736)), 0.0), NM(108), SITE(17737)))); (t26767 / num(get(w_15059, NM(108), SITE(17738)))); })));
(void)({ Value t26770; t26770 = ({ const Value t26771 = G.drawCar_5624; const Value t26772 = get(t26771, NM(1106), SITE(17740)); if (t26772.none()) goto L26769; ({ const Value t26773[] = {n3_15060, angle_15067, (lead_15066 ? ({ const Value t26774 = get(o_14754, NM(1107), SITE(17741)); !t26774.none() ? t26774 : get(o_14754, NM(1108), SITE(17742)); }) : get(o_14754, NM(1108), SITE(17743)))}; call(t26772, t26771, t26773, uint32_t(3)); }); }); L26769: t26770; });
(void)({ const Value t26775 = ctx_14749; ({ const Value t26776[] = {Value(((-num(angle_15067)) * num(dir_14758)))}; invoke(t26775, NM(531), SITE(17744), t26776, uint32_t(1)); }); });
if (truthy(({ const Value t26777 = see3_15065; !truthy(t26777) ? t26777 : P14_14766; }))) {
{
(void)({ Value t26780 = element(get(p_14757, NM(1067), SITE(17745)), n3_15060); Value t26781 = ({ const Value t26779 = (lead_15066 ? ({ const Value t26778 = get(o_14754, NM(1107), SITE(17746)); !t26778.none() ? t26778 : get(o_14754, NM(1108), SITE(17747)); }) : get(o_14754, NM(1108), SITE(17748))); truthy(t26779) ? t26779 : Value(0.0); }); f1623(t26780, r_15064, t26781, (num(angle_15067) * num(dir_14758)), ctx_14749, tone3_14767, u_14775, base9_14777, lv_14762, fin2_14764, P14_14766); });
(void)({ const Value t26782 = ctx_14749; invoke(t26782, NM(61), SITE(17749), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t26783 = ctx_14749; ({ const Value t26784[] = {Value(r_15064), Value(r_15064)}; invoke(t26783, NM(137), SITE(17750), t26784, uint32_t(2)); }); });
double l_15068 = (1.0 / (u_14775 * r_15064)); Value metal_15069 = ({ const Value t26785 = P14_14766; !truthy(t26785) ? t26785 : (truthy(get(P14_14766, NM(1022), SITE(17753))) ? get(P14_14766, NM(192), SITE(17751)) : get(P14_14766, NM(192), SITE(17752))); });
if (((r_15064 * u_14775) > 1.6)) {
{
(void)({ const Value t26786 = ctx_14749; invoke(t26786, NM(141), SITE(17754), nullptr, uint32_t(0)); });
(void)({ const Value t26787 = ctx_14749; ({ const Value t26788[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1139)}; invoke(t26787, NM(158), SITE(17755), t26788, uint32_t(5)); }); });
(void)({ const double t26789 = ((equal(lv_14762, Value(2.0)) ? 0.9 : 0.8) * l_15068); set(ctx_14749, NM(144), Value(t26789), SITE(17756)); t26789; });
(void)({ const double t26790 = (num(base9_14777) * 0.7); set(ctx_14749, NM(163), Value(t26790), SITE(17757)); t26790; });
(void)({ const Value t26791 = ctx_14749; invoke(t26791, NM(145), SITE(17758), nullptr, uint32_t(0)); });
}
}
Value sp_15070 = element(get(p_14757, NM(1067), SITE(17759)), n3_15060); bool fine_15071 = (equal(lv_14762, Value(2.0)) || ((r_15064 * u_14775) > 9.0));
if (truthy(({ const Value t26793 = ({ const Value t26792 = P14_14766; !truthy(t26792) ? t26792 : element(sp_15070, 2.0); }); !truthy(t26793) ? t26793 : Value(fine_15071); }))) {
(void)f1619(sp_15070, metal_15069, roll4_14776, dir_14758, base9_14777, ctx_14749, o_14754, tone3_14767, lv_14762, fin2_14764, P14_14766);
} else {
if (truthy(({ const Value t26795 = ({ const Value t26794 = P14_14766; !truthy(t26794) ? t26794 : Value(fine_15071); }); !truthy(t26795) ? t26795 : get(sp_15070, NM(1052), SITE(17760)); }))) {
(void)f1616(sp_15070, metal_15069, l_15068, ({ const Value t26797 = (lead_15066 ? ({ const Value t26796 = get(o_14754, NM(1107), SITE(17761)); !t26796.none() ? t26796 : get(o_14754, NM(1108), SITE(17762)); }) : get(o_14754, NM(1108), SITE(17763))); truthy(t26797) ? t26797 : Value(0.0); }), ctx_14749, tone3_14767, base9_14777, o_14754, roll4_14776, dir_14758);
} else {
if (truthy(({ const Value t26798 = P14_14766; !truthy(t26798) ? t26798 : Value(fine_15071); }))) {
{
(void)({ const Value t26799 = ctx_14749; invoke(t26799, NM(141), SITE(17764), nullptr, uint32_t(0)); });
(void)({ const Value t26800 = ctx_14749; ({ const Value t26801[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1139)}; invoke(t26800, NM(158), SITE(17765), t26801, uint32_t(5)); }); });
(void)({ const Value t26804 = ({ const Value t26802[] = {({ const Value t26803[] = {TX(203), metal_15069, Value(0.16)}; call(G.mix4_1170, undefined, t26803, uint32_t(3)); })}; call(tone3_14767, undefined, t26802, uint32_t(1)); }); set(ctx_14749, NM(49), t26804, SITE(17766)); t26804; });
(void)({ const Value t26805 = base9_14777; set(ctx_14749, NM(163), t26805, SITE(17767)); t26805; });
(void)({ const Value t26806 = ctx_14749; invoke(t26806, NM(143), SITE(17768), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t26808 = ({ const Value t26807 = P14_14766; !truthy(t26807) ? t26807 : element(sp_15070, 2.0); }); !truthy(t26808) ? t26808 : Value(fine_15071); }))) {
} else {
if (truthy(({ const Value t26809 = element(sp_15070, 2.0); !truthy(t26809) ? t26809 : Value(fine_15071); }))) {
{
(void)({ const Value t26810 = ctx_14749; invoke(t26810, NM(141), SITE(17769), nullptr, uint32_t(0)); });
(void)({ const Value t26811 = ctx_14749; ({ const Value t26812[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1139)}; invoke(t26811, NM(158), SITE(17770), t26812, uint32_t(5)); }); });
(void)({ const Value t26813 = base9_14777; set(ctx_14749, NM(163), t26813, SITE(17771)); t26813; });
(void)({ const Value t26814 = (bare6_14765 ? TX(1433) : G.RIM_1145); set(ctx_14749, NM(49), t26814, SITE(17772)); t26814; });
(void)({ const Value t26815 = ctx_14749; invoke(t26815, NM(143), SITE(17773), nullptr, uint32_t(0)); });
if ((!bare6_14765 && less(element(sp_15070, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t26816 = G.VOID_1144; set(ctx_14749, NM(49), t26816, SITE(17774)); t26816; });
(void)({ const Value t26817 = ctx_14749; ({ const Value t26818[] = {element(sp_15070, 0.0)}; invoke(t26817, NM(143), SITE(17775), t26818, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t26822 = ({ const Value t26820 = ({ const Value t26819 = P14_14766; !truthy(t26819) ? t26819 : element(sp_15070, 2.0); }); !truthy(t26820) ? t26820 : Value(fine_15071); }); !truthy(t26822) ? t26822 : Value(!truthy((lead_15066 ? ({ const Value t26821 = get(o_14754, NM(1107), SITE(17776)); !t26821.none() ? t26821 : get(o_14754, NM(1108), SITE(17777)); }) : get(o_14754, NM(1108), SITE(17778))))); }))) {
(void)({ const Value t26823 = TX(1510); set(ctx_14749, NM(140), t26823, SITE(17779)); t26823; });
}
(void)({ const double t26824 = ((equal(lv_14762, Value(2.0)) ? 0.8 : 0.75) * l_15068); set(ctx_14749, NM(144), Value(t26824), SITE(17780)); t26824; });
double strong_15072 = (num(base9_14777) * (truthy(lv_14762) ? (truthy(element(sp_15070, 2.0)) ? 0.8 : 0.7) : (tiny_14773 ? 0.4 : 0.55))); Value blur3_15073 = ({ const Value t26826 = (lead_15066 ? ({ const Value t26825 = get(o_14754, NM(1107), SITE(17781)); !t26825.none() ? t26825 : get(o_14754, NM(1108), SITE(17782)); }) : get(o_14754, NM(1108), SITE(17783))); truthy(t26826) ? t26826 : Value(0.0); });
double small9_15074 = (truthy(({ const Value t26830 = ({ const Value t26829 = P14_14766; !truthy(t26829) ? t26829 : Value(!fine_15071); }); !truthy(t26830) ? t26830 : Value(((r_15064 * u_14775) > 1.6)); })) ? (truthy(({ const Value t26827 = regex(TX(1560), ""); ({ const Value t26828[] = {get(w_15059, NM(9), SITE(17786))}; invoke(t26827, NM(196), SITE(17787), t26828, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_15059, NM(9), SITE(17785)), TX(1559)) ? 2.0 : (truthy(get(sp_15070, NM(1052), SITE(17784))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t26832 = ({ const Value t26831 = P14_14766; !truthy(t26831) ? t26831 : Value(fine_15071); }); !truthy(t26832) ? t26832 : get(sp_15070, NM(1052), SITE(17788)); }))) {
} else {
if (truthy(blur3_15073)) {
{
(void)({ const Value t26833 = ctx_14749; invoke(t26833, NM(141), SITE(17789), nullptr, uint32_t(0)); });
(void)({ const Value t26834 = ctx_14749; ({ const Value t26835[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU21_1139)}; invoke(t26834, NM(158), SITE(17790), t26835, uint32_t(5)); }); });
(void)({ const Value t26836 = ink_14768; set(ctx_14749, NM(49), t26836, SITE(17791)); t26836; });
(void)({ const double t26837 = ((num(base9_14777) * 0.13) * num(blur3_15073)); set(ctx_14749, NM(163), Value(t26837), SITE(17792)); t26837; });
(void)({ const Value t26838 = ctx_14749; invoke(t26838, NM(143), SITE(17793), nullptr, uint32_t(0)); });
(void)({ const Value t26839 = ctx_14749; invoke(t26839, NM(141), SITE(17794), nullptr, uint32_t(0)); });
for (Walk t26840(listed({Value(0.34), Value(0.66)})); t26840.next();) { Value q2_15087 = t26840.now();
{
(void)({ const Value t26841 = ctx_14749; ({ const Value t26842[] = {q2_15087, Value(0.0)}; invoke(t26841, NM(148), SITE(17795), t26842, uint32_t(2)); }); });
(void)({ const Value t26843 = ctx_14749; ({ const Value t26844[] = {Value(0.0), Value(0.0), q2_15087, Value(0.0), Value(G.TAU21_1139)}; invoke(t26843, NM(158), SITE(17796), t26844, uint32_t(5)); }); });
}
}
(void)({ const double t26845 = ((strong_15072 * 0.34) * num(blur3_15073)); set(ctx_14749, NM(163), Value(t26845), SITE(17797)); t26845; });
(void)({ const Value t26846 = ctx_14749; invoke(t26846, NM(145), SITE(17798), nullptr, uint32_t(0)); });
if (less(blur3_15073, Value(0.99), 0)) {
for (Walk t26847(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t26847.next();) { const Value t26848 = listOf(t26847.now()); Value a3_15088 = element(t26848, 0.0); Value q2_15089 = element(t26848, 1.0);
{
(void)({ const Value t26849 = ctx_14749; invoke(t26849, NM(54), SITE(17799), nullptr, uint32_t(0)); });
(void)({ const Value t26850 = ctx_14749; ({ const Value t26851[] = {Value(((num(a3_15088) * num(dir_14758)) * num(blur3_15073)))}; invoke(t26850, NM(531), SITE(17800), t26851, uint32_t(1)); }); });
(void)({ const double t26853 = ({ double t26852 = (strong_15072 * (1.0 - num(blur3_15073))); (t26852 * num((truthy(a3_15088) ? q2_15089 : Value((1.0 - (0.4 * num(blur3_15073))))))); }); set(ctx_14749, NM(163), Value(t26853), SITE(17801)); t26853; });
(void)({ const Value t26854 = ctx_14749; ({ const Value t26855[] = {element(sp_15070, (fine_15071 ? 0.0 : 1.0))}; invoke(t26854, NM(145), SITE(17802), t26855, uint32_t(1)); }); });
(void)({ const Value t26856 = ctx_14749; invoke(t26856, NM(61), SITE(17803), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t26859 = P14_14766; !truthy(t26859) ? t26859 : ({ const Value t26858 = ({ const Value t26857 = element(sp_15070, 4.0); !truthy(t26857) ? t26857 : Value(fine_15071); }); truthy(t26858) ? t26858 : Value(small9_15074); }); }))) {
{
(void)({ const double t26860 = strong_15072; set(ctx_14749, NM(163), Value(t26860), SITE(17804)); t26860; });
(void)({ const Value t26861 = ctx_14749; ({ const Value t26862[] = {element(sp_15070, (fine_15071 ? 0.0 : 1.0))}; invoke(t26861, NM(145), SITE(17805), t26862, uint32_t(1)); }); });
}
}
}
}
if (truthy(small9_15074)) {
{
bool L2_15090 = (small9_15074 == 1.0);
for (Walk t26863((L2_15090 ? listed({listed({Value(0.93), TX(1561)}), listed({Value(0.62), TX(1532)}), listed({Value(0.5), TX(1562)}), listed({Value(0.2), TX(1563)})}) : ((small9_15074 == 3.0) ? listed({listed({Value(0.98), TX(1564)}), listed({Value(0.8), TX(1532)}), listed({Value(0.2), TX(1564)})}) : listed({listed({Value(0.95), TX(211)}), listed({Value(0.6), TX(1561)})})))); t26863.next();) { const Value t26864 = listOf(t26863.now()); Value q2_15091 = element(t26864, 0.0); Value h4_15092 = element(t26864, 1.0);
{
(void)({ const Value t26865 = ctx_14749; invoke(t26865, NM(141), SITE(17806), nullptr, uint32_t(0)); });
(void)({ const Value t26866 = ctx_14749; ({ const Value t26867[] = {Value(0.0), Value(0.0), q2_15091, Value(0.0), Value(G.TAU21_1139)}; invoke(t26866, NM(158), SITE(17807), t26867, uint32_t(5)); }); });
(void)({ const Value t26869 = ({ const Value t26868[] = {h4_15092}; call(tone3_14767, undefined, t26868, uint32_t(1)); }); set(ctx_14749, NM(49), t26869, SITE(17808)); t26869; });
(void)({ const Value t26870 = base9_14777; set(ctx_14749, NM(163), t26870, SITE(17809)); t26870; });
(void)({ const Value t26871 = ctx_14749; invoke(t26871, NM(143), SITE(17810), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t26875 = ({ const Value t26874 = ({ const Value t26872 = regex(TX(1560), ""); ({ const Value t26873[] = {get(w_15059, NM(9), SITE(17811))}; invoke(t26872, NM(196), SITE(17812), t26873, uint32_t(1)); }); }); !truthy(t26874) ? t26874 : P14_14766; }); !truthy(t26875) ? t26875 : Value(fine_15071); }))) {
(void)({ bool t26876 = equal(get(w_15059, NM(9), SITE(17813)), TX(1565)); f1631(t26876, l_15068, (num(angle_15067) * num(dir_14758)), blur3_15073, ctx_14749, tone3_14767, base9_14777); });
}
if (truthy(({ const Value t26878 = ({ const bool t26877 = equal(get(w_15059, NM(9), SITE(17814)), TX(1559)); !t26877 ? Value(t26877) : P14_14766; }); !truthy(t26878) ? t26878 : Value(fine_15071); }))) {
{
Value g_15093 = ({ const Value t26879 = ctx_14749; ({ const Value t26880[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t26879, NM(244), SITE(17815), t26880, uint32_t(6)); }); });
(void)({ const Value t26881 = g_15093; ({ const Value t26882[] = {Value(0.0), ({ const Value t26883[] = {TX(1566)}; call(tone3_14767, undefined, t26883, uint32_t(1)); })}; invoke(t26881, NM(234), SITE(17816), t26882, uint32_t(2)); }); });
(void)({ const Value t26884 = g_15093; ({ const Value t26885[] = {Value(0.42), ({ const Value t26886[] = {TX(1567)}; call(tone3_14767, undefined, t26886, uint32_t(1)); })}; invoke(t26884, NM(234), SITE(17817), t26885, uint32_t(2)); }); });
(void)({ const Value t26887 = g_15093; ({ const Value t26888[] = {Value(0.8), ({ const Value t26889[] = {TX(1568)}; call(tone3_14767, undefined, t26889, uint32_t(1)); })}; invoke(t26887, NM(234), SITE(17818), t26888, uint32_t(2)); }); });
(void)({ const Value t26890 = g_15093; ({ const Value t26891[] = {Value(1.0), ({ const Value t26892[] = {TX(1562)}; call(tone3_14767, undefined, t26892, uint32_t(1)); })}; invoke(t26890, NM(234), SITE(17819), t26891, uint32_t(2)); }); });
(void)({ const Value t26893 = base9_14777; set(ctx_14749, NM(163), t26893, SITE(17820)); t26893; });
(void)({ const Value t26894 = g_15093; set(ctx_14749, NM(49), t26894, SITE(17821)); t26894; });
(void)({ const Value t26895 = ctx_14749; invoke(t26895, NM(141), SITE(17822), nullptr, uint32_t(0)); });
(void)({ const Value t26896 = ctx_14749; ({ const Value t26897[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU21_1139)}; invoke(t26896, NM(158), SITE(17823), t26897, uint32_t(5)); }); });
(void)({ const Value t26898 = ctx_14749; invoke(t26898, NM(143), SITE(17824), nullptr, uint32_t(0)); });
(void)({ const Value t26899 = TX(1539); set(ctx_14749, NM(140), t26899, SITE(17825)); t26899; });
(void)({ const double t26900 = (0.8 * l_15068); set(ctx_14749, NM(144), Value(t26900), SITE(17826)); t26900; });
(void)({ const Value t26901 = ctx_14749; invoke(t26901, NM(145), SITE(17827), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26902 = ctx_14749; invoke(t26902, NM(61), SITE(17828), nullptr, uint32_t(0)); });
return undefined;
}
Value w1636(const Call& c) { (void)c; const Value o_14754 = c.fn->held_()[0]; const Value ctx_14749 = c.fn->held_()[1]; const Value roll4_14776 = c.fn->held_()[2]; const Value dir_14758 = c.fn->held_()[3]; const Value p_14757 = c.fn->held_()[4]; const Value lv_14762 = c.fn->held_()[5]; const double W8_14774 = num(c.fn->held_()[6]); const double u_14775 = num(c.fn->held_()[7]); const Value base9_14777 = c.fn->held_()[8]; const Value P14_14766 = c.fn->held_()[9]; const Value rubber_14789 = c.fn->held_()[10]; const Value ink_14768 = c.fn->held_()[11]; const Value tone3_14767 = c.fn->held_()[12]; const double fin2_14764 = num(c.fn->held_()[13]); const Value a2_14755 = c.fn->held_()[14]; const bool bare6_14765 = truthy(c.fn->held_()[15]); const bool tiny_14773 = truthy(c.fn->held_()[16]); return Value(f1636(c[0], c[1], o_14754, ctx_14749, roll4_14776, dir_14758, p_14757, lv_14762, W8_14774, u_14775, base9_14777, P14_14766, rubber_14789, ink_14768, tone3_14767, fin2_14764, a2_14755, bare6_14765, tiny_14773)); }
// weatherOn 47152
Value f1716(Value world_16160, Value here3_16161, Value L2_16162, Value time_16163, Value s2_16164) { Globals& G = *now_; 
Value W8_16165 = get(world_16160, NM(389), SITE(18707));
if ((!truthy(get(world_16160, NM(470), SITE(18708))) || !truthy(({ Value t28622; t28622 = ({ const Value t28623 = W8_16165; if (t28623.none()) goto L28621; get(t28623, NM(1252), SITE(18709)); }); L28621: t28622; })))) {
return null;
}
Value q2_16166 = ({ const Value t28624 = G.views_1323; ({ const Value t28625[] = {world_16160}; invoke(t28624, NM(159), SITE(18710), t28625, uint32_t(1)); }); });
if (!truthy(q2_16166)) {
(void)({ const Value t28626 = G.views_1323; ({ const Value t28627[] = {world_16160, (q2_16166 = ({ const Value t28628[] = {world_16160}; construct(G.View_1326, t28628, uint32_t(1)); }))}; invoke(t28626, NM(162), SITE(18711), t28627, uint32_t(2)); }); });
}
(void)({ const Value t28629 = q2_16166; ({ const Value t28630[] = {here3_16161, L2_16162, time_16163, s2_16164}; invoke(t28629, NM(1169), SITE(18712), t28630, uint32_t(4)); }); });
return q2_16166;
}
// starSide 48937
Value f1727(Value p_16225, Value s2_16226) { Globals& G = *now_; if (missing(s2_16226)) s2_16226 = Value(object()); 
Value hot3_16227 = ({ const Value t28866 = get(s2_16226, NM(1256), SITE(18819)); truthy(t28866) ? t28866 : Value(0.0); });
(void)({ const Value t28867 = p_16225; ({ const Value t28868[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1661), G.INK4_1400, Value(0.06)}; invoke(t28867, NM(108), SITE(18820), t28868, uint32_t(7)); }); });
(void)({ const Value t28869 = p_16225; ({ const Value t28870[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1617), G.INK4_1400, Value(0.02)}; invoke(t28869, NM(108), SITE(18821), t28870, uint32_t(7)); }); });
(void)({ const Value t28871 = p_16225; ({ const Value t28872[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1652), Value(0.075)}; invoke(t28871, NM(223), SITE(18822), t28872, uint32_t(3)); }); });
for (Walk t28873(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t28873.next();) { Value a2_16242 = t28873.now();
if ((less(a2_16242, Value(8.0), 0) || equal(a2_16242, Value(8.0)))) {
(void)f1728(((num(a2_16242) * num(G.TAU28_1399)) / 9.0), p_16225, hot3_16227, s2_16226);
}
}
for (Walk t28874(listed({Value(4.0), Value(3.0)})); t28874.next();) { Value a2_16243 = t28874.now();
(void)f1728(((num(a2_16243) * num(G.TAU28_1399)) / 9.0), p_16225, hot3_16227, s2_16226);
}
for (Walk t28875(listed({Value(2.0)})); t28875.next();) { Value a2_16244 = t28875.now();
(void)f1728(((num(a2_16244) * num(G.TAU28_1399)) / 9.0), p_16225, hot3_16227, s2_16226);
}
(void)({ const Value t28876 = p_16225; ({ const Value t28877[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t28878 = p_16225; ({ const Value t28879[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1645)}), listed({Value(0.6), TX(1639)}), listed({Value(1.0), TX(1607)})}; invoke(t28878, NM(201), SITE(18823), t28879, uint32_t(7)); }); })}; invoke(t28876, NM(584), SITE(18824), t28877, uint32_t(2)); }); });
(void)({ const Value t28880 = p_16225; ({ const Value t28881[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK4_1400, Value(0.006)}; invoke(t28880, NM(168), SITE(18825), t28881, uint32_t(3)); }); });
(void)({ const Value t28882 = p_16225; ({ const Value t28883[] = {Value(0.46), Value(0.0), Value(function(w1730, "", 1, {}, 2)), Value((-0.12))}; invoke(t28882, NM(410), SITE(18826), t28883, uint32_t(4)); }); });
if (!equal(get(s2_16226, NM(1255), SITE(18827)), Value(0.0))) {
{
(void)({ const Value t28884 = p_16225; ({ const Value t28885[] = {Value((-0.02)), Value((-0.54)), Value(function(w1731, "", 1, {hot3_16227}, 2))}; invoke(t28884, NM(410), SITE(18828), t28885, uint32_t(3)); }); });
if (less(hot3_16227, Value(0.5), 0)) {
(void)({ const Value t28886 = p_16225; ({ const Value t28887[] = {Value(0.1), Value((-0.4)), Value(function(w1732, "", 1, {}, 2)), Value((-0.75))}; invoke(t28886, NM(410), SITE(18829), t28887, uint32_t(4)); }); });
} else {
(void)({ const Value t28888 = p_16225; ({ const Value t28889[] = {Value(0.1), Value((-0.4)), Value(function(w1733, "", 1, {}, 2)), Value(0.0)}; invoke(t28888, NM(410), SITE(18830), t28889, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w1727(const Call& c) { (void)c;  return Value(f1727(c[0], c[1])); }
// function 49327
Value w1748(const Call& c) { Globals& G = *now_; (void)c;   const Value t_16344 = c.fn->held_()[0]; const Value sd_16312 = c.fn->held_()[1]; Box* e_16342 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_16346 = c[0]; 
return Value(({ double t29369 = (0.5 + (0.5 * num(t_16344))); (t29369 + (0.18 * num(({ const Value t29368[] = {sd_16312, Value((1014.0 + double(i32(num(e_16342->v)) & i32(7.0)))), Value((num(X_16346) / 6.0))}; call(G.noise_30, undefined, t29368, uint32_t(3)); })))); }));
}
// wide4 50171
bool f1845(Value q2_16993) { 
return less(({ Value t30253 = get(q2_16993, NM(97), SITE(19652)); add(t30253, get(q2_16993, NM(200), SITE(19653))); }), Value(2.1), 1);
}
// on13 50268
bool f1870(Value i_17064, Value R3_17057) { 
return (less(get(element(get(R3_17057, NM(1135), SITE(19685)), i_17064), NM(172), SITE(19686)), Value(0.5), 2) && less(get(element(get(R3_17057, NM(1135), SITE(19687)), i_17064), NM(1288), SITE(19688)), Value(0.4), 1));
}
Value w1870(const Call& c) { (void)c; const Value R3_17057 = c.fn->held_()[0]; return Value(f1870(c[0], R3_17057)); }
// beams 51170
Value f1912(Value K_17575, double wood4_17576) { Globals& G = *now_; 
const Value t31285 = K_17575; needObject(t31285); Value c2_17577 = get(t31285, NM(110), SITE(20098)); Value css11_17578 = get(t31285, NM(198), SITE(20099)); Value L2_17579 = get(t31285, NM(154), SITE(20100)); Value here3_17580 = get(t31285, NM(102), SITE(20101)); Value PX_17581 = get(t31285, NM(268), SITE(20102)); Value PY_17582 = get(t31285, NM(269), SITE(20103)); Value s2_17583 = get(t31285, NM(64), SITE(20104)); Value f3_17584 = get(t31285, NM(166), SITE(20105)); Value dz_17585 = get(t31285, NM(257), SITE(20106)); Value box10_17586 = get(t31285, NM(212), SITE(20107)); Value right_17587 = get(t31285, NM(272), SITE(20108)); Value world_17588 = get(t31285, NM(101), SITE(20109)); double thick_17589 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_17580, NM(169), SITE(20110))))) * 260.0))); double a2_17590 = ({ double t31296 = ({ double t31294 = ({ double t31292 = ({ double t31289 = ({ double t31287 = (wood4_17576 * num(get(L2_17579, NM(254), SITE(20111)))); (t31287 * num(({ const Value t31286[] = {get(L2_17579, NM(298), SITE(20112)), Value((-0.2)), Value(3.5)}; call(G.ease_28, undefined, t31286, uint32_t(3)); }))); }); (t31289 * (1.0 - num(({ const Value t31288[] = {get(L2_17579, NM(298), SITE(20113)), Value(26.0), Value(42.0)}; call(G.ease_28, undefined, t31288, uint32_t(3)); })))); }); (t31292 * num(({ const Value t31290[] = {Value((((thick_17589 - 0.03) * 2.2) + (0.5 * num(({ const Value t31291 = get(K_17575, NM(1311), SITE(20114)); truthy(t31291) ? t31291 : Value(0.0); })))))}; call(G.clamp_25, undefined, t31290, uint32_t(1)); }))); }); (t31294 * (1.0 - num(({ const Value t31293[] = {get(L2_17579, NM(1128), SITE(20115)), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t31293, uint32_t(3)); })))); }); (t31296 * (1.0 - num(({ const Value t31295[] = {get(K_17575, NM(150), SITE(20116)), Value(45.0), Value(80.0)}; call(G.ease_28, undefined, t31295, uint32_t(3)); })))); });
if ((a2_17590 < 0.02)) {
return undefined;
}
if (truthy(get(K_17575, NM(1264), SITE(20117)))) {
return undefined;
}
Value V3_17591 = f1911(K_17575); double z_17592 = 64.0; Value Z6_17593 = add(Value(z_17592), dz_17585); double m3_17594 = (num(f3_17584) / num(Z6_17593)); double G15_17595 = 13.0; double i0_17596 = (std::floor(((num(s2_17583) - (({ Value t31298 = ({ const Value t31297[] = {s2_17583, Value(z_17592)}; call(PX_17581, undefined, t31297, uint32_t(2)); }); (num(t31298) - num(get(box10_17586, NM(0), SITE(20118)))); }) / m3_17594)) / G15_17595)) - 9.0); double i1_17597 = (std::ceil((num(add(s2_17583, Value(((num(right_17587) - num(({ const Value t31299[] = {s2_17583, Value(z_17592)}; call(PX_17581, undefined, t31299, uint32_t(2)); }))) / m3_17594)))) / G15_17595)) + 9.0); double si_17598 = std::sin(Jmax(num(get(V3_17591, NM(298), SITE(20119))), 0.02)); bool toward_17599 = less(get(V3_17591, NM(898), SITE(20120)), Value(0.0), 1); double wide4_17600 = ((num(right_17587) - num(get(box10_17586, NM(0), SITE(20121)))) * 0.75);
{ double i_17601 = i0_17596;
for (; (i_17601 <= i1_17597); (i_17601 = (i_17601 + 1.0))) {
{
Value r_17602 = ({ const Value t31301[] = {get(world_17588, NM(86), SITE(20122)), Value(891.0), Value(i_17601)}; call(G.hash_29, undefined, t31301, uint32_t(3)); });
if (less(r_17602, Value(0.62), 1)) {
continue;
}
double X_17603 = (num(({ double t31303 = i_17601; add(Value(t31303), ({ const Value t31302[] = {get(world_17588, NM(86), SITE(20123)), Value(892.0), Value(i_17601)}; call(G.hash_29, undefined, t31302, uint32_t(3)); })); })) * G15_17595); double high4_17604 = (4.0 + (6.0 * num(({ const Value t31304[] = {get(world_17588, NM(86), SITE(20124)), Value(893.0), Value(i_17601)}; call(G.hash_29, undefined, t31304, uint32_t(3)); }))));
if (less(({ Value t31306; t31306 = ({ const Value t31307 = get(K_17575, NM(63), SITE(20125)); if (t31307.none()) goto L31305; const Value t31308 = get(t31307, NM(278), SITE(20126)); if (t31308.none()) goto L31305; ({ const Value t31309[] = {Value(X_17603), Value(z_17592)}; call(t31308, t31307, t31309, uint32_t(2)); }); }); L31305: t31306; }), Value(3.0), 1)) {
continue;
}
Value x02_17605 = ({ const Value t31310[] = {Value(X_17603), Value(z_17592)}; call(PX_17581, undefined, t31310, uint32_t(2)); }); Value y02_17606 = ({ const Value t31311[] = {add(({ const Value t31312 = world_17588; ({ const Value t31313[] = {Value(X_17603)}; invoke(t31312, NM(344), SITE(20127), t31313, uint32_t(1)); }); }), Value(high4_17604)), Value(z_17592)}; call(PY_17582, undefined, t31311, uint32_t(2)); }); double t_17607 = Jmin(Jmin((high4_17604 / si_17598), 75.0), (toward_17599 ? ({ double t31314 = (num(Z6_17593) - 24.0); (t31314 / num(get(V3_17591, NM(898), SITE(20128)))); }) : 75.0)); double k_17608 = (num(Z6_17593) / (num(Z6_17593) - (t_17607 * num(get(V3_17591, NM(898), SITE(20129)))))); Value x12_17609 = ({ Value t31315 = get(V3_17591, NM(0), SITE(20130)); add(t31315, Value(((num(x02_17605) - num(get(V3_17591, NM(0), SITE(20131)))) * k_17608))); }); Value y12_17610 = ({ Value t31316 = get(V3_17591, NM(33), SITE(20132)); add(t31316, Value(((num(y02_17606) - num(get(V3_17591, NM(33), SITE(20133)))) * k_17608))); }); double w_17611 = ((0.5 + (1.9 * num(r_17602))) * m3_17594);
if (((Jmax(num(x02_17605), num(x12_17609)) < (num(get(box10_17586, NM(0), SITE(20134))) - 40.0)) || less(Value(Jmin(num(x02_17605), num(x12_17609))), add(right_17587, Value(40.0)), 1))) {
continue;
}
double dx_17612 = (num(x12_17609) - num(x02_17605)); double dy_17613 = (num(y12_17610) - num(y02_17606)); double len_17614 = Jhypot(dx_17612, dy_17613);
if ((len_17614 < 6.0)) {
continue;
}
double nx_17615 = ((-dy_17613) / len_17614); double ny_17616 = (dx_17612 / len_17614); double far6_17617 = (({ double t31317 = (num(x02_17605) - num(get(V3_17591, NM(0), SITE(20135)))); Jhypot(t31317, (num(y02_17606) - num(get(V3_17591, NM(33), SITE(20136))))); }) / wide4_17600); double al_17618 = (a2_17590 * (toward_17599 ? (0.35 + (0.65 * std::exp(((-far6_17617) * far6_17617)))) : 0.3)); Value g_17619 = ({ const Value t31318 = c2_17577; ({ const Value t31319[] = {x02_17605, y02_17606, x12_17609, y12_17610}; invoke(t31318, NM(233), SITE(20137), t31319, uint32_t(4)); }); });
for (Walk t31320(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t31320.next();) { const Value t31321 = listOf(t31320.now()); Value u_17620 = element(t31321, 0.0); Value q2_17621 = element(t31321, 1.0);
(void)({ const Value t31322 = g_17619; ({ const Value t31323[] = {u_17620, ({ const Value t31324[] = {get(L2_17579, NM(215), SITE(20138)), Value((num(q2_17621) * al_17618))}; call(css11_17578, undefined, t31324, uint32_t(2)); })}; invoke(t31322, NM(234), SITE(20139), t31323, uint32_t(2)); }); });
}
(void)({ const Value t31325 = g_17619; set(c2_17577, NM(49), t31325, SITE(20140)); t31325; });
for (Walk t31326(listed({Value(1.0), Value(0.55)})); t31326.next();) { Value e_17622 = t31326.now();
{
double p_17623 = (w_17611 * num(e_17622)); double q2_17624 = (p_17623 * k_17608);
(void)({ const Value t31327 = c2_17577; invoke(t31327, NM(141), SITE(20141), nullptr, uint32_t(0)); });
(void)({ const Value t31328 = c2_17577; ({ const Value t31329[] = {Value((num(x02_17605) - (nx_17615 * p_17623))), Value((num(y02_17606) - (ny_17616 * p_17623)))}; invoke(t31328, NM(148), SITE(20142), t31329, uint32_t(2)); }); });
(void)({ const Value t31330 = c2_17577; ({ const Value t31331[] = {add(x02_17605, Value((nx_17615 * p_17623))), add(y02_17606, Value((ny_17616 * p_17623)))}; invoke(t31330, NM(147), SITE(20143), t31331, uint32_t(2)); }); });
(void)({ const Value t31332 = c2_17577; ({ const Value t31333[] = {add(x12_17609, Value((nx_17615 * q2_17624))), add(y12_17610, Value((ny_17616 * q2_17624)))}; invoke(t31332, NM(147), SITE(20144), t31333, uint32_t(2)); }); });
(void)({ const Value t31334 = c2_17577; ({ const Value t31335[] = {Value((num(x12_17609) - (nx_17615 * q2_17624))), Value((num(y12_17610) - (ny_17616 * q2_17624)))}; invoke(t31334, NM(147), SITE(20145), t31335, uint32_t(2)); }); });
(void)({ const Value t31336 = c2_17577; invoke(t31336, NM(146), SITE(20146), nullptr, uint32_t(0)); });
(void)({ const Value t31337 = c2_17577; invoke(t31337, NM(143), SITE(20147), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// headland 52942
Value f1961(double n3_18292, Value z_18293, double dx_18294, double i0_18295, double N8_18296, Value x02_18297, Box* B12_17871, Box* Y_17870, Value RIM3_17874, Box* RG_17728, Box* ra_17766, Box* rb_17767, Value world_17716, Box* c2_17714, Box* SP_17813, Box* airy2_17809, Box* time_17729, Box* L2_17771, Box* f3_17735, Box* dz_17727, Box* tone3_17811, Box* rock3_17805, Value J4_17872, Box* ground4_17804, Value st4_17717, Box* here3_17742) { 
double m3_18298 = (num(f3_17735->v) / num(add(z_18293, dz_17727->v))); Value r_18299 = f2174(z_18293, rock3_17805->v, ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742);
double a2_18300 = (-1.0);
{ double i_18320 = 0.0;
for (; (i_18320 <= N8_18296); (i_18320 = (i_18320 + 1.0))) {
{
bool on13_18321 = (((i_18320 < N8_18296) && (({ Value t33544 = element(B12_17871->v, i_18320); (num(t33544) - num(element(Y_17870->v, i_18320))); }) > 3.0)) && !truthy(element(J4_17872, i_18320)));
if ((on13_18321 && (a2_18300 < 0.0))) {
(void)(a2_18300 = i_18320);
}
if ((!on13_18321 && (a2_18300 >= 0.0))) {
{
(void)({ double t33545 = a2_18300; f1962(t33545, (i_18320 - 1.0), m3_18298, B12_17871, Y_17870, RIM3_17874, RG_17728, ra_17766, rb_17767, world_17716, n3_18292, i0_18295, c2_17714, x02_18297, SP_17813, r_18299, z_18293, airy2_17809, time_17729, L2_17771, st4_17717, here3_17742); });
(void)(a2_18300 = (-1.0));
}
}
}
} }
return undefined;
}
// pave2 53108
Value f1975(Value t_18388, Box* X02_17846, Box* X12_17847, Box* along3_17920, Value world_17716, Box* frost_17801, Box* L2_17771, Box* FARS2_17841, Box* c2_17714, Box* PX_17750, Box* PY_17751, Box* smear_17812, Box* line8_17807, Box* snowy7_17800, Box* white2_17765, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
double a2_18389 = ({ double t33835 = (num(X02_17846->v) - 12.0); Jmax(t33835, num(add(get(t_18388, NM(64), SITE(21801)), Value(60.0)))); }); double b_18390 = ({ Value t33836 = add(X12_17847->v, Value(12.0)); Jmin(num(t33836), (num(get(t_18388, NM(65), SITE(21802))) - 80.0)); });
if ((b_18390 <= a2_18389)) {
return undefined;
}
Value XS_18391 = f2055(Value(a2_18389), Value(b_18390), Value(5.0)); double n3_18392 = (num(lengthOf(XS_18391, SITE(21803))) - 1.0); double z0_18393 = 60.5; Value yd_18394 = ({ const Value t33840 = get(get(({ const Value t33837 = world_17716; ({ const Value t33838[] = {Value((num(({ Value t33839 = get(t_18388, NM(64), SITE(21804)); add(t33839, get(t_18388, NM(65), SITE(21805))); })) / 2.0))}; invoke(t33837, NM(66), SITE(21806), t33838, uint32_t(1)); }); }), NM(69), SITE(21807)), NM(1397), SITE(21808)); !t33840.none() ? t33840 : get(get(world_17716, NM(63), SITE(21809)), NM(1397), SITE(21810)); }); Value q2_18395 = f2170(({ const Value t33841 = L2_17771->v; ({ const Value t33842[] = {({ const Value t33843 = yd_18394; truthy(t33843) ? t33843 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t33841, NM(237), SITE(21811), t33842, uint32_t(1)); }); }), Value(0.7), snowy7_17800, white2_17765); Value z1_18396 = add(FARS2_17841->v, Value(0.4));
(void)({ const Value t33844 = c2_17714->v; invoke(t33844, NM(141), SITE(21812), nullptr, uint32_t(0)); });
{ double i_18397 = 0.0;
for (; (i_18397 <= n3_18392); (i_18397 = (i_18397 + 1.0))) {
{
Value X_18398 = element(XS_18391, i_18397);
(void)({ const Value t33846 = c2_17714->v; ({ const Value t33847[] = {f2154(X_18398, Value(z0_18393), carX_17745, s2_17737, f3_17735, dz_17727), Value((f2155(({ const Value t33848 = world_17716; ({ const Value t33849[] = {X_18398}; invoke(t33848, NM(344), SITE(21813), t33849, uint32_t(1)); }); }), Value(z0_18393), yh_17747, H0_17744, f3_17735, dz_17727) + 1.5))}; invoke(t33846, NM(147), SITE(21814), t33847, uint32_t(2)); }); });
}
} }
{ double i_18399 = n3_18392;
for (; (i_18399 >= 0.0); (i_18399 = (i_18399 - 1.0))) {
{
Value X_18400 = element(XS_18391, i_18399);
(void)({ const Value t33851 = c2_17714->v; ({ const Value t33852[] = {f2154(X_18400, z1_18396, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(({ const Value t33853 = world_17716; ({ const Value t33854[] = {X_18400}; invoke(t33853, NM(344), SITE(21815), t33854, uint32_t(1)); }); }), z1_18396, yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t33851, NM(147), SITE(21816), t33852, uint32_t(2)); }); });
}
} }
(void)({ const Value t33855 = c2_17714->v; invoke(t33855, NM(146), SITE(21817), nullptr, uint32_t(0)); });
(void)({ Value t33859 = c2_17714->v; ({ const Value t33858 = ({ const Value t33856[] = {({ const Value t33857[] = {q2_18395, get(L2_17771->v, NM(63), SITE(21818)), Value((0.5 * (1.0 - num(get(L2_17771->v, NM(231), SITE(21819))))))}; call(G.mixc_1468, undefined, t33857, uint32_t(3)); })}; call(G.css_1467, undefined, t33856, uint32_t(1)); }); set(t33859, NM(49), t33858, SITE(21820)); t33858; }); });
(void)({ const Value t33860[] = {Value(function(w1976, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; call(G.plain_321, undefined, t33860, uint32_t(1)); });
if (truthy(yd_18394)) {
return undefined;
}
(void)({ const Value t33861 = c2_17714->v; invoke(t33861, NM(141), SITE(21821), nullptr, uint32_t(0)); });
{ double X_18401 = (std::ceil((a2_18389 / 3.0)) * 3.0);
for (; (X_18401 < b_18390); (void)(X_18401 = (X_18401 + 3.0))) {
{
(void)({ const Value t33863 = c2_17714->v; ({ const Value t33864[] = {f2154(Value(X_18401), Value(z0_18393), carX_17745, s2_17737, f3_17735, dz_17727), Value((f2155(({ const Value t33865 = world_17716; ({ const Value t33866[] = {Value(X_18401)}; invoke(t33865, NM(344), SITE(21822), t33866, uint32_t(1)); }); }), Value(z0_18393), yh_17747, H0_17744, f3_17735, dz_17727) + 1.5))}; invoke(t33863, NM(148), SITE(21823), t33864, uint32_t(2)); }); });
(void)({ const Value t33867 = c2_17714->v; ({ const Value t33868[] = {f2154(Value(X_18401), z1_18396, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(({ const Value t33869 = world_17716; ({ const Value t33870[] = {Value(X_18401)}; invoke(t33869, NM(344), SITE(21824), t33870, uint32_t(1)); }); }), z1_18396, yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t33867, NM(147), SITE(21825), t33868, uint32_t(2)); }); });
}
} }
for (Walk t33871(listed({Value(52.0), Value(45.0), Value(40.0)})); t33871.next();) { Value z_18402 = t33871.now();
{ double i_18403 = 0.0;
for (; (i_18403 <= n3_18392); (i_18403 = (i_18403 + 1.0))) {
{
Value X_18404 = element(XS_18391, i_18403);
(void)({ const Value t33873 = c2_17714->v; const Value t33874 = element(t33873, (truthy(i_18403) ? TX(89) : TX(90))); ({ const Value t33875[] = {f2154(X_18404, z_18402, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(({ const Value t33876 = world_17716; ({ const Value t33877[] = {X_18404}; invoke(t33876, NM(344), SITE(21826), t33877, uint32_t(1)); }); }), z_18402, yh_17747, H0_17744, f3_17735, dz_17727))}; call(t33874, t33873, t33875, uint32_t(2)); }); });
}
} }
}
(void)({ Value t33881 = c2_17714->v; ({ const Value t33880 = ({ const Value t33878[] = {G.BLACK7_1546, Value((0.13 * (1.0 - num(({ const Value t33879[] = {Value(((num(smear_17812->v) - 0.6) / 0.6))}; call(G.clamp_25, undefined, t33879, uint32_t(1)); })))))}; call(G.css_1467, undefined, t33878, uint32_t(2)); }); set(t33881, NM(140), t33880, SITE(21827)); t33880; }); });
(void)({ const double t33882 = 0.7; set(c2_17714->v, NM(144), Value(t33882), SITE(21828)); t33882; });
(void)({ const Value t33883 = c2_17714->v; invoke(t33883, NM(145), SITE(21829), nullptr, uint32_t(0)); });
(void)({ const Value t33884 = c2_17714->v; invoke(t33884, NM(141), SITE(21830), nullptr, uint32_t(0)); });
{ double i_18405 = 0.0;
for (; (i_18405 <= n3_18392); (i_18405 = (i_18405 + 1.0))) {
{
Value X_18406 = element(XS_18391, i_18405);
(void)({ const Value t33886 = c2_17714->v; const Value t33887 = element(t33886, (truthy(i_18405) ? TX(89) : TX(90))); ({ const Value t33888[] = {f2154(X_18406, z1_18396, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(add(({ const Value t33889 = world_17716; ({ const Value t33890[] = {X_18406}; invoke(t33889, NM(344), SITE(21831), t33890, uint32_t(1)); }); }), Value(0.12)), z1_18396, yh_17747, H0_17744, f3_17735, dz_17727))}; call(t33887, t33886, t33888, uint32_t(2)); }); });
}
} }
(void)({ Value t33894 = c2_17714->v; ({ const Value t33893 = ({ const Value t33891[] = {({ const Value t33892[] = {line8_17807->v, get(L2_17771->v, NM(63), SITE(21832)), Value(0.3)}; call(G.mixc_1468, undefined, t33892, uint32_t(3)); }), Value(0.8)}; call(G.css_1467, undefined, t33891, uint32_t(2)); }); set(t33894, NM(140), t33893, SITE(21833)); t33893; }); });
(void)({ const double t33895 = 1.2; set(c2_17714->v, NM(144), Value(t33895), SITE(21834)); t33895; });
(void)({ const Value t33896 = c2_17714->v; invoke(t33896, NM(145), SITE(21835), nullptr, uint32_t(0)); });
return undefined;
}
// winter3 53466
Value f2007(Value l_18619, Value name_18620, Value z_18621, double blur3_18622, Box* tone3_17811, Box* L2_17771, Box* c2_17714, Box* WX_17772, Box* frost_17801, Box* ground4_17804, Box* snowy7_17800, Box* white2_17765, Box* airy2_17809, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
Value list4_18623 = ({ Value t34420 = G.SHAPES2_1573; element(t34420, (equal(name_18620, TX(1755)) ? TX(85) : (equal(name_18620, TX(1756)) ? TX(536) : TX(1725)))); }); Value wood4_18624 = ({ const Value t34421[] = {f2174(z_18621, ({ const Value t34422 = L2_17771->v; ({ const Value t34423[] = {(equal(name_18620, TX(1756)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t34422, NM(237), SITE(22159), t34423, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(63), SITE(22160)), Value((0.5 * (1.0 - num(get(L2_17771->v, NM(231), SITE(22161))))))}; call(G.mixc_1468, undefined, t34421, uint32_t(3)); }); double soft9_18625 = (1.0 / (1.0 + (blur3_18622 / 10.0)));
for (Walk t34424(listed({Value(0.0), Value(1.0)})); t34424.next();) { Value pass2_18626 = t34424.now();
{
(void)({ const Value t34425 = c2_17714->v; invoke(t34425, NM(141), SITE(22162), nullptr, uint32_t(0)); });
double W8_18627 = 0.0;
{ double i_18628 = 0.0;
for (; ({ double t34427 = i_18628; less(Value(t34427), lengthOf(l_18619, SITE(22163)), 0); }); (void)(i_18628 = (i_18628 + 5.0))) {
{
Value X_18629 = element(l_18619, (i_18628 + 1.0)); Value Y2_18630 = element(l_18619, (i_18628 + 2.0)); Value T5_18631 = element(l_18619, (i_18628 + 3.0)); Value q2_18632 = element(list4_18623, ({ Value t34430 = ({ double t34429 = ({ Value t34428 = element(l_18619, (i_18628 + 4.0)); Jmod(num(t34428), num(lengthOf(list4_18623, SITE(22164)))); }); add(Value(t34429), lengthOf(list4_18623, SITE(22165))); }); Jmod(num(t34430), num(lengthOf(list4_18623, SITE(22166)))); })); double turn5_18633 = (truthy(double(i32(num(element(l_18619, (i_18628 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_18634 = (less(T5_18631, Value(34.0), 0) ? 1.0 : 0.0); double lean5_18635 = (truthy(WX_17772->v) ? (num(({ const Value t34431 = WX_17772->v; ({ const Value t34432[] = {X_18629, element(l_18619, (i_18628 + 4.0)), name_18620}; invoke(t34431, NM(417), SITE(22167), t34432, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W8_18627 = Jmax(W8_18627, num(T5_18631)));
for (Walk t34433(q2_18632); t34433.next();) { const Value t34434 = listOf(t34433.now()); Value a2_18636 = element(t34434, 0.0); Value b_18637 = element(t34434, 1.0); Value e_18638 = element(t34434, 2.0); Value g_18639 = element(t34434, 3.0); Value deep5_18640 = element(t34434, 4.0);
{
if ((!equal(Value((less(deep5_18640, Value(2.0), 1) ? 0.0 : 1.0)), pass2_18626) || less(deep5_18640, Value(cut3_18634), 0))) {
continue;
}
(void)({ const Value t34435 = c2_17714->v; ({ const Value t34436[] = {add(X_18629, Value((({ double t34437 = (num(a2_18636) * turn5_18633); (t34437 + ((lean5_18635 * num(b_18637)) * num(b_18637))); }) * num(T5_18631)))), Value((num(Y2_18630) - (num(b_18637) * num(T5_18631))))}; invoke(t34435, NM(148), SITE(22168), t34436, uint32_t(2)); }); });
(void)({ const Value t34438 = c2_17714->v; ({ const Value t34439[] = {add(X_18629, Value((({ double t34440 = (num(e_18638) * turn5_18633); (t34440 + ((lean5_18635 * num(g_18639)) * num(g_18639))); }) * num(T5_18631)))), Value((num(Y2_18630) - (num(g_18639) * num(T5_18631))))}; invoke(t34438, NM(147), SITE(22169), t34439, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t34441 = TX(72); set(c2_17714->v, NM(139), t34441, SITE(22170)); t34441; });
(void)({ Value t34444 = c2_17714->v; ({ const Value t34443 = ({ const Value t34442[] = {(truthy(pass2_18626) ? f2170(wood4_18624, Value(0.18), snowy7_17800, white2_17765) : wood4_18624), Value(((truthy(pass2_18626) ? 0.66 : 0.95) * soft9_18625))}; call(G.css_1467, undefined, t34442, uint32_t(2)); }); set(t34444, NM(140), t34443, SITE(22171)); t34443; }); });
(void)({ Value t34449 = c2_17714->v; ({ const Value t34448 = (truthy(pass2_18626) ? ({ const Value t34445[] = {Value((W8_18627 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp_25, undefined, t34445, uint32_t(3)); }) : (equal(name_18620, TX(1756)) ? ({ const Value t34446[] = {Value((W8_18627 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp_25, undefined, t34446, uint32_t(3)); }) : ({ const Value t34447[] = {Value((W8_18627 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp_25, undefined, t34447, uint32_t(3)); }))); set(t34449, NM(144), t34448, SITE(22172)); t34448; }); });
(void)({ const Value t34450 = c2_17714->v; invoke(t34450, NM(145), SITE(22173), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34451 = TX(656); set(c2_17714->v, NM(139), t34451, SITE(22174)); t34451; });
return undefined;
}
// looks 54239
Value f2042(Value i_18960, Value world_17716) { Globals& G = *now_; 
Value P15_18962 = ({ const Value t35587 = get(get(world_17716, NM(63), SITE(22820)), NM(111), SITE(22821)); truthy(t35587) ? t35587 : Value(object()); }); Value S_2_18963 = ({ const Value t35588 = get(P15_18962, NM(119), SITE(22822)); truthy(t35588) ? t35588 : G.SHIRTS_1590; }); Value T__18964 = ({ const Value t35589 = get(P15_18962, NM(113), SITE(22823)); truthy(t35589) ? t35589 : G.TROUSERS_1591; }); Value H_2_18965 = ({ const Value t35590 = get(P15_18962, NM(114), SITE(22824)); truthy(t35590) ? t35590 : G.HAIRS_1592; }); Value K_2_18966 = ({ const Value t35591 = get(P15_18962, NM(115), SITE(22825)); truthy(t35591) ? t35591 : listed({TX(297), TX(1017), TX(1797)}); });
return made(SHAPE(392), {element(S_2_18963, double(i32(({ Value t35592 = f2043(0.0, world_17716, i_18960); (num(t35592) * num(lengthOf(S_2_18963, SITE(22826)))); })) | i32(0.0))), element(T__18964, double(i32(({ Value t35593 = f2043(1.0, world_17716, i_18960); (num(t35593) * num(lengthOf(T__18964, SITE(22827)))); })) | i32(0.0))), element(H_2_18965, double(i32(({ Value t35594 = f2043(2.0, world_17716, i_18960); (num(t35594) * num(lengthOf(H_2_18965, SITE(22828)))); })) | i32(0.0))), element(K_2_18966, double(i32(({ Value t35595 = f2043(3.0, world_17716, i_18960); (num(t35595) * num(lengthOf(K_2_18966, SITE(22829)))); })) | i32(0.0)))});
}
Value w2042(const Call& c) { (void)c; const Value world_17716 = c.fn->held_()[0]; return Value(f2042(c[0], world_17716)); }
// function 54640
Value w2068(const Call& c) { (void)c;   const double X_19127 = num(c.fn->held_()[0]);  Value g_19130 = c[0]; 
return Value(((equal(get(g_19130, NM(9), SITE(23089)), TX(46)) && (X_19127 > (num(get(g_19130, NM(64), SITE(23090))) - 3.0))) && less(Value(X_19127), add(get(g_19130, NM(65), SITE(23091)), Value(3.0)), 0)));
}
// function 52597
Value w2226(const Call& c) { (void)c;   const Value R3_19962 = c.fn->held_()[0]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_19956 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_19959 = num(c.fn->held_()[4]);  Value k2_19989 = c[0]; 
return ({ Value t38024 = get(R3_19962, NM(439), SITE(24275)); element(t38024, ({ const Value t38022 = land_17732->v; ({ const Value t38023[] = {n3_19956->v, f3_17735->v, add(Value(i0_19959), k2_19989)}; invoke(t38022, NM(1363), SITE(24276), t38023, uint32_t(3)); }); })); });
}
// gab 57396
Value f2301(double a2_20426, double w2_20427, double H6_20428, double R3_20429, Value wall4_20430, Value roof4_20431, Value wood4_20432, Value walls2_20412, Value dim10_20407, Value css11_20401, Value mixc14_20402, Value K_20395, Value o_20399, Value L2_20403, Value c2_20400, Value X_20409, Value Yb_20410, Value x_20396, Value m3_20398, Value y_20397) { 
(void)({ const Value t38776 = walls2_20412; ({ const Value t38777[] = {listed({Value(a2_20426), Value(w2_20427), Value(H6_20428), Value(R3_20429)})}; invoke(t38776, NM(5), SITE(24852), t38777, uint32_t(1)); }); });
(void)({ Value t38778 = listed({listed({Value(a2_20426), Value(0.0)}), listed({Value(a2_20426), Value(H6_20428)}), listed({Value((a2_20426 + (w2_20427 / 2.0))), Value((H6_20428 + R3_20429))}), listed({Value((a2_20426 + w2_20427)), Value(H6_20428)}), listed({Value((a2_20426 + w2_20427)), Value(0.0)})}); f2300(t38778, f2296(wall4_20430, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403), c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
if (truthy(wood4_20432)) {
(void)({ Value t38779 = listed({listed({Value(a2_20426), Value((H6_20428 * 0.45))}), listed({Value(a2_20426), Value(H6_20428)}), listed({Value((a2_20426 + (w2_20427 / 2.0))), Value((H6_20428 + R3_20429))}), listed({Value((a2_20426 + w2_20427)), Value(H6_20428)}), listed({Value((a2_20426 + w2_20427)), Value((H6_20428 * 0.45))})}); f2300(t38779, f2296(wood4_20432, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403), c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
}
(void)({ Value t38780 = listed({listed({Value((a2_20426 - 0.9)), Value((H6_20428 - 0.6))}), listed({Value((a2_20426 + (w2_20427 / 2.0))), Value(((H6_20428 + R3_20429) + 0.5))}), listed({Value(((a2_20426 + w2_20427) + 0.9)), Value((H6_20428 - 0.6))}), listed({Value((a2_20426 + (w2_20427 / 2.0))), Value(((H6_20428 + R3_20429) - 0.5))})}); f2300(t38780, f2297(roof4_20431, K_20395, dim10_20407, css11_20401, mixc14_20402, o_20399, L2_20403), c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
return undefined;
}
// on 58728
Value f2319(Value K_20509, Value o_20510, Value z_20511, Value H6_20512, double n3_20513, Value draw4_20514) { 
const Value t38924 = K_20509; needObject(t38924); Value c2_20515 = get(t38924, NM(110), SITE(24953)); Value L2_20516 = get(t38924, NM(154), SITE(24954)); Value l_20517 = ({ Value t38926 = get(o_20510, NM(117), SITE(24955)); Value t38927 = ({ const Value t38925 = get(o_20510, NM(530), SITE(24956)); truthy(t38925) ? t38925 : TX(26); }); Value t38928 = get(o_20510, NM(64), SITE(24957)); f435(t38926, t38927, t38928, get(o_20510, NM(96), SITE(24958)), H6_20512); }); Value p_20518 = element(l_20517, n3_20513);
if (!truthy(p_20518)) {
return undefined;
}
double m3_20519 = ({ Value t38929 = get(K_20509, NM(166), SITE(24959)); (num(t38929) / num(add(z_20511, get(K_20509, NM(257), SITE(24960))))); }); Value dim10_20520 = Value(function(w2320, "dim10", 1, {K_20509, L2_20516}, 2));
(void)({ const Value t38930 = c2_20515; invoke(t38930, NM(54), SITE(24961), nullptr, uint32_t(0)); });
(void)({ const Value t38931 = c2_20515; ({ const Value t38932[] = {({ const Value t38933 = K_20509; ({ const Value t38934[] = {get(p_20518, NM(90), SITE(24962)), z_20511}; invoke(t38933, NM(268), SITE(24963), t38934, uint32_t(2)); }); }), ({ const Value t38935 = K_20509; ({ const Value t38936[] = {get(p_20518, NM(167), SITE(24964)), z_20511}; invoke(t38935, NM(269), SITE(24965), t38936, uint32_t(2)); }); })}; invoke(t38931, NM(165), SITE(24966), t38932, uint32_t(2)); }); });
(void)({ const Value t38937 = c2_20515; ({ const Value t38938[] = {Value((-num(get(p_20518, NM(75), SITE(24967)))))}; invoke(t38937, NM(531), SITE(24968), t38938, uint32_t(1)); }); });
(void)({ const Value t38939 = c2_20515; ({ const Value t38940[] = {Value((num(get(o_20510, NM(96), SITE(24969))) * m3_20519)), Value((-m3_20519))}; invoke(t38939, NM(137), SITE(24970), t38940, uint32_t(2)); }); });
(void)({ const Value t38941 = TX(72); set(c2_20515, NM(138), t38941, SITE(24971)); t38941; });
(void)({ const Value t38944 = ({ const Value t38942 = K_20509; ({ const Value t38943[] = {get(K_20509, NM(204), SITE(24972)), Value(0.8)}; invoke(t38942, NM(198), SITE(24973), t38943, uint32_t(2)); }); }); set(c2_20515, NM(140), t38944, SITE(24974)); t38944; });
(void)({ const double t38945 = (0.9 / m3_20519); set(c2_20515, NM(144), Value(t38945), SITE(24975)); t38945; });
(void)({ const Value t38946[] = {c2_20515, dim10_20520, (truthy(n3_20513) ? element(get(get(element(l_20517, 0.0), NM(529), SITE(24976)), NM(415), SITE(24977)), 0.0) : Value(0.0)), get(p_20518, NM(529), SITE(24978))}; call(draw4_20514, undefined, t38946, uint32_t(4)); });
(void)({ const Value t38947 = c2_20515; invoke(t38947, NM(61), SITE(24979), nullptr, uint32_t(0)); });
return undefined;
}
// function 68894
Value w2596(const Call& c) { (void)c;   const double X_22534 = num(c.fn->held_()[0]); const Value o_22520 = c.fn->held_()[1]; const Value G15_22528 = c.fn->held_()[2];  Value q2_22546 = c[0]; 
return Value(((equal(get(q2_22546, NM(9), SITE(27586)), TX(165)) && less(get(q2_22546, NM(88), SITE(27587)), Value(70.0), 0)) && ({ double t43158 = std::fabs((X_22534 - num(get(q2_22546, NM(64), SITE(27588))))); less(Value(t43158), ({ Value t43157 = ({ const Value t43156 = get(o_22520, NM(275), SITE(27589)); !t43156.none() ? t43156 : Value(9.0); }); add(t43157, Value((num(G15_22528) / 2.0))); }), 0); })));
}
// hall3 69300
Value f2601(double a2_22575, double b_22576, double h4_22577, double n3_22578, Value P14_22549, Value K_22548, Value L2_22556, Value r_22550, bool big3_22563, Value mat5_22551, Value q22_22561, Value i_22552) { Globals& G = *now_; 
(void)({ const Value t43293 = P14_22549; ({ const Value t43294[] = {Value(a2_22575), Value(0.15), Value(b_22576), Value(h4_22577), ({ const Value t43295 = K_22548; ({ const Value t43296[] = {({ const Value t43297 = K_22548; ({ const Value t43298[] = {({ const Value t43299 = L2_22556; ({ const Value t43300[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t43299, NM(237), SITE(27640), t43300, uint32_t(1)); }); }), G.WARM10_2037, Value(({ double t43305 = (0.72 * num(get(L2_22556, NM(189), SITE(27641)))); (t43305 * num(({ const Value t43301 = L2_22556; ({ const Value t43302[] = {({ const Value t43303[] = {Value((30.0 + n3_22578))}; call(r_22550, undefined, t43303, uint32_t(1)); }), ({ const Value t43304[] = {Value((33.0 + n3_22578))}; call(r_22550, undefined, t43304, uint32_t(1)); })}; invoke(t43301, NM(239), SITE(27642), t43302, uint32_t(2)); }); }))); }))}; invoke(t43297, NM(199), SITE(27643), t43298, uint32_t(3)); }); })}; invoke(t43295, NM(198), SITE(27644), t43296, uint32_t(1)); }); })}; invoke(t43293, NM(212), SITE(27645), t43294, uint32_t(5)); }); });
if (big3_22563) {
{
(void)({ const Value t43306 = P14_22549; ({ const Value t43307[] = {Value(a2_22575), Value(0.15), Value((b_22576 * 0.16)), Value(h4_22577), ({ const Value t43308[] = {({ const Value t43309 = q22_22561; ({ const Value t43310[] = {Value(function(w2602, "", 1, {}, 2))}; invoke(t43309, NM(41), SITE(27646), t43310, uint32_t(1)); }); })}; call(mat5_22551, undefined, t43308, uint32_t(1)); })}; invoke(t43306, NM(212), SITE(27647), t43307, uint32_t(5)); }); });
(void)({ const Value t43311 = P14_22549; ({ const Value t43312[] = {Value((a2_22575 + (b_22576 * 0.84))), Value(0.15), Value((b_22576 * 0.16)), Value(h4_22577), ({ const Value t43313[] = {({ const Value t43314 = q22_22561; ({ const Value t43315[] = {Value(function(w2603, "", 1, {}, 2))}; invoke(t43314, NM(41), SITE(27648), t43315, uint32_t(1)); }); })}; call(mat5_22551, undefined, t43313, uint32_t(1)); })}; invoke(t43311, NM(212), SITE(27649), t43312, uint32_t(5)); }); });
{ double e_22581 = 0.0;
for (; (e_22581 < 3.0); (e_22581 = (e_22581 + 1.0))) {
(void)({ const Value t43317 = P14_22549; ({ const Value t43318[] = {Value((a2_22575 + (b_22576 * (0.24 + (0.2 * e_22581))))), Value(0.2), Value((b_22576 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t43319[] = {i_22552, Value(e_22581), Value(n3_22578)}; call(G.hash_29, undefined, t43319, uint32_t(3)); }))))), ({ const Value t43320[] = {({ Value t43321 = G.CLOTHS_2041; element(t43321, Jmod(double(i32(num(add(Value(((e_22581 * 3.0) + n3_22578)), i_22552))) & i32(1023.0)), 10.0)); })}; call(mat5_22551, undefined, t43320, uint32_t(1)); }), Value(false)}; invoke(t43317, NM(212), SITE(27650), t43318, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// h4 69758
Value f2620(double q2_22685, Value sd_22654, Box* i_22667, Value n3_22635) { Globals& G = *now_; 
return ({ const Value t43481[] = {sd_22654, Value((1400.0 + q2_22685)), i_22667->v, n3_22635}; call(G.hash_29, undefined, t43481, uint32_t(4)); });
}
// mat5 72189
Value f2702(Value q2_23413, Value css11_23409, Value mixc14_23408, Value tone3_23407, Value z_23391, Value L2_23406) { 
return ({ const Value t45054[] = {({ const Value t45055[] = {({ const Value t45056[] = {z_23391, ({ const Value t45057 = L2_23406; ({ const Value t45058[] = {q2_23413}; invoke(t45057, NM(237), SITE(28692), t45058, uint32_t(1)); }); })}; call(tone3_23407, undefined, t45056, uint32_t(2)); }), get(L2_23406, NM(63), SITE(28693)), Value((0.14 + (0.3 * (1.0 - num(get(L2_23406, NM(231), SITE(28694)))))))}; call(mixc14_23408, undefined, t45055, uint32_t(3)); })}; call(css11_23409, undefined, t45054, uint32_t(1)); });
}
Value w2702(const Call& c) { (void)c; const Value css11_23409 = c.fn->held_()[0]; const Value mixc14_23408 = c.fn->held_()[1]; const Value tone3_23407 = c.fn->held_()[2]; const Value z_23391 = c.fn->held_()[3]; const Value L2_23406 = c.fn->held_()[4]; return Value(f2702(c[0], css11_23409, mixc14_23408, tone3_23407, z_23391, L2_23406)); }
// function 72657
Value w2741(const Call& c) { (void)c;   const Value c2_23744 = c.fn->held_()[0]; const Value PX_23748 = c.fn->held_()[1]; const double z_23753 = num(c.fn->held_()[2]); const double m3_23754 = num(c.fn->held_()[3]); const Value PY_23749 = c.fn->held_()[4]; const Value world_23747 = c.fn->held_()[5];  Value X_23790 = c[0]; Value i_23791 = c[1]; 
return ({ const Value t45955 = c2_23744; const Value t45956 = element(t45955, (truthy(i_23791) ? TX(89) : TX(90))); ({ const Value t45957[] = {({ const Value t45958[] = {X_23790, Value(z_23753)}; call(PX_23748, undefined, t45958, uint32_t(2)); }), Value((f2740(X_23790, PY_23749, world_23747, z_23753, m3_23754) - (1.1 * m3_23754)))}; call(t45956, t45955, t45957, uint32_t(2)); }); });
}
// band5 80880
Value f2893(double h0_25212, double h1_25213, Value q2_25214, Value st4_25215, Value c2_25206, Value go4_25205, Value PX_25188, double z_25196, double m3_25197, Value K_25186, Value PY_25189, Value world_25195) { 
(void)({ const Value t48913 = c2_25206; invoke(t48913, NM(141), SITE(30744), nullptr, uint32_t(0)); });
(void)({ const Value t48914 = go4_25205; ({ const Value t48915[] = {Value(function(w2894, "", 2, {c2_25206, PX_25188, Value(z_25196), Value(h1_25213), Value(m3_25197), PY_25189, world_25195}, 2))}; invoke(t48914, NM(12), SITE(30745), t48915, uint32_t(1)); }); });
for (Walk t48916(({ const Value t48918 = ({ const Value t48917 = go4_25205; invoke(t48917, NM(197), SITE(30746), nullptr, uint32_t(0)); }); invoke(t48918, NM(187), SITE(30747), nullptr, uint32_t(0)); })); t48916.next();) { Value X_25218 = t48916.now();
(void)({ const Value t48919 = c2_25206; ({ const Value t48920[] = {({ const Value t48921[] = {X_25218, Value(z_25196)}; call(PX_25188, undefined, t48921, uint32_t(2)); }), Value((num(f2892(X_25218, PY_25189, world_25195, z_25196)) - (h0_25212 * m3_25197)))}; invoke(t48919, NM(147), SITE(30748), t48920, uint32_t(2)); }); });
}
(void)({ const Value t48922 = c2_25206; invoke(t48922, NM(146), SITE(30749), nullptr, uint32_t(0)); });
(void)({ const Value t48923 = q2_25214; set(c2_25206, NM(49), t48923, SITE(30750)); t48923; });
(void)({ const Value t48924 = c2_25206; invoke(t48924, NM(143), SITE(30751), nullptr, uint32_t(0)); });
if (truthy(st4_25215)) {
{
(void)({ const Value t48927 = ({ const Value t48925 = K_25186; ({ const Value t48926[] = {get(K_25186, NM(204), SITE(30752)), Value(0.7)}; invoke(t48925, NM(198), SITE(30753), t48926, uint32_t(2)); }); }); set(c2_25206, NM(140), t48927, SITE(30754)); t48927; });
(void)({ const Value t48928 = c2_25206; invoke(t48928, NM(145), SITE(30755), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rider6 80921
Value f2897(Value K_25233, Value X_25234, Value z_25235, Value seed2_25236, double dir_25237, double w_25238, Value T4_25239, bool crouch_25240) { Globals& G = *now_; 
const Value t48944 = listOf(({ const Value t48943[] = {K_25233, X_25234, z_25235}; call(G.foot4_2120, undefined, t48943, uint32_t(3)); })); Value x_25241 = element(t48944, 0.0); Value y_25242 = element(t48944, 1.0); Value m3_25243 = element(t48944, 2.0); Value P14_25244 = ({ const Value t48945[] = {K_25233, x_25241, Value((num(y_25242) - (crouch_25240 ? ((0.06 * std::sin((w_25238 * 2.0))) * num(m3_25243)) : 0.0))), m3_25243, ({ const Value t48946 = get(T4_25239, NM(204), SITE(30770)); truthy(t48946) ? t48946 : get(T4_25239, NM(205), SITE(30771)); }), Value(dir_25237)}; call(G.pen5_2078, undefined, t48945, uint32_t(6)); }); Value f3_25245 = ({ const Value t48947 = get(T4_25239, NM(206), SITE(30772)); truthy(t48947) ? t48947 : get(T4_25239, NM(143), SITE(30773)); }); Value q2_25246 = ({ Value t48948 = G.LOUD_2413; element(t48948, Jmod(double(i32(num(seed2_25236)) & i32(1023.0)), 8.0)); });
(void)({ const Value t48949 = K_25233; ({ const Value t48950[] = {TX(967), X_25234, z_25235, made(SHAPE(449), {Value(dir_25237), Value(w_25238), Value(0.0), ({ Value t48951 = listed({TX(2072), TX(969), TX(2073), TX(2074)}); element(t48951, Jmod(double(i32(num(seed2_25236)) & i32(1023.0)), 4.0)); }), TX(2075), add(Value((num(get(K_25233, NM(105), SITE(30774))) * 2.0)), seed2_25236)})}; invoke(t48949, NM(926), SITE(30775), t48950, uint32_t(4)); }); });
(void)({ const Value t48952 = P14_25244; ({ const Value t48953[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t48954[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_25245, undefined, t48954, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_25243))))}; invoke(t48952, NM(213), SITE(30776), t48953, uint32_t(3)); }); });
(void)({ const Value t48955 = P14_25244; ({ const Value t48956[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t48957[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_25245, undefined, t48957, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_25243))))}; invoke(t48955, NM(213), SITE(30777), t48956, uint32_t(3)); }); });
(void)({ const Value t48958 = P14_25244; ({ const Value t48959[] = {(crouch_25240 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t48960[] = {q2_25246}; call(f3_25245, undefined, t48960, uint32_t(1)); })}; invoke(t48958, NM(211), SITE(30778), t48959, uint32_t(2)); }); });
const Value t48961 = listOf((crouch_25240 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_25247 = element(t48961, 0.0); Value b_25248 = element(t48961, 1.0);
(void)({ const Value t48962 = P14_25244; ({ const Value t48963[] = {a2_25247, b_25248, Value(0.13), ({ const Value t48964[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_25245, undefined, t48964, uint32_t(1)); })}; invoke(t48962, NM(215), SITE(30779), t48963, uint32_t(4)); }); });
(void)({ const Value t48965 = P14_25244; ({ const Value t48966[] = {listed({listed({Value((num(a2_25247) - 0.16)), add(b_25248, Value(0.02))}), listed({Value((num(a2_25247) - 0.1)), add(b_25248, Value(0.18))}), listed({add(a2_25247, Value(0.1)), add(b_25248, Value(0.18))}), listed({add(a2_25247, Value(0.15)), add(b_25248, Value(0.04))}), listed({add(a2_25247, Value(0.28)), add(b_25248, Value(0.02))})}), ({ const Value t48967[] = {({ Value t48968 = G.LOUD_2413; element(t48968, Jmod((double(i32(num(seed2_25236)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_25245, undefined, t48967, uint32_t(1)); })}; invoke(t48965, NM(211), SITE(30780), t48966, uint32_t(2)); }); });
(void)({ const Value t48969 = P14_25244; ({ const Value t48970[] = {listed({listed({listed({Value((num(a2_25247) - 0.3)), Value((num(b_25248) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t48971[] = {q2_25246}; call(f3_25245, undefined, t48971, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_25243))))}; invoke(t48969, NM(213), SITE(30781), t48970, uint32_t(3)); }); });
return undefined;
}
// function 85356
Value w2939(const Call& c) { (void)c;     Value v_25590 = c[0]; 
return Value((num(v_25590) * 0.7));
}
// side7 86799
Value f3096(Value X_26598, double d_26599, double u_26600, Value l_26593, Value h4_26590, Value world_26583) { Globals& G = *now_; 
(void)({ const Value t52333 = l_26593; ({ const Value t52334[] = {listed({X_26598, Value((num(f3095(X_26598, world_26583)) - 2.0))})}; invoke(t52333, NM(5), SITE(32897), t52334, uint32_t(1)); }); });
(void)({ const Value t52335 = l_26593; ({ const Value t52336[] = {listed({X_26598, add(f3095(X_26598, world_26583), Value(6.2))})}; invoke(t52335, NM(5), SITE(32898), t52336, uint32_t(1)); }); });
{ double e_26601 = 0.0;
for (; (e_26601 <= 12.0); (e_26601 = (e_26601 + 1.0))) {
{
double H6_26602 = (6.2 + (e_26601 * 2.4));
(void)({ const Value t52338 = l_26593; ({ const Value t52339[] = {listed({add(X_26598, Value((d_26599 * ({ double t52341 = ((0.4 + (H6_26602 * 0.16)) + (1.3 * num(({ const Value t52340[] = {get(h4_26590, NM(86), SITE(32899)), Value((7700.0 + u_26600)), Value((H6_26602 / 5.0))}; call(G.noise_30, undefined, t52340, uint32_t(3)); })))); (t52341 - (truthy(e_26601) ? 0.0 : 0.4)); })))), add(f3095(X_26598, world_26583), Value(H6_26602))})}; invoke(t52338, NM(5), SITE(32900), t52339, uint32_t(1)); }); });
}
} }
return undefined;
}
// r 87198
Value f3153(Value i_26888, Value seed2_26879, Value k_26883, double n3_26884) { Globals& G = *now_; 
return ({ const Value t52925[] = {seed2_26879, add(Value((7900.0 + (num(k_26883) * 20.0))), i_26888), Value(n3_26884)}; call(G.hash_29, undefined, t52925, uint32_t(3)); });
}
Value w3153(const Call& c) { (void)c; const Value seed2_26879 = c.fn->held_()[0]; const Value k_26883 = c.fn->held_()[1]; const double n3_26884 = num(c.fn->held_()[2]); return Value(f3153(c[0], seed2_26879, k_26883, n3_26884)); }
// function 90160
Value w3282(const Call& c) { (void)c;   const double h4_27953 = num(c.fn->held_()[0]);  Value __27954 = c[0]; Value e_27955 = c[1]; 
return listed({listed({Value((0.8 + (num(e_27955) * 0.12))), Value(((h4_27953 * num(add(e_27955, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_27955) * 0.12))), Value(((h4_27953 * num(add(e_27955, Value(1.0)))) / 9.0))})});
}
// wall4 92125
double f3401(Value X_28879, double H6_28839, Value a0_28862, Value b0_28863) { 
return ((f3398(X_28879, H6_28839, a0_28862, b0_28863) < 5.2) ? 0.0 : (f3398(X_28879, H6_28839, a0_28862, b0_28863) - 1.6));
}
Value w3401(const Call& c) { (void)c; const double H6_28839 = num(c.fn->held_()[0]); const Value a0_28862 = c.fn->held_()[1]; const Value b0_28863 = c.fn->held_()[2]; return Value(f3401(c[0], H6_28839, a0_28862, b0_28863)); }
// store3 92883
Value f3472(Value K_29351, Value P14_29352, double a2_29353, double w_29354, Value s2_29355, Value X_29356, Value z_29357) { Globals& G = *now_; 
Value f3_29358 = ({ const Value t58523[] = {K_29351}; call(G.near6_2075, undefined, t58523, uint32_t(1)); }); const Value t58524 = K_29351; needObject(t58524); Value L2_29359 = get(t58524, NM(154), SITE(36429)); Value c2_29360 = get(t58524, NM(110), SITE(36430)); const Value t58527 = listOf(({ Value t58526 = G.KONBINI_2913; element(t58526, ({ const Value t58525[] = {s2_29355, Value(4.0)}; call(G.mod2_2855, undefined, t58525, uint32_t(2)); })); })); Value name_29361 = element(t58527, 0.0); Value st4_29362 = element(t58527, 1.0); double h4_29363 = 3.7; Value n3_29364 = ({ const Value t58528[] = {K_29351}; call(G.eve3_2801, undefined, t58528, uint32_t(1)); }); double on13_29365 = (0.25 + (0.75 * num(n3_29364)));
(void)({ const Value t58529 = P14_29352; ({ const Value t58530[] = {Value(a2_29353), Value(0.0), Value(w_29354), Value(h4_29363), ({ const Value t58531[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_29358, undefined, t58531, uint32_t(1)); })}; invoke(t58529, NM(212), SITE(36431), t58530, uint32_t(5)); }); });
if (less(n3_29364, Value(0.03), 1)) {
{
(void)({ const Value t58532 = c2_29360; invoke(t58532, NM(54), SITE(36432), nullptr, uint32_t(0)); });
(void)({ const Value t58533 = c2_29360; ({ const Value t58534[] = {({ const Value t58535 = P14_29352; ({ const Value t58536[] = {Value((a2_29353 + (w_29354 / 2.0)))}; invoke(t58535, NM(90), SITE(36433), t58536, uint32_t(1)); }); }), ({ const Value t58537 = P14_29352; ({ const Value t58538[] = {Value(0.0)}; invoke(t58537, NM(207), SITE(36434), t58538, uint32_t(1)); }); })}; invoke(t58533, NM(165), SITE(36435), t58534, uint32_t(2)); }); });
(void)({ const Value t58539 = c2_29360; ({ const Value t58540[] = {Value(1.0), Value(0.2)}; invoke(t58539, NM(137), SITE(36436), t58540, uint32_t(2)); }); });
(void)({ const Value t58541[] = {K_29351, Value(0.0), Value(0.0), Value(((w_29354 * 0.75) * num(get(P14_29352, NM(200), SITE(36437))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_29364)))}; call(G.glow2_2079, undefined, t58541, uint32_t(6)); });
(void)({ const Value t58542 = c2_29360; invoke(t58542, NM(61), SITE(36438), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58543 = P14_29352; ({ const Value t58544[] = {Value((a2_29353 + 0.3)), Value(0.1), Value((w_29354 - 0.6)), Value(2.5), ({ const Value t58545 = K_29351; ({ const Value t58546[] = {({ const Value t58547 = K_29351; ({ const Value t58548[] = {({ const Value t58549 = K_29351; ({ const Value t58550[] = {({ const Value t58551 = L2_29359; ({ const Value t58552[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t58551, NM(237), SITE(36439), t58552, uint32_t(1)); }); }), get(L2_29359, NM(246), SITE(36440)), Value(0.2)}; invoke(t58549, NM(199), SITE(36441), t58550, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_29364))))}; invoke(t58547, NM(199), SITE(36442), t58548, uint32_t(3)); }); })}; invoke(t58545, NM(198), SITE(36443), t58546, uint32_t(1)); }); })}; invoke(t58543, NM(212), SITE(36444), t58544, uint32_t(5)); }); });
if (less(get(P14_29352, NM(200), SITE(36445)), Value(4.0), 1)) {
{
{ double e_29367 = 0.0;
for (; (e_29367 < 26.0); (e_29367 = (e_29367 + 1.0))) {
{
double x_29368 = ((a2_29353 + 0.6) + ((Jmod(e_29367, 13.0) * (w_29354 - 1.2)) / 13.0)); double y_29369 = (0.5 + (0.62 * double(i32((e_29367 / 13.0)) | i32(0.0))));
(void)({ const Value t58554 = P14_29352; ({ const Value t58555[] = {Value(x_29368), Value(y_29369), Value((((w_29354 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t58556 = K_29351; ({ const Value t58557[] = {({ const Value t58558 = K_29351; ({ const Value t58559[] = {({ const Value t58560 = L2_29359; ({ const Value t58561[] = {({ Value t58562 = G.BAND_2788; element(t58562, Jmod(double(i32(num(add(Value((e_29367 * 5.0)), s2_29355))) & i32(255.0)), 9.0)); })}; invoke(t58560, NM(237), SITE(36446), t58561, uint32_t(1)); }); }), ({ Value t58563 = G.BAND_2788; element(t58563, Jmod(double(i32(num(add(Value((e_29367 * 5.0)), s2_29355))) & i32(255.0)), 9.0)); }), n3_29364}; invoke(t58558, NM(199), SITE(36447), t58559, uint32_t(3)); }); }), Value(0.75)}; invoke(t58556, NM(198), SITE(36448), t58557, uint32_t(2)); }); }), Value(false)}; invoke(t58554, NM(212), SITE(36449), t58555, uint32_t(6)); }); });
}
} }
{ double e_29370 = 0.0;
for (; (e_29370 < 5.0); (e_29370 = (e_29370 + 1.0))) {
(void)({ const Value t58565 = P14_29352; ({ const Value t58566[] = {Value((a2_29353 + (w_29354 * (0.06 + (0.13 * e_29370))))), Value(1.7), Value((w_29354 * 0.1)), Value(0.74), ({ const Value t58567 = K_29351; ({ const Value t58568[] = {({ const Value t58569 = K_29351; ({ const Value t58570[] = {({ const Value t58571 = L2_29359; ({ const Value t58572[] = {({ Value t58573 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t58573, Jmod(double(i32(num(add(Value(e_29370), s2_29355))) & i32(7.0)), 5.0)); })}; invoke(t58571, NM(237), SITE(36450), t58572, uint32_t(1)); }); }), G.WHITE23_2781, Value((0.4 * num(n3_29364)))}; invoke(t58569, NM(199), SITE(36451), t58570, uint32_t(3)); }); })}; invoke(t58567, NM(198), SITE(36452), t58568, uint32_t(1)); }); }), Value(false)}; invoke(t58565, NM(212), SITE(36453), t58566, uint32_t(6)); }); });
} }
(void)({ const Value t58574 = P14_29352; ({ const Value t58575[] = {({ const Value t58576 = global(NM(136), SITE(36454)); ({ const Value t58577[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w3473, "", 2, {Value(a2_29353), Value(w_29354)}, 2))}; invoke(t58576, NM(80), SITE(36455), t58577, uint32_t(2)); }); }), ({ const Value t58578[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_29358, undefined, t58578, uint32_t(1)); }), Value(1.0)}; invoke(t58574, NM(213), SITE(36456), t58575, uint32_t(3)); }); });
}
}
(void)({ const Value t58579 = P14_29352; ({ const Value t58580[] = {Value((a2_29353 + (w_29354 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t58581 = K_29351; ({ const Value t58582[] = {({ const Value t58583 = K_29351; ({ const Value t58584[] = {({ const Value t58585 = L2_29359; ({ const Value t58586[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t58585, NM(237), SITE(36457), t58586, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_29364))))}; invoke(t58583, NM(199), SITE(36458), t58584, uint32_t(3)); }); })}; invoke(t58581, NM(198), SITE(36459), t58582, uint32_t(1)); }); }), Value(true)}; invoke(t58579, NM(212), SITE(36460), t58580, uint32_t(6)); }); });
double bh_29366 = 0.98;
(void)({ const Value t58587 = st4_29362; ({ const Value t58588[] = {Value(function(w3474, "", 2, {P14_29352, Value(a2_29353), Value(h4_29363), Value(bh_29366), Value(w_29354), K_29351, Value(on13_29365)}, 2))}; invoke(t58587, NM(12), SITE(36461), t58588, uint32_t(1)); }); });
(void)({ const Value t58589 = P14_29352; ({ const Value t58590[] = {Value((a2_29353 + (w_29354 * 0.1))), Value((h4_29363 - 1.02)), Value((w_29354 * 0.4)), Value(0.94), ({ const Value t58591[] = {K_29351, element(st4_29362, 1.0), Value(on13_29365)}; call(G.lit4_2803, undefined, t58591, uint32_t(3)); }), Value(false)}; invoke(t58589, NM(212), SITE(36462), t58590, uint32_t(6)); }); });
(void)({ const Value t58592 = P14_29352; ({ const Value t58593[] = {name_29361, Value((a2_29353 + (w_29354 * 0.3))), Value((h4_29363 - 0.84)), Value(0.7), ({ const Value t58594 = K_29351; ({ const Value t58595[] = {element(st4_29362, 0.0), Value(0.98)}; invoke(t58594, NM(198), SITE(36463), t58595, uint32_t(2)); }); })}; invoke(t58592, NM(60), SITE(36464), t58593, uint32_t(5)); }); });
(void)({ const Value t58596[] = {K_29351, P14_29352, Value(a2_29353), Value((h4_29363 - 1.0)), Value(w_29354), Value(1.0), element(st4_29362, 0.0), Value(0.5)}; call(G.halo4_2806, undefined, t58596, uint32_t(8)); });
(void)({ const Value t58597 = P14_29352; ({ const Value t58598[] = {Value((a2_29353 - 0.1)), Value((h4_29363 - 0.06)), Value((w_29354 + 0.2)), Value(0.16), ({ const Value t58599[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_29358, undefined, t58599, uint32_t(1)); })}; invoke(t58597, NM(212), SITE(36465), t58598, uint32_t(5)); }); });
{ double e_29375 = 0.0;
for (; (e_29375 < 4.0); (e_29375 = (e_29375 + 1.0))) {
(void)({ const Value t58601 = P14_29352; ({ const Value t58602[] = {Value(((a2_29353 + 0.5) + (e_29375 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t58603[] = {({ Value t58604 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t58604, e_29375); })}; call(f3_29358, undefined, t58603, uint32_t(1)); }), Value(true)}; invoke(t58601, NM(212), SITE(36466), t58602, uint32_t(6)); }); });
} }
(void)f3357(K_29351, P14_29352, Value((a2_29353 - 1.2)), s2_29355, MISSING);
if (!equal(z_29357, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t58605[] = {s2_29355, Value(5.0)}; call(G.hash_29, undefined, t58605, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t58606[] = {K_29351, add(add(X_29356, Value(a2_29353)), Value((w_29354 * 0.86))), Value((num(z_29357) - 0.4)), Value(1.0), s2_29355, Value(1.4), made(SHAPE(547), {TX(49)})}; call(G.crowd_2908, undefined, t58606, uint32_t(7)); });
}
if (less(({ const Value t58607[] = {s2_29355, Value(6.0)}; call(G.hash_29, undefined, t58607, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K_29351, NM(1465), SITE(36467)))) { (void)({ const Value t58608 = P14_29352; ({ const Value t58609[] = {listed({listed({listed({Value((a2_29353 + 3.4)), Value(0.34)}), listed({Value((a2_29353 + 3.8)), Value(0.9)}), listed({Value((a2_29353 + 4.4)), Value(0.9)}), listed({Value((a2_29353 + 4.7)), Value(0.34)})})}), ({ const Value t58610[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_29358, undefined, t58610, uint32_t(1)); }), Value(1.2)}; invoke(t58608, NM(213), SITE(36468), t58609, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// zojo 93173
Value f3492(Value K_29530, Value i_29531, Value T4_29532) { Globals& G = *now_; 
Value P14_29533 = ({ const Value t59114[] = {K_29530, T4_29532}; call(G.at6_2906, undefined, t59114, uint32_t(2)); }); Value s2_29534 = get(i_29531, NM(86), SITE(36686));
(void)({ const Value t59115[] = {K_29530, P14_29533, listed({listed({Value((-17.0)), Value(12.0), TX(2238)}), listed({Value(17.0), Value(13.0), TX(2245)}), listed({Value((-23.0)), Value(11.0), TX(2230)}), listed({Value(23.0), Value(9.0), TX(2238)})}), s2_29534}; call(G.trees_2911, undefined, t59115, uint32_t(4)); });
(void)f3453(K_29530, P14_29533, 0.0, 20.0, made(SHAPE(553), {Value(1.0), TX(2313), Value(1.0)}));
Value f3_29535 = ({ const Value t59116[] = {K_29530}; call(G.near6_2075, undefined, t59116, uint32_t(1)); });
for (Walk t59117(listed({Value((-1.0)), Value(1.0)})); t59117.next();) { Value d_29536 = t59117.now();
{
(void)({ const Value t59118 = P14_29533; ({ const Value t59119[] = {Value(((num(d_29536) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t59120[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_29535, undefined, t59120, uint32_t(1)); })}; invoke(t59118, NM(212), SITE(36687), t59119, uint32_t(5)); }); });
(void)({ const Value t59121 = P14_29533; ({ const Value t59122[] = {listed({listed({Value(((num(d_29536) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_29536) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_29536) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_29536) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t59123[] = {element(G.TILE5_2894, 0.0)}; call(f3_29535, undefined, t59123, uint32_t(1)); })}; invoke(t59121, NM(211), SITE(36688), t59122, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3492(const Call& c) { (void)c;  return Value(f3492(c[0], c[1], c[2])); }
// W8 93547
double f3523(double u_29813, Value K_29795, Value e_29806, Value s2_29799, double d_29808, Value L__29805) { 
return ({ double t60042 = ((0.22 * std::sin(num(add(Value((({ Value t60041 = get(K_29795, NM(105), SITE(37144)); (num(t60041) * (2.4 + (num(e_29806) * 0.3))); }) - (u_29813 * 5.0))), s2_29799)))) * u_29813); (t60042 - (((d_29808 * num(L__29805)) * 0.7) * u_29813)); });
}
// towers2 97600
Value f3588(Value sc_30292, Value L2_30293, Value out8_30294, double S03_30295, Value len_30296, Value put5_30297) { Globals& G = *now_; 
Value w_30298 = get(sc_30292, NM(30), SITE(37595)); Value sd_30299 = get(w_30298, NM(86), SITE(37596));
if (truthy(({ const bool t60920 = !equal(get(get(w_30298, NM(63), SITE(37597)), NM(1), SITE(37598)), TX(60)); t60920 ? Value(t60920) : get(w_30298, NM(71), SITE(37599)); }))) {
return undefined;
}
Value any2_30300 = ({ const Value t60921 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t60922[] = {Value(function(w3589, "", 1, {w_30298, Value(S03_30295), len_30296}, 2))}; invoke(t60921, NM(8), SITE(37600), t60922, uint32_t(1)); }); });
if (!truthy(any2_30300)) {
return undefined;
}
for (Walk t60923(listed({Value((-1.0)), Value(1.0)})); t60923.next();) { Value side7_30303 = t60923.now();
for (Walk t60924(listed({listed({G.KARST2_3050, TX(1972)}), listed({G.KARST2_3050, TX(1973)}), listed({G.STACKS2_3051, TX(1974)})})); t60924.next();) { const Value t60925 = listOf(t60924.now()); Value T4_30304 = element(t60925, 0.0); Value kind3_30305 = element(t60925, 1.0);
for (Keys t60926(T4_30304); t60926.next();) { Value key7_30306 = t60926.now();
{
double z_30307 = num(key7_30306); const Value t60927 = listOf(element(T4_30304, key7_30306)); Value G15_30308 = element(t60927, 0.0); Value p_30309 = element(t60927, 1.0); Value lo_30310 = element(t60927, 2.0); Value hi_30311 = element(t60927, 3.0); Value n3_30312 = ({ const Value t60928[] = {Value(z_30307)}; call(G.rowOf2_3046, undefined, t60928, uint32_t(1)); });
if (((equal(kind3_30305, TX(1973)) && (z_30307 < 1000.0)) || (less(side7_30303, Value(0.0), 1) && !equal(kind3_30305, TX(1972))))) {
continue;
}
{ double i_30313 = (std::floor((S03_30295 / num(G15_30308))) - 1.0);
for (; ({ double t60930 = ((i_30313 + 0.1) * num(G15_30308)); less(Value(t60930), add(Value(S03_30295), len_30296), 0); }); (i_30313 = (i_30313 + 1.0))) {
{
double j_30314 = ({ double t60931 = i_30313; (t60931 + (less(side7_30303, Value(0.0), 1) ? G.OTHER_3043 : 0.0)); }); double X_30316 = (({ double t60932 = (i_30313 + 0.1); (t60932 + (0.8 * num(f3591(1.0, sd_30299, n3_30312, j_30314)))); }) * num(G15_30308));
if ((((X_30316 < S03_30295) || less(Value(X_30316), add(Value(S03_30295), len_30296), 3)) || less(f3591(0.0, sd_30299, n3_30312, j_30314), p_30309, 1))) {
continue;
}
Value a2_30317 = ({ const Value t60933 = w_30298; ({ const Value t60934[] = {Value(X_30316), Value(function(w3592, "", 1, {kind3_30305}, 2))}; invoke(t60933, NM(274), SITE(37601), t60934, uint32_t(2)); }); });
if ((less(a2_30317, Value((equal(kind3_30305, TX(1974)) ? 0.5 : 0.2)), 0) || (equal(kind3_30305, TX(1974)) ? less(({ const Value t60935[] = {sd_30299, Value(1911.0), Value(((X_30316 / 2100.0) + z_30307))}; call(G.noise_30, undefined, t60935, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t60937 = ({ const Value t60936[] = {sd_30299, Value(1910.0), Value(((X_30316 + (less(side7_30303, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_30, undefined, t60936, uint32_t(3)); }); less(t60937, Value(((1.0 - (2.0 * num((equal(kind3_30305, TX(1973)) ? Value(0.62) : a2_30317)))) * 0.42)), 1); })))) {
continue;
}
bool sea_30318 = !equal(kind3_30305, TX(1972)); double h4_30319 = ({ Value t60939 = ({ const Value t60938[] = {lo_30310, hi_30311, Value(Jpow(num(f3591(3.0, sd_30299, n3_30312, j_30314)), 1.5))}; call(G.mix_26, undefined, t60938, uint32_t(3)); }); (num(t60939) * (equal(kind3_30305, TX(1973)) ? 0.8 : 1.0)); });
if ((sea_30318 && equal(({ const Value t60940 = sc_30292; ({ const Value t60941[] = {Value(X_30316), Value(z_30307), Value((-1.0))}; invoke(t60940, NM(1450), SITE(37602), t60941, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t60944 = (h4_30319 * num(({ const Value t60942[] = {Value(0.55), Value(1.25), ({ const Value t60943[] = {Value(j_30314), Value(4.0)}; call(G.hash_29, undefined, t60943, uint32_t(2)); })}; call(G.mix_26, undefined, t60942, uint32_t(3)); }))); f3593(sc_30292, L2_30293, out8_30294, X_30316, z_30307, side7_30303, h4_30319, t60944, add(Value((j_30314 * 31.0)), n3_30312), sea_30318, put5_30297); });
if (less(f3591(6.0, sd_30299, n3_30312, j_30314), Value(0.5), 0)) {
{
double q2_30322 = (h4_30319 * (0.42 + (0.3 * num(f3591(9.0, sd_30299, n3_30312, j_30314)))));
(void)({ double t60948 = (X_30316 + ({ double t60945 = (h4_30319 * (less(f3591(7.0, sd_30299, n3_30312, j_30314), Value(0.5), 0) ? (-1.0) : 1.0)); (t60945 * (0.5 + (0.3 * num(f3591(8.0, sd_30299, n3_30312, j_30314))))); })); double t60949 = (q2_30322 * num(({ const Value t60946[] = {Value(0.55), Value(1.25), ({ const Value t60947[] = {Value((j_30314 + 5000.0)), Value(4.0)}; call(G.hash_29, undefined, t60947, uint32_t(2)); })}; call(G.mix_26, undefined, t60946, uint32_t(3)); }))); f3593(sc_30292, L2_30293, out8_30294, t60948, z_30307, side7_30303, q2_30322, t60949, add(Value(((j_30314 + 5000.0) * 31.0)), n3_30312), sea_30318, put5_30297); });
}
}
}
} }
}
}
}
}
return undefined;
}
// function 97911
Value w3623(const Call& c) { (void)c;   const Value ro_30536 = c.fn->held_()[0];  Value p2_30560 = c[0]; 
return add(f3619(p2_30560), Value(0.4));
}
// line8 100091
Value f3749(double s0_31406, Value s1_31407, Value f3_31408, double w_31409, Value c2_31410, Value S03_31394, Value S110_31395, Value flat9_31392) { Globals& G = *now_; if (missing(w_31409)) w_31409 = 0.07; if (missing(c2_31410)) c2_31410 = G.WHITE25_3157; 
{ double s2_31411 = Jmax(s0_31406, num(S03_31394));
for (; (s2_31411 < (Jmin(num(s1_31407), num(S110_31395)) - 0.01)); (void)(s2_31411 = (s2_31411 + 5.0))) {
{
double e_31412 = Jmin(Jmin((s2_31411 + 5.0), num(s1_31407)), num(S110_31395)); Value o_31413 = ({ const Value t62603[] = {Value(s2_31411)}; call(f3_31408, undefined, t62603, uint32_t(1)); }); Value q2_31414 = ({ const Value t62604[] = {Value(e_31412)}; call(f3_31408, undefined, t62604, uint32_t(1)); });
if ((equal(o_31413, null) || equal(q2_31414, null))) {
continue;
}
(void)({ const Value t62605[] = {Value(s2_31411), Value(e_31412), Value((num(o_31413) - w_31409)), add(o_31413, Value(w_31409)), c2_31410, Value(0.03), Value(3.0), Value((num(q2_31414) - w_31409)), add(q2_31414, Value(w_31409))}; call(flat9_31392, undefined, t62605, uint32_t(9)); });
}
} }
return undefined;
}
// function 101985
Value w3779(const Call& c) { (void)c;     Value s2_31696 = c[0]; 
return listed({get(s2_31696, NM(611), SITE(39084)), (truthy(get(s2_31696, NM(217), SITE(39088))) ? get(get(s2_31696, NM(217), SITE(39085)), NM(612), SITE(39086)) : get(s2_31696, NM(612), SITE(39087)))});
}
// bf 102237
double f3803(Value y_31815, Box* B12_31787, Value o_31802, Value r4_31796, Value rise_31803, Value back4_31804) { Globals& G = *now_; 
return ({ double t63727 = (num(B12_31787->v) - num(o_31802)); (t63727 + (num(({ const Value t63726[] = {Value(((num(y_31815) - num(get(r4_31796, NM(611), SITE(39486)))) / num(rise_31803)))}; call(G.clamp_25, undefined, t63726, uint32_t(1)); })) * num(back4_31804))); });
}
Value w3803(const Call& c) { (void)c; Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_31802 = c.fn->held_()[1]; const Value r4_31796 = c.fn->held_()[2]; const Value rise_31803 = c.fn->held_()[3]; const Value back4_31804 = c.fn->held_()[4]; return Value(f3803(c[0], B12_31787, o_31802, r4_31796, rise_31803, back4_31804)); }
// function 102245
Value w3807(const Call& c) { (void)c;     Value q2_31821 = c[0]; 
return Value((Jround((num(element(q2_31821, 1.0)) * 20.0)) / 20.0));
}
// function 102295
Value w3823(const Call& c) { (void)c;     Value v_31912 = c[0]; 
return Value((Jround((num(v_31912) * 20.0)) / 20.0));
}
// yy 102417
Value f3859(Value v_32075, Value xx_32065, Value t_32052, Value ax0_32059) { Globals& G = *now_; 
return ({ const Value t63905[] = {Value(f3858(xx_32065, true, t_32052)), get(t_32052, NM(612), SITE(39604)), Value(({ double t63907 = (num(v_32075) - num(xx_32065)); (t63907 / ({ const double t63906 = (num(ax0_32059) - num(xx_32065)); truthy(t63906) ? t63906 : 1.0; })); }))}; call(G.mix_26, undefined, t63905, uint32_t(3)); });
}
// f3 106948
Value w4209(const Call& c) { (void)c;   const double tw_33833 = num(c.fn->held_()[0]); const double kE_33835 = num(c.fn->held_()[1]); const double S37_33823 = num(c.fn->held_()[2]); const double sideY_33832 = num(c.fn->held_()[3]); const double th_33834 = num(c.fn->held_()[4]); const double TT_33825 = num(c.fn->held_()[5]);  Value p_34148 = c[0]; 
return ({ Value t67404 = element(p_34148, 0.0); f4186(t67404, element(p_34148, 1.0), Value(0.0), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); });
}
// sheetOf2 107017
Value f4224(Value q2_34203, Value sx_34204, double i_34205, double j_34206, double M7_34046, Value kind3_34063, Value skin3_34062, Value own8_33824, Value E2_33818, double zH_33848, Box* trim_33820, Value bay4_34043, Value Hd_33846, Value uH_33853, Value put5_33867, Value V3_33866, Value len_33829, double kS_33831, double S37_33823, double sideY_33832, double TT_33825, double tw_33833, double kE_33835, double th_33834) { 
if ((j_34206 >= M7_34046)) {
return f4217(q2_34203, element(kind3_34063, i_34205), sx_34204, E2_33818, trim_33820, bay4_34043, Hd_33846, zH_33848, uH_33853, put5_33867, V3_33866, len_33829, kS_33831, S37_33823, sideY_33832, TT_33825, tw_33833, kE_33835, th_33834);
}
const Value t67456 = listOf(f4089(q2_34203, Value(function(w4225, "", 1, {skin3_34062}, 2)))); Value a2_34207 = element(t67456, 0.0); Value r_34208 = element(t67456, 1.0);
(void)f4217(a2_34207, Value(1.0), sx_34204, E2_33818, trim_33820, bay4_34043, Hd_33846, zH_33848, uH_33853, put5_33867, V3_33866, len_33829, kS_33831, S37_33823, sideY_33832, TT_33825, tw_33833, kE_33835, th_33834);
if (!truthy(r_34208)) {
return undefined;
}
(void)({ const Value t67457 = ({ Value t67459 = r_34208; f4089(t67459, Value(function(w4226, "", 1, {skin3_34062}, 2))); }); const Value t67458 = listOf(t67457); a2_34207 = element(t67458, 0.0); r_34208 = element(t67458, 1.0); t67457; });
(void)f4217(a2_34207, Value(2.0), sx_34204, E2_33818, trim_33820, bay4_34043, Hd_33846, zH_33848, uH_33853, put5_33867, V3_33866, len_33829, kS_33831, S37_33823, sideY_33832, TT_33825, tw_33833, kE_33835, th_33834);
if (!truthy(r_34208)) {
return undefined;
}
if (truthy(({ const Value t67462 = ({ const Value t67461 = ({ const Value t67460 = own8_33824; !truthy(t67460) ? t67460 : get(get(E2_33818, NM(1260), SITE(41827)), NM(1751), SITE(41828)); }); !truthy(t67461) ? t67461 : Value((j_34206 >= (M7_34046 - num(get(get(E2_33818, NM(1260), SITE(41829)), NM(1751), SITE(41830)))))); }); !truthy(t67462) ? t67462 : Value(less(element(get(element(r_34208, 0.0), NM(584), SITE(41831)), 2.0), Value(zH_33848), 1)); }))) {
return f4217(r_34208, Value(0.0), sx_34204, E2_33818, trim_33820, bay4_34043, Hd_33846, zH_33848, uH_33853, put5_33867, V3_33866, len_33829, kS_33831, S37_33823, sideY_33832, TT_33825, tw_33833, kE_33835, th_33834);
}
(void)({ const Value t67463 = ({ Value t67465 = r_34208; f4089(t67465, Value(function(w4227, "", 1, {skin3_34062}, 2))); }); const Value t67464 = listOf(t67463); a2_34207 = element(t67464, 0.0); r_34208 = element(t67464, 1.0); t67463; });
(void)({ Value t67466 = a2_34207; f4217(t67466, element(kind3_34063, i_34205), sx_34204, E2_33818, trim_33820, bay4_34043, Hd_33846, zH_33848, uH_33853, put5_33867, V3_33866, len_33829, kS_33831, S37_33823, sideY_33832, TT_33825, tw_33833, kE_33835, th_33834); });
(void)f4217(r_34208, Value(3.0), sx_34204, E2_33818, trim_33820, bay4_34043, Hd_33846, zH_33848, uH_33853, put5_33867, V3_33866, len_33829, kS_33831, S37_33823, sideY_33832, TT_33825, tw_33833, kE_33835, th_33834);
return undefined;
}
// function 107162
Value w4260(const Call& c) { (void)c;     Value p_34408 = c[0]; Value q2_34409 = c[1]; 
return (({ Value t67582 = get(q2_34409, NM(0), SITE(41877)); less(t67582, get(p_34408, NM(0), SITE(41878)), 1); }) ? q2_34409 : p_34408);
}
// ustail 110335
Value f4350(Value P14_34847, Value top2_34848, double w_34849) { Globals& G = *now_; if (missing(w_34849)) w_34849 = 124.0; 
(void)({ const Value t68439 = P14_34847; ({ const Value t68440[] = {({ const Value t68441[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_34848) - 12.0)), Value(1.0)}; call(G.bx_3413, undefined, t68441, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t68439, NM(76), SITE(42261), t68440, uint32_t(2)); }); });
(void)({ const Value t68442 = P14_34847; ({ const Value t68443[] = {({ const Value t68444[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_34848) - 12.0)), Value(1.0)}; call(G.bx_3413, undefined, t68444, uint32_t(5)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t68442, NM(1753), SITE(42262), t68443, uint32_t(4)); }); });
(void)({ const Value t68445 = P14_34847; ({ const Value t68446[] = {({ const Value t68447[] = {Value(50.0), Value(50.0), Value(57.0), top2_34848}; call(G.bx_3413, undefined, t68447, uint32_t(4)); }), TX(2448)}; invoke(t68445, NM(76), SITE(42263), t68446, uint32_t(2)); }); });
(void)({ const Value t68448[] = {P14_34847, Value((num(top2_34848) - 14.0)), Value(w_34849), TX(2448)}; call(G.deck3_3497, undefined, t68448, uint32_t(4)); });
Value d_34850 = ({ const Value t68449[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx_3413, undefined, t68449, uint32_t(5)); });
(void)({ const Value t68450 = P14_34847; ({ const Value t68451[] = {d_34850, TX(2447)}; invoke(t68450, NM(166), SITE(42264), t68451, uint32_t(2)); }); });
(void)({ const Value t68452 = P14_34847; ({ const Value t68453[] = {d_34850, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.15)})})}; invoke(t68452, NM(201), SITE(42265), t68453, uint32_t(4)); }); });
{ double x_34851 = 0.0;
for (; (x_34851 < 108.0); (void)(x_34851 = (x_34851 + 30.0))) {
{
(void)({ const Value t68455 = P14_34847; ({ const Value t68456[] = {({ const Value t68457[] = {Value(({ double t68458 = x_34851; (t68458 + (truthy(x_34851) ? 0.0 : 1.0)); })), Value(48.4), Value((x_34851 + 15.0)), Value(54.6)}; call(G.bx_3413, undefined, t68457, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t68455, NM(76), SITE(42266), t68456, uint32_t(2)); }); });
(void)({ const Value t68459 = P14_34847; ({ const Value t68460[] = {({ const Value t68461[] = {Value((x_34851 + 15.0)), Value(48.4), Value(Jmin((x_34851 + 30.0), 111.0)), Value(54.6)}; call(G.bx_3413, undefined, t68461, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t68459, NM(76), SITE(42267), t68460, uint32_t(2)); }); });
}
} }
(void)({ const Value t68462 = P14_34847; ({ const Value t68463[] = {({ const Value t68464[] = {Value(62.0), Value((num(top2_34848) - 28.0)), Value(122.0), Value((num(top2_34848) - 12.0)), Value(2.0)}; call(G.bx_3413, undefined, t68464, uint32_t(5)); }), TX(2434)}; invoke(t68462, NM(76), SITE(42268), t68463, uint32_t(2)); }); });
for (Walk t68465(listed({listed({TX(23), Value(112.0)}), listed({TX(1838), Value(94.0)}), listed({TX(2459), Value(76.0)})})); t68465.next();) { const Value t68466 = listOf(t68465.now()); Value k_34852 = element(t68466, 0.0); Value x_34853 = element(t68466, 1.0);
{
(void)({ const Value t68467 = P14_34847; ({ const Value t68468[] = {k_34852, ({ const Value t68469[] = {x_34853, Value((num(top2_34848) - 20.0)), Value(6.0)}; call(G.ov_3414, undefined, t68469, uint32_t(3)); })}; invoke(t68467, NM(225), SITE(42269), t68468, uint32_t(2)); }); });
(void)({ const Value t68470 = P14_34847; ({ const Value t68471[] = {({ const Value t68472[] = {x_34853, Value((num(top2_34848) - 20.0)), Value(6.4)}; call(G.ov_3414, undefined, t68472, uint32_t(3)); }), Value(0.9), TX(1414), Value(0.8)}; invoke(t68470, NM(1753), SITE(42270), t68471, uint32_t(4)); }); });
}
}
for (Walk t68473(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t68473.next();) { Value x_34854 = t68473.now();
(void)({ const Value t68474 = P14_34847; ({ const Value t68475[] = {({ const Value t68476[] = {Value((num(x_34854) - 4.0)), Value((num(top2_34848) - 9.0)), add(x_34854, Value(4.0)), Value((num(top2_34848) - 5.0)), Value(1.0)}; call(G.bx_3413, undefined, t68476, uint32_t(5)); }), TX(22)}; invoke(t68474, NM(166), SITE(42271), t68475, uint32_t(2)); }); });
}
(void)({ const Value t68477 = P14_34847; ({ const Value t68478[] = {Value((-34.0)), Value((num(top2_34848) - 22.0)), Value(30.5), Value(14.0)}; invoke(t68477, NM(547), SITE(42272), t68478, uint32_t(4)); }); });
return undefined;
}
// longnose 110372
Value f4351(Value P14_34855, Value col_34856, Value o_34857) { Globals& G = *now_; if (missing(o_34857)) o_34857 = Value(object()); 
Value top2_34858 = ({ const Value t68479 = get(o_34857, NM(38), SITE(42273)); !t68479.none() ? t68479 : Value(300.0); });
(void)({ const Value t68480 = P14_34855; ({ const Value t68481[] = {({ const Value t68482[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3413, undefined, t68482, uint32_t(5)); }), TX(1413)}; invoke(t68480, NM(76), SITE(42274), t68481, uint32_t(2)); }); });
(void)({ const Value t68483 = P14_34855; ({ const Value t68484[] = {({ const Value t68485[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3413, undefined, t68485, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.5), TX(1557), Value(0.25)}), listed({Value(0.7), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t68483, NM(1754), SITE(42275), t68484, uint32_t(4)); }); });
(void)({ const Value t68486 = P14_34855; ({ const Value t68487[] = {({ const Value t68488[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3413, undefined, t68488, uint32_t(5)); }), Value(0.5), TX(1414), Value(0.6)}; invoke(t68486, NM(1753), SITE(42276), t68487, uint32_t(4)); }); });
for (Walk t68489(listed({Value(168.0), Value(208.0)})); t68489.next();) { Value y_34866 = t68489.now();
(void)({ const Value t68490 = P14_34855; ({ const Value t68491[] = {glue({TX(2460), y_34866, TX(2461), y_34866}), Value(1.6), TX(1414), Value(0.5)}; invoke(t68490, NM(1753), SITE(42277), t68491, uint32_t(4)); }); });
}
Value c2_34859 = ({ const Value t68492[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top2_34858) - 10.0)), Value(12.0)}), listed({Value(70.0), top2_34858, Value(8.0)}), listed({Value((-70.0)), top2_34858, Value(8.0)}), listed({Value((-86.0)), Value((num(top2_34858) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_3412, undefined, t68492, uint32_t(8)); });
(void)({ const Value t68493 = P14_34855; ({ const Value t68494[] = {c2_34859, col_34856}; invoke(t68493, NM(166), SITE(42278), t68494, uint32_t(2)); }); });
(void)({ const Value t68495 = P14_34855; ({ const Value t68496[] = {c2_34859, Value(120.0), top2_34858, listed({listed({Value(0.0), G.SH_3421, Value(0.4)}), listed({Value(0.4), G.SH_3421, Value(0.0)}), listed({Value(0.85), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t68495, NM(201), SITE(42279), t68496, uint32_t(4)); }); });
(void)({ const Value t68497 = P14_34855; ({ const Value t68498[] = {c2_34859, Value(0.6), TX(2429), Value(0.6)}; invoke(t68497, NM(168), SITE(42280), t68498, uint32_t(4)); }); });
(void)({ Value t68500 = listed({Value(236.0), Value(82.0), Value((num(top2_34858) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f4330(P14_34855, t68500, TX(35), made(SHAPE(639), {({ const Value t68499[] = {Value(236.0), Value((num(top2_34858) - 22.0)), Value(0.5)}; call(G.I_3411, undefined, t68499, uint32_t(3)); }), Value(42.0), Value(0.95), Value(0.0), Value(2.4)})); });
(void)({ const Value t68501 = P14_34855; ({ const Value t68502[] = {glue({TX(2462), Value((num(top2_34858) - 21.0))}), Value(4.0), col_34856, Value(1.0)}; invoke(t68501, NM(168), SITE(42281), t68502, uint32_t(4)); }); });
(void)({ const Value t68503 = P14_34855; ({ const Value t68504[] = {TX(2463), Value(1.1), TX(1414), Value(0.9)}; invoke(t68503, NM(1753), SITE(42282), t68504, uint32_t(4)); }); });
Value v_34860 = ({ const Value t68505[] = {Value((num(top2_34858) - 30.0)), Value(84.0), Value((num(top2_34858) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan2_3415, undefined, t68505, uint32_t(7)); });
(void)({ const Value t68506 = P14_34855; ({ const Value t68507[] = {v_34860, TX(1413)}; invoke(t68506, NM(166), SITE(42283), t68507, uint32_t(2)); }); });
(void)({ const Value t68508 = P14_34855; ({ const Value t68509[] = {v_34860, Value((num(top2_34858) - 30.0)), Value((num(top2_34858) - 13.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.5), TX(1557), Value(0.3)}), listed({Value(0.7), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t68508, NM(201), SITE(42284), t68509, uint32_t(4)); }); });
for (Walk t68510(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t68510.next();) { Value x_34867 = t68510.now();
(void)({ const Value t68511 = P14_34855; ({ const Value t68512[] = {({ const Value t68513[] = {Value((num(x_34867) - 4.0)), Value((num(top2_34858) - 1.0)), add(x_34867, Value(4.0)), add(top2_34858, Value(5.0)), Value(2.0)}; call(G.bx_3413, undefined, t68513, uint32_t(5)); }), TX(1416)}; invoke(t68511, NM(166), SITE(42285), t68512, uint32_t(2)); }); });
}
Value f3_34861 = ({ const Value t68514[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_3412, undefined, t68514, uint32_t(6)); });
(void)({ const Value t68515 = P14_34855; ({ const Value t68516[] = {f3_34861, col_34856}; invoke(t68515, NM(76), SITE(42286), t68516, uint32_t(2)); }); });
(void)({ const Value t68517 = P14_34855; ({ const Value t68518[] = {f3_34861, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_3421, Value(0.6)}), listed({Value(0.4), G.SH_3421, Value(0.1)}), listed({Value(0.8), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.24)})})}; invoke(t68517, NM(1754), SITE(42287), t68518, uint32_t(4)); }); });
(void)({ const Value t68519 = P14_34855; ({ const Value t68520[] = {f3_34861, Value(0.6), TX(2429), Value(0.7)}; invoke(t68519, NM(1753), SITE(42288), t68520, uint32_t(4)); }); });
Value h4_34862 = ({ const Value t68521[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_3415, undefined, t68521, uint32_t(7)); });
(void)({ const Value t68522 = P14_34855; ({ const Value t68523[] = {h4_34862, col_34856}; invoke(t68522, NM(166), SITE(42289), t68523, uint32_t(2)); }); });
(void)({ const Value t68524 = P14_34855; ({ const Value t68525[] = {h4_34862, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_3421, Value(0.45)}), listed({Value(0.2), G.SH_3421, Value(0.0)}), listed({Value(0.8), G.SH_3421, Value(0.0)}), listed({Value(1.0), G.SH_3421, Value(0.45)})})}; invoke(t68524, NM(1752), SITE(42290), t68525, uint32_t(4)); }); });
(void)({ const Value t68526 = P14_34855; ({ const Value t68527[] = {h4_34862, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.28)})})}; invoke(t68526, NM(201), SITE(42291), t68527, uint32_t(4)); }); });
(void)({ const Value t68528 = P14_34855; ({ const Value t68529[] = {h4_34862, Value(0.6), TX(2429), Value(0.7)}; invoke(t68528, NM(168), SITE(42292), t68529, uint32_t(4)); }); });
Value g_34863 = ({ const Value t68530[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan2_3415, undefined, t68530, uint32_t(7)); });
(void)({ const Value t68531 = P14_34855; ({ const Value t68532[] = {g_34863, TX(1413)}; invoke(t68531, NM(166), SITE(42293), t68532, uint32_t(2)); }); });
(void)({ const Value t68533[] = {P14_34855, ({ const Value t68534[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan2_3415, undefined, t68534, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole2_3438, undefined, t68533, uint32_t(4)); });
{ double x_34868 = 4.0;
for (; (x_34868 < 42.0); (void)(x_34868 = (x_34868 + 5.0))) {
(void)({ const Value t68536 = P14_34855; ({ const Value t68537[] = {glue({TX(1625), Value(x_34868), TX(2464), ({ const Value t68538[] = {Value((x_34868 * 0.84))}; call(G.N4_3410, undefined, t68538, uint32_t(1)); }), TX(2465)}), Value(1.5), TX(2466), Value(0.8)}; invoke(t68536, NM(1753), SITE(42294), t68537, uint32_t(4)); }); });
} }
(void)({ const Value t68539 = P14_34855; ({ const Value t68540[] = {g_34863, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t68539, NM(201), SITE(42295), t68540, uint32_t(4)); }); });
(void)({ const Value t68541 = P14_34855; ({ const Value t68542[] = {g_34863, Value(0.8), TX(1414), Value(0.6)}; invoke(t68541, NM(168), SITE(42296), t68542, uint32_t(4)); }); });
(void)({ const Value t68543 = P14_34855; ({ const Value t68544[] = {({ const Value t68545[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3413, undefined, t68545, uint32_t(5)); }), TX(1413)}; invoke(t68543, NM(76), SITE(42297), t68544, uint32_t(2)); }); });
(void)({ const Value t68546 = P14_34855; ({ const Value t68547[] = {({ const Value t68548[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3413, undefined, t68548, uint32_t(5)); }), Value(0.5), TX(1414), Value(0.6)}; invoke(t68546, NM(1753), SITE(42298), t68547, uint32_t(4)); }); });
(void)({ const Value t68549 = P14_34855; ({ const Value t68550[] = {TX(173), ({ const Value t68551[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx_3413, undefined, t68551, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t68549, NM(225), SITE(42299), t68550, uint32_t(3)); }); });
(void)({ const Value t68552 = P14_34855; ({ const Value t68553[] = {TX(1838), ({ const Value t68554[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx_3413, undefined, t68554, uint32_t(5)); })}; invoke(t68552, NM(225), SITE(42300), t68553, uint32_t(2)); }); });
Value b_34864 = ({ const Value t68555[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_3412, undefined, t68555, uint32_t(4)); });
(void)({ const Value t68556 = P14_34855; ({ const Value t68557[] = {b_34864, TX(1413)}; invoke(t68556, NM(166), SITE(42301), t68557, uint32_t(2)); }); });
(void)({ const Value t68558 = P14_34855; ({ const Value t68559[] = {b_34864, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.35), TX(1414), Value(0.15)}), listed({Value(0.55), TX(1557), Value(0.5)}), listed({Value(0.72), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.55)})})}; invoke(t68558, NM(201), SITE(42302), t68559, uint32_t(4)); }); });
(void)({ const Value t68560 = P14_34855; ({ const Value t68561[] = {b_34864, Value(0.8), TX(1414), Value(0.6)}; invoke(t68560, NM(168), SITE(42303), t68561, uint32_t(4)); }); });
(void)({ const Value t68562 = P14_34855; ({ const Value t68563[] = {({ const Value t68564[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov_3414, undefined, t68564, uint32_t(3)); }), TX(1414)}; invoke(t68562, NM(76), SITE(42304), t68563, uint32_t(2)); }); });
(void)f4322(P14_34855, 74.0, 62.0, 4.6);
(void)({ const Value t68565 = P14_34855; ({ const Value t68566[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t68565, NM(547), SITE(42305), t68566, uint32_t(4)); }); });
for (Walk t68567(listed({Value(28.0)})); t68567.next();) { Value x_34869 = t68567.now();
(void)({ const Value t68568 = P14_34855; ({ const Value t68569[] = {({ const Value t68570[] = {Value((num(x_34869) - 5.0)), Value(46.0), add(x_34869, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx_3413, undefined, t68570, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t68568, NM(76), SITE(42306), t68569, uint32_t(3)); }); });
}
(void)({ const Value t68571 = P14_34855; ({ const Value t68572[] = {TX(2467), Value(1.8), TX(1413), Value(1.0)}; invoke(t68571, NM(1753), SITE(42307), t68572, uint32_t(4)); }); });
Value m3_34865 = ({ const Value t68573[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx_3413, undefined, t68573, uint32_t(5)); });
(void)({ const Value t68574 = P14_34855; ({ const Value t68575[] = {m3_34865, TX(1413)}; invoke(t68574, NM(76), SITE(42308), t68575, uint32_t(2)); }); });
(void)({ const Value t68576 = P14_34855; ({ const Value t68577[] = {m3_34865, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1557), Value(0.2)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t68576, NM(1754), SITE(42309), t68577, uint32_t(4)); }); });
(void)({ const Value t68578 = P14_34855; ({ const Value t68579[] = {m3_34865, Value(0.5), TX(1414), Value(0.6)}; invoke(t68578, NM(1753), SITE(42310), t68579, uint32_t(4)); }); });
return undefined;
}
// function 111758
Value w4361(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_34914 = c.fn->held_()[0]; const Value front6_34915 = c.fn->held_()[1]; const Value d_34916 = c.fn->held_()[2];   
(void)({ const Value t68709 = P14_34914; ({ const Value t68710[] = {({ const Value t68711[] = {Value((-70.0)), Value(84.0), Value(70.0), Value(108.0), Value(4.0)}; call(G.bx_3413, undefined, t68711, uint32_t(5)); }), listed({Value(20.0), Value(24.0), Value(27.0)}), Value(0.7)}; invoke(t68709, NM(166), SITE(42355), t68710, uint32_t(3)); }); });
for (Walk t68712((truthy(front6_34915) ? listed({listed({Value((-34.0)), Value(136.0), Value(1.0)}), listed({Value(30.0), Value(140.0), Value(3.0)})}) : listed({listed({Value((-30.0)), Value(138.0), Value(0.0)}), listed({Value(34.0), Value(134.0), Value(2.0)})}))); t68712.next();) { const Value t68713 = listOf(t68712.now()); Value x_34917 = element(t68713, 0.0); Value y_34918 = element(t68713, 1.0); Value c2_34919 = element(t68713, 2.0);
{
(void)({ const Value t68714 = P14_34914; ({ const Value t68715[] = {({ const Value t68716[] = {Value((num(x_34917) - 16.0)), Value((num(y_34918) - 40.0)), add(x_34917, Value(16.0)), Value((num(y_34918) - 8.0)), Value(5.0)}; call(G.bx_3413, undefined, t68716, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; invoke(t68714, NM(166), SITE(42356), t68715, uint32_t(3)); }); });
(void)({ const Value t68717[] = {P14_34914, listed({listed({x_34917, y_34918, c2_34919})}), Value(0.8)}; call(G.crowd2_3526, undefined, t68717, uint32_t(3)); });
}
}
(void)({ const Value t68718 = P14_34914; ({ const Value t68719[] = {d_34916, Value(84.0), Value(188.0), listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)}), Value(0.45)}), listed({Value(1.0), G.SKY3_3423, Value(0.42)})})}; invoke(t68718, NM(201), SITE(42357), t68719, uint32_t(4)); }); });
return undefined;
}
// at14 124592
Value w4373(const Call& c) { (void)c;   const Value x_34985 = c.fn->held_()[0]; const Value d_34986 = c.fn->held_()[1];  Value a2_34990 = c[0]; Value b_34991 = c[1]; Value t68918 = c[2]; if (t68918.undef()) t68918 = Value(1.0); Value k_34992 = t68918; 
return listed({Value((num(add(x_34985, Value(((num(d_34986) * ({ double t68919 = (num(a2_34990) * 0.87); (t68919 + (num(b_34991) * 0.5)); })) * 0.76)))) * num(k_34992))), Value((((-7.4) + (({ double t68920 = (num(b_34991) * 0.87); (t68920 - (num(a2_34990) * 0.5)); }) * 0.76)) * num(k_34992)))});
}
// function 125171
Value w4388(const Call& c) { Globals& G = *now_; (void)c;     Value e_35059 = c[0]; 
return ({ const Value t68992 = G.SPECIAL_3776; ({ const Value t68993[] = {element(e_35059, 1.0)}; invoke(t68992, NM(10), SITE(42522), t68993, uint32_t(1)); }); });
}
// function 125174
Value w4390(const Call& c) { (void)c;   const Value top2_35044 = c.fn->held_()[0]; const Value c2_35062 = c.fn->held_()[1];  Value i_35063 = c[0]; 
return (less(i_35063, lengthOf(top2_35044, SITE(42525)), 0) ? c2_35062 : lengthOf(top2_35044, SITE(42524)));
}
// function 139100
Value w4500(const Call& c) { (void)c;   const Value was_35793 = c.fn->held_()[0];  Value q3_35800 = c[0]; 
return Value(({ Value t70342 = get(q3_35800, NM(1484), SITE(43288)); !equal(t70342, ({ Value t70340; t70340 = ({ const Value t70341 = was_35793; if (t70341.none()) goto L70339; get(t70341, NM(1484), SITE(43289)); }); L70339: t70340; })); }));
}
// much2 139117
Value f4502(Value k_35810, Value said_35789) { 
return lengthOf(({ const Value t70343 = said_35789; ({ const Value t70344[] = {Value(function(w4503, "", 1, {k_35810}, 2))}; invoke(t70343, NM(4), SITE(43290), t70344, uint32_t(1)); }); }), SITE(43291));
}
// nearest 143078
Value f4522(Value from3_35911, Value list4_35912, Value dir_35913) { 
Value a2_35914 = ({ const Value t70557 = from3_35911; invoke(t70557, NM(36), SITE(43408), nullptr, uint32_t(0)); }); double ax2_35915 = (num(({ Value t70558 = get(a2_35914, NM(37), SITE(43409)); add(t70558, get(a2_35914, NM(272), SITE(43410))); })) / 2.0); double ay2_35916 = (num(({ Value t70559 = get(a2_35914, NM(38), SITE(43411)); add(t70559, get(a2_35914, NM(1793), SITE(43412))); })) / 2.0);
Value best2_35917 = null; double cost_35918 = 1000000000.0;
for (Walk t70560(list4_35912); t70560.next();) { Value e_35919 = t70560.now();
{
if (equal(e_35919, from3_35911)) {
continue;
}
Value b_35920 = ({ const Value t70561 = e_35919; invoke(t70561, NM(36), SITE(43413), nullptr, uint32_t(0)); }); double dx_35921 = ((num(({ Value t70562 = get(b_35920, NM(37), SITE(43414)); add(t70562, get(b_35920, NM(272), SITE(43415))); })) / 2.0) - ax2_35915); double dy_35922 = ((num(({ Value t70563 = get(b_35920, NM(38), SITE(43416)); add(t70563, get(b_35920, NM(1793), SITE(43417))); })) / 2.0) - ay2_35916); double gap3_35923 = (equal(dir_35913, TX(780)) ? ({ Value t70564 = get(a2_35914, NM(38), SITE(43418)); (num(t70564) - num(get(b_35920, NM(1793), SITE(43419)))); }) : (equal(dir_35913, TX(2568)) ? ({ Value t70565 = get(b_35920, NM(38), SITE(43420)); (num(t70565) - num(get(a2_35914, NM(1793), SITE(43421)))); }) : (equal(dir_35913, TX(35)) ? ({ Value t70566 = get(a2_35914, NM(37), SITE(43422)); (num(t70566) - num(get(b_35920, NM(272), SITE(43423)))); }) : ({ Value t70567 = get(b_35920, NM(37), SITE(43424)); (num(t70567) - num(get(a2_35914, NM(272), SITE(43425)))); }))));
if ((gap3_35923 < (-3.0))) {
continue;
}
double side7_35924 = ((equal(dir_35913, TX(780)) || equal(dir_35913, TX(2568))) ? ((Jmax(0.0, ({ double t70570 = ({ Value t70568 = get(a2_35914, NM(37), SITE(43426)); Jmax(num(t70568), num(get(b_35920, NM(37), SITE(43427)))); }); (t70570 - ({ Value t70569 = get(a2_35914, NM(272), SITE(43428)); Jmin(num(t70569), num(get(b_35920, NM(272), SITE(43429)))); })); })) * 2.0) + (std::fabs(dx_35921) * 0.2)) : ((Jmax(0.0, ({ double t70573 = ({ Value t70571 = get(a2_35914, NM(38), SITE(43430)); Jmax(num(t70571), num(get(b_35920, NM(38), SITE(43431)))); }); (t70573 - ({ Value t70572 = get(a2_35914, NM(1793), SITE(43432)); Jmin(num(t70572), num(get(b_35920, NM(1793), SITE(43433)))); })); })) * 6.0) + (std::fabs(dy_35922) * 0.3))); double c2_35925 = (Jmax(0.0, gap3_35923) + side7_35924);
if ((c2_35925 < cost_35918)) {
{
(void)(cost_35918 = c2_35925);
(void)(best2_35917 = e_35919);
}
}
}
}
return best2_35917;
}
// rnd4 143811
double f4648(Value s2_36338) { 
(void)({ const double t71529 = double(i32(num(add(get(s2_36338, NM(108), SITE(44464)), Value(1831565813.0)))) | i32(0.0)); set(s2_36338, NM(108), Value(t71529), SITE(44465)); t71529; });
double t_36339 = ({ double t71531 = ({ Value t71530 = get(s2_36338, NM(108), SITE(44466)); double(i32(num(t71530)) ^ i32(double(u32(num(get(s2_36338, NM(108), SITE(44467)))) >> (u32(15.0) & 31)))); }); Jimul(t71531, double(i32(1.0) | i32(num(get(s2_36338, NM(108), SITE(44468)))))); });
(void)(t_36339 = ({ double t71535 = ({ double t71534 = t_36339; (t71534 + ({ double t71533 = ({ double t71532 = t_36339; double(i32(t71532) ^ i32(double(u32(t_36339) >> (u32(7.0) & 31)))); }); Jimul(t71533, double(i32(61.0) | i32(t_36339))); })); }); double(i32(t71535) ^ i32(t_36339)); }));
return (double(u32(({ double t71536 = t_36339; double(i32(t71536) ^ i32(double(u32(t_36339) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// function 145805
Value w4772(const Call& c) { (void)c;   const Value q2_36759 = c.fn->held_()[0];  Value g_36782 = c[0]; 
return Value(!equal(g_36782, get(q2_36759, NM(201), SITE(45826))));
}
// memory 146154
Value f4799(Value s2_36907, Value id_36908, Value won_36909, Value car3_36910, Value e_36911) { Globals& G = *now_; 
Value m3_36912 = element(get(s2_36907, NM(1877), SITE(46415)), id_36908);
if (truthy(won_36909)) {
{
({ const Value t73594 = m3_36912; const Value t73596 = get(t73594, NM(168), SITE(46416)); const double t73597 = (num(t73596) + 1.0); set(t73594, NM(168), Value(t73597), SITE(46417)); t73597; });
(void)({ const Value t73598 = (less(get(m3_36912, NM(311), SITE(46419)), Value(0.0), 1) ? add(get(m3_36912, NM(311), SITE(46418)), Value(1.0)) : Value(1.0)); set(m3_36912, NM(311), t73598, SITE(46420)); t73598; });
(void)({ const double t73599 = Jmin(5.0, num(add(get(m3_36912, NM(1944), SITE(46421)), Value(1.0)))); set(m3_36912, NM(1944), Value(t73599), SITE(46422)); t73599; });
}
} else {
{
({ const Value t73600 = m3_36912; const Value t73602 = get(t73600, NM(30), SITE(46423)); const double t73603 = (num(t73602) + 1.0); set(t73600, NM(30), Value(t73603), SITE(46424)); t73603; });
(void)({ const double t73604 = (less(get(m3_36912, NM(311), SITE(46426)), Value(0.0), 0) ? (num(get(m3_36912, NM(311), SITE(46425))) - 1.0) : (-1.0)); set(m3_36912, NM(311), Value(t73604), SITE(46427)); t73604; });
(void)({ const double t73606 = Jmax(0.0, ({ Value t73605 = get(m3_36912, NM(1944), SITE(46428)); (num(t73605) - (less(get(m3_36912, NM(311), SITE(46429)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_36912, NM(1944), Value(t73606), SITE(46430)); t73606; });
}
}
if (truthy(({ const Value t73608 = ({ const Value t73607 = get(get(e_36911, NM(2003), SITE(46431)), NM(1954), SITE(46432)); !truthy(t73607) ? t73607 : Value(!truthy(get(e_36911, NM(2011), SITE(46433)))); }); !truthy(t73608) ? t73608 : element(G.RIVALS_4387, id_36908); }))) {
(void)({ const Value t73615 = ({ const Value t73609[] = {Value(({ double t73614 = ({ Value t73611 = get(get(e_36911, NM(2003), SITE(46434)), NM(1954), SITE(46435)); (num(t73611) * num(element(get(({ Value t73610 = G.T3_4349; element(t73610, get(element(G.RIVALS_4387, id_36908), NM(92), SITE(46436))); }), NM(1811), SITE(46437)), 0.0))); }); (t73614 / num(({ Value t73613 = get(({ Value t73612 = G.T3_4349; element(t73612, get(element(G.RIVALS_4387, id_36908), NM(92), SITE(46438))); }), NM(1811), SITE(46439)); element(t73613, get(e_36911, NM(1320), SITE(46440))); }))); }))}; call(G.r2_4330, undefined, t73609, uint32_t(1)); }); set(m3_36912, NM(1106), t73615, SITE(46441)); t73615; });
}
Value t_36913 = get(({ const Value t73616 = get(e_36911, NM(1839), SITE(46442)); ({ const Value t73617[] = {Value((-1.0))}; invoke(t73616, NM(6), SITE(46443), t73617, uint32_t(1)); }); }), NM(1954), SITE(46444));
if (truthy(({ const Value t73618 = t_36913; !truthy(t73618) ? t73618 : Value(equal(get(e_36911, NM(1320), SITE(46445)), Value(0.0))); }))) {
(void)({ Value t73626 = get(s2_36907, NM(303), SITE(46452)); Value t73627 = get(car3_36910, NM(92), SITE(46453)); ({ const double t73625 = ({ Value t73624 = ({ const Value t73620 = ({ Value t73619 = get(s2_36907, NM(303), SITE(46446)); element(t73619, get(car3_36910, NM(92), SITE(46447))); }); !t73620.none() ? t73620 : Value(99.0); }); Jmin(num(t73624), ({ double t73623 = (num(t_36913) / num(element(get(({ Value t73621 = G.T3_4349; element(t73621, get(car3_36910, NM(92), SITE(46448))); }), NM(1811), SITE(46449)), 0.0))); (t73623 * num(element(get(({ Value t73622 = G.T3_4349; element(t73622, get(car3_36910, NM(92), SITE(46450))); }), NM(1811), SITE(46451)), 2.0))); })); }); put(t73626, t73627, Value(t73625)); t73625; }); });
}
return undefined;
}
// function 146594
Value w4869(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_37049 = c.fn->held_()[0];  Value d_37097 = c[0]; 
return glue({TX(3407), ({ const Value t74451[] = {({ const Value t74452 = global(NM(39), SITE(47269)); ({ Arr* t74453 = array(1); spread(t74453, ({ const Value t74454[] = {car3_37049, d_37097}; call(G.lastRuns_4425, undefined, t74454, uint32_t(2)); })); const Value t74453r = invoke(t74452, NM(259), SITE(47270), t74453->a, uint32_t(t74453->n)); keep(t74453); t74453r; }); })}; call(G.sec4_4335, undefined, t74451, uint32_t(1)); }), TX(3408), element(listed({TX(3409), TX(3410), TX(26), TX(3045)}), d_37097), TX(2645)});
}
// function 147657
Value w4950(const Call& c) { (void)c;     Value p2_37387 = c[0]; 
{ double n3_37388 = 0.0;
for (; (n3_37388 < 11.0); (n3_37388 = (n3_37388 + 1.0))) {
{
double u_37389 = (n3_37388 * 0.62); double r_37390 = (0.075 - (n3_37388 * 0.006));
(void)({ const Value t75146 = p2_37387; ({ const Value t75147[] = {Value((std::cos(u_37389) * r_37390)), Value((std::sin(u_37389) * r_37390)), Value((0.022 - (n3_37388 * 0.0014))), TX(3617), TX(3618), Value(0.005)}; invoke(t75146, NM(94), SITE(47691), t75147, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 149818
Value w5115(const Call& c) { Globals& G = *now_; (void)c;   const double W8_37975 = num(c.fn->held_()[0]); const Value R3_37960 = c.fn->held_()[1]; const Value dim10_37963 = c.fn->held_()[2]; const Value D9_37961 = c.fn->held_()[3];  Value p2_38022 = c[0]; 
{ double a2_38023 = (-0.6);
for (; (a2_38023 < (W8_37975 + 0.4)); (void)(a2_38023 = (a2_38023 + 0.21))) {
{
double u_38024 = (num(call(R3_37960, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t76616 = p2_38022; ({ const Value t76617[] = {Value(a2_38023), Value(0.0), Value(0.21), Value(4.9), ({ const Value t76618[] = {({ const Value t76619[] = {({ const Value t76620[] = {get(D9_37961, NM(317), SITE(48561))}; call(G.hex11_4710, undefined, t76620, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_38024)}; call(G.mixc13_4708, undefined, t76619, uint32_t(3)); })}; call(dim10_37963, undefined, t76618, uint32_t(1)); })}; invoke(t76616, NM(108), SITE(48562), t76617, uint32_t(5)); }); });
}
} }
(void)({ const Value t76621 = p2_38022; ({ const Value t76622[] = {Value((-0.6)), Value(0.0), Value((W8_37975 + 1.0)), Value(0.3), ({ const Value t76623[] = {TX(3865)}; call(dim10_37963, undefined, t76623, uint32_t(1)); })}; invoke(t76621, NM(108), SITE(48563), t76622, uint32_t(5)); }); });
return undefined;
}
// view 151814
Value w5260(const Call& c) { Globals& G = *now_; (void)c;   const double t1_38403 = num(c.fn->held_()[0]); const Value P14_38401 = c.fn->held_()[1];  Value t_38415 = c[0]; 
return (less(t_38415, Value(t1_38403), 0) ? listed({({ const Value t77998[] = {Value((num(get(P14_38401, NM(110), SITE(49242))) - 1.4)), Value((num(get(P14_38401, NM(110), SITE(49243))) - 0.3)), ({ const Value t77999[] = {t_38415, Value(2.0), Value(t1_38403)}; call(G.S19_4773, undefined, t77999, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77998, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P14_38401, NM(110), SITE(49244))) - 0.2)), Value(1.15), Value(1.35)}));
}
// wheels 152486
Value f5418(Value c2_38976) { 
const Value t78977 = c2_38976; needObject(t78977); Value G15_38977 = get(t78977, NM(404), SITE(49946)); Value n3_38978 = get(G15_38977, NM(518), SITE(49947)); Value w_38979 = get(G15_38977, NM(336), SITE(49948)); Value up6_38980 = ({ const Value t78978 = get(c2_38976, NM(616), SITE(49949)); !t78978.none() ? t78978 : Value((equal(get(c2_38976, NM(889), SITE(49950)), TX(2732)) ? 0.5 : 0.2)); }); Value hx7_38981 = get(w_38979, NM(0), SITE(49951)); Value hy2_38982 = add(up6_38980, get(w_38979, NM(108), SITE(49952))); Value r_38983 = get(w_38979, NM(108), SITE(49953)); Value mx_38984 = ({ Value t78979 = add(hx7_38981, r_38983); add(t78979, Value((equal(get(c2_38976, NM(889), SITE(49954)), TX(2732)) ? 0.3 : 0.22))); }); Value pose3_38985 = (equal(get(c2_38976, NM(889), SITE(49955)), TX(2732)) ? TX(173) : TX(4243)); double wait_38986 = ((num(hx7_38981) - (num(r_38983) * 2.0)) - 0.32);
bool one7_38987 = equal(get(G15_38977, NM(9), SITE(49956)), TX(1216)); bool marta_38988 = equal(get(c2_38976, NM(889), SITE(49957)), TX(2732)); double from3_38989 = 3.02; Value light4_38990 = (truthy(get(G15_38977, NM(1114), SITE(49958))) ? TX(4162) : TX(4150)); Value gun_38991 = made(SHAPE(101), {TX(4243), TX(3817)}); double CLICK_38992 = 4.62;
return made(SHAPE(805), {TX(2887), listed({add(hx7_38981, Value(0.1)), Value((0.95 + (num(up6_38980) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_38976, NM(889), SITE(49959)), TX(2887)})}), ({ Arr* t78980 = array(5); spread(t78980, (one7_38987 ? listed({listed({Value(0.03), TX(4244)})}) : ({ const Value t78981 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t78982[] = {Value(function(w5419, "", 1, {}, 2))}; invoke(t78981, NM(41), SITE(49960), t78982, uint32_t(1)); }); }))); t78980->push(listed({Value(1.3), light4_38990, Value((-2.0))})); t78980->push(listed({Value(1.4), TX(4122), Value((-2.0)), Value(0.4), Value((marta_38988 ? 2.18 : 2.97))})); t78980->push(listed({Value(2.95), TX(4162), Value((-7.0))})); spread(t78980, (marta_38988 ? listed({listed({Value(4.05), TX(4245)}), listed({Value(CLICK_38992), TX(4153)})}) : (one7_38987 ? listed({listed({Value((from3_38989 + 0.02)), TX(4244)})}) : ({ const Value t78983 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t78984[] = {Value(function(w5420, "", 1, {Value(from3_38989)}, 2))}; invoke(t78983, NM(41), SITE(49961), t78984, uint32_t(1)); }); })))); Value{t78980}; }), Value(function(w5421, "at", 1, {hx7_38981, Value(marta_38988), mx_38984, hy2_38982, r_38983, Value(wait_38986), Value(from3_38989), Value(one7_38987), c2_38976, pose3_38985, gun_38991, Value(CLICK_38992), up6_38980, n3_38978, G15_38977}, 0))});
}
Value w5418(const Call& c) { (void)c;  return Value(f5418(c[0])); }
// function 152595
Value w5449(const Call& c) { Globals& G = *now_; (void)c;   const Value what_39085 = c.fn->held_()[0]; const Value ex_39087 = c.fn->held_()[1]; const Value t_39092 = c.fn->held_()[2]; const double out8_39093 = num(c.fn->held_()[3]); const bool big3_39090 = truthy(c.fn->held_()[4]); const Value hx7_39095 = c.fn->held_()[5]; const Value G15_39086 = c.fn->held_()[6]; const Value hy2_39096 = c.fn->held_()[7];  Value p_39097 = c[0]; 
if (equal(what_39085, TX(3675))) {
{
(void)({ const Value t79185 = p_39097; ({ const Value t79186[] = {Value((num(ex_39087) - 0.2)), Value(0.0), Value(function(w5450, "", 1, {t_39092}, 2))}; invoke(t79185, NM(410), SITE(50045), t79186, uint32_t(3)); }); });
if (truthy(({ const Value t79187[] = {t_39092, Value(1.0), Value(3.4)}; call(G.on8_4832, undefined, t79187, uint32_t(3)); }))) {
(void)({ const Value t79188 = p_39097; ({ const Value t79189[] = {listed({listed({add(ex_39087, Value(0.02)), Value(0.17)}), listed({add(ex_39087, Value(0.02)), Value(0.1)})}), TX(3680), Value(0.016)}; invoke(t79188, NM(168), SITE(50046), t79189, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out8_39093 <= 0.02)) {
return undefined;
}
if (big3_39090) {
{
(void)({ const Value t79190 = p_39097; ({ const Value t79191[] = {add(hx7_39095, Value((0.75 * num(({ const Value t79192[] = {t_39092, Value(2.0), Value(4.0)}; call(G.S21_4831, undefined, t79192, uint32_t(3)); }))))), Value(0.0), Value(function(w5451, "", 1, {G15_39086}, 2))}; invoke(t79190, NM(410), SITE(50047), t79191, uint32_t(3)); }); });
}
} else {
(void)({ const Value t79193 = p_39097; ({ const Value t79194[] = {hx7_39095, hy2_39096, Value(function(w5453, "", 1, {what_39085, t_39092}, 2))}; invoke(t79193, NM(410), SITE(50048), t79194, uint32_t(3)); }); });
}
return undefined;
}
// at 152683
Value w5474(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_39175 = c.fn->held_()[0]; const double mx_39182 = num(c.fn->held_()[1]); const double F6_39179 = num(c.fn->held_()[2]); const double y02_39181 = num(c.fn->held_()[3]); const double X_39180 = num(c.fn->held_()[4]); const Value HITS_39183 = c.fn->held_()[5]; const double up6_39178 = num(c.fn->held_()[6]); const bool lift6_39177 = truthy(c.fn->held_()[7]);  Value t_39184 = c[0]; 
Value down5_39185 = ({ const Value t79319[] = {t_39184, Value(0.75), Value(1.3)}; call(G.S21_4831, undefined, t79319, uint32_t(3)); }); Value u_39186 = ({ const Value t79320[] = {t_39184, Value(1.8), Value(2.7)}; call(G.S21_4831, undefined, t79320, uint32_t(3)); }); Value m3_39187 = ({ Value t79321 = get(c2_39175, NM(889), SITE(50122)); Value t79322 = listed({listed({Value(0.0), Value(mx_39182), TX(1408), made(SHAPE(98), {TX(3683)})}), listed({Value(0.75), Value(mx_39182), TX(3827)}), listed({Value(1.7), Value(mx_39182), TX(1408)}), listed({Value(2.8), Value(mx_39182), TX(1408), made(SHAPE(98), {TX(3677)})})}); f4980(t_39184, t79321, t79322, made(SHAPE(924), {Value((-1.0)), Value(F6_39179)})); }); Value y_39188 = (less(t_39184, Value(1.7), 0) ? ({ const Value t79323[] = {Value(y02_39181), Value((F6_39179 + 0.02)), Value(Jpow(num(({ const Value t79324[] = {Value(((num(t_39184) - 0.75) / 0.53))}; call(G.clamp40_4828, undefined, t79324, uint32_t(1)); })), 2.0))}; call(G.mix27_4827, undefined, t79323, uint32_t(3)); }) : ({ const Value t79325[] = {Value((F6_39179 + 1.0)), Value(y02_39181), u_39186}; call(G.mix27_4827, undefined, t79325, uint32_t(3)); }));
if (truthy(({ const Value t79326[] = {t_39184, Value(1.7), Value(2.8)}; call(G.on8_4832, undefined, t79326, uint32_t(3)); }))) {
(void)({ Value t79327 = add(y_39188, Value(0.06)); f4981(m3_39187, Value((X_39180 + 0.35)), t79327, made(SHAPE(813), {Value(1.0)})); });
} else {
if (less(t_39184, Value(0.75), 0)) {
(void)f4981(m3_39187, Value((X_39180 + 0.4)), Value((Jmin((y02_39181 - 0.02), (F6_39179 + 1.86)) - num(({ const Value t79328[] = {t_39184, HITS_39183, Value(0.16)}; call(G.blow2_4612, undefined, t79328, uint32_t(3)); })))), undefined);
} else {
if (less(t_39184, Value(2.8), 1)) {
(void)f4981(m3_39187, Value((X_39180 + 0.4)), Value((Jmin((y02_39181 + 0.05), (F6_39179 + 1.9)) + (0.035 * num(({ const Value t79329[] = {t_39184, Value(2.82)}; call(G.swing2_4608, undefined, t79329, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(925), {made(SHAPE(241), {Value(up6_39178)}), Value(up6_39178), Value(!lift6_39177), listed({m3_39187}), listed({Value(function(w5475, "", 1, {t_39184, Value(X_39180), y_39188, down5_39185, HITS_39183, Value(F6_39179)}, 2))})});
}
// function 152689
Value w5476(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39190 = c[0]; 
return ({ const Value t79341[] = {p2_39190}; call(G.silencer_1359, undefined, t79341, uint32_t(1)); });
}
// function 155147
Value w5543(const Call& c) { (void)c;     Value m4_39489 = c[0]; 
return listed({Value((num(element(m4_39489, 1.0)) / 100.0)), Value((num(element(m4_39489, 2.0)) / 100.0))});
}
// function 155546
Value w5616(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_39766 = c.fn->held_()[0]; const Value d_39765 = c.fn->held_()[1]; const Value t_39776 = c.fn->held_()[2]; const double A3_39771 = num(c.fn->held_()[3]);  Value p_39782 = c[0]; 
return ({ const Value t80322[] = {p_39782, get(P14_39766, NM(110), SITE(50835)), Value(1.3), d_39765, ({ const Value t80323[] = {t_39776, Value((A3_39771 + 0.3)), Value((A3_39771 + 1.7))}; call(G.S35_4943, undefined, t80323, uint32_t(3)); })}; call(G.ring4_4953, undefined, t80322, uint32_t(5)); });
}
// function 155613
Value w5625(const Call& c) { (void)c;   const Value show3_39807 = c.fn->held_()[0];  Value c3_39813 = c[0]; 
return Value(({ Value t80428 = get(c3_39813, NM(1), SITE(50935)); equal(t80428, get(show3_39807, NM(1), SITE(50936))); }));
}
// push 138
Value w5759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_40196 = c[0]; 
(void)({ const Value t82330 = get(self, NM(586), SITE(53022)); ({ const Value t82331[] = {({ Obj* t82332 = object(3); t82332->put(NM(92), Value(({ const Value t82333 = self; const Value t82335 = get(t82333, NM(97), SITE(53023)); const double t82336 = (num(t82335) + 1.0); set(t82333, NM(97), Value(t82336), SITE(53024)); t82336; }))); t82332->put(NM(104), ({ const Value t82337 = global(NM(491), SITE(53025)); invoke(t82337, NM(919), SITE(53026), nullptr, uint32_t(0)); })); copyInto(t82332, o_40196); Value{t82332}; })}; invoke(t82330, NM(5), SITE(53027), t82331, uint32_t(1)); }); });
if (({ Value t82338 = lengthOf(get(self, NM(586), SITE(53028)), SITE(53029)); less(t82338, Value(G.MOST_6), 1); })) {
(void)({ const Value t82339 = get(self, NM(586), SITE(53030)); ({ const Value t82340[] = {Value(0.0), Value(({ Value t82341 = lengthOf(get(self, NM(586), SITE(53031)), SITE(53032)); (num(t82341) - G.MOST_6); }))}; invoke(t82339, NM(292), SITE(53033), t82340, uint32_t(2)); }); });
}
return undefined;
}
// nearOf 466
Value w5808(const Call& c) { Globals& G = *now_; (void)c;     Value q2_40344 = c[0]; 
return Value(({ double t82734 = ({ double t82733 = G.OURS_33; (t82733 - G.HALF_34); }); (t82734 - num(get(q2_40344, NM(1288), SITE(53391)))); }));
}
// function 1731
Value w5932(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const double ch2_40994 = num(c.fn->held_()[0]); const double fs_40997 = num(c.fn->held_()[1]); const Value cw_40993 = c.fn->held_()[2]; const Value row7_40992 = c.fn->held_()[3]; const Value h4_40990 = c.fn->held_()[4]; const double L2_40991 = num(c.fn->held_()[5]); const Value w_40989 = c.fn->held_()[6]; const double y02_40995 = num(c.fn->held_()[7]);  Value b_41011 = c[0]; 
return ({ const Value t84212 = get(self, NM(110), SITE(54713)); ({ const Value t84213[] = {Value(function(w5933, "", 2, {Value(ch2_40994), b_41011, Value(fs_40997), cw_40993, row7_40992, h4_40990, Value(L2_40991), w_40989, Value(y02_40995)}, 2))}; invoke(t84212, NM(12), SITE(54714), t84213, uint32_t(1)); }); });
}
// push 1844
Value w5944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_41090 = c[0]; Value idx_41091 = c[1]; Value still11_41092 = c[2]; 
double i_41093 = ({ double t84380 = ({ const Value t84376 = self; const double t84378 = num(get(t84376, NM(92), SITE(54857))); const double t84379 = (t84378 + 1.0); set(t84376, NM(92), Value(t84379), SITE(54858)); t84378; }); Jmod(t84380, num(get(self, NM(97), SITE(54859)))); });
for (Keys t84381(get(self, NM(2449), SITE(54860))); t84381.next();) { Value k_41094 = t84381.now();
(void)({ Value t84384 = element(get(self, NM(2449), SITE(54861)), k_41094); ({ const Value t84383 = (truthy(({ const Value t84382 = still11_41092; !truthy(t84382) ? t84382 : Value(equal(k_41094, TX(1346))); })) ? Value(0.0) : element(row7_41090, element(idx_41091, k_41094))); put(t84384, Value(i_41093), t84383); t84383; }); });
}
return undefined;
}
// back 2688
Value w6029(const Call& c) { (void)c; Value self = c.self;  const Value TALL9_41256 = c.fn->held_()[0]; const Value TAU85_41252 = c.fn->held_()[1]; const Value U2_41253 = c.fn->held_()[2]; const Value figured_41270 = c.fn->held_()[3]; const Value LEAN0_41261 = c.fn->held_()[4];  Value p_41583 = c[0]; Value S37_41584 = c[1]; Value D9_41585 = c[2]; 
Value x_41586 = get(p_41583, NM(0), SITE(55647)); Value W8_41587 = TX(5072);
(void)({ const Value t85615 = p_41583; ({ const Value t85616[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5073), TX(212), Value(1.4)}; invoke(t85615, NM(212), SITE(55648), t85616, uint32_t(8)); }); });
(void)({ const Value t85617 = p_41583; ({ const Value t85618[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t85619 = p_41583; ({ const Value t85620[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5074), TX(5075), TX(5076)}; invoke(t85619, NM(1043), SITE(55649), t85620, uint32_t(7)); }); }), TX(5077), Value(1.6)}; invoke(t85617, NM(212), SITE(55650), t85618, uint32_t(8)); }); });
(void)({ const Value t85621 = x_41586; invoke(t85621, NM(54), SITE(55651), nullptr, uint32_t(0)); });
(void)({ const Value t85622 = x_41586; invoke(t85622, NM(262), SITE(55652), nullptr, uint32_t(0)); });
{ double i_41588 = 0.0;
for (; (i_41588 < 88.0); (i_41588 = (i_41588 + 1.0))) {
{
double y_41589 = ((-86.0) + (i_41588 * 2.0));
(void)({ const Value t85624 = x_41586; invoke(t85624, NM(141), SITE(55653), nullptr, uint32_t(0)); });
(void)({ const Value t85625 = x_41586; ({ const Value t85626[] = {Value((-180.0)), Value(y_41589)}; invoke(t85625, NM(148), SITE(55654), t85626, uint32_t(2)); }); });
(void)({ const Value t85627 = x_41586; ({ const Value t85628[] = {Value((-70.0)), Value((y_41589 + (std::sin((i_41588 * 1.7)) * 3.0))), Value(50.0), Value((y_41589 - (std::cos((i_41588 * 2.3)) * 3.0))), Value(180.0), Value((y_41589 + (std::sin(i_41588) * 1.5)))}; invoke(t85627, NM(340), SITE(55655), t85628, uint32_t(6)); }); });
(void)({ const double t85629 = 0.8; set(x_41586, NM(144), Value(t85629), SITE(55656)); t85629; });
(void)({ const Value t85630 = (truthy(Jmod(i_41588, 3.0)) ? TX(5078) : TX(5079)); set(x_41586, NM(140), t85630, SITE(55657)); t85630; });
(void)({ const Value t85631 = x_41586; invoke(t85631, NM(145), SITE(55658), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t85632 = x_41586; invoke(t85632, NM(61), SITE(55659), nullptr, uint32_t(0)); });
for (Walk t85633(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t85633.next();) { const Value t85634 = listOf(t85633.now()); Value m3_41590 = element(t85634, 0.0); Value r_41591 = element(t85634, 1.0);
{
double y_41592 = (less(m3_41590, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t85635 = p_41583; ({ const Value t85636[] = {m3_41590, Value(y_41592), r_41591, TX(4827)}; invoke(t85635, NM(215), SITE(55660), t85636, uint32_t(4)); }); });
(void)({ const Value t85637 = p_41583; ({ const Value t85638[] = {m3_41590, Value(y_41592), Value((num(r_41591) - 1.4)), Value(2.6), ({ const Value t85639 = p_41583; ({ const Value t85640[] = {m3_41590, Value(y_41592), r_41591}; invoke(t85639, NM(1028), SITE(55661), t85640, uint32_t(3)); }); })}; invoke(t85637, NM(313), SITE(55662), t85638, uint32_t(5)); }); });
(void)({ const Value t85641 = p_41583; ({ const Value t85642[] = {m3_41590, Value(y_41592), Value((num(r_41591) - 4.0)), TX(5080), TX(4827)}; invoke(t85641, NM(661), SITE(55663), t85642, uint32_t(5)); }); });
}
}
(void)({ const Value t85643 = p_41583; ({ const Value t85644[] = {S37_41584, Value(64.0), made(SHAPE(1067), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W8_41587, W8_41587, TX(4829)}), TX(4830)})}; invoke(t85643, NM(2465), SITE(55664), t85644, uint32_t(3)); }); });
(void)({ const Value t85645 = p_41583; ({ const Value t85646[] = {S37_41584, get(S37_41584, NM(1079), SITE(55665)), get(S37_41584, NM(260), SITE(55666)), Value(64.6), Value(2.4), TX(4830)}; invoke(t85645, NM(881), SITE(55667), t85646, uint32_t(6)); }); });
(void)({ const Value t85647 = p_41583; ({ const Value t85648[] = {S37_41584, Value(46.6), Value(10.6), W8_41587, made(SHAPE(1068), {TALL9_41256, TX(4831)})}; invoke(t85647, NM(2466), SITE(55668), t85648, uint32_t(5)); }); });
(void)({ const Value t85649 = p_41583; ({ const Value t85650[] = {add(TX(5081), get(S37_41584, NM(2467), SITE(55669))), Value((-110.0)), Value(57.0), Value(7.0), TX(4833), made(SHAPE(1071), {Value(52.0)})}; invoke(t85649, NM(570), SITE(55670), t85650, uint32_t(6)); }); });
(void)({ const Value t85651 = p_41583; ({ const Value t85652[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5073)}; invoke(t85651, NM(215), SITE(55671), t85652, uint32_t(4)); }); });
(void)({ const Value t85653 = p_41583; ({ const Value t85654[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W8_41587}; invoke(t85653, NM(313), SITE(55672), t85654, uint32_t(5)); }); });
{ double i_41593 = 0.0;
for (; (i_41593 < 60.0); (i_41593 = (i_41593 + 1.0))) {
{
double a2_41594 = ((i_41593 * num(TAU85_41252)) / 60.0); double c2_41595 = std::cos(a2_41594); double s2_41596 = std::sin(a2_41594); bool h4_41597 = (Jmod(i_41593, 5.0) == 0.0);
(void)({ const Value t85656 = p_41583; ({ const Value t85657[] = {W8_41587, Value((h4_41597 ? 1.6 : 0.8)), Value(((-110.0) + (c2_41595 * 32.0))), Value((2.0 + (s2_41596 * 32.0))), Value(((-110.0) + (c2_41595 * (h4_41597 ? 26.5 : 29.0)))), Value((2.0 + (s2_41596 * (h4_41597 ? 26.5 : 29.0))))}; invoke(t85656, NM(204), SITE(55673), t85657, uint32_t(6)); }); });
}
} }
(void)f5986(p_41583, 26.0, 2.0, 60.0, f5980(D9_41585), undefined, figured_41270, LEAN0_41261, U2_41253);
(void)({ const Value t85658 = p_41583; ({ const Value t85659[] = {get(U2_41253, NM(97), SITE(55674)), Value(26.0), Value((-16.0)), Value(7.4), TX(4833)}; invoke(t85658, NM(570), SITE(55675), t85659, uint32_t(5)); }); });
for (Walk t85660(get(self, NM(1135), SITE(55676))); t85660.next();) { const Value t85661 = listOf(t85660.now()); Value X_41598 = element(t85661, 0.0); Value y_41599 = element(t85661, 1.0); Value n3_41600 = element(t85661, 2.0);
{
(void)({ const Value t85662 = p_41583; ({ const Value t85663[] = {X_41598, y_41599, Value(21.5), TX(4827)}; invoke(t85662, NM(215), SITE(55677), t85663, uint32_t(4)); }); });
(void)({ const Value t85664 = p_41583; ({ const Value t85665[] = {X_41598, y_41599, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1069), {Value(4.0), n3_41600, TX(5082), Value(1.6), W8_41587, Value(7.2), Value(0.5), (equal(n3_41600, TX(4792)) ? TX(4830) : null)})}; invoke(t85664, NM(1114), SITE(55678), t85665, uint32_t(6)); }); });
}
}
return undefined;
}
// live 2840
Value w6040(const Call& c) { (void)c; Value self = c.self;  const Value water5_41247 = c.fn->held_()[0]; const Value oilP2_41245 = c.fn->held_()[1]; const Value fuel2_41248 = c.fn->held_()[2]; const Value TAU85_41252 = c.fn->held_()[3]; const Value clk2_41242 = c.fn->held_()[4]; const Value SOFT7_41259 = c.fn->held_()[5]; const Value clamp51_41244 = c.fn->held_()[6]; const Value U2_41253 = c.fn->held_()[7];  Value p_41665 = c[0]; Value S37_41666 = c[1]; Value D9_41667 = c[2]; Value v_41668 = c[3]; 
Value t_41669 = get(v_41668, NM(104), SITE(55769)); Value N8_41670 = TX(5117); Value d_41671 = construct(global(NM(491), SITE(55770)), nullptr, uint32_t(0));
(void)({ const Value t85822 = listed({({ const Value t85819[] = {t_41669}; call(water5_41247, undefined, t85819, uint32_t(1)); }), ({ const Value t85820[] = {t_41669}; call(oilP2_41245, undefined, t85820, uint32_t(1)); }), ({ const Value t85821[] = {t_41669, D9_41667}; call(fuel2_41248, undefined, t85821, uint32_t(2)); }), Value((truthy(get(t_41669, NM(2211), SITE(55772))) ? 0.56 : (truthy(get(v_41668, NM(81), SITE(55771))) ? 0.36 : 0.5)))}); ({ const Value t85823[] = {Value(function(w6041, "", 2, {p_41665, N8_41670, self}, 2))}; invoke(t85822, NM(12), SITE(55773), t85823, uint32_t(1)); }); });
double h4_41672 = ({ double t85826 = Jmod(num(({ const Value t85824 = d_41671; invoke(t85824, NM(1248), SITE(55774), nullptr, uint32_t(0)); })), 12.0); (t85826 + (num(({ const Value t85825 = d_41671; invoke(t85825, NM(1249), SITE(55775), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_41673 = ({ const Value t85827 = d_41671; invoke(t85827, NM(1249), SITE(55776), nullptr, uint32_t(0)); });
(void)({ const Value t85828 = p_41665; ({ const Value t85829[] = {Value(70.0), Value(6.0), Value((((h4_41672 / 12.0) * num(TAU85_41252)) - (M_PI / 2.0))), TX(4837), Value(8.4), Value(2.0), N8_41670, Value(0.0)}; invoke(t85828, NM(527), SITE(55777), t85829, uint32_t(8)); }); });
(void)({ const Value t85830 = p_41665; ({ const Value t85831[] = {Value(70.0), Value(6.0), Value((((num(m3_41673) / 60.0) * num(TAU85_41252)) - (M_PI / 2.0))), TX(4837), Value(12.6), Value(1.6), N8_41670, Value(0.0)}; invoke(t85830, NM(527), SITE(55778), t85831, uint32_t(8)); }); });
(void)f5979(p_41665, get(v_41668, NM(879), SITE(55779)), Value((-70.0)), Value((-6.0)), 12.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ Value t85834 = get(v_41668, NM(57), SITE(55780)); f5979(p_41665, t85834, Value(0.0), Value((-8.0)), 13.0, 1.0, ({ const Value t85832 = v_41668; ({ const Value t85833[] = {TX(4816), TX(4836)}; invoke(t85832, NM(205), SITE(55781), t85833, uint32_t(2)); }); }), undefined, SOFT7_41259); });
for (Walk t85835(listed({listed({Value((-70.0)), ({ const Value t85837[] = {Value(((-130.0) + (260.0 * num(f5984(v_41668, f5980(D9_41667), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t85837, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t85838 = p_41665; ({ const Value t85839[] = {S37_41666, get(v_41668, NM(28), SITE(55782))}; invoke(t85838, NM(1369), SITE(55783), t85839, uint32_t(2)); }); })})})); t85835.next();) { const Value t85836 = listOf(t85835.now()); Value X_41676 = element(t85836, 0.0); Value w_41677 = element(t85836, 1.0);
{
(void)({ const Value t85840 = p_41665; ({ const Value t85841[] = {X_41676, Value((-30.0)), w_41677, TX(4913), Value(54.0), Value(3.4), N8_41670, Value(10.0)}; invoke(t85840, NM(527), SITE(55784), t85841, uint32_t(8)); }); });
(void)({ const Value t85842 = p_41665; ({ const Value t85843[] = {X_41676, Value((-30.0)), Value(7.4), TX(5118)}; invoke(t85842, NM(215), SITE(55785), t85843, uint32_t(4)); }); });
(void)({ const Value t85844 = p_41665; ({ const Value t85845[] = {X_41676, Value((-30.0)), Value(3.0), TX(5119)}; invoke(t85844, NM(215), SITE(55786), t85845, uint32_t(4)); }); });
}
}
return undefined;
}
// chrome 5011
Value w6188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_42733 = c[0]; Value py2_42734 = c[1]; Value r_42735 = c[2]; 
Value g_42736 = ({ const Value t88144 = get(self, NM(0), SITE(57142)); ({ const Value t88145[] = {Value((num(px3_42733) - (num(r_42735) * 0.6))), Value((num(py2_42734) - num(r_42735))), add(px3_42733, Value((num(r_42735) * 0.6))), add(py2_42734, r_42735)}; invoke(t88144, NM(233), SITE(57143), t88145, uint32_t(4)); }); });
(void)({ const Value t88146 = listed({listed({Value(0.0), TX(2565)}), listed({Value(0.2), TX(5426)}), listed({Value(0.42), TX(5427)}), listed({Value(0.55), TX(5305)}), listed({Value(0.74), TX(5428)}), listed({Value(1.0), TX(5296)})}); ({ const Value t88147[] = {Value(function(w6189, "", 1, {g_42736}, 2))}; invoke(t88146, NM(12), SITE(57144), t88147, uint32_t(1)); }); });
return g_42736;
}
// back 6193
Value w6286(const Call& c) { (void)c; Value self = c.self;    Value p_43282 = c[0]; Value S37_43283 = c[1]; 
(void)({ const Value t89918 = p_43282; ({ const Value t89919[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(238), TX(5490), Value(1.6)}; invoke(t89918, NM(250), SITE(58255), t89919, uint32_t(5)); }); });
(void)({ const Value t89920 = p_43282; ({ const Value t89921[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5149), TX(5640)}; invoke(t89920, NM(250), SITE(58256), t89921, uint32_t(4)); }); });
for (Walk t89922(listed({Value((-1.0)), Value(1.0)})); t89922.next();) { Value m3_43285 = t89922.now();
{
(void)({ const Value t89923 = self; ({ const Value t89924[] = {p_43282, m3_43285, Value(0.0), Value(1.0), TX(5741)}; invoke(t89923, NM(555), SITE(58257), t89924, uint32_t(5)); }); });
(void)({ const Value t89925 = self; ({ const Value t89926[] = {p_43282, m3_43285, Value(({ Value t89927 = get(S37_43283, NM(1079), SITE(58258)); (num(t89927) / num(get(S37_43283, NM(260), SITE(58259)))); })), Value(1.0), TX(5742)}; invoke(t89925, NM(555), SITE(58260), t89926, uint32_t(5)); }); });
}
}
double st4_43284 = ({ Value t89929 = get(S37_43283, NM(2485), SITE(58261)); (num(t89929) * ((({ Value t89928 = get(S37_43283, NM(260), SITE(58262)); (num(t89928) / num(get(S37_43283, NM(2485), SITE(58263)))); }) > 9.0) ? 2.0 : 1.0)); });
{ double v_43286 = 0.0;
for (; ({ double t89931 = v_43286; less(Value(t89931), get(S37_43283, NM(260), SITE(58264)), 2); }); (void)(v_43286 = (v_43286 + st4_43284))) {
{
double f3_43287 = ({ double t89932 = v_43286; (t89932 / num(get(S37_43283, NM(260), SITE(58265)))); }); const Value t89935 = listOf(({ const Value t89933 = self; ({ const Value t89934[] = {Value(f3_43287), Value(1.0)}; invoke(t89933, NM(6), SITE(58266), t89934, uint32_t(2)); }); })); Value a2_43288 = element(t89935, 0.0); Value b_43289 = element(t89935, 1.0); Value z_43290 = (({ double t89936 = v_43286; less(Value(t89936), get(S37_43283, NM(1079), SITE(58267)), 3); }) ? TX(1440) : TX(259));
(void)({ const Value t89937 = p_43282; ({ const Value t89938[] = {Value(toStr(Value(({ double t89939 = v_43286; (t89939 / num(get(S37_43283, NM(2467), SITE(58268)))); })))), ((f3_43287 < 0.4) ? Value((num(a2_43288) - 9.0)) : a2_43288), ((f3_43287 < 0.4) ? add(b_43289, Value(((f3_43287 > 0.3) ? 7.0 : 2.0))) : Value((num(b_43289) - 9.5))), Value((9.6 + (f3_43287 * 2.0))), z_43290, made(SHAPE(1084), {Value(700.0)})}; invoke(t89937, NM(60), SITE(58269), t89938, uint32_t(6)); }); });
(void)({ const Value t89940 = p_43282; ({ const Value t89941[] = {Value(toStr(Value(({ double t89942 = v_43286; (t89942 / num(get(S37_43283, NM(2467), SITE(58270)))); })))), Value(((f3_43287 < 0.4) ? (9.0 - num(a2_43288)) : (-num(a2_43288)))), ((f3_43287 < 0.4) ? add(b_43289, Value(((f3_43287 > 0.3) ? 7.0 : 2.0))) : Value((num(b_43289) - 9.5))), Value((9.6 + (f3_43287 * 2.0))), z_43290, made(SHAPE(1084), {Value(700.0)})}; invoke(t89940, NM(60), SITE(58271), t89941, uint32_t(6)); }); });
}
} }
(void)({ const Value t89943 = p_43282; ({ const Value t89944[] = {add(add(TX(4834), get(S37_43283, NM(2467), SITE(58272))), TX(5743)), Value(0.0), Value((-70.0)), Value(7.6), TX(5744)}; invoke(t89943, NM(570), SITE(58273), t89944, uint32_t(5)); }); });
return undefined;
}
// live 6856
Value w6364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43608 = c[0]; Value S37_43609 = c[1]; Value D9_43610 = c[2]; Value v_43611 = c[3]; 
Value x_43612 = get(p_43608, NM(0), SITE(58880));
(void)({ const Value t90872 = x_43612; invoke(t90872, NM(54), SITE(58881), nullptr, uint32_t(0)); });
(void)({ const Value t90873 = x_43612; invoke(t90873, NM(141), SITE(58882), nullptr, uint32_t(0)); });
(void)({ const Value t90874 = x_43612; ({ const Value t90875[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t90874, NM(235), SITE(58883), t90875, uint32_t(4)); }); });
(void)({ const Value t90876 = x_43612; invoke(t90876, NM(262), SITE(58884), nullptr, uint32_t(0)); });
(void)({ const Value t90877 = p_43608; ({ const Value t90878[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t90879 = p_43608; ({ const Value t90880[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5916), TX(5166), TX(5917), TX(5166), TX(5916)}; invoke(t90879, NM(1043), SITE(58885), t90880, uint32_t(9)); }); })}; invoke(t90877, NM(235), SITE(58886), t90878, uint32_t(5)); }); });
{ double q2_43613 = 0.0;
for (; ({ double t90883 = q2_43613; less(Value(t90883), add(get(S37_43609, NM(260), SITE(58888)), Value(1.0)), 2); }); (void)(q2_43613 = ({ double t90881 = q2_43613; (t90881 + (num(get(S37_43609, NM(2485), SITE(58887))) / 5.0)); }))) {
{
const Value t90886 = listOf(({ const Value t90884 = self; ({ const Value t90885[] = {S37_43609, Value(q2_43613), get(v_43611, NM(28), SITE(58889))}; invoke(t90884, NM(207), SITE(58890), t90885, uint32_t(3)); }); })); Value a2_43614 = element(t90886, 0.0); Value y_43615 = element(t90886, 1.0);
if ((std::fabs(num(a2_43614)) > 1.4)) {
continue;
}
double c2_43616 = std::cos(num(a2_43614)); bool b_43617 = (Jmod(Jround(({ double t90887 = q2_43613; (t90887 / (num(get(S37_43609, NM(2485), SITE(58891))) / 5.0)); })), 5.0) == 0.0); bool red_43618 = ({ double t90888 = q2_43613; (t90888 >= (num(get(S37_43609, NM(1079), SITE(58892))) - 1.0)); });
(void)({ const double t90889 = (0.25 + (0.75 * c2_43616)); set(x_43612, NM(163), Value(t90889), SITE(58893)); t90889; });
(void)({ const Value t90890 = p_43608; ({ const Value t90891[] = {Value((-83.0)), Value((num(y_43615) - (1.4 * c2_43616))), Value((b_43617 ? 22.0 : 11.0)), Value((2.8 * c2_43616)), (red_43618 ? TX(5156) : TX(5914))}; invoke(t90890, NM(235), SITE(58894), t90891, uint32_t(5)); }); });
if ((b_43617 && (((c2_43616 * 34.0) * num(get(p_43608, NM(117), SITE(58895)))) > 9.0))) {
{
(void)({ const Value t90892 = x_43612; invoke(t90892, NM(54), SITE(58896), nullptr, uint32_t(0)); });
(void)({ const Value t90893 = x_43612; ({ const Value t90894[] = {Value((-16.0)), y_43615}; invoke(t90893, NM(165), SITE(58897), t90894, uint32_t(2)); }); });
(void)({ const Value t90895 = x_43612; ({ const Value t90896[] = {Value(1.0), Value(c2_43616)}; invoke(t90895, NM(137), SITE(58898), t90896, uint32_t(2)); }); });
(void)({ const Value t90897 = p_43608; ({ const Value t90898[] = {Value(({ double t90899 = q2_43613; (t90899 / num(get(S37_43609, NM(2467), SITE(58899)))); })), Value(0.0), Value(0.0), Value(34.0), (red_43618 ? TX(5915) : TX(5914)), ({ Obj* t90900 = object(2); copyInto(t90900, G.SANS_191); t90900->put(NM(2435), Value(46.0)); Value{t90900}; })}; invoke(t90897, NM(2464), SITE(58900), t90898, uint32_t(6)); }); });
(void)({ const Value t90901 = x_43612; invoke(t90901, NM(61), SITE(58901), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t90902 = 1.0; set(x_43612, NM(163), Value(t90902), SITE(58902)); t90902; });
(void)({ const Value t90903 = x_43612; invoke(t90903, NM(61), SITE(58903), nullptr, uint32_t(0)); });
(void)({ const Value t90904 = p_43608; ({ const Value t90905[] = {TX(5045), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t90904, NM(204), SITE(58904), t90905, uint32_t(6)); }); });
(void)({ const Value t90906 = p_43608; ({ const Value t90907[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5045)}; invoke(t90906, NM(250), SITE(58905), t90907, uint32_t(3)); }); });
(void)({ const Value t90908 = p_43608; ({ const Value t90909[] = {get(v_43611, NM(57), SITE(58906)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t90910 = v_43611; ({ const Value t90911[] = {TX(5914), TX(5913)}; invoke(t90910, NM(205), SITE(58907), t90911, uint32_t(2)); }); }), ({ Obj* t90912 = object(2); copyInto(t90912, G.SANS_191); t90912->put(NM(2435), Value(40.0)); Value{t90912}; })}; invoke(t90908, NM(2464), SITE(58908), t90909, uint32_t(6)); }); });
(void)({ const Value t90913 = p_43608; ({ const Value t90914[] = {get(v_43611, NM(879), SITE(58909)), Value(73.0), Value((-2.0)), Value(20.0), TX(5914), ({ Obj* t90915 = object(2); copyInto(t90915, G.SANS_191); t90915->put(NM(2435), Value(52.0)); Value{t90915}; })}; invoke(t90913, NM(2464), SITE(58910), t90914, uint32_t(6)); }); });
(void)({ const Value t90916 = p_43608; ({ const Value t90917[] = {get(v_43611, NM(2473), SITE(58911)), Value(73.0), Value(18.0), Value(8.6), TX(5426), made(SHAPE(1071), {Value(50.0)})}; invoke(t90916, NM(60), SITE(58912), t90917, uint32_t(6)); }); });
return undefined;
}
// setCar 7101
Value w6389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43716 = c[0]; Value t91228 = c[1]; if (t91228.undef()) t91228 = Value(1.0); Value limiter_43717 = t91228; 
(void)({ const Value t91229 = car3_43716; set(self, NM(910), t91229, SITE(59129)); t91229; });
(void)({ const Value t91230 = limiter_43717; set(self, NM(2493), t91230, SITE(59130)); t91230; });
Value D9_43718 = ({ const Value t91237 = (truthy(get(self, NM(87), SITE(59133))) ? G.PLAIN_197 : ({ const Value t91236 = ({ const Value t91235 = ({ const Value t91231 = G.EXTRA_201; ({ const Value t91232[] = {Value(function(w6390, "", 1, {self}, 2))}; invoke(t91231, NM(332), SITE(59131), t91232, uint32_t(1)); }); }); truthy(t91235) ? t91235 : ({ Value t91234 = G.DIALS_199; element(t91234, ({ const Value t91233[] = {get(car3_43716, NM(92), SITE(59132))}; call(G.bodyOf_160, undefined, t91233, uint32_t(1)); })); }); }); truthy(t91236) ? t91236 : G.PLAIN_197; })); set(self, NM(766), t91237, SITE(59134)); t91237; }); Value red_43719 = get(car3_43716, NM(1783), SITE(59135));
Value major_43720 = ({ const Value t91243 = ({ Value t91239; t91239 = ({ const Value t91240 = D9_43718; const Value t91241 = get(t91240, NM(2485), SITE(59136)); if (t91241.none()) goto L91238; ({ const Value t91242[] = {red_43719}; call(t91241, t91240, t91242, uint32_t(1)); }); }); L91238: t91239; }); truthy(t91243) ? t91243 : Value((less(red_43719, Value(12500.0), 1) ? 2000.0 : (less(red_43719, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by2_43721 = ({ const Value t91244 = get(D9_43718, NM(1484), SITE(59137)); truthy(t91244) ? t91244 : Value((less(red_43719, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_43722 = (truthy(({ const bool t91247 = ({ Value t91246 = ({ const Value t91245[] = {get(car3_43716, NM(92), SITE(59138))}; call(G.bodyOf_160, undefined, t91245, uint32_t(1)); }); !equal(t91246, get(car3_43716, NM(92), SITE(59139))); }); !t91247 ? Value(t91247) : Value(Jmod(num(major_43720), num(by2_43721))); })) ? Value(100.0) : by2_43721); Value max13_43723 = ({ const Value t91253 = ({ Value t91249; t91249 = ({ const Value t91250 = D9_43718; const Value t91251 = get(t91250, NM(260), SITE(59140)); if (t91251.none()) goto L91248; ({ const Value t91252[] = {red_43719, limiter_43717}; call(t91251, t91250, t91252, uint32_t(2)); }); }); L91248: t91249; }); truthy(t91253) ? t91253 : Value((std::ceil(((num(red_43719) * Jmax(1.1, (num(limiter_43717) * 1.05))) / num(major_43720))) * num(major_43720))); }); Value sc_43724 = ({ const Value t91254 = get(D9_43718, NM(1127), SITE(59141)); truthy(t91254) ? t91254 : Value(object()); });
(void)({ const Value t91262 = ({ Obj* t91255 = object(11); t91255->put(NM(0), Value(0.0)); t91255->put(NM(33), Value(0.0)); t91255->put(NM(108), Value(80.0)); t91255->put(NM(2460), Value((-130.0))); t91255->put(NM(2461), Value(130.0)); copyInto(t91255, sc_43724); t91255->put(NM(417), ({ const Value t91261 = ({ Value t91257; t91257 = ({ const Value t91258 = sc_43724; const Value t91259 = get(t91258, NM(417), SITE(59142)); if (t91259.none()) goto L91256; ({ const Value t91260[] = {red_43719}; call(t91259, t91258, t91260, uint32_t(1)); }); }); L91256: t91257; }); truthy(t91261) ? t91261 : null; })); t91255->put(NM(2485), major_43720); t91255->put(NM(2467), mult_43722); t91255->put(NM(260), max13_43723); t91255->put(NM(1079), red_43719); Value{t91255}; }); set(self, NM(575), t91262, SITE(59143)); t91262; });
(void)({ const Value t91263 = max13_43723; set(self, NM(260), t91263, SITE(59144)); t91263; });
(void)({ const bool t91264 = true; set(get(self, NM(64), SITE(59145)), NM(2260), Value(t91264), SITE(59146)); t91264; });
(void)({ const double t91265 = 0.0; set(self, NM(399), Value(t91265), SITE(59147)); t91265; });
(void)({ const Value t91266 = get(self, NM(737), SITE(59148)); invoke(t91266, NM(161), SITE(59149), nullptr, uint32_t(0)); });
(void)({ const Value t91267 = get(self, NM(539), SITE(59150)); set(self, NM(303), t91267, SITE(59151)); t91267; });
(void)({ const Value t91268 = get(self, NM(87), SITE(59152)); set(self, NM(2494), t91268, SITE(59153)); t91268; });
return undefined;
}
// flush 8741
Value w6458(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held2_303) {
{
(void)(G.held2_303 = false);
(void)({ const Value t91858 = get(G.P_287, NM(147), SITE(59687)); ({ const Value t91859[] = {G.c_289, G.px_306, G.py_307}; invoke(t91858, NM(280), SITE(59688), t91859, uint32_t(3)); }); });
(void)(G.ax_304 = G.px_306);
(void)(G.ay_305 = G.py_307);
}
}
return undefined;
}
// translate 8923
Value w6476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_44108 = c[0]; Value y_44109 = c[1]; 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)({ const Value t91927 = get(G.P_287, NM(165), SITE(59736)); ({ const Value t91928[] = {self, x_44108, y_44109}; invoke(t91927, NM(280), SITE(59737), t91928, uint32_t(3)); }); });
return undefined;
}
// pen 9513
Value w6516(const Call& c) { (void)c;     Value K_44267 = c[0]; Value x_44268 = c[1]; Value y_44269 = c[2]; Value m3_44270 = c[3]; Value ink_44271 = c[4]; Value t92223 = c[5]; if (t92223.undef()) t92223 = Value(1.0); Value dir_44272 = t92223; 
const Value t92224 = K_44267; needObject(t92224); Value c2_44273 = get(t92224, NM(110), SITE(60023)); Value X_44274 = Value(function(w6517, "X", 1, {x_44268, m3_44270, dir_44272}, 2)); Value Y_44275 = Value(function(w6518, "Y", 1, {y_44269, m3_44270}, 2));
return made(SHAPE(1151), {X_44274, Y_44275, Value(function(w6519, "area", 2, {c2_44273, X_44274, Y_44275, ink_44271, x_44268, m3_44270, dir_44272, y_44269}, 0)), Value(function(w6521, "lines", 3, {c2_44273, X_44274, Y_44275, x_44268, m3_44270, dir_44272, y_44269}, 0)), Value(function(w6523, "box", 6, {}, 0))});
}
// tri 10148
Value w6570(const Call& c) { (void)c;     Value P14_44657 = c[0]; Value a2_44658 = c[1]; Value b_44659 = c[2]; Value w_44660 = c[3]; Value h4_44661 = c[4]; Value q2_44662 = c[5]; Value t93186 = c[6]; if (t93186.undef()) t93186 = Value(0.5); Value ov3_44663 = t93186; 
return ({ const Value t93187 = P14_44657; ({ const Value t93188[] = {listed({listed({Value((num(a2_44658) - num(ov3_44663))), Value((num(b_44659) - 0.3))}), listed({add(a2_44658, Value((num(w_44660) / 2.0))), add(b_44659, h4_44661)}), listed({add(add(a2_44658, w_44660), ov3_44663), Value((num(b_44659) - 0.3))})}), ({ const Value t93189 = P14_44657; ({ const Value t93190[] = {q2_44662}; invoke(t93189, NM(217), SITE(60677), t93190, uint32_t(1)); }); })}; invoke(t93187, NM(211), SITE(60678), t93188, uint32_t(2)); }); });
}
// stags 12023
Value w6724(const Call& c) { (void)c;     Value K_45564 = c[0]; Value q2_45565 = c[1]; 
(void)({ const Value t95518 = K_45564; ({ const Value t95519[] = {q2_45565, TX(1803), made(SHAPE(1174), {Value(5.0), Value(13.0)})}; invoke(t95518, NM(1429), SITE(62172), t95519, uint32_t(3)); }); });
return undefined;
}
// mower 12185
Value w6732(const Call& c) { Globals& G = *now_; (void)c;     Value K_45629 = c[0]; Value q2_45630 = c[1]; Value T4_45631 = c[2]; 
Value a2_45632 = ({ const Value t95755[] = {K_45629, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t95756 = T4_45631; ({ const Value t95757[] = {Value(1.0)}; invoke(t95756, NM(108), SITE(62366), t95757, uint32_t(1)); }); })) * 2.0))}; call(G.loop_430, undefined, t95755, uint32_t(5)); }); Value X_45633 = ({ Value t95758 = get(q2_45630, NM(64), SITE(62367)); add(t95758, get(a2_45632, NM(0), SITE(62368))); }); const Value t95761 = listOf(({ const Value t95759 = T4_45631; ({ const Value t95760[] = {add(X_45633, Value((num(get(a2_45632, NM(96), SITE(62369))) * 1.6)))}; invoke(t95759, NM(6), SITE(62370), t95760, uint32_t(1)); }); })); Value x_45634 = element(t95761, 0.0); Value y_45635 = element(t95761, 1.0); const Value t95762 = K_45629; needObject(t95762); Value c2_45636 = get(t95762, NM(110), SITE(62371)); const Value t95763 = T4_45631; needObject(t95763); Value m3_45637 = get(t95763, NM(200), SITE(62372));
if (less(({ const Value t95764 = T4_45631; ({ const Value t95765[] = {Value(2.0)}; invoke(t95764, NM(108), SITE(62373), t95765, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t95766 = K_45629; ({ const Value t95767[] = {X_45633, get(q2_45630, NM(88), SITE(62374)), ({ Obj* t95768 = object(6); copyInto(t95768, ({ const Value t95769 = K_45629; ({ const Value t95770[] = {get(q2_45630, NM(92), SITE(62375))}; invoke(t95769, NM(330), SITE(62376), t95770, uint32_t(1)); }); })); t95768->put(NM(95), TX(615)); t95768->put(NM(10), TX(924)); t95768->put(NM(125), Value(2.0)); t95768->put(NM(126), TX(6071)); t95768->put(NM(96), get(a2_45632, NM(96), SITE(62377))); Value{t95768}; })}; invoke(t95766, NM(107), SITE(62378), t95767, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t95771 = K_45629; ({ const Value t95772[] = {X_45633, get(q2_45630, NM(88), SITE(62379)), ({ Obj* t95773 = object(4); copyInto(t95773, ({ const Value t95774 = K_45629; ({ const Value t95775[] = {get(q2_45630, NM(92), SITE(62380))}; invoke(t95774, NM(330), SITE(62381), t95775, uint32_t(1)); }); })); t95773->put(NM(93), Value(((num(get(a2_45632, NM(1180), SITE(62382))) / 0.72) * M_PI))); t95773->put(NM(96), get(a2_45632, NM(96), SITE(62383))); t95773->put(NM(125), Value(1.0)); Value{t95773}; })}; invoke(t95771, NM(107), SITE(62384), t95772, uint32_t(3)); }); });
(void)({ const Value t95778 = ({ const Value t95776 = T4_45631; ({ const Value t95777[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t95776, NM(143), SITE(62385), t95777, uint32_t(1)); }); }); set(c2_45636, NM(49), t95778, SITE(62386)); t95778; });
(void)({ const Value t95779 = get(T4_45631, NM(205), SITE(62387)); set(c2_45636, NM(140), t95779, SITE(62388)); t95779; });
(void)({ const double t95780 = 0.8; set(c2_45636, NM(144), Value(t95780), SITE(62389)); t95780; });
(void)({ const Value t95781 = c2_45636; invoke(t95781, NM(141), SITE(62390), nullptr, uint32_t(0)); });
(void)({ const Value t95782 = c2_45636; ({ const Value t95783[] = {Value((num(x_45634) - (0.4 * num(m3_45637)))), Value((num(y_45635) - (0.75 * num(m3_45637)))), Value((0.8 * num(m3_45637))), Value((0.45 * num(m3_45637)))}; invoke(t95782, NM(235), SITE(62391), t95783, uint32_t(4)); }); });
(void)({ const Value t95784 = c2_45636; invoke(t95784, NM(143), SITE(62392), nullptr, uint32_t(0)); });
(void)({ const Value t95785 = c2_45636; invoke(t95785, NM(145), SITE(62393), nullptr, uint32_t(0)); });
(void)({ const Value t95786 = c2_45636; invoke(t95786, NM(141), SITE(62394), nullptr, uint32_t(0)); });
(void)({ const Value t95787 = c2_45636; ({ const Value t95788[] = {x_45634, Value((num(y_45635) - (0.28 * num(m3_45637)))), Value((0.28 * num(m3_45637))), Value(0.0), Value(G.TAU10_420)}; invoke(t95787, NM(158), SITE(62395), t95788, uint32_t(5)); }); });
(void)({ const Value t95789 = TX(6072); set(c2_45636, NM(49), t95789, SITE(62396)); t95789; });
(void)({ const Value t95790 = c2_45636; invoke(t95790, NM(143), SITE(62397), nullptr, uint32_t(0)); });
(void)({ const Value t95791 = c2_45636; invoke(t95791, NM(145), SITE(62398), nullptr, uint32_t(0)); });
(void)({ const Value t95792 = c2_45636; invoke(t95792, NM(141), SITE(62399), nullptr, uint32_t(0)); });
(void)({ const Value t95793 = c2_45636; ({ const Value t95794[] = {Value((num(x_45634) - ((num(get(a2_45632, NM(96), SITE(62400))) * 0.4) * num(m3_45637)))), Value((num(y_45635) - (0.6 * num(m3_45637))))}; invoke(t95793, NM(148), SITE(62401), t95794, uint32_t(2)); }); });
(void)({ const Value t95795 = c2_45636; ({ const Value t95796[] = {Value((num(x_45634) - ((num(get(a2_45632, NM(96), SITE(62402))) * 1.25) * num(m3_45637)))), Value((num(y_45635) - (1.0 * num(m3_45637))))}; invoke(t95795, NM(147), SITE(62403), t95796, uint32_t(2)); }); });
(void)({ const Value t95797 = c2_45636; ({ const Value t95798[] = {add(x_45634, Value(((num(get(a2_45632, NM(96), SITE(62404))) * 0.4) * num(m3_45637)))), Value((num(y_45635) - (0.1 * num(m3_45637))))}; invoke(t95797, NM(148), SITE(62405), t95798, uint32_t(2)); }); });
(void)({ const Value t95799 = c2_45636; ({ const Value t95800[] = {add(x_45634, Value(((num(get(a2_45632, NM(96), SITE(62406))) * 1.1) * num(m3_45637)))), Value((num(y_45635) - (0.1 * num(m3_45637))))}; invoke(t95799, NM(147), SITE(62407), t95800, uint32_t(2)); }); });
(void)({ const Value t95801 = c2_45636; invoke(t95801, NM(145), SITE(62408), nullptr, uint32_t(0)); });
return undefined;
}
// skiers 12503
Value w6748(const Call& c) { Globals& G = *now_; (void)c;     Value K_45782 = c[0]; Value q2_45783 = c[1]; Value T4_45784 = c[2]; 
{ double j_45785 = 0.0;
for (; (j_45785 < 3.0); (j_45785 = (j_45785 + 1.0))) {
{
Value a2_45786 = ({ const Value t96364[] = {K_45782, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t96365 = T4_45784; ({ const Value t96366[] = {Value(1.0)}; invoke(t96365, NM(108), SITE(62828), t96366, uint32_t(1)); }); })) * 2.0))}; call(G.loop_430, undefined, t96364, uint32_t(5)); });
(void)({ const Value t96367 = K_45782; ({ const Value t96368[] = {Value(({ Value t96371 = ({ Value t96369 = get(q2_45783, NM(64), SITE(62829)); add(t96369, get(a2_45786, NM(0), SITE(62830))); }); (num(t96371) - (({ Value t96370 = get(a2_45786, NM(96), SITE(62831)); (num(t96370) * j_45785); }) * 1.5)); })), get(q2_45783, NM(88), SITE(62832)), ({ Obj* t96372 = object(7); copyInto(t96372, ({ const Value t96373 = K_45782; ({ const Value t96374[] = {({ Value t96375 = get(q2_45783, NM(92), SITE(62833)); add(t96375, Value(j_45785)); })}; invoke(t96373, NM(330), SITE(62834), t96374, uint32_t(1)); }); })); t96372->put(NM(93), Value(({ double t96376 = ((num(get(a2_45786, NM(1180), SITE(62835))) / 0.72) * M_PI); (t96376 + j_45785); }))); t96372->put(NM(10), TX(618)); t96372->put(NM(125), Value(3.0)); t96372->put(NM(126), ({ Value t96377 = G.HATS_437; element(t96377, j_45785); })); t96372->put(NM(96), get(a2_45786, NM(96), SITE(62836))); t96372->put(NM(117), Value(((j_45785 == 2.0) ? 0.7 : 1.0))); Value{t96372}; })}; invoke(t96367, NM(107), SITE(62837), t96368, uint32_t(3)); }); });
}
} }
return undefined;
}
// furnace 13177
Value w6780(const Call& c) { Globals& G = *now_; (void)c;     Value K_46032 = c[0]; Value i_46033 = c[1]; Value T4_46034 = c[2]; 
Value P14_46035 = f92(K_46032, T4_46034, made(SHAPE(1187), {Value((less(({ const Value t97119 = T4_46034; ({ const Value t97120[] = {Value(1.0)}; invoke(t97119, NM(108), SITE(63389), t97120, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_46036 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark4_46037 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t97121(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t97121.next();) { const Value t97122 = listOf(t97121.now()); Value a2_46038 = element(t97122, 0.0); Value h4_46039 = element(t97122, 1.0);
(void)({ const Value t97123 = P14_46035; ({ const Value t97124[] = {a2_46038, Value(0.0), Value(6.4), h4_46039, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t97123, NM(223), SITE(63390), t97124, uint32_t(6)); }); });
}
for (Walk t97125(listed({Value((-44.0)), Value(14.0)})); t97125.next();) { Value a2_46040 = t97125.now();
{
{ double e_46041 = 0.0;
for (; (e_46041 < 3.0); (e_46041 = (e_46041 + 1.0))) {
{
(void)({ const Value t97127 = P14_46035; ({ const Value t97128[] = {Value(({ double t97129 = (num(a2_46040) - 15.0); (t97129 + (e_46041 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_46036}; invoke(t97127, NM(223), SITE(63391), t97128, uint32_t(5)); }); });
(void)({ const Value t97130 = P14_46035; ({ const Value t97131[] = {listed({listed({Value(({ double t97132 = (num(a2_46040) - 15.0); (t97132 + (e_46041 * 8.4)); })), Value(31.0)}), listed({Value(({ double t97133 = (num(a2_46040) - 13.4); (t97133 + (e_46041 * 8.4)); })), Value(34.6)}), listed({Value(({ double t97134 = (num(a2_46040) - 9.4); (t97134 + (e_46041 * 8.4)); })), Value(34.6)}), listed({Value(({ double t97135 = (num(a2_46040) - 7.8); (t97135 + (e_46041 * 8.4)); })), Value(31.0)})}), rust2_46036}; invoke(t97130, NM(211), SITE(63392), t97131, uint32_t(2)); }); });
}
} }
(void)({ const Value t97136 = P14_46035; ({ const Value t97137[] = {listed({listed({add(a2_46040, Value(14.0)), Value(0.0)}), listed({add(a2_46040, Value(12.0)), Value(13.0)}), listed({add(a2_46040, Value(14.4)), Value(34.0)}), listed({add(a2_46040, Value(24.6)), Value(34.0)}), listed({add(a2_46040, Value(27.0)), Value(13.0)}), listed({add(a2_46040, Value(25.0)), Value(0.0)})}), dark4_46037}; invoke(t97136, NM(211), SITE(63393), t97137, uint32_t(2)); }); });
(void)({ const Value t97138 = P14_46035; ({ const Value t97139[] = {listed({listed({add(a2_46040, Value(11.0)), Value(0.0)}), listed({add(a2_46040, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_46040, Value(28.0)), Value(0.0)}), listed({add(a2_46040, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t97138, NM(224), SITE(63394), t97139, uint32_t(5)); }); });
(void)({ const Value t97140 = P14_46035; ({ const Value t97141[] = {listed({listed({listed({add(a2_46040, Value(9.0)), Value(58.0)}), listed({add(a2_46040, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_46040, Value(9.0)), Value(38.0)}), listed({add(a2_46040, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_46040, Value(15.0)), Value(34.0)}), listed({add(a2_46040, Value(15.0)), Value(66.0)}), listed({add(a2_46040, Value(24.0)), Value(66.0)}), listed({add(a2_46040, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_46040, Value(24.0)), Value(66.0)}), listed({Value((num(a2_46040) - 18.0)), Value(38.0)}), listed({Value((num(a2_46040) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T4_46034, NM(200), SITE(63395))))))}; invoke(t97140, NM(213), SITE(63396), t97141, uint32_t(3)); }); });
(void)({ const Value t97142 = P14_46035; ({ const Value t97143[] = {add(a2_46040, Value(13.0)), Value(48.0), Value((num(a2_46040) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t97142, NM(214), SITE(63397), t97143, uint32_t(6)); }); });
}
}
(void)({ const Value t97144 = P14_46035; ({ const Value t97145[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_277}; invoke(t97144, NM(212), SITE(63398), t97145, uint32_t(5)); }); });
(void)({ const Value t97146 = P14_46035; ({ const Value t97147[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_46033, NM(86), SITE(63399))}; invoke(t97146, NM(222), SITE(63400), t97147, uint32_t(9)); }); });
(void)({ const Value t97148 = P14_46035; ({ const Value t97149[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_277}; invoke(t97148, NM(212), SITE(63401), t97149, uint32_t(5)); }); });
(void)({ const Value t97150 = P14_46035; ({ const Value t97151[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T4_46034, NM(200), SITE(63402))))))}; invoke(t97150, NM(213), SITE(63403), t97151, uint32_t(3)); }); });
for (Walk t97152(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t97152.next();) { const Value t97153 = listOf(t97152.now()); Value a2_46042 = element(t97153, 0.0); Value b_46043 = element(t97153, 1.0); Value q2_46044 = element(t97153, 2.0);
(void)({ const Value t97154 = P14_46035; ({ const Value t97155[] = {a2_46042, b_46043, Value(34.0), q2_46044, Value(0.5), Value(0.3)}; invoke(t97154, NM(227), SITE(63404), t97155, uint32_t(6)); }); });
}
return undefined;
}
// function 14311
Value w6852(const Call& c) { Globals& G = *now_; (void)c;   const Value K_46667 = c.fn->held_()[0]; const Value T4_46669 = c.fn->held_()[1]; const Value g_46670 = c.fn->held_()[2]; const Value i_46668 = c.fn->held_()[3];   
return ({ const Value t99238[] = {f92(K_46667, T4_46669, made(SHAPE(1201), {Value((num(g_46670) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_46668, NM(86), SITE(64648))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_278}; call(G.kirk_465, undefined, t99238, uint32_t(4)); });
}
// function 14341
Value w6854(const Call& c) { Globals& G = *now_; (void)c;     Value K_46693 = c[0]; Value i_46694 = c[1]; Value T4_46695 = c[2]; 
return ({ const Value t99302 = G.sights2_460; ({ const Value t99303[] = {K_46693, i_46694, T4_46695}; invoke(t99302, NM(2510), SITE(64686), t99303, uint32_t(3)); }); });
}
// function 18624
Value w7100(const Call& c) { (void)c;     Value q2_47845 = c[0]; Value e_47846 = c[1]; 
return add(q2_47845, element(e_47846, 1.0));
}
// at 19052
Value w7134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47955 = c[0]; 
double k_47956 = std::floor((num(s2_47955) / G.STEP_643));
Value q2_47957 = ({ const Value t102184 = get(self, NM(200), SITE(66598)); ({ const Value t102185[] = {Value(k_47956)}; invoke(t102184, NM(159), SITE(66599), t102185, uint32_t(1)); }); });
if (!truthy(q2_47957)) {
{
if (less(get(get(self, NM(200), SITE(66600)), NM(160), SITE(66601)), Value(1500.0), 1)) {
for (Walk t102186(({ const Value t102187 = get(self, NM(200), SITE(66602)); invoke(t102187, NM(421), SITE(66603), nullptr, uint32_t(0)); })); t102186.next();) { Value n3_47960 = t102186.now();
{
(void)({ const Value t102188 = get(self, NM(200), SITE(66604)); ({ const Value t102189[] = {n3_47960}; invoke(t102188, NM(476), SITE(66605), t102189, uint32_t(1)); }); });
if (less(get(get(self, NM(200), SITE(66606)), NM(160), SITE(66607)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_47958 = ({ const Value t102190 = get(self, NM(30), SITE(66608)); ({ const Value t102191[] = {Value(((k_47956 + 0.5) * G.STEP_643)), Value(0.0)}; invoke(t102190, NM(6), SITE(66609), t102191, uint32_t(2)); }); }); Value c2_47959 = ({ const Value t102192 = get(self, NM(30), SITE(66610)); ({ const Value t102193[] = {Value(((k_47956 + 0.5) * G.STEP_643))}; invoke(t102192, NM(98), SITE(66611), t102193, uint32_t(1)); }); });
(void)(q2_47957 = made(SHAPE(1234), {Value(std::floor(num(add(get(c2_47959, NM(97), SITE(66612)), Value(0.02))))), Value(std::floor(num(add(get(c2_47959, NM(200), SITE(66613)), Value(0.02))))), ({ const Value t102194 = get(self, NM(30), SITE(66614)); ({ const Value t102195[] = {Value(((k_47956 + 0.5) * G.STEP_643))}; invoke(t102194, NM(382), SITE(66615), t102195, uint32_t(1)); }); }), get(p_47958, NM(448), SITE(66616)), get(p_47958, NM(391), SITE(66617)), Value(equal(get(p_47958, NM(391), SITE(66618)), TX(167))), get(p_47958, NM(355), SITE(66619)), get(p_47958, NM(79), SITE(66620)), get(p_47958, NM(432), SITE(66621)), get(p_47958, NM(370), SITE(66622)), Value(std::fabs(num(get(p_47958, NM(461), SITE(66623))))), Value(k_47956), Value(false)}));
(void)({ const Value t102196 = get(self, NM(200), SITE(66624)); ({ const Value t102197[] = {Value(k_47956), q2_47957}; invoke(t102196, NM(162), SITE(66625), t102197, uint32_t(2)); }); });
}
}
return q2_47957;
}
// function 19963
Value w7226(const Call& c) { (void)c;     Value e_48410 = c[0]; Value n3_48411 = c[1]; Value l_48412 = c[2]; 
Value off3_48413 = (truthy(n3_48411) ? element(get(element(l_48412, 0.0), NM(415), SITE(67953)), 0.0) : Value(0.0)); Value a2_48414 = add(off3_48413, get(e_48410, NM(512), SITE(67954))); Value b_48415 = add(off3_48413, get(e_48410, NM(513), SITE(67955)));
return made(SHAPE(1256), {Value((num(a2_48414) - num(b_48415))), Value((num(add(a2_48414, b_48415)) / 2.0))});
}
// sit 22264
Value w7389(const Call& c) { Globals& G = *now_; (void)c;     Value t_49389 = c[0]; 
return made(SHAPE(1289), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t106268[] = {Value((num(t_49389) * 0.5))}; call(G.sin2_708, undefined, t106268, uint32_t(1)); }))))});
}
// open 26482
Value w7580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_49934 = c[0]; Value side7_49935 = c[1]; 
for (Walk t107210(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t107210.next();) { Value d_49936 = t107210.now();
if (truthy(({ const Value t107211 = self; ({ const Value t107212[] = {Value(std::floor(({ Value t107213 = add(X_49934, d_49936); (num(t107213) / G.STEP3_835); }))), side7_49935}; invoke(t107211, NM(81), SITE(71572), t107212, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t107214 = self; ({ const Value t107215[] = {X_49934, side7_49935, Value(10.0)}; invoke(t107214, NM(362), SITE(71573), t107215, uint32_t(3)); }); })) || equal(({ const Value t107216 = self; ({ const Value t107217[] = {X_49934, side7_49935, Value(10.0)}; invoke(t107216, NM(362), SITE(71574), t107217, uint32_t(3)); }); }), TX(40))));
}
// beside 26564
Value w7596(const Call& c) { Globals& G = *now_; (void)c;     Value d_49995 = c[0]; 
return Value((1.0 - num(({ const Value t107351[] = {({ const Value t107352[] = {d_49995}; call(G.abs4_854, undefined, t107352, uint32_t(1)); }), Value((num(get(G.STOP_553, NM(80), SITE(71653))) - 14.0)), add(get(G.STOP_553, NM(80), SITE(71654)), Value(32.0))}; call(G.ease_28, undefined, t107351, uint32_t(3)); }))));
}
// verge 26569
Value w7601(const Call& c) { Globals& G = *now_; (void)c;     Value d_50002 = c[0]; 
return ({ const Value t107372[] = {d_50002, Value(G.SIDE2_863)}; call(G.edge_868, undefined, t107372, uint32_t(2)); });
}
// function 28526
static Sleeper g7755(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_50536 = c.fn->held_()[0]; const double i_50547 = num(c.fn->held_()[1]); const Value o_50535 = c.fn->held_()[2]; const Value h4_50540 = c.fn->held_()[3];  
Value b_50548 = ({ const Value t109358 = S37_50536; ({ const Value t109359[] = {TX(674), ({ const Value t109360 = S37_50536; ({ const Value t109361[] = {TX(35), TX(32)}; invoke(t109360, NM(899), SITE(73422), t109361, uint32_t(2)); }); })}; invoke(t109358, NM(900), SITE(73423), t109359, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t109362 = b_50548; ({ const Value t109363[] = {add(add(get(S37_50536, NM(0), SITE(73424)), Value(1.5)), Value((Jmod(i_50547, 4.0) * 0.75))), get(S37_50536, NM(88), SITE(73425))}; invoke(t109362, NM(898), SITE(73426), t109363, uint32_t(2)); }); })});
(void)({ const double t109364 = (-1.0); set(b_50548, NM(96), Value(t109364), SITE(73427)); t109364; });
Value how_50549 = ({ const Value t109365 = S37_50536; ({ const Value t109366[] = {TX(964), TX(963), TX(726), TX(50), TX(966), TX(610), TX(965)}; invoke(t109365, NM(899), SITE(73428), t109366, uint32_t(7)); }); });
if (truthy(({ const bool t109367 = equal(how_50549, TX(726)); !t109367 ? Value(t109367) : get(o_50535, NM(895), SITE(73429)); }))) {
(void)({ const Value t109368 = S37_50536; ({ const Value t109369[] = {TX(722), Value((-26.0)), b_50548}; invoke(t109368, NM(882), SITE(73430), t109369, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t109370 = b_50548; ({ const Value t109371[] = {how_50549, ({ const Value t109372 = S37_50536; ({ const Value t109373[] = {Value(6.0), Value(18.0)}; invoke(t109372, NM(97), SITE(73431), t109373, uint32_t(2)); }); }), made(SHAPE(98), {(equal(how_50549, TX(610)) ? TX(49) : ({ 0.0; undefined; }))})}; invoke(t109370, NM(902), SITE(73432), t109371, uint32_t(3)); }); })});
if (truthy(({ const Value t109374 = S37_50536; ({ const Value t109375[] = {Value(0.6)}; invoke(t109374, NM(584), SITE(73433), t109375, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t109376 = b_50548; ({ const Value t109377[] = {add(get(h4_50540, NM(0), SITE(73434)), Value(0.5)), get(S37_50536, NM(88), SITE(73435))}; invoke(t109376, NM(898), SITE(73436), t109377, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109378 = b_50548; ({ const Value t109379[] = {TX(778), Value(1.2), made(SHAPE(177), {Value((-1.0))})}; invoke(t109378, NM(902), SITE(73437), t109379, uint32_t(3)); }); })});
(void)({ const Value t109380 = S37_50536; ({ const Value t109381[] = {TX(941), Value((-22.0)), h4_50540}; invoke(t109380, NM(882), SITE(73438), t109381, uint32_t(3)); }); });
({ const Value t109382 = h4_50540; const Value t109384 = get(t109382, NM(2659), SITE(73439)); const double t109385 = (num(t109384) + 1.0); set(t109382, NM(2659), Value(t109385), SITE(73440)); t109385; });
}
}
if (truthy(({ const Value t109386 = S37_50536; ({ const Value t109387[] = {Value(0.4)}; invoke(t109386, NM(584), SITE(73441), t109387, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t109388 = b_50548; ({ const Value t109389[] = {TX(806), Value(1.3)}; invoke(t109388, NM(902), SITE(73442), t109389, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t109390 = b_50548; invoke(t109390, NM(904), SITE(73443), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7755(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7755(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35052
Value w8011(const Call& c) { (void)c;   const Value H6_51297 = c.fn->held_()[0];  Value p_51309 = c[0]; 
return element(H6_51297, get(p_51309, NM(1), SITE(76327)));
}
// at14 35192
Value f8043(Value q2_51449, Box* x_51419, Value x12_51409, Box* z_51420, Value z1_51410) { Globals& G = *now_; 
return ({ Value t113365 = x_51419->v; add(t113365, Value(({ double t113364 = (num(x12_51409) - num(x_51419->v)); (t113364 * num(({ const Value t113361[] = {Value(({ double t113363 = (num(q2_51449) - num(z_51420->v)); (t113363 / ({ const double t113362 = (num(z1_51410) - num(z_51420->v)); truthy(t113362) ? t113362 : 0.000001; })); }))}; call(G.clamp5_1027, undefined, t113361, uint32_t(1)); }))); }))); });
}
// function 35285
Value w8064(const Call& c) { (void)c;     Value v_51488 = c[0]; 
return ({ const Value t113483 = ({ const Value t113481 = Value(Jround((num(v_51488) * 0.62))); ({ const Value t113482[] = {Value(16.0)}; invoke(t113481, NM(966), SITE(76677), t113482, uint32_t(1)); }); }); ({ const Value t113484[] = {Value(2.0), TX(33)}; invoke(t113483, NM(967), SITE(76678), t113484, uint32_t(2)); }); });
}
// gasflask 35396
Value w8080(const Call& c) { Globals& G = *now_; (void)c;     Value K_51572 = c[0]; Value a2_51573 = c[1]; Value x_51574 = c[2]; Value y_51575 = c[3]; Value m3_51576 = c[4]; Value t_51577 = c[5]; Value line8_51578 = c[6]; 
Value P14_51579 = ({ const Value t113605[] = {K_51572, a2_51573, x_51574, y_51575, m3_51576, line8_51578}; call(G.pen2_1045, undefined, t113605, uint32_t(6)); });
(void)({ const Value t113606 = P14_51579; ({ const Value t113607[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t113608[] = {({ const Value t113609 = get(a2_51573, NM(131), SITE(76743)); truthy(t113609) ? t113609 : TX(6317); })}; call(t_51577, undefined, t113608, uint32_t(1)); })}; invoke(t113606, NM(250), SITE(76744), t113607, uint32_t(2)); }); });
(void)({ const Value t113610 = P14_51579; ({ const Value t113611[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t113612[] = {TX(6318)}; call(t_51577, undefined, t113612, uint32_t(1)); })}; invoke(t113610, NM(212), SITE(76745), t113611, uint32_t(5)); }); });
(void)({ const Value t113613 = P14_51579; ({ const Value t113614[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t113615[] = {TX(6319)}; call(t_51577, undefined, t113615, uint32_t(1)); }), Value(0.07)}; invoke(t113613, NM(204), SITE(76746), t113614, uint32_t(3)); }); });
return undefined;
}
// skateboard 35592
Value w8118(const Call& c) { Globals& G = *now_; (void)c;     Value K_51883 = c[0]; Value a2_51884 = c[1]; Value x_51885 = c[2]; Value y_51886 = c[3]; Value m3_51887 = c[4]; Value t_51888 = c[5]; 
Value P14_51889 = ({ const Value t113979[] = {K_51883, a2_51884, x_51885, y_51886, m3_51887}; call(G.pen2_1045, undefined, t113979, uint32_t(5)); });
(void)({ const Value t113980 = P14_51889; ({ const Value t113981[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t113982[] = {TX(419)}; call(t_51888, undefined, t113982, uint32_t(1)); }), Value(0.035)}; invoke(t113980, NM(204), SITE(76906), t113981, uint32_t(3)); }); });
(void)({ const Value t113983 = P14_51889; ({ const Value t113984[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t113985[] = {TX(70)}; call(t_51888, undefined, t113985, uint32_t(1)); }), Value(false)}; invoke(t113983, NM(215), SITE(76907), t113984, uint32_t(5)); }); });
(void)({ const Value t113986 = P14_51889; ({ const Value t113987[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t113988[] = {TX(70)}; call(t_51888, undefined, t113988, uint32_t(1)); }), Value(false)}; invoke(t113986, NM(215), SITE(76908), t113987, uint32_t(5)); }); });
return undefined;
}
// come 35818
Value w8142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_52061 = c[0]; Value seen2_52062 = c[1]; 
Value R3_52063 = ({ Value t114345 = get(get(get(self, NM(30), SITE(77152)), NM(63), SITE(77153)), NM(371), SITE(77154)); element(t114345, element(({ const Value t114343 = get(self, NM(30), SITE(77155)); ({ const Value t114344[] = {get(st4_52061, NM(64), SITE(77156))}; invoke(t114343, NM(379), SITE(77157), t114344, uint32_t(1)); }); }), 0.0)); }); Value list4_52064 = ({ const Value t114348 = ({ const Value t114347 = ({ const Value t114346 = get(R3_52063, NM(470), SITE(77158)); truthy(t114346) ? t114346 : get(get(get(self, NM(30), SITE(77159)), NM(63), SITE(77160)), NM(470), SITE(77161)); }); truthy(t114347) ? t114347 : listed({listed({TX(6035), Value(1.0)})}); }); ({ const Value t114349[] = {Value(function(w8143, "", 1, {st4_52061, self}, 2))}; invoke(t114348, NM(4), SITE(77162), t114349, uint32_t(1)); }); });
if ((!truthy(lengthOf(list4_52064, SITE(77163))) || less(lengthOf(get(self, NM(168), SITE(77164)), SITE(77165)), Value(3.0), 1))) {
return undefined;
}
double a2_52065 = ({ Value t114353 = ({ const Value t114350 = self; invoke(t114350, NM(1250), SITE(77166), nullptr, uint32_t(0)); }); (num(t114353) * num(({ const Value t114351 = list4_52064; ({ const Value t114352[] = {Value(function(w8144, "", 2, {}, 2)), Value(0.0)}; invoke(t114351, NM(478), SITE(77167), t114352, uint32_t(2)); }); }))); }); Value k_52066 = element(element(list4_52064, 0.0), 0.0);
for (Walk t114354(list4_52064); t114354.next();) { Value r_52081 = t114354.now();
if (((a2_52065 = ({ double t114355 = a2_52065; (t114355 - num(element(r_52081, 1.0))); })) <= 0.0)) {
{
(void)(k_52066 = element(r_52081, 0.0));
break;
}
}
}
(void)({ const Value t114356 = get(self, NM(1252), SITE(77168)); ({ const Value t114357[] = {k_52066}; invoke(t114356, NM(5), SITE(77169), t114357, uint32_t(1)); }); });
if (({ Value t114360 = lengthOf(get(self, NM(1252), SITE(77170)), SITE(77171)); less(t114360, Value(Jmin(3.0, (num(lengthOf(({ const Value t114359 = ({ const Value t114358 = get(R3_52063, NM(470), SITE(77172)); truthy(t114358) ? t114358 : get(get(get(self, NM(30), SITE(77173)), NM(63), SITE(77174)), NM(470), SITE(77175)); }); truthy(t114359) ? t114359 : Value(array()); }), SITE(77176))) - 1.0))), 1); })) {
(void)({ const Value t114361 = get(self, NM(1252), SITE(77177)); invoke(t114361, NM(208), SITE(77178), nullptr, uint32_t(0)); });
}
Value K_52067 = ({ Value t114362 = G.KIND6_1049; element(t114362, k_52066); }); Value z_52068 = ({ Arr* t114363 = array(2); spread(t114363, get(K_52067, NM(88), SITE(77179))); t114363->push(({ const Value t114364 = self; invoke(t114364, NM(1250), SITE(77180), nullptr, uint32_t(0)); })); const Value t114363r = call(G.mix_26, undefined, t114363->a, uint32_t(t114363->n)); keep(t114363); t114363r; }); Value v_52069 = ({ Arr* t114365 = array(2); spread(t114365, get(K_52067, NM(150), SITE(77181))); t114365->push(({ const Value t114366 = self; invoke(t114366, NM(1250), SITE(77182), nullptr, uint32_t(0)); })); const Value t114365r = call(G.mix_26, undefined, t114365->a, uint32_t(t114365->n)); keep(t114365); t114365r; }); double n3_52070 = Jround(num(({ Arr* t114367 = array(2); spread(t114367, get(K_52067, NM(97), SITE(77183))); t114367->push(Value(Jpow(num(({ const Value t114368 = self; invoke(t114368, NM(1250), SITE(77184), nullptr, uint32_t(0)); })), 1.5))); const Value t114367r = call(G.mix_26, undefined, t114367->a, uint32_t(t114367->n)); keep(t114367); t114367r; }))); Value pad2_52071 = add(({ Value t114371 = ({ const Value t114369 = get(K_52067, NM(435), SITE(77185)); truthy(t114369) ? t114369 : Value(6.0); }); add(t114371, Value((truthy(({ const Value t114370 = get(K_52067, NM(800), SITE(77186)); truthy(t114370) ? t114370 : get(K_52067, NM(204), SITE(77187)); })) ? (n3_52070 * 2.4) : 0.0))); }), Value(8.0)); double dir_52072 = (less(({ const Value t114372 = self; invoke(t114372, NM(1250), SITE(77188), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_52073 = ({ double t114375 = ({ double t114374 = (num(v_52069) * dir_52072); (t114374 - (num(({ const Value t114373 = get(st4_52061, NM(245), SITE(77189)); truthy(t114373) ? t114373 : Value(0.0); })) / 0.72)); }); (t114375 - num(get(st4_52061, NM(150), SITE(77190)))); }); double side7_52074 = ((std::fabs(rel_52073) < 2.0) ? (less(get(st4_52061, NM(150), SITE(77191)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_52073 < 0.0) ? 1.0 : (-1.0)));
Value g_52075 = made(SHAPE(1394), {k_52066, K_52067, z_52068, v_52069, Value(n3_52070), pad2_52071, Value(dir_52072), (truthy(seen2_52062) ? ({ Value t114378 = get(st4_52061, NM(64), SITE(77192)); add(t114378, Value((num(({ const Value t114376[] = {Value((-num(get(st4_52061, NM(37), SITE(77193))))), get(st4_52061, NM(272), SITE(77194)), Value((0.15 + (0.75 * num(({ const Value t114377 = self; invoke(t114377, NM(1250), SITE(77195), nullptr, uint32_t(0)); })))))}; call(G.mix_26, undefined, t114376, uint32_t(3)); })) * num(z_52068)))); }) : ({ Value t114379 = get(st4_52061, NM(64), SITE(77196)); add(t114379, ((side7_52074 > 0.0) ? add(Value((num(get(st4_52061, NM(272), SITE(77197))) * num(z_52068))), pad2_52071) : Value((((-num(get(st4_52061, NM(37), SITE(77198)))) * num(z_52068)) - num(pad2_52071))))); })), ({ Value t114382 = get(st4_52061, NM(588), SITE(77199)); add(t114382, Value((num(z_52068) * num(({ Arr* t114380 = array(2); spread(t114380, get(K_52067, NM(616), SITE(77200))); t114380->push(({ const Value t114381 = self; invoke(t114381, NM(1250), SITE(77201), nullptr, uint32_t(0)); })); const Value t114380r = call(G.mix_26, undefined, t114380->a, uint32_t(t114380->n)); keep(t114380); t114380r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t114383 = self; invoke(t114383, NM(1250), SITE(77202), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t114387 = (16.0 * num(({ const Value t114384 = get(K_52067, NM(971), SITE(77203)); truthy(t114384) ? t114384 : Value(1.0); }))); (t114387 * num(({ const Value t114385[] = {Value(0.8), Value(1.3), ({ const Value t114386 = self; invoke(t114386, NM(1250), SITE(77204), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t114385, uint32_t(3)); }))); })), Value((less(({ const Value t114388 = self; invoke(t114388, NM(1250), SITE(77205), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t114389 = self; invoke(t114389, NM(1250), SITE(77206), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(97), SITE(77207)), Value(((num(({ const Value t114390 = self; invoke(t114390, NM(1250), SITE(77208), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach6_52076 = ((num(({ Value t114391 = get(st4_52061, NM(37), SITE(77209)); add(t114391, get(st4_52061, NM(272), SITE(77210))); })) * num(z_52068)) / Jmax(4.0, std::fabs(rel_52073)));
(void)({ const double t114394 = (reach6_52076 * num(({ const Value t114392[] = {Value(0.12), Value(0.4), ({ const Value t114393 = self; invoke(t114393, NM(1250), SITE(77211), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t114392, uint32_t(3)); }))); set(g_52075, NM(410), Value(t114394), SITE(77212)); t114394; });
(void)({ const Value t114398 = ({ Value t114397 = get(g_52075, NM(410), SITE(77213)); add(t114397, ({ const Value t114395[] = {Value(14.0), Value(55.0), ({ const Value t114396 = self; invoke(t114396, NM(1250), SITE(77214), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t114395, uint32_t(3)); })); }); set(g_52075, NM(904), t114398, SITE(77215)); t114398; });
(void)({ const Value t114399 = get(self, NM(168), SITE(77216)); ({ const Value t114400[] = {g_52075}; invoke(t114399, NM(5), SITE(77217), t114400, uint32_t(1)); }); });
if (truthy(get(K_52067, NM(2017), SITE(77218)))) {
(void)({ const Value t114401 = get(self, NM(1319), SITE(77219)); ({ const Value t114402[] = {made(SHAPE(340), {get(K_52067, NM(2017), SITE(77220)), z_52068, Value((side7_52074 * 0.8))})}; invoke(t114401, NM(5), SITE(77221), t114402, uint32_t(1)); }); });
}
return undefined;
}
// at14 41688
Value f8264(Value x_52677, Value y_52678, Value B12_52660, Value P14_52661) { 
(void)({ const double t115838 = Jmin(num(element(B12_52660, 0.0)), num(x_52677)); put(B12_52660, Value(0.0), Value(t115838)); t115838; });
(void)({ const double t115839 = Jmin(num(element(B12_52660, 1.0)), num(y_52678)); put(B12_52660, Value(1.0), Value(t115839)); t115839; });
(void)({ const double t115840 = Jmax(num(element(B12_52660, 2.0)), num(x_52677)); put(B12_52660, Value(2.0), Value(t115840)); t115840; });
(void)({ const double t115841 = Jmax(num(element(B12_52660, 3.0)), num(y_52678)); put(B12_52660, Value(3.0), Value(t115841)); t115841; });
if (less(lengthOf(P14_52661, SITE(78207)), Value(400.0), 0)) {
(void)({ const Value t115842 = P14_52661; ({ const Value t115843[] = {listed({x_52677, y_52678})}; invoke(t115842, NM(5), SITE(78208), t115843, uint32_t(1)); }); });
}
return undefined;
}
// VISOR 41768
Value w8273(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t115885 = G.visor_1158; if (t115885.none()) { t115885 = ({ const Value t115886[] = {TX(6451)}; call(G.make3_1151, undefined, t115886, uint32_t(1)); }); G.visor_1158 = t115885; } t115885; });
}
// free4 43483
Value w8425(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_52949 = c[0]; Value b_52950 = c[1]; 
Value p_52951 = ({ const Value t116439 = self; ({ const Value t116440[] = {a2_52949}; invoke(t116439, NM(70), SITE(78591), t116440, uint32_t(1)); }); }); Value q2_52952 = ({ const Value t116441 = self; ({ const Value t116442[] = {b_52950}; invoke(t116441, NM(70), SITE(78592), t116442, uint32_t(1)); }); });
return (({ Value t116443 = get(p_52951, NM(179), SITE(78593)); equal(t116443, get(q2_52952, NM(179), SITE(78594))); }) ? p_52951 : null);
}
// kh 44193
Value w8507(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53494 = c[0]; Value seed2_53495 = c[1]; Value ph_53496 = c[2]; 
Value r_53497 = ({ const Value t117314[] = {seed2_53495, Value(17.0)}; call(G.dice3_1225, undefined, t117314, uint32_t(2)); }); Value P14_53498 = ({ const Value t117315[] = {Value(0.72), Value(0.92)}; call(r_53497, undefined, t117315, uint32_t(2)); }); Value s2_53499 = ({ const Value t117316[] = {seed2_53495, Value(4.0)}; call(G.hash_29, undefined, t117316, uint32_t(2)); }); Value C4_53500 = Value(array()); double turn4_53501 = (2.7 + (0.2 * std::sin((num(ph_53496) * 0.7))));
{ double i_53502 = (-1.0);
for (; ({ double t117318 = i_53502; (t117318 < ((num(W8_53494) / num(P14_53498)) + 1.0)); }); (i_53502 = (i_53502 + 1.0))) {
(void)({ const Value t117319 = C4_53500; ({ const Value t117320[] = {listed({Value((num(({ double t117322 = (i_53502 + 0.5); add(Value(t117322), ({ const Value t117321[] = {Value((-0.13)), Value(0.13)}; call(r_53497, undefined, t117321, uint32_t(2)); })); })) * num(P14_53498))), add(Value(0.56), ({ const Value t117323[] = {Value((-0.03)), Value(0.05)}; call(r_53497, undefined, t117323, uint32_t(2)); })), ({ const Value t117324[] = {Value(0.75), Value(1.12)}; call(r_53497, undefined, t117324, uint32_t(2)); })})}; invoke(t117319, NM(5), SITE(78735), t117320, uint32_t(1)); }); });
} }
return Value(function(w8508, "", 2, {s2_53499, ph_53496, C4_53500, P14_53498, Value(turn4_53501), W8_53494}, 2));
}
// grit 47949
Value w8756(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55414 = c[0]; 
const Value t121847 = K_55414; needObject(t121847); Value c2_55415 = get(t121847, NM(110), SITE(82409)); Value box10_55416 = get(t121847, NM(212), SITE(82410)); Value css11_55417 = get(t121847, NM(198), SITE(82411)); Value mixc14_55418 = get(t121847, NM(199), SITE(82412)); Value L2_55419 = get(t121847, NM(154), SITE(82413)); Value here3_55420 = get(t121847, NM(102), SITE(82414)); Value f3_55421 = get(t121847, NM(166), SITE(82415)); Value dz_55422 = get(t121847, NM(257), SITE(82416)); Value WHITE30_55423 = get(t121847, NM(1004), SITE(82417)); Value PX_55424 = get(t121847, NM(268), SITE(82418)); Value PY_55425 = get(t121847, NM(269), SITE(82419)); Value world_55426 = get(t121847, NM(101), SITE(82420)); Value time_55427 = get(t121847, NM(105), SITE(82421)); Value a2_55428 = get(here3_55420, NM(175), SITE(82422)); Value own8_55429 = ({ const Value t121848 = self; ({ const Value t121849[] = {({ const Value t121850 = get(get(K_55414, NM(103), SITE(82423)), NM(150), SITE(82424)); truthy(t121850) ? t121850 : Value(0.0); })}; invoke(t121848, NM(1106), SITE(82425), t121849, uint32_t(1)); }); }); Value speed_55430 = add(own8_55429, get(here3_55420, NM(245), SITE(82426))); Value expo_55431 = ({ const Value t121851[] = {Value((1.05 * num(({ const Value t121852 = get(self, NM(937), SITE(82427)); truthy(t121852) ? t121852 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp_25, undefined, t121851, uint32_t(3)); }); double G15_55432 = 9.0; double big3_55433 = ({ double t121854 = std::sqrt((({ Value t121853 = get(box10_55416, NM(30), SITE(82428)); (num(t121853) * num(get(box10_55416, NM(167), SITE(82429)))); }) / 100000.0)); (t121854 * num(get(self, NM(875), SITE(82430)))); }); Value light4_55434 = ({ const Value t121855[] = {({ const Value t121856 = L2_55419; ({ const Value t121857[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t121856, NM(237), SITE(82431), t121857, uint32_t(1)); }); }), WHITE30_55423, Value((0.3 * num(get(L2_55419, NM(231), SITE(82432)))))}; call(mixc14_55418, undefined, t121855, uint32_t(3)); }); Value deep4_55435 = ({ const Value t121858 = L2_55419; ({ const Value t121859[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t121858, NM(237), SITE(82433), t121859, uint32_t(1)); }); });
for (Walk t121860(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t121860.next();) { const Value t121861 = listOf(t121860.now()); Value e_55436 = element(t121861, 0.0); Value z_55437 = element(t121861, 1.0); Value n3_55438 = element(t121861, 2.0); Value w_55439 = element(t121861, 3.0); Value al_55440 = element(t121861, 4.0);
{
double m3_55441 = (num(f3_55421) / num(add(z_55437, dz_55422))); double W8_55442 = ((num(get(box10_55416, NM(30), SITE(82434))) / m3_55441) + G15_55432); double X02_55443 = (num(({ Value t121864 = get(K_55414, NM(64), SITE(82435)); add(t121864, Value((({ Value t121863 = get(box10_55416, NM(0), SITE(82436)); (num(t121863) - num(({ const Value t121862[] = {get(K_55414, NM(64), SITE(82437)), Value(1.0)}; call(PX_55424, undefined, t121862, uint32_t(2)); }))); }) / m3_55441))); })) - 3.0);
(void)({ const Value t121865 = c2_55415; invoke(t121865, NM(141), SITE(82438), nullptr, uint32_t(0)); });
{ double i_55444 = 0.0; double N8_55445 = Jround(((((num(n3_55438) * num(a2_55428)) * big3_55433) * W8_55442) / 40.0));
for (; (i_55444 < N8_55445); (i_55444 = (i_55444 + 1.0))) {
{
double k_55446 = (0.55 + (0.5 * num(({ const Value t121867[] = {Value(82.0), Value(i_55444), e_55436}; call(G.hash_29, undefined, t121867, uint32_t(3)); })))); const Value t121870 = listOf(({ const Value t121868[] = {({ const Value t121869[] = {Value(81.0), Value(i_55444), e_55436}; call(G.hash_29, undefined, t121869, uint32_t(3)); }), Value(W8_55442), Value(((num(get(self, NM(1173), SITE(82439))) * k_55446) + X02_55443))}; call(G.pass_1316, undefined, t121868, uint32_t(3)); })); Value d_55447 = element(t121870, 0.0); Value j_55448 = element(t121870, 1.0); Value X_55449 = add(Value(X02_55443), d_55447); double gust2_55450 = (0.5 + (0.5 * std::sin(({ double t121873 = ({ double t121872 = ({ double t121871 = (num(X_55449) * 0.21); (t121871 + (num(get(self, NM(1173), SITE(82440))) * 0.2)); }); (t121872 + (num(e_55436) * 2.0)); }); (t121873 + (std::sin((num(X_55449) * 0.07)) * 2.0)); }))));
if (less(({ const Value t121874[] = {Value(84.0), Value(i_55444), e_55436}; call(G.hash_29, undefined, t121874, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_55450))), 1)) {
continue;
}
double up6_55451 = ({ double t121877 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t121875[] = {Value(83.0), Value(i_55444), e_55436, j_55448}; call(G.hash_29, undefined, t121875, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_55450))); (t121877 + (0.05 * std::sin(({ double t121876 = (num(time_55427) * 9.0); (t121876 + i_55444); })))); }); Value x_55452 = ({ const Value t121878[] = {X_55449, z_55437}; call(PX_55424, undefined, t121878, uint32_t(2)); }); Value y_55453 = ({ const Value t121879[] = {add(({ const Value t121880 = world_55426; ({ const Value t121881[] = {X_55449}; invoke(t121880, NM(344), SITE(82441), t121881, uint32_t(1)); }); }), Value(up6_55451)), z_55437}; call(PY_55425, undefined, t121879, uint32_t(2)); });
(void)({ const Value t121882 = c2_55415; ({ const Value t121883[] = {x_55452, y_55453}; invoke(t121882, NM(148), SITE(82442), t121883, uint32_t(2)); }); });
(void)({ const Value t121884 = c2_55415; ({ const Value t121885[] = {add(x_55452, ({ const Value t121886[] = {Value(((num(add(own8_55429, Value((num(get(here3_55420, NM(245), SITE(82443))) * k_55446)))) * num(expo_55431)) * m3_55441)), Value((-34.0)), Value(34.0)}; call(G.clamp_25, undefined, t121886, uint32_t(3)); })), Value((num(y_55453) - (0.02 * m3_55441)))}; invoke(t121884, NM(147), SITE(82444), t121885, uint32_t(2)); }); });
}
} }
(void)({ const Value t121889 = ({ const Value t121887[] = {(truthy(double(i32(num(e_55436)) & i32(1.0))) ? deep4_55435 : light4_55434), Value(({ double t121888 = (num(al_55440) * (0.4 + (0.6 * num(get(L2_55419, NM(231), SITE(82445)))))); (t121888 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_55430)) * num(expo_55431)) * m3_55441))), 0.5))); }))}; call(css11_55417, undefined, t121887, uint32_t(2)); }); set(c2_55415, NM(140), t121889, SITE(82446)); t121889; });
(void)({ const Value t121890 = w_55439; set(c2_55415, NM(144), t121890, SITE(82447)); t121890; });
(void)({ const Value t121891 = c2_55415; invoke(t121891, NM(145), SITE(82448), nullptr, uint32_t(0)); });
}
}
{ double i_55454 = 0.0;
for (; (i_55454 < 9.0); (i_55454 = (i_55454 + 1.0))) {
{
double W8_55455 = (75.0 + (45.0 * num(({ const Value t121893[] = {Value(84.0), Value(i_55454)}; call(G.hash_29, undefined, t121893, uint32_t(2)); })))); const Value t121899 = listOf(({ const Value t121894[] = {({ const Value t121895[] = {Value(86.0), Value(i_55454)}; call(G.hash_29, undefined, t121895, uint32_t(2)); }), Value(W8_55455), ({ Value t121898 = get(self, NM(64), SITE(82449)); add(t121898, Value(({ Value t121897 = get(self, NM(1173), SITE(82450)); (num(t121897) * (0.7 + (0.3 * num(({ const Value t121896[] = {Value(87.0), Value(i_55454)}; call(G.hash_29, undefined, t121896, uint32_t(2)); }))))); }))); })}; call(G.pass_1316, undefined, t121894, uint32_t(3)); })); Value d_55456 = element(t121899, 0.0); Value j_55457 = element(t121899, 1.0); double X_55458 = (num(d_55456) - (W8_55455 * 0.4)); double z_55459 = (16.0 + (34.0 * num(({ const Value t121900[] = {Value(85.0), Value(i_55454), j_55457}; call(G.hash_29, undefined, t121900, uint32_t(3)); })))); double m3_55460 = (num(f3_55421) / num(add(Value(z_55459), dz_55422)));
(void)({ Value t121909 = ({ const Value t121901[] = {add(get(self, NM(64), SITE(82451)), Value(X_55458)), Value(z_55459)}; call(PX_55424, undefined, t121901, uint32_t(2)); }); Value t121910 = ({ const Value t121902[] = {({ Value t121906 = add(({ const Value t121903 = world_55426; ({ const Value t121904[] = {add(get(self, NM(64), SITE(82452)), Value(X_55458))}; invoke(t121903, NM(344), SITE(82453), t121904, uint32_t(1)); }); }), Value(0.35)); add(t121906, Value((0.5 * num(({ const Value t121905[] = {Value(88.0), Value(i_55454), j_55457}; call(G.hash_29, undefined, t121905, uint32_t(3)); }))))); }), Value(z_55459)}; call(PY_55425, undefined, t121902, uint32_t(2)); }); double t121911 = ((5.0 + (12.0 * num(({ const Value t121907[] = {Value(89.0), Value(i_55454), j_55457}; call(G.hash_29, undefined, t121907, uint32_t(3)); })))) * m3_55460); double t121912 = ((0.3 + (0.6 * num(({ const Value t121908[] = {Value(90.0), Value(i_55454), j_55457}; call(G.hash_29, undefined, t121908, uint32_t(3)); })))) * m3_55460); Value t121913 = (truthy(double(i32(i_55454) & i32(1.0))) ? light4_55434 : deep4_55435); f1710(c2_55415, t121909, t121910, Value(t121911), Value(t121912), t121913, Value((0.26 * num(a2_55428)))); });
}
} }
return undefined;
}
// fires 48303
Value w8798(const Call& c) { Globals& G = *now_; (void)c;     Value place8_55661 = c[0]; 
Value i_55662 = ({ const Value t122268[] = {place8_55661}; call(G.engineOf_161, undefined, t122268, uint32_t(1)); });
if (truthy(element(G.OWN5_1353, i_55662))) {
return element(G.OWN5_1353, i_55662);
}
const Value t122270 = listOf(({ const Value t122269 = element(G.ENGINES_1351, i_55662); truthy(t122269) ? t122269 : listed({Value(4.0), TX(1603)}); })); Value n3_55663 = element(t122270, 0.0); Value k_55664 = element(t122270, 1.0);
return ({ const Value t122272 = ({ Value t122271 = G.FIRES_1352; element(t122271, add(k_55664, n3_55663)); }); truthy(t122272) ? t122272 : TX(26); });
}
// function 49163
Value w8905(const Call& c) { Globals& G = *now_; (void)c;     Value p2_55995 = c[0]; 
return ({ const Value t123233[] = {p2_55995, Value(0.04)}; call(G.spud_1409, undefined, t123233, uint32_t(2)); });
}
// mesh 49230
Value w8916(const Call& c) { Globals& G = *now_; (void)c;     Value p_56028 = c[0]; Value x_56029 = c[1]; Value push_56030 = c[2]; Value near13_56031 = c[3]; 
double y12_56032 = 2.0;
for (Walk t123322((truthy(near13_56031) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t123322.next();) { Value q2_56035 = t123322.now();
{
Value l_56036 = Value(array());
{ double y_56037 = 0.0;
for (; (y_56037 <= (y12_56032 + 0.01)); (void)(y_56037 = (y_56037 + 0.1))) {
(void)({ const Value t123324 = l_56036; ({ const Value t123325[] = {listed({({ Value t123326 = f8917(y_56037, x_56029, push_56030, y12_56032, near13_56031); add(t123326, Value((num(q2_56035) * (1.0 - (0.25 * num(push_56030)))))); }), Value(y_56037)})}; invoke(t123324, NM(5), SITE(83278), t123325, uint32_t(1)); }); });
} }
(void)({ const Value t123327 = p_56028; ({ const Value t123328[] = {l_56036, TX(6742), Value(0.04)}; invoke(t123327, NM(168), SITE(83279), t123328, uint32_t(3)); }); });
(void)({ const Value t123329 = p_56028; ({ const Value t123330[] = {l_56036, TX(1701), Value(0.026)}; invoke(t123329, NM(168), SITE(83280), t123330, uint32_t(3)); }); });
}
}
{ double y_56038 = 0.12;
for (; (y_56038 < y12_56032); (void)(y_56038 = (y_56038 + 0.22))) {
(void)({ const Value t123332 = p_56028; ({ const Value t123333[] = {listed({listed({f8917(y_56038, x_56029, push_56030, y12_56032, near13_56031), Value(y_56038)}), listed({({ Value t123335 = f8917(y_56038, x_56029, push_56030, y12_56032, near13_56031); add(t123335, Value(({ double t123334 = (truthy(near13_56031) ? 0.52 : 0.4); (t123334 * (1.0 - (0.25 * num(push_56030)))); }))); }), Value((y_56038 + 0.02))})}), TX(1702), Value(0.02)}; invoke(t123332, NM(168), SITE(83281), t123333, uint32_t(3)); }); });
} }
if (truthy(near13_56031)) {
{
(void)({ const Value t123336 = p_56028; ({ const Value t123337[] = {add(x_56029, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1716), G.INK4_1400, Value(0.02)}; invoke(t123336, NM(108), SITE(83282), t123337, uint32_t(7)); }); });
{ double y_56039 = 0.2;
for (; (y_56039 < 2.1); (void)(y_56039 = (y_56039 + 0.4))) {
(void)({ const Value t123339 = p_56028; ({ const Value t123340[] = {add(x_56029, Value(0.56)), Value(y_56039), Value(0.1), Value(0.16), TX(1692), Value(0.0)}; invoke(t123339, NM(108), SITE(83283), t123340, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// s8 50451
Value w8959(const Call& c) { Globals& G = *now_; (void)c;     Value v_56261 = c[0]; 
if (less(v_56261, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_56261, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_56261, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_56261)));
}
double q2_56262 = (num(v_56261) * 4096.0); double i_56263 = double(i32(q2_56262) | i32(0.0));
return ({ Value t123723 = element(G.TO8_1476, i_56263); add(t123723, Value((({ Value t123722 = element(G.TO8_1476, (i_56263 + 1.0)); (num(t123722) - num(element(G.TO8_1476, i_56263))); }) * (q2_56262 - i_56263)))); });
}
// wineyard 58016
Value w9287(const Call& c) { Globals& G = *now_; (void)c;     Value K_58002 = c[0]; Value q2_58003 = c[1]; Value T4_58004 = c[2]; 
Value P14_58005 = f92(K_58002, T4_58004, undefined);
(void)({ const Value t127730 = P14_58005; ({ const Value t127731[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t127730, NM(213), SITE(86040), t127731, uint32_t(3)); }); });
if (less(get(K_58002, NM(248), SITE(86041)), Value(0.6), 0)) {
{ double e_58006 = 0.0;
for (; (e_58006 < 44.0); (e_58006 = (e_58006 + 1.0))) {
(void)({ const Value t127733 = P14_58005; ({ const Value t127734[] = {Value(((-3.7) + ((7.4 * num(({ double t127736 = e_58006; add(Value(t127736), ({ const Value t127735[] = {Value(e_58006), get(q2_58003, NM(92), SITE(86042))}; call(G.hash_29, undefined, t127735, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t127737[] = {Value(e_58006), Value(3.0)}; call(G.hash_29, undefined, t127737, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t127738[] = {Value(e_58006), Value(5.0)}; call(G.hash_29, undefined, t127738, uint32_t(2)); }))))), ({ const Value t127739 = K_58002; ({ const Value t127740[] = {({ Value t127741 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t127741, Jmod(e_58006, 3.0)); }), ({ Value t127742 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t127742, Jmod(e_58006, 3.0)); }), get(K_58002, NM(252), SITE(86043))}; invoke(t127739, NM(199), SITE(86044), t127740, uint32_t(3)); }); }), Value(false)}; invoke(t127733, NM(215), SITE(86045), t127734, uint32_t(5)); }); });
} }
}
(void)({ const Value t127743 = P14_58005; ({ const Value t127744[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t127743, NM(223), SITE(86046), t127744, uint32_t(5)); }); });
(void)({ const Value t127745 = P14_58005; ({ const Value t127746[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P14_58005, NM(205), SITE(86047)), Value(1.0)}; invoke(t127745, NM(213), SITE(86048), t127746, uint32_t(3)); }); });
(void)({ const Value t127747[] = {P14_58005, Value((-0.8)), Value(2.4)}; call(G.table4_1699, undefined, t127747, uint32_t(3)); });
if (truthy(({ const Value t127750 = ({ const Value t127749 = ({ const Value t127748[] = {K_58002}; call(G.warm5_1695, undefined, t127748, uint32_t(1)); }); !truthy(t127749) ? t127749 : Value(less(get(get(K_58002, NM(102), SITE(86049)), NM(83), SITE(86050)), Value(0.2), 0)); }); !truthy(t127750) ? t127750 : Value(less(get(get(K_58002, NM(154), SITE(86051)), NM(328), SITE(86052)), Value((-10.0)), 1)); }))) {
{
{ double e_58007 = 0.0;
for (; (e_58007 < 4.0); (e_58007 = (e_58007 + 1.0))) {
(void)({ const Value t127752[] = {K_58002, q2_58003, Value(((-1.2) + (e_58007 * 1.05))), made(SHAPE(1164), {TX(856), TX(1034), Value(((e_58007 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_58007) & i32(1.0))) ? TX(613) : ({ 0.0; undefined; }))}), Value(e_58007)}; call(G.one3_1697, undefined, t127752, uint32_t(5)); });
} }
}
}
(void)({ const Value t127753 = P14_58005; ({ const Value t127754[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM3_275, Value(1.0), Value(0.5)}; invoke(t127753, NM(225), SITE(86053), t127754, uint32_t(6)); }); });
return undefined;
}
// function 58040
Value w9289(const Call& c) { Globals& G = *now_; (void)c;   const double t_58012 = num(c.fn->held_()[0]);  Value e_58015 = c[0]; 
double u_58016 = (t_58012 + ((num(e_58015) * G.TAU6_273) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_58016) * 0.75))), Value((1.5 - (std::sin(u_58016) * 0.75)))}), listed({Value((3.0 + (std::cos(u_58016) * 0.75))), Value((1.5 + (std::sin(u_58016) * 0.75)))})});
}
// flock 58233
Value w9311(const Call& c) { Globals& G = *now_; (void)c;     Value K_58129 = c[0]; Value q2_58130 = c[1]; Value T4_58131 = c[2]; 
if (!truthy(({ const Value t128005[] = {K_58129}; call(G.out4_1694, undefined, t128005, uint32_t(1)); }))) {
return undefined;
}
Value g_58132 = ({ const Value t128006[] = {K_58129, Value(40.0), Value(0.35), Value((num(({ const Value t128007 = T4_58131; ({ const Value t128008[] = {Value(1.0)}; invoke(t128007, NM(108), SITE(86204), t128008, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t128006, uint32_t(4)); });
{ double e_58133 = 0.0;
for (; (e_58133 < 16.0); (e_58133 = (e_58133 + 1.0))) {
(void)({ const Value t128010 = K_58129; ({ const Value t128011[] = {TX(1225), Value(({ Value t128016 = ({ Value t128012 = get(q2_58130, NM(64), SITE(86205)); add(t128012, get(g_58132, NM(0), SITE(86206))); }); (num(t128016) - ({ Value t128015 = get(g_58132, NM(96), SITE(86207)); (num(t128015) * ({ double t128014 = (2.0 + (e_58133 * 0.95)); (t128014 + (0.5 * num(({ const Value t128013[] = {get(q2_58130, NM(92), SITE(86208)), Value(e_58133)}; call(G.hash_29, undefined, t128013, uint32_t(2)); })))); })); })); })), get(q2_58130, NM(88), SITE(86209)), made(SHAPE(1512), {get(g_58132, NM(96), SITE(86210)), Value(({ double t128017 = (num(get(g_58132, NM(1180), SITE(86211))) * 3.0); (t128017 + (e_58133 * 1.7)); })), ((Jmod(e_58133, 5.0) == 0.0) ? TX(2026) : TX(1023))})}; invoke(t128010, NM(926), SITE(86212), t128011, uint32_t(4)); }); });
} }
(void)({ const Value t128018[] = {K_58129, q2_58130, ({ Value t128019 = get(g_58132, NM(0), SITE(86213)); add(t128019, Value((num(get(g_58132, NM(96), SITE(86214))) * 1.6))); }), made(SHAPE(1513), {Value((num(get(g_58132, NM(1180), SITE(86215))) * 4.4)), get(g_58132, NM(96), SITE(86216)), TX(924), Value(2.0), TX(1131)})}; call(G.one3_1697, undefined, t128018, uint32_t(4)); });
(void)({ const Value t128020 = K_58129; ({ const Value t128021[] = {TX(502), Value(({ Value t128023 = ({ Value t128022 = get(q2_58130, NM(64), SITE(86217)); add(t128022, get(g_58132, NM(0), SITE(86218))); }); (num(t128023) - (num(get(g_58132, NM(96), SITE(86219))) * 19.5)); })), get(q2_58130, NM(88), SITE(86220)), made(SHAPE(393), {get(g_58132, NM(96), SITE(86221)), Value((num(get(g_58132, NM(1180), SITE(86222))) * 5.0)), TX(1800), Value((num(get(K_58129, NM(105), SITE(86223))) * 5.0))})}; invoke(t128020, NM(926), SITE(86224), t128021, uint32_t(4)); }); });
return undefined;
}
// lyingDog 59979
Value w9455(const Call& c) { Globals& G = *now_; (void)c;     Value K_58869 = c[0]; Value P14_58870 = c[1]; Value a2_58871 = c[2]; Value seed2_58872 = c[3]; 
Value col_58873 = ({ const Value t130137 = K_58869; ({ const Value t130138[] = {({ const Value t130139 = K_58869; ({ const Value t130140[] = {({ const Value t130141 = get(K_58869, NM(154), SITE(87511)); ({ const Value t130142[] = {({ Value t130143 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t130143, Jmod(num(seed2_58872), 3.0)); })}; invoke(t130141, NM(237), SITE(87512), t130142, uint32_t(1)); }); }), get(get(K_58869, NM(154), SITE(87513)), NM(63), SITE(87514)), Value(0.15)}; invoke(t130139, NM(199), SITE(87515), t130140, uint32_t(3)); }); })}; invoke(t130137, NM(198), SITE(87516), t130138, uint32_t(1)); }); }); double b_58874 = (0.01 * std::sin(num(add(Value((num(get(K_58869, NM(105), SITE(87517))) * 2.1)), seed2_58872)))); double up6_58875 = ((std::sin(num(add(Value((num(get(K_58869, NM(105), SITE(87518))) * 0.23)), seed2_58872))) > 0.72) ? 0.14 : 0.0); double tail3_58876 = (truthy(up6_58875) ? (0.05 * std::sin((num(get(K_58869, NM(105), SITE(87519))) * 14.0))) : 0.0);
(void)({ const Value t130144 = P14_58870; ({ const Value t130145[] = {listed({listed({listed({Value((num(a2_58871) - 0.4)), Value(0.09)}), listed({Value((num(a2_58871) - 0.62)), Value((0.05 + tail3_58876))}), listed({Value((num(a2_58871) - 0.72)), Value((0.1 + tail3_58876))})})}), col_58873, Value(Jmax(1.2, (0.05 * num(get(P14_58870, NM(200), SITE(87520))))))}; invoke(t130144, NM(213), SITE(87521), t130145, uint32_t(3)); }); });
(void)({ const Value t130146 = P14_58870; ({ const Value t130147[] = {listed({listed({Value((num(a2_58871) - 0.44)), Value(0.01)}), listed({Value((num(a2_58871) - 0.48)), Value(0.12)}), listed({Value((num(a2_58871) - 0.4)), Value(0.22)}), listed({Value((num(a2_58871) - 0.26)), Value((0.265 + b_58874))}), listed({Value((num(a2_58871) - 0.05)), Value((0.24 + b_58874))}), listed({add(a2_58871, Value(0.14)), Value((0.25 + b_58874))}), listed({add(a2_58871, Value(0.24)), Value(0.22)}), listed({add(a2_58871, Value(0.28)), Value(0.1)}), listed({add(a2_58871, Value(0.5)), Value(0.06)}), listed({add(a2_58871, Value(0.5)), Value(0.01)})}), col_58873}; invoke(t130146, NM(211), SITE(87522), t130147, uint32_t(2)); }); });
(void)({ const Value t130148 = P14_58870; ({ const Value t130149[] = {listed({listed({listed({Value((num(a2_58871) - 0.1)), Value(0.02)}), listed({Value((num(a2_58871) - 0.2)), Value(0.11)}), listed({Value((num(a2_58871) - 0.36)), Value(0.1)})})}), ({ const Value t130150 = K_58869; ({ const Value t130151[] = {G.BLACK8_1725, Value(0.3)}; invoke(t130150, NM(198), SITE(87523), t130151, uint32_t(2)); }); }), Value(0.9)}; invoke(t130148, NM(213), SITE(87524), t130149, uint32_t(3)); }); });
{
double h4_58877 = (up6_58875 * 0.9);
(void)({ const Value t130152 = P14_58870; ({ const Value t130153[] = {listed({listed({add(a2_58871, Value(0.14)), Value(0.2)}), listed({add(a2_58871, Value(0.17)), Value((0.3 + h4_58877))}), listed({add(a2_58871, Value(0.25)), Value((0.36 + h4_58877))}), listed({add(a2_58871, Value(0.35)), Value((0.35 + h4_58877))}), listed({add(a2_58871, Value(0.41)), Value((0.27 + h4_58877))}), listed({add(a2_58871, Value(0.55)), Value((0.24 + h4_58877))}), listed({add(a2_58871, Value(0.57)), Value((0.18 + h4_58877))}), listed({add(a2_58871, Value(0.52)), Value((0.14 + h4_58877))}), listed({add(a2_58871, Value(0.34)), Value((0.12 + h4_58877))}), listed({add(a2_58871, Value(0.24)), Value(0.1)})}), col_58873}; invoke(t130152, NM(211), SITE(87525), t130153, uint32_t(2)); }); });
(void)({ const Value t130154 = P14_58870; ({ const Value t130155[] = {listed({listed({add(a2_58871, Value(0.22)), Value((0.34 + h4_58877))}), listed({add(a2_58871, Value(0.16)), Value((0.2 + h4_58877))}), listed({add(a2_58871, Value(0.22)), Value((0.15 + h4_58877))}), listed({add(a2_58871, Value(0.28)), Value((0.3 + h4_58877))})}), ({ const Value t130156 = K_58869; ({ const Value t130157[] = {({ const Value t130158 = K_58869; ({ const Value t130159[] = {({ const Value t130160 = get(K_58869, NM(154), SITE(87526)); ({ const Value t130161[] = {({ Value t130162 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t130162, Jmod(num(seed2_58872), 3.0)); })}; invoke(t130160, NM(237), SITE(87527), t130161, uint32_t(1)); }); }), get(get(K_58869, NM(154), SITE(87528)), NM(63), SITE(87529)), Value(0.15)}; invoke(t130158, NM(199), SITE(87530), t130159, uint32_t(3)); }); })}; invoke(t130156, NM(198), SITE(87531), t130157, uint32_t(1)); }); }), Value(false)}; invoke(t130154, NM(211), SITE(87532), t130155, uint32_t(3)); }); });
(void)({ const Value t130163 = P14_58870; ({ const Value t130164[] = {add(a2_58871, Value(0.56)), Value((0.22 + h4_58877)), Value(0.022), ({ const Value t130165 = K_58869; ({ const Value t130166[] = {G.BLACK8_1725, Value(0.8)}; invoke(t130165, NM(198), SITE(87533), t130166, uint32_t(2)); }); })}; invoke(t130163, NM(215), SITE(87534), t130164, uint32_t(4)); }); });
(void)({ const Value t130167 = P14_58870; ({ const Value t130168[] = {listed({listed({listed({add(a2_58871, Value(0.37)), Value((0.27 + h4_58877))}), listed({add(a2_58871, Value(0.41)), Value((0.265 + h4_58877))})})}), ({ const Value t130169 = K_58869; ({ const Value t130170[] = {G.BLACK8_1725, Value(0.6)}; invoke(t130169, NM(198), SITE(87535), t130170, uint32_t(2)); }); }), Value(0.9)}; invoke(t130167, NM(213), SITE(87536), t130168, uint32_t(3)); }); });
}
return undefined;
}
// lights 60245
Value w9494(const Call& c) { Globals& G = *now_; (void)c;     Value K_59089 = c[0]; Value q2_59090 = c[1]; Value T4_59091 = c[2]; 
const Value t130762 = K_59089; needObject(t130762); Value c2_59092 = get(t130762, NM(110), SITE(87941)); const Value t130763 = T4_59091; needObject(t130763); Value x_59093 = get(t130763, NM(0), SITE(87942)); Value y_59094 = get(t130763, NM(33), SITE(87943)); Value m3_59095 = get(t130763, NM(200), SITE(87944)); double t_59096 = Jmod(num(get(K_59089, NM(105), SITE(87945))), 40.0); double n3_59097 = 3.0; Value go4_59098 = ({ const Value t130764[] = {Value(t_59096), Value(30.0), Value(31.2)}; call(G.ease_28, undefined, t130764, uint32_t(3)); }); double a2_59099 = ({ double t130767 = ({ Value t130765 = get(get(K_59089, NM(154), SITE(87946)), NM(300), SITE(87947)); (num(t130765) * (1.0 - num(go4_59098))); }); (t130767 * num(({ const Value t130766[] = {Value(t_59096), Value(0.0), Value(4.0)}; call(G.ease_28, undefined, t130766, uint32_t(3)); }))); });
if ((a2_59099 < 0.02)) {
return undefined;
}
{ double j_59100 = 0.0;
for (; (j_59100 < n3_59097); (j_59100 = (j_59100 + 1.0))) {
{
Value X_59101 = ({ Value t130771 = ({ Value t130770 = add(x_59093, Value(((j_59100 - 1.0) * 13.0))); add(t130770, Value((5.0 * std::sin(({ double t130769 = (num(get(K_59089, NM(105), SITE(87948))) * 0.4); (t130769 + j_59100); }))))); }); add(t130771, Value((num(go4_59098) * 300.0))); }); double Y_59102 = ({ double t130774 = ({ double t130773 = (num(y_59094) - 34.0); (t130773 - (8.0 * std::sin(({ double t130772 = (num(get(K_59089, NM(105), SITE(87949))) * 0.3); (t130772 + (j_59100 * 2.0)); })))); }); (t130774 - (num(go4_59098) * 60.0)); });
(void)({ const Value t130775[] = {K_59089, X_59101, Value(Y_59102), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_59099))}; call(G.glow_1731, undefined, t130775, uint32_t(6)); });
(void)({ const Value t130778 = ({ const Value t130776 = K_59089; ({ const Value t130777[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_59099)}; invoke(t130776, NM(198), SITE(87950), t130777, uint32_t(2)); }); }); set(c2_59092, NM(49), t130778, SITE(87951)); t130778; });
(void)({ const Value t130779 = c2_59092; invoke(t130779, NM(141), SITE(87952), nullptr, uint32_t(0)); });
(void)({ const Value t130780 = c2_59092; ({ const Value t130781[] = {X_59101, Value(Y_59102), Value(1.7), Value(0.0), Value(G.TAU33_1722)}; invoke(t130780, NM(158), SITE(87953), t130781, uint32_t(5)); }); });
(void)({ const Value t130782 = c2_59092; invoke(t130782, NM(143), SITE(87954), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_59095; undefined; });
return undefined;
}
// function 62362
Value w9644(const Call& c) { (void)c;   const Value K_59613 = c.fn->held_()[0]; const Value z_59615 = c.fn->held_()[1];  Value X_59622 = c[0]; 
return ({ const Value t131564 = get(K_59613, NM(63), SITE(88392)); ({ const Value t131565[] = {X_59622, z_59615}; invoke(t131564, NM(6), SITE(88393), t131565, uint32_t(2)); }); });
}
// archdam 62996
Value w9708(const Call& c) { Globals& G = *now_; (void)c;     Value K_60045 = c[0]; Value i_60046 = c[1]; Value T4_60047 = c[2]; 
Value o_60048 = ({ const Value t132742[] = {K_60045, i_60046, T4_60047, Value(40.0)}; call(G.across_1609, undefined, t132742, uint32_t(4)); });
if (!truthy(o_60048)) {
return undefined;
}
Value up6_60049 = ({ const Value t132743[] = {K_60045, get(i_60046, NM(64), SITE(89090)), get(o_60048, NM(88), SITE(89091)), get(get(o_60048, NM(69), SITE(89092)), NM(401), SITE(89093))}; call(G.hidden_1887, undefined, t132743, uint32_t(4)); });
if (less(up6_60049, Value(60.0), 1)) {
return undefined;
}
Value P14_60050 = ({ const Value t132744[] = {K_60045, ({ Obj* t132745 = object(2); copyInto(t132745, get(o_60048, NM(809), SITE(89094))); t132745->put(NM(33), Value(({ Value t132746 = get(get(o_60048, NM(809), SITE(89095)), NM(33), SITE(89096)); (num(t132746) - (num(up6_60049) * num(get(get(o_60048, NM(809), SITE(89097)), NM(200), SITE(89098))))); }))); Value{t132745}; }), made(SHAPE(1195), {Value(Jmax(1.0, (0.95 / num(get(get(o_60048, NM(809), SITE(89099)), NM(200), SITE(89100)))))), Value((less(({ const Value t132747 = T4_60047; ({ const Value t132748[] = {Value(1.0)}; invoke(t132747, NM(108), SITE(89101), t132748, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t132744, uint32_t(3)); }); Value rock3_60051 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W8_60052 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t132749 = P14_60050; ({ const Value t132750[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_60050, NM(200), SITE(89102))))))}; invoke(t132749, NM(213), SITE(89103), t132750, uint32_t(3)); }); });
Value arch4_60053 = Value(array()); Value st4_60054 = Value(array());
{ double e_60055 = 0.0;
for (; (e_60055 <= 20.0); (e_60055 = (e_60055 + 1.0))) {
{
double u_60056 = (((e_60055 / 20.0) * 2.0) - 1.0); double y_60057 = (14.0 + (58.0 * (1.0 - (u_60056 * u_60056))));
(void)({ const Value t132752 = arch4_60053; ({ const Value t132753[] = {listed({Value((u_60056 * 118.0)), Value(y_60057)})}; invoke(t132752, NM(5), SITE(89104), t132753, uint32_t(1)); }); });
if ((Jmod(e_60055, 2.0) == 0.0)) {
(void)({ const Value t132754 = st4_60054; ({ const Value t132755[] = {listed({listed({Value((u_60056 * 118.0)), Value(y_60057)}), listed({Value((u_60056 * 118.0)), Value(78.0)})})}; invoke(t132754, NM(5), SITE(89105), t132755, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t132756 = P14_60050; ({ const Value t132757[] = {listed({arch4_60053}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P14_60050, NM(200), SITE(89106))))))}; invoke(t132756, NM(213), SITE(89107), t132757, uint32_t(3)); }); });
(void)({ const Value t132758 = P14_60050; ({ const Value t132759[] = {st4_60054, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t132758, NM(213), SITE(89108), t132759, uint32_t(3)); }); });
for (Walk t132760(listed({Value((-1.0)), Value(1.0)})); t132760.next();) { Value d_60058 = t132760.now();
{
Value l_60059 = listed({listed({Value((num(d_60058) * 260.0)), Value((-20.0))})});
{ double e_60060 = 0.0;
for (; (e_60060 <= 10.0); (e_60060 = (e_60060 + 1.0))) {
(void)({ const Value t132762 = l_60059; ({ const Value t132763[] = {listed({Value((num(d_60058) * (250.0 - (e_60060 * 17.0)))), Value(({ double t132765 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_60060 / 10.0) * 0.62) + 0.02))))); (t132765 * (0.8 + (0.3 * num(({ const Value t132764[] = {get(i_60046, NM(86), SITE(89109)), Value(e_60060), add(d_60058, Value(1.0))}; call(G.hash_29, undefined, t132764, uint32_t(3)); }))))); }))})}; invoke(t132762, NM(5), SITE(89110), t132763, uint32_t(1)); }); });
} }
(void)({ const Value t132766 = l_60059; ({ const Value t132767[] = {listed({Value((num(d_60058) * 72.0)), Value(40.0)}), listed({Value((num(d_60058) * 66.0)), Value(18.0)}), listed({Value((num(d_60058) * 62.0)), Value((-20.0))})}; invoke(t132766, NM(5), SITE(89111), t132767, uint32_t(3)); }); });
(void)({ const Value t132768[] = {K_60045, P14_60050, l_60059, rock3_60051, Value(9.0), Value(0.13)}; call(G.beds_1891, undefined, t132768, uint32_t(6)); });
(void)({ const Value t132769 = P14_60050; ({ const Value t132770[] = {listed({listed({Value((num(d_60058) * 66.0)), Value((-2.0))}), listed({Value((num(d_60058) * 66.0)), Value(9.0)}), listed({Value((num(d_60058) * 250.0)), Value(9.0)}), listed({Value((num(d_60058) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t132769, NM(211), SITE(89112), t132770, uint32_t(3)); }); });
}
}
(void)({ const Value t132771 = P14_60050; ({ const Value t132772[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W8_60052}; invoke(t132771, NM(211), SITE(89113), t132772, uint32_t(2)); }); });
(void)({ const Value t132773 = P14_60050; ({ const Value t132774[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t132773, NM(212), SITE(89114), t132774, uint32_t(5)); }); });
for (Walk t132775(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t132775.next();) { Value a2_60061 = t132775.now();
{
(void)({ const Value t132776 = P14_60050; ({ const Value t132777[] = {Value((num(a2_60061) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W8_60052, Value(7.6)}; invoke(t132776, NM(223), SITE(89115), t132777, uint32_t(6)); }); });
(void)({ const Value t132778 = P14_60050; ({ const Value t132779[] = {Value((num(a2_60061) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t132778, NM(212), SITE(89116), t132779, uint32_t(5)); }); });
(void)({ const Value t132780 = P14_60050; ({ const Value t132781[] = {listed({listed({Value((num(a2_60061) - 3.0)), Value(25.0)}), listed({Value((num(a2_60061) - 1.4)), Value(28.6)}), listed({add(a2_60061, Value(1.4)), Value(28.6)}), listed({add(a2_60061, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t132780, NM(211), SITE(89117), t132781, uint32_t(2)); }); });
(void)({ const Value t132782 = P14_60050; ({ const Value t132783[] = {Value((num(a2_60061) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_60046, NM(86), SITE(89118)), a2_60061), made(SHAPE(423), {Value(1.0)})}; invoke(t132782, NM(222), SITE(89119), t132783, uint32_t(10)); }); });
(void)({ const Value t132784 = P14_60050; ({ const Value t132785[] = {listed({listed({Value((num(a2_60061) - 4.0)), Value(0.0)}), listed({Value((num(a2_60061) - 4.0)), Value(24.0)}), listed({add(a2_60061, Value(4.0)), Value(24.0)}), listed({add(a2_60061, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t132784, NM(220), SITE(89120), t132785, uint32_t(3)); }); });
}
}
{ double e_60062 = 0.0;
for (; (e_60062 < 9.0); (e_60062 = (e_60062 + 1.0))) {
(void)({ const Value t132787 = P14_60050; ({ const Value t132788[] = {Value(((-64.0) + (e_60062 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t132787, NM(225), SITE(89121), t132788, uint32_t(4)); }); });
} }
(void)({ const Value t132789[] = {K_60045, P14_60050, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror_286, undefined, t132789, uint32_t(6)); });
return undefined;
}
// boneyard 63365
Value w9737(const Call& c) { Globals& G = *now_; (void)c;     Value K_60246 = c[0]; Value i_60247 = c[1]; Value T4_60248 = c[2]; 
Value P14_60249 = ({ const Value t133348[] = {K_60246, T4_60248, made(SHAPE(1195), {({ const Value t133349 = K_60246; ({ const Value t133350[] = {Value(0.9), get(T4_60248, NM(200), SITE(89484))}; invoke(t133349, NM(356), SITE(89485), t133350, uint32_t(2)); }); }), Value((less(({ const Value t133351 = T4_60248; ({ const Value t133352[] = {Value(1.0)}; invoke(t133351, NM(108), SITE(89486), t133352, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133348, uint32_t(3)); }); Value C4_60250 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_60251 = 2.0;
for (; (q2_60251 >= 0.0); (q2_60251 = (q2_60251 - 1.0))) {
{ double e_60252 = 0.0;
for (; (e_60252 < 4.0); (e_60252 = (e_60252 + 1.0))) {
{
Value s2_60253 = ({ Value t133356 = ({ Value t133355 = get(i_60247, NM(86), SITE(89487)); add(t133355, Value((e_60252 * 3.0))); }); add(t133356, Value((q2_60251 * 7.0))); }); Value len_60254 = ({ Value t133357 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t133357, double(i32(double(i32(num(s2_60253)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t133358[] = {P14_60249, Value(({ double t133361 = ({ double t133359 = ((-118.0) + (e_60252 * 58.0)); (t133359 + (q2_60251 * 15.0)); }); (t133361 + (8.0 * num(({ const Value t133360[] = {s2_60253, Value(1.0)}; call(G.hash_29, undefined, t133360, uint32_t(2)); })))); })), Value(((q2_60251 * 5.4) - 1.0)), len_60254, element(C4_60250, Jmod(num(s2_60253), 7.0)), s2_60253, made(SHAPE(1554), {Value(true)})}; call(G.liner_1893, undefined, t133358, uint32_t(7)); });
}
} }
} }
(void)({ const Value t133362[] = {K_60246, i_60247, Value((num(get(i_60247, NM(88), SITE(89488))) - 1.0)), listed({listed({Value((-24.0)), TX(1274), TX(6154)})})}; call(G.cars2_1886, undefined, t133362, uint32_t(4)); });
return undefined;
}
// day7 63850
Value w9789(const Call& c) { (void)c;     Value K_60552 = c[0]; 
return Value(less(get(get(K_60552, NM(154), SITE(89987)), NM(328), SITE(89988)), Value((-2.0)), 1));
}
// slottour 64096
Value w9824(const Call& c) { Globals& G = *now_; (void)c;     Value K_60750 = c[0]; Value q2_60751 = c[1]; Value T4_60752 = c[2]; 
(void)({ const Value t134640[] = {K_60750, q2_60751, Value(0.0), TX(1274), Value(5.6), TX(7025)}; call(G.lying2_1910, undefined, t134640, uint32_t(6)); });
if (!truthy(({ const Value t134641[] = {K_60750}; call(G.out5_1902, undefined, t134641, uint32_t(1)); }))) {
return undefined;
}
{ double e_60753 = 0.0;
for (; (e_60753 < 6.0); (e_60753 = (e_60753 + 1.0))) {
(void)({ const Value t134643[] = {K_60750, q2_60751, Value((4.0 + (e_60753 * 0.95))), made(SHAPE(1565), {Value((truthy(e_60753) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_60753) & i32(1.0))) ? 2.0 : 1.0)), ((e_60753 == 2.0) ? TX(614) : ((e_60753 == 4.0) ? TX(62) : ({ 0.0; undefined; }))), Value(((e_60753 == 5.0) ? 0.7 : 1.0))}), Value(e_60753)}; call(G.one4_1905, undefined, t134643, uint32_t(5)); });
} }
return undefined;
}
// boattrailer 64467
Value w9863(const Call& c) { Globals& G = *now_; (void)c;     Value K_60968 = c[0]; Value q2_60969 = c[1]; Value T4_60970 = c[2]; 
Value P14_60971 = f92(K_60968, T4_60970, undefined);
(void)({ const Value t135174[] = {K_60968, q2_60969, Value(3.6), TX(2040), Value(4.9), ({ Value t135175 = G.PAINT2_1909; element(t135175, Jmod((std::fabs(num(get(q2_60969, NM(92), SITE(90612)))) + 2.0), 7.0)); })}; call(G.lying2_1910, undefined, t135174, uint32_t(6)); });
(void)({ const Value t135176 = P14_60971; ({ const Value t135177[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P14_60971, NM(205), SITE(90613)), Value(1.6)}; invoke(t135176, NM(213), SITE(90614), t135177, uint32_t(3)); }); });
(void)({ const Value t135178 = P14_60971; ({ const Value t135179[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t135178, NM(215), SITE(90615), t135179, uint32_t(4)); }); });
(void)({ const Value t135180 = P14_60971; ({ const Value t135181[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t135180, NM(211), SITE(90616), t135181, uint32_t(2)); }); });
(void)({ const Value t135182 = P14_60971; ({ const Value t135183[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T4_60970, NM(200), SITE(90617))))))}; invoke(t135182, NM(213), SITE(90618), t135183, uint32_t(3)); }); });
(void)({ const Value t135184 = P14_60971; ({ const Value t135185[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t135184, NM(211), SITE(90619), t135185, uint32_t(2)); }); });
if (truthy(({ const Value t135186[] = {K_60968}; call(G.out5_1902, undefined, t135186, uint32_t(1)); }))) {
(void)({ const Value t135187[] = {K_60968, q2_60969, Value(6.8), made(SHAPE(181), {Value((-1.0)), TX(613)})}; call(G.one4_1905, undefined, t135187, uint32_t(4)); });
}
return undefined;
}
// blackbear 64507
Value w9869(const Call& c) { Globals& G = *now_; (void)c;     Value K_60988 = c[0]; Value q2_60989 = c[1]; Value T4_60990 = c[2]; 
Value g_60991 = ({ const Value t135228[] = {K_60988, Value(16.0), Value(0.5), ({ const Value t135229 = T4_60990; ({ const Value t135230[] = {Value(1.0)}; invoke(t135229, NM(108), SITE(90637), t135230, uint32_t(1)); }); })}; call(G.toFro_282, undefined, t135228, uint32_t(4)); }); double n3_60992 = (less(({ const Value t135231 = T4_60990; ({ const Value t135232[] = {Value(2.0)}; invoke(t135231, NM(108), SITE(90638), t135232, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t135233 = K_60988; ({ const Value t135234[] = {TX(7146), ({ Value t135235 = get(q2_60989, NM(64), SITE(90639)); add(t135235, get(g_60991, NM(0), SITE(90640))); }), get(q2_60989, NM(88), SITE(90641)), made(SHAPE(1512), {({ const Value t135236 = get(g_60991, NM(96), SITE(90642)); truthy(t135236) ? t135236 : Value(1.0); }), Value((num(get(K_60988, NM(105), SITE(90643))) * 2.2)), TX(7348)})}; invoke(t135233, NM(926), SITE(90644), t135234, uint32_t(4)); }); });
{ double e_60993 = 0.0;
for (; (e_60993 < n3_60992); (e_60993 = (e_60993 + 1.0))) {
(void)({ const Value t135238 = K_60988; ({ const Value t135239[] = {TX(7146), Value(({ Value t135243 = ({ Value t135240 = get(q2_60989, NM(64), SITE(90645)); add(t135240, get(g_60991, NM(0), SITE(90646))); }); (num(t135243) - ({ double t135242 = (2.2 + (e_60993 * 1.1)); (t135242 * num(({ const Value t135241 = get(g_60991, NM(96), SITE(90647)); truthy(t135241) ? t135241 : Value(1.0); }))); })); })), get(q2_60989, NM(88), SITE(90648)), made(SHAPE(1592), {({ const Value t135244 = get(g_60991, NM(96), SITE(90649)); truthy(t135244) ? t135244 : Value(1.0); }), Value(({ double t135245 = (num(get(K_60988, NM(105), SITE(90650))) * 3.6); (t135245 + e_60993); })), TX(430), Value(0.5)})}; invoke(t135238, NM(926), SITE(90651), t135239, uint32_t(4)); }); });
} }
return undefined;
}
// convoy 64703
Value w9892(const Call& c) { Globals& G = *now_; (void)c;     Value K_61109 = c[0]; Value q2_61110 = c[1]; Value T4_61111 = c[2]; 
Value g_61112 = ({ const Value t135517[] = {K_61109, Value(360.0), Value(11.0), ({ const Value t135518 = T4_61111; ({ const Value t135519[] = {Value(1.0)}; invoke(t135518, NM(108), SITE(90809), t135519, uint32_t(1)); }); }), Value((less(({ const Value t135520 = T4_61111; ({ const Value t135521[] = {Value(2.0)}; invoke(t135520, NM(108), SITE(90810), t135521, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_281, undefined, t135517, uint32_t(5)); }); double d_61113 = (less(({ const Value t135522 = T4_61111; ({ const Value t135523[] = {Value(2.0)}; invoke(t135522, NM(108), SITE(90811), t135523, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_61114 = 0.0;
for (; (e_61114 < 4.0); (e_61114 = (e_61114 + 1.0))) {
(void)({ const Value t135525 = K_61109; ({ const Value t135526[] = {made(SHAPE(388), {(truthy(Jmod(e_61114, 3.0)) ? TX(7376) : TX(1274)), Value(({ Value t135527 = add(get(q2_61110, NM(64), SITE(90812)), g_61112); (num(t135527) - ((d_61113 * e_61114) * 22.0)); })), Value(d_61113), Value(11.0), Value((truthy(Jmod(e_61114, 3.0)) ? 7.0 : 5.4)), TX(7377), Value((num(g_61112) * d_61113))}), get(q2_61110, NM(88), SITE(90813)), Value(function(w9893, "", 1, {K_61109, q2_61110}, 2))}; invoke(t135525, NM(1454), SITE(90814), t135526, uint32_t(3)); }); });
} }
if (less(get(get(K_61109, NM(102), SITE(90815)), NM(468), SITE(90816)), Value(0.3), 0)) {
(void)({ const Value t135528 = K_61109; ({ const Value t135529[] = {Value((num(add(get(q2_61110, NM(64), SITE(90817)), g_61112)) - (d_61113 * 70.0))), Value(function(w9894, "", 1, {K_61109, q2_61110}, 2)), get(q2_61110, NM(88), SITE(90818)), Value(d_61113), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t135528, NM(645), SITE(90819), t135529, uint32_t(9)); }); });
}
return undefined;
}
// cattleherd 64920
Value w9918(const Call& c) { (void)c;     Value K_61264 = c[0]; Value q2_61265 = c[1]; 
(void)({ const Value t135890 = K_61264; ({ const Value t135891[] = {q2_61265, TX(6060), made(SHAPE(1154), {Value(10.0), Value(26.0), listed({listed({TX(969)}), listed({TX(7395)}), listed({TX(7396), TX(6963)}), listed({TX(7348)})})})}; invoke(t135890, NM(1429), SITE(91040), t135891, uint32_t(3)); }); });
return undefined;
}
// beehives 64962
Value w9924(const Call& c) { Globals& G = *now_; (void)c;     Value K_61291 = c[0]; Value q2_61292 = c[1]; Value T4_61293 = c[2]; 
Value P14_61294 = f92(K_61291, T4_61293, undefined);
{ double e_61295 = 0.0;
for (; (e_61295 < 6.0); (e_61295 = (e_61295 + 1.0))) {
{
double a2_61296 = ((-3.4) + (e_61295 * 1.15)); double h4_61297 = (2.0 + double(i32(num(({ double t135955 = (e_61295 * 7.0); add(Value(t135955), get(q2_61292, NM(92), SITE(91083))); }))) & i32(1.0)));
{ double r_61298 = 0.0;
for (; (r_61298 < h4_61297); (r_61298 = (r_61298 + 1.0))) {
(void)({ const Value t135957 = P14_61294; ({ const Value t135958[] = {Value(a2_61296), Value((0.15 + (r_61298 * 0.42))), Value(0.8), Value(0.42), ({ Value t135960 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t135960, Jmod(({ double t135959 = e_61295; (t135959 + r_61298); }), 3.0)); })}; invoke(t135957, NM(212), SITE(91084), t135958, uint32_t(5)); }); });
} }
(void)({ const Value t135961 = P14_61294; ({ const Value t135962[] = {Value((a2_61296 - 0.05)), Value((0.15 + (h4_61297 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t135961, NM(212), SITE(91085), t135962, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t135963[] = {K_61291}; call(G.out5_1902, undefined, t135963, uint32_t(1)); }))) {
{
(void)({ const Value t135964[] = {K_61291, q2_61292, Value(4.6), made(SHAPE(1576), {Value((-1.0)), TX(7398), TX(7398), Value(2.0), TX(7398), TX(615)})}; call(G.one4_1905, undefined, t135964, uint32_t(4)); });
{ double e_61299 = 0.0;
for (; (e_61299 < 8.0); (e_61299 = (e_61299 + 1.0))) {
(void)({ const Value t135966 = P14_61294; ({ const Value t135967[] = {Value(({ double t135970 = ((-2.6) + (5.0 * num(({ const Value t135968[] = {Value(e_61299), Value(2.0)}; call(G.hash_29, undefined, t135968, uint32_t(2)); })))); (t135970 + (0.4 * std::sin(({ double t135969 = (num(get(K_61291, NM(105), SITE(91086))) * 3.0); (t135969 + (e_61299 * 2.0)); })))); })), Value(({ double t135973 = (1.5 + (0.7 * num(({ const Value t135971[] = {Value(e_61299), Value(3.0)}; call(G.hash_29, undefined, t135971, uint32_t(2)); })))); (t135973 + (0.3 * std::sin(({ double t135972 = (num(get(K_61291, NM(105), SITE(91087))) * 4.0); (t135972 + e_61299); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t135966, NM(215), SITE(91088), t135967, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// behind3 65857
Value w9996(const Call& c) { (void)c;     Value K_61792 = c[0]; 
(void)f2470(K_61792);
(void)f2490(K_61792);
return undefined;
}
// footballkids 67258
Value w10173(const Call& c) { Globals& G = *now_; (void)c;     Value K_62513 = c[0]; Value q2_62514 = c[1]; Value T4_62515 = c[2]; 
double n3_62516 = 5.0; double u_62517 = ({ double t138623 = (num(get(K_62513, NM(105), SITE(92586))) * 0.32); (t138623 + (num(({ const Value t138621 = T4_62515; ({ const Value t138622[] = {Value(1.0)}; invoke(t138621, NM(108), SITE(92587), t138622, uint32_t(1)); }); })) * 9.0)); }); double bx2_62518 = (6.0 * num(({ const Value t138624[] = {get(q2_62514, NM(92), SITE(92588)), Value(4.0), Value(u_62517)}; call(G.noise_30, undefined, t138624, uint32_t(3)); }))); bool dirt2_62519 = less(get(get(K_62513, NM(102), SITE(92589)), NM(468), SITE(92590)), Value(0.2), 0);
{ double j_62522 = 0.0;
for (; (j_62522 < n3_62516); (j_62522 = (j_62522 + 1.0))) {
{
Value X_62523 = ({ Value t138630 = ({ Value t138627 = ({ Value t138626 = get(q2_62514, NM(64), SITE(92591)); add(t138626, Value((bx2_62518 * (0.5 + (0.1 * j_62522))))); }); add(t138627, Value(((j_62522 - 2.0) * 2.1))); }); add(t138630, Value((num(({ const Value t138628[] = {({ Value t138629 = get(q2_62514, NM(92), SITE(92592)); add(t138629, Value(j_62522)); }), Value(6.0), Value((u_62517 * 1.6))}; call(G.noise_30, undefined, t138628, uint32_t(3)); })) * 1.6))); }); double dir_62524 = (less(X_62523, add(get(q2_62514, NM(64), SITE(92593)), Value(bx2_62518)), 0) ? 1.0 : (-1.0));
(void)({ const Value t138631 = K_62513; ({ const Value t138632[] = {X_62523, ({ Value t138633 = get(q2_62514, NM(88), SITE(92594)); add(t138633, Value(((Jmod(j_62522, 3.0) - 1.0) * 0.9))); }), ({ Obj* t138634 = object(4); copyInto(t138634, ({ const Value t138635 = K_62513; ({ const Value t138636[] = {({ Value t138637 = get(q2_62514, NM(92), SITE(92595)); add(t138637, Value(j_62522)); })}; invoke(t138635, NM(330), SITE(92596), t138636, uint32_t(1)); }); })); t138634->put(NM(117), Value((0.7 + (0.1 * Jmod(j_62522, 2.0))))); t138634->put(NM(96), Value(dir_62524)); t138634->put(NM(93), Value(({ double t138638 = (num(get(K_62513, NM(105), SITE(92597))) * 8.0); (t138638 + (j_62522 * 2.0)); }))); Value{t138634}; })}; invoke(t138631, NM(107), SITE(92598), t138632, uint32_t(3)); }); });
}
} }
double h4_62520 = (std::fabs(num(({ const Value t138639[] = {get(q2_62514, NM(92), SITE(92599)), Value(8.0), Value((u_62517 * 4.0))}; call(G.noise_30, undefined, t138639, uint32_t(3)); }))) * 1.4); Value P14_62521 = ({ const Value t138640[] = {K_62513, add(get(q2_62514, NM(64), SITE(92600)), Value(bx2_62518)), get(q2_62514, NM(88), SITE(92601)), get(T4_62515, NM(205), SITE(92602))}; call(G.spot_1992, undefined, t138640, uint32_t(4)); });
(void)({ const Value t138641 = P14_62521; ({ const Value t138642[] = {Value(0.0), Value((0.12 + h4_62520)), Value(0.13), ({ const Value t138643 = T4_62515; ({ const Value t138644[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t138643, NM(143), SITE(92603), t138644, uint32_t(1)); }); }), Value(true)}; invoke(t138641, NM(215), SITE(92604), t138642, uint32_t(5)); }); });
if (dirt2_62519) {
(void)({ const Value t138645 = K_62513; ({ const Value t138646[] = {add(get(q2_62514, NM(64), SITE(92605)), Value(bx2_62518)), Value(function(w10174, "", 1, {K_62513, q2_62514}, 2)), get(q2_62514, NM(88), SITE(92606)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t138645, NM(645), SITE(92607), t138646, uint32_t(9)); }); });
}
(void)({ const Value t138647 = P14_62521; ({ const Value t138648[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t138649 = T4_62515; ({ const Value t138650[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t138649, NM(143), SITE(92608), t138650, uint32_t(1)); }); }), Value(1.4)}; invoke(t138647, NM(213), SITE(92609), t138648, uint32_t(3)); }); });
return undefined;
}
// camp 67379
Value w10188(const Call& c) { (void)c;     Value K_62596 = c[0]; Value q2_62597 = c[1]; Value T4_62598 = c[2]; 
(void)({ Value t138943 = get(q2_62597, NM(64), SITE(92795)); Value t138944 = get(q2_62597, NM(88), SITE(92796)); f2538(K_62596, t138943, t138944, get(q2_62597, NM(92), SITE(92797)), T4_62598); });
return undefined;
}
// function 67687
Value w10227(const Call& c) { (void)c;   const Value K_62800 = c.fn->held_()[0]; const Value i_62801 = c.fn->held_()[1];   
{ double j_62811 = 0.0;
for (; (j_62811 < 7.0); (j_62811 = (j_62811 + 1.0))) {
{
double u_62812 = ({ double t139462 = (num(get(K_62800, NM(105), SITE(93142))) * 0.22); (t139462 + (j_62811 * 1.9)); });
(void)({ const Value t139463 = K_62800; ({ const Value t139464[] = {add(add(get(i_62801, NM(64), SITE(93143)), Value(6.0)), Value((13.0 * std::sin(u_62812)))), Value(({ double t139465 = (num(get(i_62801, NM(88), SITE(93144))) - 6.0); (t139465 + (j_62811 * 0.4)); })), ({ Obj* t139466 = object(6); copyInto(t139466, ({ const Value t139467 = K_62800; ({ const Value t139468[] = {Value(Jmod(num(({ Value t139469 = get(i_62801, NM(86), SITE(93145)); add(t139469, Value(j_62811)); })), 89.0))}; invoke(t139467, NM(330), SITE(93146), t139468, uint32_t(1)); }); })); t139466->put(NM(117), Value(0.7)); t139466->put(NM(112), TX(7478)); t139466->put(NM(113), TX(7479)); t139466->put(NM(96), Value(((std::cos(u_62812) > 0.0) ? 1.0 : (-1.0)))); t139466->put(NM(93), Value(({ double t139470 = (num(get(K_62800, NM(105), SITE(93147))) * 7.0); (t139470 + j_62811); }))); Value{t139466}; })}; invoke(t139463, NM(107), SITE(93148), t139464, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 68098
Value w10266(const Call& c) { (void)c;     Value a2_63056 = c[0]; 
return listed({listed({a2_63056, Value(0.0)}), listed({a2_63056, Value(4.4)})});
}
// grain 68965
Value w10340(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63367 = c[0]; 
const Value t141227 = S37_63367; needObject(t141227); Value P14_63368 = get(t141227, NM(614), SITE(94334)); Value mat5_63369 = get(t141227, NM(206), SITE(94335));
(void)({ const Value t141228[] = {S37_63367, Value(0.0), Value(4.0), Value(2.1), ({ const Value t141229 = S37_63367; ({ const Value t141230[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141229, NM(899), SITE(94336), t141230, uint32_t(2)); }); })}; call(G.tarp_5762, undefined, t141228, uint32_t(5)); });
(void)({ const Value t141231 = S37_63367; ({ const Value t141232[] = {Value(function(w10341, "", 0, {S37_63367, P14_63368, mat5_63369}, 2))}; invoke(t141231, NM(1015), SITE(94337), t141232, uint32_t(1)); }); });
(void)({ const Value t141233[] = {S37_63367, Value((-0.4))}; call(G.seller_2055, undefined, t141233, uint32_t(2)); });
(void)({ const Value t141234[] = {S37_63367, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_2056, undefined, t141234, uint32_t(2)); });
(void)({ const Value t141235 = S37_63367; ({ const Value t141236[] = {Value(0.2), Value(1.95)}; invoke(t141235, NM(1526), SITE(94338), t141236, uint32_t(2)); }); });
return undefined;
}
// function 69277
Value w10384(const Call& c) { (void)c;   const Value K_63509 = c.fn->held_()[0]; const Value S37_63506 = c.fn->held_()[1];   
(void)({ const Value t141726 = K_63509; ({ const Value t141727[] = {made(SHAPE(430), {TX(1953), add(get(S37_63506, NM(90), SITE(94622)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(1954), Value(0.0), Value(1.0), Value(true)}), get(S37_63506, NM(88), SITE(94623)), get(get(K_63509, NM(101), SITE(94624)), NM(344), SITE(94625))}; invoke(t141726, NM(1454), SITE(94626), t141727, uint32_t(3)); }); });
(void)({ const Value t141728 = S37_63506; ({ const Value t141729[] = {Value(1.6), made(SHAPE(1671), {Value(0.2), TX(615), Value((-1.0))})}; invoke(t141728, NM(107), SITE(94627), t141729, uint32_t(2)); }); });
return undefined;
}
// pen5 69429
Value w10402(const Call& c) { (void)c;     Value K_63560 = c[0]; Value x_63561 = c[1]; Value y_63562 = c[2]; Value m3_63563 = c[3]; Value ink_63564 = c[4]; Value t141877 = c[5]; if (t141877.undef()) t141877 = Value(1.0); Value dir_63565 = t141877; 
const Value t141878 = K_63560; needObject(t141878); Value c2_63566 = get(t141878, NM(110), SITE(94730)); Value X_63567 = Value(function(w10403, "X", 1, {x_63561, m3_63563, dir_63565}, 2)); Value Y_63568 = Value(function(w10404, "Y", 1, {y_63562, m3_63563}, 2));
return made(SHAPE(1676), {X_63567, Y_63568, m3_63563, ink_63564, dir_63565, Value(function(w10405, "area", 2, {c2_63566, X_63567, Y_63568, ink_63564, x_63561, m3_63563, dir_63565, y_63562}, 0)), Value(function(w10406, "lines", 3, {c2_63566, X_63567, Y_63568, ink_63564, x_63561, m3_63563, dir_63565, y_63562}, 0)), Value(function(w10407, "curve", 2, {c2_63566, X_63567, Y_63568, ink_63564, x_63561, m3_63563, dir_63565, y_63562}, 0)), Value(function(w10408, "box", 6, {}, 0)), Value(function(w10409, "disc", 5, {c2_63566, X_63567, Y_63568, m3_63563, ink_63564, x_63561, dir_63565, y_63562}, 0)), Value(function(w10410, "text", 5, {m3_63563, K_63560, c2_63566, X_63567, Y_63568, x_63561, dir_63565, y_63562}, 0))});
}
// many3 69554
Value w10421(const Call& c) { Globals& G = *now_; (void)c;     Value l_63651 = c[0]; 
return ({ const Value t142042 = global(NM(2), SITE(94834)); ({ const Value t142043[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(481), {({ const Value t142044 = l_63651; ({ const Value t142045[] = {G.turned_2087}; invoke(t142044, NM(41), SITE(94835), t142045, uint32_t(1)); }); })})}; invoke(t142042, NM(406), SITE(94836), t142043, uint32_t(2)); }); });
}
// plant3 70372
Value w10455(const Call& c) { Globals& G = *now_; (void)c;     Value K_63829 = c[0]; Value P14_63830 = c[1]; Value a2_63831 = c[2]; Value h4_63832 = c[3]; Value s2_63833 = c[4]; Value q2_63834 = c[5]; 
const Value t142353 = K_63829; needObject(t142353); Value c2_63835 = get(t142353, NM(110), SITE(94966)); Value G15_63836 = ({ const Value t142354[] = {s2_63833}; call(G.palm3_2094, undefined, t142354, uint32_t(1)); });
(void)({ const Value t142361 = ({ const Value t142355 = K_63829; ({ const Value t142356[] = {({ const Value t142357 = K_63829; ({ const Value t142358[] = {({ const Value t142359 = get(K_63829, NM(154), SITE(94967)); ({ const Value t142360[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t142359, NM(237), SITE(94968), t142360, uint32_t(1)); }); }), get(get(K_63829, NM(154), SITE(94969)), NM(63), SITE(94970)), Value((0.35 * num(get(get(K_63829, NM(154), SITE(94971)), NM(189), SITE(94972)))))}; invoke(t142357, NM(199), SITE(94973), t142358, uint32_t(3)); }); })}; invoke(t142355, NM(198), SITE(94974), t142356, uint32_t(1)); }); }); set(c2_63835, NM(49), t142361, SITE(94975)); t142361; });
(void)f10456(listed({get(G15_63836, NM(195), SITE(94976))}), c2_63835, P14_63830, a2_63831, h4_63832);
(void)({ const Value t142362 = q2_63834; set(c2_63835, NM(49), t142362, SITE(94977)); t142362; });
(void)f10456(({ const Value t142363 = get(G15_63836, NM(194), SITE(94978)); ({ const Value t142364[] = {Value(function(w10457, "", 1, {G15_63836}, 2))}; invoke(t142363, NM(4), SITE(94979), t142364, uint32_t(1)); }); }), c2_63835, P14_63830, a2_63831, h4_63832);
return undefined;
}
// planters 71348
Value w10527(const Call& c) { Globals& G = *now_; (void)c;     Value K_64545 = c[0]; Value q2_64546 = c[1]; Value T4_64547 = c[2]; 
Value k_64548 = element(f2616(({ const Value t144552[] = {K_64545}; call(G.dayOf_2076, undefined, t144552, uint32_t(1)); }), undefined), 0.0); bool gold_64549 = (equal(k_64548, TX(1967)) || equal(k_64548, TX(1968))); double n3_64550 = (4.0 + double(i32((num(({ const Value t144553 = T4_64547; ({ const Value t144554[] = {Value(1.0)}; invoke(t144553, NM(108), SITE(96397), t144554, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_64551 = 0.0;
for (; (j_64551 < n3_64550); (j_64551 = (j_64551 + 1.0))) {
{
Value X_64552 = ({ Value t144559 = ({ Value t144556 = get(q2_64546, NM(64), SITE(96398)); add(t144556, Value(((j_64551 - (n3_64550 / 2.0)) * 2.4))); }); add(t144559, Value((0.5 * num(({ const Value t144557 = T4_64547; ({ const Value t144558[] = {Value((3.0 + j_64551))}; invoke(t144557, NM(108), SITE(96399), t144558, uint32_t(1)); }); }))))); }); bool up6_64553 = (std::sin(({ double t144560 = (num(get(K_64545, NM(105), SITE(96400))) * 0.21); (t144560 + (j_64551 * 1.9)); })) > 0.82);
(void)({ const Value t144561[] = {K_64545, X_64552, ({ Value t144562 = get(q2_64546, NM(88), SITE(96401)); add(t144562, Value(double(i32(j_64551) & i32(1.0)))); }), Value(({ double t144563 = (num(get(q2_64546, NM(92), SITE(96402))) * 3.0); (t144563 + j_64551); })), made(SHAPE(1552), {(up6_64553 ? TX(51) : TX(615)), Value((truthy(Jmod(j_64551, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_2121, undefined, t144561, uint32_t(5)); });
const Value t144565 = listOf(({ const Value t144564[] = {K_64545, add(X_64552, Value(0.9)), get(q2_64546, NM(88), SITE(96403))}; call(G.foot4_2120, undefined, t144564, uint32_t(3)); })); Value x_64554 = element(t144565, 0.0); Value y_64555 = element(t144565, 1.0); Value m3_64556 = element(t144565, 2.0); Value P14_64557 = ({ const Value t144566[] = {K_64545, x_64554, y_64555, m3_64556, get(T4_64547, NM(205), SITE(96404))}; call(G.pen5_2078, undefined, t144566, uint32_t(5)); });
if ((less(m3_64556, Value(3.0), 1) && (Jmod(j_64551, 2.0) == 0.0))) {
(void)({ const Value t144567 = P14_64557; ({ const Value t144568[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t144569 = T4_64547; ({ const Value t144570[] = {(gold_64549 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t144569, NM(143), SITE(96405), t144570, uint32_t(1)); }); })}; invoke(t144567, NM(211), SITE(96406), t144568, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// knolls 72105
Value w10583(const Call& c) { Globals& G = *now_; (void)c;     Value X_64909 = c[0]; Value z_64910 = c[1]; Value base9_64911 = c[2]; Value k_64912 = c[3]; Value sd_64913 = c[4]; 
double G15_64914 = ((num(z_64910) * 0.34) + 150.0); Value a2_64915 = ({ const Value t145517[] = {sd_64913, k_64912, Value((num(X_64909) / G15_64914))}; call(G.noise_30, undefined, t145517, uint32_t(3)); }); Value b_64916 = ({ const Value t145518[] = {sd_64913, add(k_64912, Value(40.0)), Value((num(X_64909) / (G15_64914 * 0.37)))}; call(G.noise_30, undefined, t145518, uint32_t(3)); }); double off3_64917 = Jmax(0.0, (num(z_64910) - 40.0)); double s2_64918 = std::tanh(((num(({ const Value t145519[] = {sd_64913, Value(610.0), Value((num(X_64909) / 2300.0))}; call(G.noise_30, undefined, t145519, uint32_t(3)); })) * 2.0) + 0.5)); double d_64919 = (1.1 - Jhypot((num(a2_64915) * 1.5), 0.3));
if (less(z_64910, Value(60.0), 0)) {
return add(base9_64911, Value(((off3_64917 * 0.09) * s2_64918)));
}
Value hill2_64920 = ({ Value t145521 = add(add(base9_64911, Value((((s2_64918 > 0.0) ? ((Jmin(off3_64917, 900.0) * 0.2) * s2_64918) : ((((-Jmin(off3_64917, 260.0)) * 0.24) * (-s2_64918)) + ((Jmax(0.0, (off3_64917 - 420.0)) * 0.16) * num(({ const Value t145520[] = {Value((-s2_64918)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t145520, uint32_t(3)); }))))) * (0.55 + (0.7 * d_64919))))), Value(((Jmin(off3_64917, 1400.0) * 0.05) * d_64919))); add(t145521, Value(((off3_64917 * 0.006) * num(b_64916)))); });
return ({ const Value t145522[] = {hill2_64920, ({ Value t145524 = ({ Value t145523 = add(add(base9_64911, Value(190.0)), Value(((560.0 * d_64919) * d_64919))); add(t145523, Value((130.0 * num(b_64916)))); }); add(t145524, Value((less(z_64910, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t145525[] = {Value(std::log(num(z_64910))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_28, undefined, t145525, uint32_t(3)); })}; call(G.mix_26, undefined, t145522, uint32_t(3)); });
}
// function 73051
Value w10619(const Call& c) { (void)c;     Value e_65218 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_65218) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_65218) * 3.0))), Value(3.5)})});
}
// function 74273
Value w10707(const Call& c) { (void)c;   const Value r_65879 = c.fn->held_()[0];  Value a2_65888 = c[0]; 
return ({ const Value t148221[] = {add(a2_65888, Value(20.0))}; call(r_65879, undefined, t148221, uint32_t(1)); });
}
// herders 75006
Value w10779(const Call& c) { Globals& G = *now_; (void)c;     Value K_66412 = c[0]; Value q2_66413 = c[1]; Value T4_66414 = c[2]; 
double dir_66415 = (less(({ const Value t149927 = T4_66414; ({ const Value t149928[] = {Value(1.0)}; invoke(t149927, NM(108), SITE(99691), t149928, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t149930 = listOf(({ const Value t149929[] = {K_66412, T4_66414, Value(0.8), Value(36.0)}; call(G.pace2_2214, undefined, t149929, uint32_t(4)); })); Value u_66416 = element(t149930, 0.0); Value a2_66417 = element(t149930, 1.0); double n3_66418 = (5.0 + double(i32((num(({ const Value t149931 = T4_66414; ({ const Value t149932[] = {Value(2.0)}; invoke(t149931, NM(108), SITE(99692), t149932, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t149933[] = {K_66412, a2_66417, Value(function(w10780, "", 0, {Value(n3_66418), K_66412, q2_66413, Value(dir_66415), u_66416}, 2))}; call(G.faded_2215, undefined, t149933, uint32_t(3)); });
return undefined;
}
// school 75231
Value w10812(const Call& c) { Globals& G = *now_; (void)c;     Value e_66595 = c[0]; 
return ({ const Value t150390 = ({ const Value t150389[] = {e_66595}; call(G.dryDay2_2225, undefined, t150389, uint32_t(1)); }); !truthy(t150390) ? t150390 : Value(less(get(e_66595, NM(297), SITE(100018)), Value(5.0), 1)); });
}
// function 76691
Value w10897(const Call& c) { (void)c;   const Value S37_66820 = c.fn->held_()[0];   
(void)f2592(S37_66820, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f2592(S37_66820, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// function 78742
Value w11055(const Call& c) { (void)c;     Value a2_67536 = c[0]; Value b_67537 = c[1]; 
return Value(({ Value t152408 = element(b_67537, 3.0); (num(t152408) - num(element(a2_67536, 3.0))); }));
}
// stilthouse 78859
Value w11067(const Call& c) { Globals& G = *now_; (void)c;     Value K_67616 = c[0]; Value i_67617 = c[1]; Value T4_67618 = c[2]; 
const Value t152684 = T4_67618; needObject(t152684); Value r_67619 = get(t152684, NM(108), SITE(101251)); Value P14_67620 = ({ const Value t152685[] = {K_67616, i_67617, T4_67618}; call(G.float_2317, undefined, t152685, uint32_t(3)); }); double w_67621 = (9.0 + (3.0 * num(({ const Value t152686[] = {Value(1.0)}; call(r_67619, undefined, t152686, uint32_t(1)); })))); Value q2_67622 = ({ const Value t152687 = T4_67618; ({ const Value t152688[] = {({ Value t152689 = G.CONCH_2314; element(t152689, Jmod(num(get(i_67617, NM(86), SITE(101252))), 6.0)); })}; invoke(t152687, NM(206), SITE(101253), t152688, uint32_t(1)); }); }); Value wood4_67623 = ({ const Value t152690 = T4_67618; ({ const Value t152691[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t152690, NM(206), SITE(101254), t152691, uint32_t(1)); }); });
(void)({ const Value t152692 = P14_67620; ({ const Value t152693[] = {({ const Value t152696 = ({ const Value t152694 = global(NM(136), SITE(101255)); ({ const Value t152695[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w11068, "", 2, {Value(w_67621)}, 2))}; invoke(t152694, NM(80), SITE(101256), t152695, uint32_t(2)); }); }); ({ const Value t152697[] = {listed({listed({listed({Value((((-w_67621) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_67621 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t152696, NM(366), SITE(101257), t152697, uint32_t(1)); }); }), wood4_67623, Value(Jmax(1.1, (0.22 * num(get(P14_67620, NM(200), SITE(101258))))))}; invoke(t152692, NM(213), SITE(101259), t152693, uint32_t(3)); }); });
(void)({ const Value t152698 = P14_67620; ({ const Value t152699[] = {Value((((-w_67621) / 2.0) - 2.6)), Value(3.3), Value((w_67621 + 5.2)), Value(0.4), wood4_67623}; invoke(t152698, NM(212), SITE(101260), t152699, uint32_t(5)); }); });
(void)({ const Value t152700 = P14_67620; ({ const Value t152701[] = {listed({listed({listed({Value((((-w_67621) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_67621) / 2.0)), Value(4.7)})}), listed({listed({Value((w_67621 / 2.0)), Value(4.7)}), listed({Value(((w_67621 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_67621) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_67621) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_67621 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_67621 / 2.0) + 2.6)), Value(4.7)})})}), wood4_67623}; invoke(t152700, NM(213), SITE(101261), t152701, uint32_t(2)); }); });
(void)({ const Value t152702 = P14_67620; ({ const Value t152703[] = {Value(((-w_67621) / 2.0)), Value(3.7), Value(w_67621), Value(3.2), q2_67622}; invoke(t152702, NM(212), SITE(101262), t152703, uint32_t(5)); }); });
(void)({ const Value t152704 = P14_67620; ({ const Value t152705[] = {listed({listed({Value((((-w_67621) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_67621) * 0.3)), Value(9.2)}), listed({Value((w_67621 * 0.3)), Value(9.2)}), listed({Value(((w_67621 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t152706 = T4_67618; ({ const Value t152707[] = {({ Value t152708 = G.TIN3_2313; element(t152708, Jmod(num(get(i_67617, NM(86), SITE(101263))), 3.0)); })}; invoke(t152706, NM(206), SITE(101264), t152707, uint32_t(1)); }); })}; invoke(t152704, NM(211), SITE(101265), t152705, uint32_t(2)); }); });
(void)({ const Value t152709 = P14_67620; ({ const Value t152710[] = {Value(((-w_67621) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t152711[] = {K_67616, ({ const Value t152712[] = {Value(2.0)}; call(r_67619, undefined, t152712, uint32_t(1)); })}; call(G.pane3_2077, undefined, t152711, uint32_t(2)); })}; invoke(t152709, NM(212), SITE(101266), t152710, uint32_t(5)); }); });
(void)({ const Value t152713 = P14_67620; ({ const Value t152714[] = {Value((w_67621 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t152715[] = {K_67616, ({ const Value t152716[] = {Value(3.0)}; call(r_67619, undefined, t152716, uint32_t(1)); })}; call(G.pane3_2077, undefined, t152715, uint32_t(2)); })}; invoke(t152713, NM(212), SITE(101267), t152714, uint32_t(5)); }); });
(void)({ const Value t152717 = P14_67620; ({ const Value t152718[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t152719 = T4_67618; ({ const Value t152720[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t152719, NM(206), SITE(101268), t152720, uint32_t(1)); }); })}; invoke(t152717, NM(212), SITE(101269), t152718, uint32_t(5)); }); });
(void)({ const Value t152721[] = {K_67616, P14_67620, Value(((w_67621 / 2.0) + 6.0)), Value(5.0), ({ const Value t152722 = T4_67618; ({ const Value t152723[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t152722, NM(206), SITE(101270), t152723, uint32_t(1)); }); }), made(SHAPE(485), {Value(0.7)})}; call(G.boat2_2302, undefined, t152721, uint32_t(6)); });
{ double e_67626 = 0.0;
for (; (e_67626 < 5.0); (e_67626 = (e_67626 + 1.0))) {
{
(void)({ Value t152730 = get(K_67616, NM(110), SITE(101275)); ({ const Value t152729 = ({ const Value t152725 = K_67616; ({ const Value t152726[] = {({ const Value t152727 = K_67616; ({ const Value t152728[] = {get(get(K_67616, NM(154), SITE(101271)), NM(63), SITE(101272)), G.BLACK14_2306, Value(0.2)}; invoke(t152727, NM(199), SITE(101273), t152728, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_67626)))}; invoke(t152725, NM(198), SITE(101274), t152726, uint32_t(2)); }); }); set(t152730, NM(49), t152729, SITE(101276)); t152729; }); });
double d_67627 = ({ double t152733 = ((num(({ const Value t152731[] = {Value((30.0 + e_67626))}; call(r_67619, undefined, t152731, uint32_t(1)); })) - 0.5) * 1.6); (t152733 + (0.25 * std::sin(({ double t152732 = (num(get(K_67616, NM(105), SITE(101277))) * 0.7); (t152732 + (e_67626 * 1.9)); })))); }); double g_67628 = ((w_67621 + 3.0) - (e_67626 * 1.1));
(void)({ const Value t152734 = get(K_67616, NM(110), SITE(101278)); ({ const Value t152735[] = {({ const Value t152736 = P14_67620; ({ const Value t152737[] = {Value((d_67627 - (g_67628 / 2.0)))}; invoke(t152736, NM(90), SITE(101279), t152737, uint32_t(1)); }); }), ({ const Value t152738 = P14_67620; ({ const Value t152739[] = {Value(((-0.1) - (e_67626 * 0.42)))}; invoke(t152738, NM(207), SITE(101280), t152739, uint32_t(1)); }); }), Value((g_67628 * num(get(P14_67620, NM(200), SITE(101281))))), Value((0.26 * num(get(P14_67620, NM(200), SITE(101282)))))}; invoke(t152734, NM(243), SITE(101283), t152735, uint32_t(4)); }); });
}
} }
return undefined;
}
// lounger 79333
Value w11102(const Call& c) { (void)c;     Value P14_67902 = c[0]; Value a2_67903 = c[1]; Value col_67904 = c[2]; Value up6_67905 = c[3]; 
(void)({ const Value t153808 = P14_67902; ({ const Value t153809[] = {listed({listed({listed({Value((num(a2_67903) - 0.9)), Value(0.28)}), listed({add(a2_67903, Value(0.3)), Value(0.3)}), listed({add(a2_67903, Value(0.9)), Value((truthy(up6_67905) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_67903) - 0.7)), Value(0.0)}), listed({Value((num(a2_67903) - 0.7)), Value(0.28)})}), listed({listed({add(a2_67903, Value(0.3)), Value(0.0)}), listed({add(a2_67903, Value(0.3)), Value(0.3)})})}), col_67904, Value(Jmax(1.1, (0.1 * num(get(P14_67902, NM(200), SITE(101910))))))}; invoke(t153808, NM(213), SITE(101911), t153809, uint32_t(3)); }); });
return undefined;
}
// function 79510
Value w11119(const Call& c) { (void)c;   const Value K_68058 = c.fn->held_()[0]; const Value q2_68059 = c.fn->held_()[1];  Value X_68062 = c[0]; 
return ({ const Value t154204 = get(K_68058, NM(63), SITE(102168)); ({ const Value t154205[] = {X_68062, get(q2_68059, NM(88), SITE(102169))}; invoke(t154204, NM(6), SITE(102170), t154205, uint32_t(2)); }); });
}
// bridgefishers 79583
Value w11130(const Call& c) { Globals& G = *now_; (void)c;     Value K_68124 = c[0]; Value q2_68125 = c[1]; Value T4_68126 = c[2]; 
{ double j_68127 = 0.0;
for (; (j_68127 < 3.0); (j_68127 = (j_68127 + 1.0))) {
{
double a2_68128 = ((-3.0) + (j_68127 * 3.0)); Value P14_68129 = ({ const Value t154354[] = {K_68124, T4_68126}; call(G.small5_2316, undefined, t154354, uint32_t(2)); });
(void)({ const Value t154355 = K_68124; ({ const Value t154356[] = {add(get(q2_68125, NM(64), SITE(102282)), Value(a2_68128)), get(q2_68125, NM(88), SITE(102283)), ({ Obj* t154357 = object(4); copyInto(t154357, ({ const Value t154358 = K_68124; ({ const Value t154359[] = {({ Value t154360 = get(q2_68125, NM(92), SITE(102284)); add(t154360, Value(j_68127)); })}; invoke(t154358, NM(330), SITE(102285), t154359, uint32_t(1)); }); })); t154357->put(NM(125), Value((truthy(double(i32(j_68127) & i32(1.0))) ? 2.0 : 1.0))); t154357->put(NM(126), TX(7527)); t154357->put(NM(95), ((j_68127 == 1.0) ? TX(856) : TX(51))); Value{t154357}; })}; invoke(t154355, NM(107), SITE(102286), t154356, uint32_t(3)); }); });
double Y_68130 = ((j_68127 == 1.0) ? (-0.4) : 0.0); Value tip2_68131 = listed({({ const Value t154361 = P14_68129; ({ const Value t154362[] = {Value((a2_68128 + 1.5))}; invoke(t154361, NM(90), SITE(102287), t154362, uint32_t(1)); }); }), ({ const Value t154363 = P14_68129; ({ const Value t154364[] = {Value((2.9 + Y_68130))}; invoke(t154363, NM(207), SITE(102288), t154364, uint32_t(1)); }); })}); Value far6_68132 = listed({({ const Value t154365 = K_68124; ({ const Value t154366[] = {add(add(get(q2_68125, NM(64), SITE(102289)), Value(a2_68128)), Value(3.4)), Value(104.0)}; invoke(t154365, NM(268), SITE(102290), t154366, uint32_t(2)); }); }), ({ const Value t154367 = K_68124; ({ const Value t154368[] = {Value(0.0), Value(104.0)}; invoke(t154367, NM(269), SITE(102291), t154368, uint32_t(2)); }); })});
(void)({ const Value t154369 = P14_68129; ({ const Value t154370[] = {listed({listed({listed({Value((a2_68128 + 0.22)), Value((1.0 + Y_68130))}), listed({Value((a2_68128 + 1.5)), Value((2.9 + Y_68130))})})}), ({ const Value t154371 = K_68124; ({ const Value t154372[] = {get(K_68124, NM(204), SITE(102292)), Value(0.8)}; invoke(t154371, NM(198), SITE(102293), t154372, uint32_t(2)); }); }), Value(0.9)}; invoke(t154369, NM(213), SITE(102294), t154370, uint32_t(3)); }); });
(void)({ Value t154376 = get(K_68124, NM(110), SITE(102297)); ({ const Value t154375 = ({ const Value t154373 = K_68124; ({ const Value t154374[] = {get(K_68124, NM(204), SITE(102295)), Value(0.45)}; invoke(t154373, NM(198), SITE(102296), t154374, uint32_t(2)); }); }); set(t154376, NM(140), t154375, SITE(102298)); t154375; }); });
(void)({ const double t154377 = 0.6; set(get(K_68124, NM(110), SITE(102299)), NM(144), Value(t154377), SITE(102300)); t154377; });
(void)({ const Value t154378 = get(K_68124, NM(110), SITE(102301)); invoke(t154378, NM(141), SITE(102302), nullptr, uint32_t(0)); });
(void)({ const Value t154379 = get(K_68124, NM(110), SITE(102303)); ({ Arr* t154380 = array(1); spread(t154380, tip2_68131); const Value t154380r = invoke(t154379, NM(148), SITE(102304), t154380->a, uint32_t(t154380->n)); keep(t154380); t154380r; }); });
(void)({ const Value t154381 = get(K_68124, NM(110), SITE(102305)); ({ Arr* t154382 = array(3); t154382->push(({ Value t154384 = element(tip2_68131, 0.0); add(t154384, Value((({ Value t154383 = element(far6_68132, 0.0); (num(t154383) - num(element(tip2_68131, 0.0))); }) * 0.7))); })); t154382->push(element(tip2_68131, 1.0)); spread(t154382, far6_68132); const Value t154382r = invoke(t154381, NM(329), SITE(102306), t154382->a, uint32_t(t154382->n)); keep(t154382); t154382r; }); });
(void)({ const Value t154385 = get(K_68124, NM(110), SITE(102307)); invoke(t154385, NM(145), SITE(102308), nullptr, uint32_t(0)); });
(void)({ const Value t154386 = P14_68129; ({ const Value t154387[] = {Value((a2_68128 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t154388 = T4_68126; ({ const Value t154389[] = {({ Value t154391 = G.SHADE_2311; element(t154391, Jmod(num(({ double t154390 = j_68127; add(Value(t154390), get(q2_68125, NM(92), SITE(102309))); })), 6.0)); })}; invoke(t154388, NM(143), SITE(102310), t154389, uint32_t(1)); }); })}; invoke(t154386, NM(212), SITE(102311), t154387, uint32_t(5)); }); });
}
} }
return undefined;
}
// mat5 80167
Value f11183(Value q2_68437, Value K_68426, Value T4_68429) { 
return ({ const Value t155381 = K_68426; ({ const Value t155382[] = {({ const Value t155383 = T4_68429; ({ const Value t155384[] = {q2_68437}; invoke(t155383, NM(614), SITE(102993), t155384, uint32_t(1)); }); })}; invoke(t155381, NM(198), SITE(102994), t155382, uint32_t(1)); }); });
}
// dark2 80306
Value w11188(const Call& c) { Globals& G = *now_; (void)c;     Value K_68456 = c[0]; Value a2_68457 = c[1]; 
return ({ const Value t155395 = K_68456; ({ const Value t155396[] = {G.BLACK15_2373, a2_68457}; invoke(t155395, NM(198), SITE(103011), t155396, uint32_t(2)); }); });
}
// function 80371
Value w11202(const Call& c) { Globals& G = *now_; (void)c;     Value i_68532 = c[0]; 
return ({ Value t155524 = G.SHORES_2394; element(t155524, get(i_68532, NM(149), SITE(103082))); });
}
// rows_ 80953
Value w11217(const Call& c) { (void)c;     Value P14_68608 = c[0]; Value a2_68609 = c[1]; Value b_68610 = c[2]; Value n3_68611 = c[3]; Value y02_68612 = c[4]; Value y12_68613 = c[5]; 
return ({ const Value t155629 = global(NM(136), SITE(103111)); ({ const Value t155630[] = {made(SHAPE(10), {add(n3_68611, Value(1.0))}), Value(function(w11218, "", 2, {a2_68609, b_68610, n3_68611, y02_68612, y12_68613}, 2))}; invoke(t155629, NM(80), SITE(103112), t155630, uint32_t(2)); }); });
}
// edge5 81522
Value f11268(double k_69011, double e_69012, Value sd_68996, Value i_68986, double zn_68995, double zf_68994) { Globals& G = *now_; 
double g2_69013 = ((e_69012 / 48.0) * G.TAU42_2370); double q2_69014 = (k_69011 * (1.0 + (0.12 * num(({ const Value t157026[] = {sd_68996, Value((1780.0 + double(i32(num(get(i_68986, NM(86), SITE(103861)))) & i32(63.0)))), Value((((std::cos(g2_69013) * 1.6) + 5.0) + std::sin(g2_69013)))}; call(G.noise_30, undefined, t157026, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_69013) * 46.0) * q2_69014)), ({ const Value t157027[] = {Value(zn_68995), Value(zf_68994), ({ const Value t157028[] = {Value((0.5 + ((0.5 * std::sin(g2_69013)) * q2_69014))), Value((-0.03)), Value(1.05)}; call(G.clamp_25, undefined, t157028, uint32_t(3)); })}; call(G.mix_26, undefined, t157027, uint32_t(3)); })});
}
// each3 82533
Value w11376(const Call& c) { (void)c;     Value K_69704 = c[0]; Value z_69705 = c[1]; Value G15_69706 = c[2]; Value f3_69707 = c[3]; 
double m3_69708 = ({ Value t159119 = get(K_69704, NM(166), SITE(104986)); (num(t159119) / num(add(z_69705, get(K_69704, NM(257), SITE(104987))))); }); double a2_69709 = (std::floor((num(({ Value t159123 = get(K_69704, NM(64), SITE(104988)); add(t159123, Value(((({ Value t159122 = get(get(K_69704, NM(212), SITE(104989)), NM(0), SITE(104990)); (num(t159122) - num(({ const Value t159120 = K_69704; ({ const Value t159121[] = {get(K_69704, NM(64), SITE(104991)), z_69705}; invoke(t159120, NM(268), SITE(104992), t159121, uint32_t(2)); }); }))); }) - 60.0) / m3_69708))); })) / num(G15_69706))) - 1.0); double b_69710 = std::ceil((num(({ Value t159127 = get(K_69704, NM(64), SITE(104993)); add(t159127, Value(((({ Value t159126 = get(K_69704, NM(272), SITE(104994)); (num(t159126) - num(({ const Value t159124 = K_69704; ({ const Value t159125[] = {get(K_69704, NM(64), SITE(104995)), z_69705}; invoke(t159124, NM(268), SITE(104996), t159125, uint32_t(2)); }); }))); }) + 60.0) / m3_69708))); })) / num(G15_69706)));
{ double i_69711 = a2_69709;
for (; (i_69711 <= b_69710); (i_69711 = (i_69711 + 1.0))) {
(void)({ const Value t159129[] = {Value(i_69711), Value((i_69711 * num(G15_69706))), Value(m3_69708)}; call(f3_69707, undefined, t159129, uint32_t(3)); });
} }
return undefined;
}
// yachtrow 82696
Value w11393(const Call& c) { Globals& G = *now_; (void)c;     Value K_69759 = c[0]; Value i_69760 = c[1]; Value T4_69761 = c[2]; 
Value mat5_69762 = ({ const Value t159249[] = {K_69759}; call(G.near6_2075, undefined, t159249, uint32_t(1)); }); Value z_69763 = get(i_69760, NM(88), SITE(105069)); double m3_69764 = ({ Value t159250 = get(K_69759, NM(166), SITE(105070)); (num(t159250) / num(add(z_69763, get(K_69759, NM(257), SITE(105071))))); }); const Value t159251 = K_69759; needObject(t159251); Value L2_69765 = get(t159251, NM(154), SITE(105072)); Value night10_69766 = ({ const Value t159252 = L2_69765; ({ const Value t159253[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t159252, NM(81), SITE(105073), t159253, uint32_t(4)); }); });
{ Box* e_69767 = box(Value(3.0));
for (bool t159254 = false;; t159254 = true) { if (t159254) { e_69767 = box(e_69767->v); (e_69767->v = Value((num(e_69767->v) - 1.0)));
 } if (!less(e_69767->v, Value(0.0), 3)) break;
{
double len_69769 = (30.0 + (26.0 * num(f11394(1.0, i_69760, e_69767)))); double a2_69770 = ((-96.0) + (num(e_69767->v) * 58.0)); double h4_69771 = (len_69769 / 34.0); Value P14_69772 = ({ const Value t159255[] = {K_69759, ({ const Value t159256 = K_69759; ({ const Value t159257[] = {add(get(i_69760, NM(64), SITE(105074)), Value(a2_69770)), z_69763}; invoke(t159256, NM(268), SITE(105075), t159257, uint32_t(2)); }); }), ({ const Value t159258 = K_69759; ({ const Value t159259[] = {Value((0.08 * std::sin(num(({ double t159260 = (num(get(K_69759, NM(105), SITE(105076))) * 0.7); add(Value(t159260), e_69767->v); }))))), z_69763}; invoke(t159258, NM(269), SITE(105077), t159259, uint32_t(2)); }); }), Value(m3_69764), get(T4_69761, NM(204), SITE(105078)), Value((truthy(double(i32(num(e_69767->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2078, undefined, t159255, uint32_t(6)); }); Value hull6_69773 = ({ const Value t159261[] = {(less(f11394(2.0, i_69760, e_69767), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f11394(2.0, i_69760, e_69767), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_69762, undefined, t159261, uint32_t(1)); }); Value white2_69774 = ({ const Value t159262[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_69762, undefined, t159262, uint32_t(1)); }); Value win3_69775 = ({ const Value t159263 = K_69759; ({ const Value t159264[] = {({ const Value t159265 = K_69759; ({ const Value t159266[] = {({ const Value t159267 = L2_69765; ({ const Value t159268[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t159267, NM(237), SITE(105079), t159268, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night10_69766)))}; invoke(t159265, NM(199), SITE(105080), t159266, uint32_t(3)); }); })}; invoke(t159263, NM(198), SITE(105081), t159264, uint32_t(1)); }); });
(void)({ const double t159269 = 0.9; set(get(K_69759, NM(110), SITE(105082)), NM(144), Value(t159269), SITE(105083)); t159269; });
if ((({ Value t159272 = ({ const Value t159270 = P14_69772; ({ const Value t159271[] = {Value((-60.0))}; invoke(t159270, NM(90), SITE(105084), t159271, uint32_t(1)); }); }); less(t159272, add(get(K_69759, NM(272), SITE(105085)), Value(300.0)), 1); }) || ({ Value t159275 = ({ const Value t159273 = P14_69772; ({ const Value t159274[] = {Value(60.0)}; invoke(t159273, NM(90), SITE(105086), t159274, uint32_t(1)); }); }); less(t159275, Value((num(get(get(K_69759, NM(212), SITE(105087)), NM(0), SITE(105088))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t159276 = P14_69772; ({ const Value t159277[] = {listed({listed({Value(((-len_69769) / 2.0)), Value((-0.4))}), listed({Value((((-len_69769) / 2.0) - 0.4)), Value((2.4 * h4_69771))}), listed({Value((len_69769 * 0.28)), Value((2.8 * h4_69771))}), listed({Value((len_69769 / 2.0)), Value((4.0 * h4_69771))}), listed({Value((len_69769 * 0.4)), Value(0.4)}), listed({Value((len_69769 * 0.36)), Value((-0.4))})}), hull6_69773}; invoke(t159276, NM(211), SITE(105089), t159277, uint32_t(2)); }); });
(void)({ const Value t159278 = P14_69772; ({ const Value t159279[] = {listed({listed({listed({Value(((-len_69769) / 2.0)), Value(0.5)}), listed({Value((len_69769 * 0.39)), Value(0.7)})})}), ({ const Value t159280[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_69762, undefined, t159280, uint32_t(1)); }), Value(1.0)}; invoke(t159278, NM(213), SITE(105090), t159279, uint32_t(3)); }); });
(void)({ const Value t159281 = P14_69772; ({ const Value t159282[] = {listed({listed({listed({Value(((-len_69769) * 0.4)), Value((1.6 * h4_69771))}), listed({Value((len_69769 * 0.26)), Value((1.9 * h4_69771))})})}), win3_69775, Value(Jmax(1.2, (0.5 * m3_69764)))}; invoke(t159281, NM(213), SITE(105091), t159282, uint32_t(3)); }); });
(void)({ const Value t159283 = P14_69772; ({ const Value t159284[] = {listed({listed({Value(((-len_69769) * 0.42)), Value((2.5 * h4_69771))}), listed({Value(((-len_69769) * 0.4)), Value((4.7 * h4_69771))}), listed({Value((len_69769 * 0.16)), Value((4.7 * h4_69771))}), listed({Value((len_69769 * 0.27)), Value((2.8 * h4_69771))})}), white2_69774}; invoke(t159283, NM(211), SITE(105092), t159284, uint32_t(2)); }); });
(void)({ const Value t159285 = P14_69772; ({ const Value t159286[] = {listed({listed({Value(((-len_69769) * 0.36)), Value((3.0 * h4_69771))}), listed({Value(((-len_69769) * 0.36)), Value((4.2 * h4_69771))}), listed({Value((len_69769 * 0.14)), Value((4.2 * h4_69771))}), listed({Value((len_69769 * 0.22)), Value((3.1 * h4_69771))})}), win3_69775}; invoke(t159285, NM(211), SITE(105093), t159286, uint32_t(2)); }); });
(void)({ const Value t159287 = P14_69772; ({ const Value t159288[] = {listed({listed({Value(((-len_69769) * 0.3)), Value((4.7 * h4_69771))}), listed({Value(((-len_69769) * 0.28)), Value((6.7 * h4_69771))}), listed({Value((len_69769 * 0.04)), Value((6.7 * h4_69771))}), listed({Value((len_69769 * 0.13)), Value((4.7 * h4_69771))})}), white2_69774}; invoke(t159287, NM(211), SITE(105094), t159288, uint32_t(2)); }); });
(void)({ const Value t159289 = P14_69772; ({ const Value t159290[] = {listed({listed({Value(((-len_69769) * 0.22)), Value((5.1 * h4_69771))}), listed({Value(((-len_69769) * 0.22)), Value((6.2 * h4_69771))}), listed({Value((len_69769 * 0.02)), Value((6.2 * h4_69771))}), listed({Value((len_69769 * 0.09)), Value((5.1 * h4_69771))})}), win3_69775}; invoke(t159289, NM(211), SITE(105095), t159290, uint32_t(2)); }); });
if ((len_69769 > 42.0)) {
{
(void)({ const Value t159291 = P14_69772; ({ const Value t159292[] = {listed({listed({Value(((-len_69769) * 0.2)), Value((6.7 * h4_69771))}), listed({Value(((-len_69769) * 0.18)), Value((8.2 * h4_69771))}), listed({Value(((-len_69769) * 0.02)), Value((8.2 * h4_69771))}), listed({Value((len_69769 * 0.02)), Value((6.7 * h4_69771))})}), white2_69774}; invoke(t159291, NM(211), SITE(105096), t159292, uint32_t(2)); }); });
}
}
(void)({ const Value t159293 = P14_69772; ({ const Value t159294[] = {listed({listed({listed({Value(((-len_69769) * 0.1)), Value((6.7 * h4_69771))}), listed({Value(((-len_69769) * 0.13)), Value((11.0 * h4_69771))})}), listed({listed({Value(((-len_69769) * 0.16)), Value((9.4 * h4_69771))}), listed({Value(((-len_69769) * 0.08)), Value((9.4 * h4_69771))})})}), white2_69774, Value(1.4)}; invoke(t159293, NM(213), SITE(105097), t159294, uint32_t(3)); }); });
(void)({ const Value t159295 = P14_69772; ({ const Value t159296[] = {Value(((-len_69769) * 0.13)), Value((11.0 * h4_69771)), Value(0.2), ({ const Value t159297 = K_69759; ({ const Value t159298[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L2_69765, NM(189), SITE(105098))}; invoke(t159297, NM(198), SITE(105099), t159298, uint32_t(2)); }); }), Value(false)}; invoke(t159295, NM(215), SITE(105100), t159296, uint32_t(5)); }); });
if (less(night10_69766, Value(0.02), 1)) {
{
(void)({ const Value t159299 = P14_69772; ({ const Value t159300[] = {Value(((-len_69769) * 0.45)), Value((-0.5)), Value((len_69769 * 0.8)), Value(0.5), ({ const Value t159301 = K_69759; ({ const Value t159302[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night10_69766)))}; invoke(t159301, NM(198), SITE(105101), t159302, uint32_t(2)); }); }), Value(false)}; invoke(t159299, NM(212), SITE(105102), t159300, uint32_t(6)); }); });
(void)({ const Value t159303[] = {K_69759, ({ const Value t159304 = P14_69772; ({ const Value t159305[] = {Value(0.0)}; invoke(t159304, NM(90), SITE(105103), t159305, uint32_t(1)); }); }), ({ const Value t159306 = P14_69772; ({ const Value t159307[] = {Value((-0.4))}; invoke(t159306, NM(207), SITE(105104), t159307, uint32_t(1)); }); }), Value(((len_69769 * 0.4) * m3_69764)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night10_69766)))}; call(G.glow2_2079, undefined, t159303, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// key 82804
Value w11406(const Call& c) { Globals& G = *now_; (void)c;     Value sd_69809 = c[0]; Value k_69810 = c[1]; Value X_69811 = c[2]; Value z_69812 = c[3]; Value share6_69813 = c[4]; 
return Value((num(({ Value t159395 = ({ const Value t159393[] = {sd_69809, add(k_69810, Value(200.0)), Value((num(X_69811) / ((num(z_69812) * 0.34) + 190.0)))}; call(G.noise_30, undefined, t159393, uint32_t(3)); }); add(t159395, Value((0.35 * num(({ const Value t159394[] = {sd_69809, add(k_69810, Value(240.0)), Value((num(X_69811) / ((num(z_69812) * 0.1) + 60.0)))}; call(G.noise_30, undefined, t159394, uint32_t(3)); }))))); })) - num(share6_69813)));
}
// species 83370
Value w11444(const Call& c) { (void)c;     Value r_69877 = c[0]; 
return (less(r_69877, Value(0.5), 0) ? listed({TX(2034), Value(9.0), Value(14.0)}) : (less(r_69877, Value(0.84), 0) ? listed({TX(2043), Value(6.0), Value(11.0)}) : listed({TX(2033), Value(9.0), Value(13.0)})));
}
// r 84773
Value f11580(double i_70520, Value sd_70507, Box* s2_70510) { Globals& G = *now_; 
return ({ const Value t160598[] = {add(sd_70507, Value((num(s2_70510->v) * 11.0))), Value(63.0), Value(i_70520)}; call(G.hash_29, undefined, t160598, uint32_t(3)); });
}
// cloth2 85025
Value w11614(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70645 = c[0]; Value w_70646 = c[1]; 
const Value t160914 = E2_70645; needObject(t160914); Value K_70647 = get(t160914, NM(968), SITE(105955)); Value P14_70648 = get(t160914, NM(614), SITE(105956)); Value t_70649 = get(t160914, NM(104), SITE(105957)); Value C4_70650 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_70651 = 0.0;
for (; ({ double t160916 = i_70651; (t160916 < ((num(w_70646) / 0.75) - 1.0)); }); (i_70651 = (i_70651 + 1.0))) {
{
double x_70652 = ({ double t160917 = (((-num(w_70646)) / 2.0) + 0.5); (t160917 + (i_70651 * 0.75)); }); double s2_70653 = (0.06 * std::sin(({ double t160918 = (num(t_70649) * 1.1); (t160918 + (i_70651 * 0.8)); }))); double h4_70654 = (0.7 + (0.5 * num(({ const Value t160919[] = {Value(i_70651), Value(5.0)}; call(G.hash_29, undefined, t160919, uint32_t(2)); })))); double y_70655 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_70652) / num(w_70646)), 2.0))));
(void)({ const Value t160920 = P14_70648; ({ const Value t160921[] = {listed({listed({Value(x_70652), Value(y_70655)}), listed({Value((x_70652 + 0.56)), Value(y_70655)}), listed({Value(((x_70652 + 0.54) + s2_70653)), Value((y_70655 - h4_70654))}), listed({Value(((x_70652 + 0.02) + s2_70653)), Value((y_70655 - h4_70654))})}), ({ const Value t160922 = E2_70645; ({ const Value t160923[] = {element(C4_70650, ((Jmod(num(({ double t160925 = (i_70651 * 3.0); add(Value(t160925), get(E2_70645, NM(92), SITE(105959))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t160924 = (i_70651 * 3.0); add(Value(t160924), get(E2_70645, NM(92), SITE(105958))); }))), 5.0)))}; invoke(t160922, NM(156), SITE(105960), t160923, uint32_t(1)); }); }), Value(true)}; invoke(t160920, NM(211), SITE(105961), t160921, uint32_t(3)); }); });
}
} }
return undefined;
}
// more 86168
Value w11697(const Call& c) { (void)c;     Value K_70930 = c[0]; Value Q_70931 = c[1]; Value U2_70932 = c[2]; 
return f3036(K_70930, Q_70931, 52.0, U2_70932);
}
// r 87762
Value f11759(double n3_71124, Value sd_71117, Box* i_71118) { Globals& G = *now_; 
return ({ const Value t161975[] = {sd_71117, add(Value(20.0), i_71118->v), Value(n3_71124)}; call(G.hash_29, undefined, t161975, uint32_t(3)); });
}
// hold4 88553
double f11806(double a2_71378, double b_71379, double f3_71380, Value time_71367, Value i_71363) { Globals& G = *now_; 
double u_71381 = Jmod(num(add(time_71367, Value(Jmod(num(get(i_71363, NM(86), SITE(107096))), 60.0)))), f3_71380);
return ({ Value t162709 = ({ const Value t162707[] = {Value(u_71381), Value(0.0), Value(a2_71378)}; call(G.ease_28, undefined, t162707, uint32_t(3)); }); (num(t162709) * (1.0 - num(({ const Value t162708[] = {Value(u_71381), Value(b_71379), Value((b_71379 + a2_71378))}; call(G.ease_28, undefined, t162708, uint32_t(3)); })))); });
}
// glass 89011
Value w11833(const Call& c) { Globals& G = *now_; (void)c;     Value K_71575 = c[0]; Value i_71576 = c[1]; Value B12_71577 = c[2]; Value T4_71578 = c[3]; Value P14_71579 = c[4]; Value mat5_71580 = c[5]; Value F6_71581 = c[6]; 
const Value t163352 = K_71575; needObject(t163352); Value c2_71582 = get(t163352, NM(110), SITE(107446)); Value L2_71583 = get(t163352, NM(154), SITE(107447)); Value H6_71584 = Value(function(w11834, "H6", 1, {}, 2)); double n3_71585 = 14.0;
for (Walk t163353(listed({Value((-11.9)), Value(11.9)})); t163353.next();) { Value a2_71589 = t163353.now();
{
double y_71590 = (f11834(Value((num(a2_71589) / 14.0))) - 0.1);
(void)({ const Value t163354 = P14_71579; ({ const Value t163355[] = {listed({listed({Value((num(a2_71589) - 0.2)), Value(0.0)}), listed({Value((num(a2_71589) - 0.16)), Value((y_71590 - 1.6))}), listed({Value((num(a2_71589) - 0.3)), Value((y_71590 - 0.5)), Value((num(a2_71589) - 1.9)), Value(y_71590)}), listed({add(a2_71589, Value(1.9)), Value(y_71590)}), listed({add(a2_71589, Value(0.3)), Value((y_71590 - 0.5)), add(a2_71589, Value(0.16)), Value((y_71590 - 1.6))}), listed({add(a2_71589, Value(0.2)), Value(0.0)})}), ({ const Value t163356[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_71580, undefined, t163356, uint32_t(1)); })}; invoke(t163354, NM(461), SITE(107448), t163355, uint32_t(2)); }); });
}
}
(void)({ const Value t163357 = c2_71582; invoke(t163357, NM(141), SITE(107449), nullptr, uint32_t(0)); });
{ double e_71591 = 0.0;
for (; (e_71591 <= n3_71585); (e_71591 = (e_71591 + 1.0))) {
(void)({ const Value t163359 = c2_71582; ({ const Value t163360[] = {({ const Value t163361 = B12_71577; ({ const Value t163362[] = {Value(((((e_71591 / n3_71585) * 2.0) - 1.0) * 14.0))}; invoke(t163361, NM(90), SITE(107450), t163362, uint32_t(1)); }); }), ({ const Value t163363 = B12_71577; ({ const Value t163364[] = {Value(f11834(Value((((e_71591 / n3_71585) * 2.0) - 1.0))))}; invoke(t163363, NM(207), SITE(107451), t163364, uint32_t(1)); }); })}; invoke(t163359, NM(147), SITE(107452), t163360, uint32_t(2)); }); });
} }
{ double e_71592 = n3_71585;
for (; (e_71592 >= 0.0); (e_71592 = (e_71592 - 1.0))) {
(void)({ const Value t163366 = c2_71582; ({ const Value t163367[] = {({ const Value t163368 = F6_71581; ({ const Value t163369[] = {Value(((((e_71592 / n3_71585) * 2.0) - 1.0) * 14.0))}; invoke(t163368, NM(90), SITE(107453), t163369, uint32_t(1)); }); }), ({ const Value t163370 = F6_71581; ({ const Value t163371[] = {Value(f11834(Value((((e_71592 / n3_71585) * 2.0) - 1.0))))}; invoke(t163370, NM(207), SITE(107454), t163371, uint32_t(1)); }); })}; invoke(t163366, NM(147), SITE(107455), t163367, uint32_t(2)); }); });
} }
(void)({ const Value t163372 = c2_71582; invoke(t163372, NM(146), SITE(107456), nullptr, uint32_t(0)); });
(void)({ const Value t163379 = ({ const Value t163373 = K_71575; ({ const Value t163374[] = {({ const Value t163375 = K_71575; ({ const Value t163376[] = {({ const Value t163377 = T4_71578; ({ const Value t163378[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t163377, NM(614), SITE(107457), t163378, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L2_71583, NM(189), SITE(107458)))))}; invoke(t163375, NM(199), SITE(107459), t163376, uint32_t(3)); }); }), Value(0.62)}; invoke(t163373, NM(198), SITE(107460), t163374, uint32_t(2)); }); }); set(c2_71582, NM(49), t163379, SITE(107461)); t163379; });
(void)({ const Value t163380 = c2_71582; invoke(t163380, NM(143), SITE(107462), nullptr, uint32_t(0)); });
(void)({ const Value t163382 = ({ const Value t163381[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_71580, undefined, t163381, uint32_t(1)); }); set(c2_71582, NM(140), t163382, SITE(107463)); t163382; });
(void)({ const double t163383 = Jmax(1.0, (0.1 * num(get(P14_71579, NM(200), SITE(107464))))); set(c2_71582, NM(144), Value(t163383), SITE(107465)); t163383; });
(void)({ const Value t163384 = c2_71582; invoke(t163384, NM(141), SITE(107466), nullptr, uint32_t(0)); });
{ double e_71593 = 0.0;
for (; (e_71593 <= n3_71585); (e_71593 = (e_71593 + 1.0))) {
{
double u_71594 = (((e_71593 / n3_71585) * 2.0) - 1.0);
(void)({ const Value t163386 = c2_71582; ({ const Value t163387[] = {({ const Value t163388 = B12_71577; ({ const Value t163389[] = {Value((u_71594 * 14.0))}; invoke(t163388, NM(90), SITE(107467), t163389, uint32_t(1)); }); }), ({ const Value t163390 = B12_71577; ({ const Value t163391[] = {Value(f11834(Value(u_71594)))}; invoke(t163390, NM(207), SITE(107468), t163391, uint32_t(1)); }); })}; invoke(t163386, NM(148), SITE(107469), t163387, uint32_t(2)); }); });
(void)({ const Value t163392 = c2_71582; ({ const Value t163393[] = {({ const Value t163394 = F6_71581; ({ const Value t163395[] = {Value((u_71594 * 14.0))}; invoke(t163394, NM(90), SITE(107470), t163395, uint32_t(1)); }); }), ({ const Value t163396 = F6_71581; ({ const Value t163397[] = {Value(f11834(Value(u_71594)))}; invoke(t163396, NM(207), SITE(107471), t163397, uint32_t(1)); }); })}; invoke(t163392, NM(147), SITE(107472), t163393, uint32_t(2)); }); });
}
} }
(void)({ const Value t163398 = c2_71582; invoke(t163398, NM(145), SITE(107473), nullptr, uint32_t(0)); });
Value top2_71586 = Value(array()); Value low9_71587 = Value(array());
{ double e_71595 = 0.0;
for (; (e_71595 <= n3_71585); (e_71595 = (e_71595 + 1.0))) {
{
double u_71596 = (((e_71595 / n3_71585) * 2.0) - 1.0);
(void)({ const Value t163400 = top2_71586; ({ const Value t163401[] = {listed({Value((u_71596 * 14.4)), Value((f11834(Value(u_71596)) + 0.5))})}; invoke(t163400, NM(5), SITE(107474), t163401, uint32_t(1)); }); });
(void)({ const Value t163402 = low9_71587; ({ const Value t163403[] = {listed({Value((u_71596 * 14.4)), Value((f11834(Value(u_71596)) - 0.06))})}; invoke(t163402, NM(954), SITE(107475), t163403, uint32_t(1)); }); });
}
} }
{ double e_71597 = 0.0;
for (; (e_71597 < n3_71585); (e_71597 = (e_71597 + 1.0))) {
{
double u_71598 = ((((e_71597 + 0.5) / n3_71585) * 2.0) - 1.0);
(void)({ const Value t163405[] = {K_71575, P14_71579, Value(((u_71598 * 14.4) - 1.0)), Value(((u_71598 * 14.4) + 1.0)), Value((f11834(Value(u_71598)) + 0.4)), Value(0.5), ({ double t163407 = e_71597; add(Value(t163407), ({ const Value t163406 = get(i_71576, NM(86), SITE(107476)); truthy(t163406) ? t163406 : Value(1.0); })); }), mat5_71580, Value(4.0)}; call(G.leaves_2706, undefined, t163405, uint32_t(9)); });
}
} }
(void)({ const Value t163408 = P14_71579; ({ const Value t163409[] = {({ Arr* t163410 = array(2); spread(t163410, top2_71586); spread(t163410, low9_71587); Value{t163410}; }), ({ const Value t163411[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_71580, undefined, t163411, uint32_t(1)); })}; invoke(t163408, NM(211), SITE(107477), t163409, uint32_t(2)); }); });
(void)({ const Value t163412[] = {K_71575, B12_71577, H6_71584, Value(14.0), G.WARM18_2692}; call(G.lampsUnder_2710, undefined, t163412, uint32_t(5)); });
return undefined;
}
// rocketgarden 89861
Value w11896(const Call& c) { Globals& G = *now_; (void)c;     Value K_71915 = c[0]; Value i_71916 = c[1]; Value T4_71917 = c[2]; 
Value P14_71918 = ({ const Value t164151[] = {K_71915, i_71916, T4_71917}; call(G.begin2_2736, undefined, t164151, uint32_t(3)); }); Value mat5_71919 = ({ const Value t164152[] = {K_71915, T4_71917}; call(G.matOf_2753, undefined, t164152, uint32_t(2)); });
(void)({ const Value t164153 = P14_71918; ({ const Value t164154[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t164155[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_71919, undefined, t164155, uint32_t(1)); })}; invoke(t164153, NM(212), SITE(107919), t164154, uint32_t(5)); }); });
for (Walk t164156(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t164156.next();) { const Value t164157 = listOf(t164156.now()); Value x_71920 = element(t164157, 0.0); Value h4_71921 = element(t164157, 1.0); Value b_71922 = element(t164157, 2.0); Value f3_71923 = element(t164157, 3.0);
{
(void)f3264(K_71915, P14_71918, x_71920, h4_71921, mat5_71919, made(SHAPE(1797), {b_71922, f3_71923}));
(void)({ const Value t164158[] = {K_71915, P14_71918, x_71920, add(h4_71921, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_71920}; call(G.blinker_2754, undefined, t164158, uint32_t(7)); });
}
}
(void)({ const Value t164159 = P14_71918; ({ const Value t164160[] = {f3262(P14_71918, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t164159, NM(213), SITE(107920), t164160, uint32_t(3)); }); });
(void)({ const Value t164161 = P14_71918; ({ const Value t164162[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t164161, NM(213), SITE(107921), t164162, uint32_t(3)); }); });
if (less(get(get(K_71915, NM(154), SITE(107922)), NM(189), SITE(107923)), Value(0.02), 1)) {
for (Walk t164163(listed({Value((-30.0)), Value(30.0)})); t164163.next();) { Value x_71924 = t164163.now();
(void)({ const Value t164164[] = {K_71915, ({ const Value t164165 = P14_71918; ({ const Value t164166[] = {x_71924}; invoke(t164165, NM(90), SITE(107924), t164166, uint32_t(1)); }); }), ({ const Value t164167 = P14_71918; ({ const Value t164168[] = {Value(6.0)}; invoke(t164167, NM(207), SITE(107925), t164168, uint32_t(1)); }); }), Value((34.0 * num(get(P14_71918, NM(200), SITE(107926))))), G.WARM20_2725, Value((0.4 * num(get(get(K_71915, NM(154), SITE(107927)), NM(189), SITE(107928)))))}; call(G.glow2_2079, undefined, t164164, uint32_t(6)); });
}
}
return undefined;
}
// N33 90227
Value w11926(const Call& c) { Globals& G = *now_; (void)c;     Value sd_72091 = c[0]; Value k_72092 = c[1]; Value X_72093 = c[2]; Value a2_72094 = c[3]; Value b_72095 = c[4]; Value c2_72096 = c[5]; 
return Value(({ double t164618 = ({ double t164616 = (num(({ const Value t164614[] = {sd_72091, k_72092, Value((num(X_72093) / num(a2_72094)))}; call(G.noise_30, undefined, t164614, uint32_t(3)); })) * 0.6); (t164616 + (num(({ const Value t164615[] = {sd_72091, add(k_72092, Value(40.0)), Value((num(X_72093) / num(b_72095)))}; call(G.noise_30, undefined, t164615, uint32_t(3)); })) * 0.27)); }); (t164618 + (num(({ const Value t164617[] = {sd_72091, add(k_72092, Value(80.0)), Value((num(X_72093) / num(c2_72096)))}; call(G.noise_30, undefined, t164617, uint32_t(3)); })) * 0.13)); }));
}
// function 92922
Value w12101(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_72981 = c.fn->held_()[0]; const double w_72983 = num(c.fn->held_()[1]); const Value K_72977 = c.fn->held_()[2];  Value q2_72986 = c[0]; Value e_72987 = c[1]; 
return ({ const Value t166047 = P14_72981; ({ const Value t166048[] = {Value(((w_72983 / 2.0) + 3.1)), Value((7.0 - (num(e_72987) * 0.54))), Value(2.6), Value(0.55), ({ const Value t166049[] = {K_72977, q2_72986, Value((0.3 + (0.7 * num(({ const Value t166050[] = {K_72977}; call(G.eve3_2801, undefined, t166050, uint32_t(1)); })))))}; call(G.lit4_2803, undefined, t166049, uint32_t(3)); }), Value(false)}; invoke(t166047, NM(212), SITE(108869), t166048, uint32_t(6)); }); });
}
// localtrain 93640
Value w12113(const Call& c) { Globals& G = *now_; (void)c;     Value K_73085 = c[0]; Value i_73086 = c[1]; Value T4_73087 = c[2]; 
const Value t166299 = K_73085; needObject(t166299); Value c2_73088 = get(t166299, NM(110), SITE(109014)); Value L2_73089 = get(t166299, NM(154), SITE(109015)); Value z_73090 = get(i_73086, NM(88), SITE(109016)); double A3_73091 = 900.0; double m3_73092 = ({ Value t166300 = get(K_73085, NM(166), SITE(109017)); (num(t166300) / num(add(z_73090, get(K_73085, NM(257), SITE(109018))))); }); Value f3_73094 = get(T4_73087, NM(206), SITE(109019)); double xa_73095 = ({ double t166305 = (num(get(i_73086, NM(64), SITE(109020))) - A3_73091); Jmax(t166305, (({ Value t166304 = get(K_73085, NM(64), SITE(109021)); (num(t166304) - (({ Value t166303 = ({ const Value t166301 = K_73085; ({ const Value t166302[] = {get(K_73085, NM(64), SITE(109022)), z_73090}; invoke(t166301, NM(268), SITE(109023), t166302, uint32_t(2)); }); }); (num(t166303) - num(get(get(K_73085, NM(212), SITE(109024)), NM(0), SITE(109025)))); }) / m3_73092)); }) - 12.0)); }); double xb_73096 = ({ Value t166310 = add(get(i_73086, NM(64), SITE(109026)), Value(A3_73091)); Jmin(num(t166310), num(add(({ Value t166309 = get(K_73085, NM(64), SITE(109027)); add(t166309, Value((({ Value t166308 = get(K_73085, NM(272), SITE(109028)); (num(t166308) - num(({ const Value t166306 = K_73085; ({ const Value t166307[] = {get(K_73085, NM(64), SITE(109029)), z_73090}; invoke(t166306, NM(268), SITE(109030), t166307, uint32_t(2)); }); }))); }) / m3_73092))); }), Value(12.0)))); });
if ((xb_73096 <= xa_73095)) {
return undefined;
}
double n3_73097 = 14.0;
(void)({ const Value t166311 = c2_73088; invoke(t166311, NM(141), SITE(109031), nullptr, uint32_t(0)); });
{ double e_73103 = 0.0;
for (; (e_73103 <= n3_73097); (e_73103 = (e_73103 + 1.0))) {
(void)({ const Value t166313 = c2_73088; ({ const Value t166314[] = {f12115(({ const Value t166315[] = {Value(xa_73095), Value(xb_73096), Value((e_73103 / n3_73097))}; call(G.mix_26, undefined, t166315, uint32_t(3)); }), K_73085, z_73090), f12114(({ const Value t166316[] = {Value(xa_73095), Value(xb_73096), Value((e_73103 / n3_73097))}; call(G.mix_26, undefined, t166316, uint32_t(3)); }), K_73085, z_73090)}; invoke(t166313, NM(147), SITE(109032), t166314, uint32_t(2)); }); });
} }
{ double e_73104 = n3_73097;
for (; (e_73104 >= 0.0); (e_73104 = (e_73104 - 1.0))) {
(void)({ const Value t166318 = c2_73088; ({ const Value t166319[] = {f12115(({ const Value t166320[] = {Value(xa_73095), Value(xb_73096), Value((e_73104 / n3_73097))}; call(G.mix_26, undefined, t166320, uint32_t(3)); }), K_73085, z_73090), add(f12114(({ const Value t166321[] = {Value(xa_73095), Value(xb_73096), Value((e_73104 / n3_73097))}; call(G.mix_26, undefined, t166321, uint32_t(3)); }), K_73085, z_73090), Value((2.4 * m3_73092)))}; invoke(t166318, NM(147), SITE(109033), t166319, uint32_t(2)); }); });
} }
(void)({ const Value t166322 = c2_73088; invoke(t166322, NM(146), SITE(109034), nullptr, uint32_t(0)); });
(void)({ const Value t166324 = ({ const Value t166323[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_73094, undefined, t166323, uint32_t(1)); }); set(c2_73088, NM(49), t166324, SITE(109035)); t166324; });
(void)({ const Value t166325 = c2_73088; invoke(t166325, NM(143), SITE(109036), nullptr, uint32_t(0)); });
(void)({ const Value t166326 = c2_73088; invoke(t166326, NM(141), SITE(109037), nullptr, uint32_t(0)); });
{ double e_73105 = 0.0;
for (; (e_73105 <= n3_73097); (e_73105 = (e_73105 + 1.0))) {
(void)({ const Value t166328 = c2_73088; ({ const Value t166329[] = {f12115(({ const Value t166330[] = {Value(xa_73095), Value(xb_73096), Value((e_73105 / n3_73097))}; call(G.mix_26, undefined, t166330, uint32_t(3)); }), K_73085, z_73090), Value((num(f12114(({ const Value t166331[] = {Value(xa_73095), Value(xb_73096), Value((e_73105 / n3_73097))}; call(G.mix_26, undefined, t166331, uint32_t(3)); }), K_73085, z_73090)) - 1.0))}; invoke(t166328, NM(147), SITE(109038), t166329, uint32_t(2)); }); });
} }
(void)({ const Value t166333 = ({ const Value t166332[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_73094, undefined, t166332, uint32_t(1)); }); set(c2_73088, NM(140), t166333, SITE(109039)); t166333; });
(void)({ const double t166334 = Jmax(1.2, (0.3 * m3_73092)); set(c2_73088, NM(144), Value(t166334), SITE(109040)); t166334; });
(void)({ const Value t166335 = c2_73088; invoke(t166335, NM(145), SITE(109041), nullptr, uint32_t(0)); });
Value t_73099 = f52(i_73086, get(K_73085, NM(105), SITE(109042))); Value col_73100 = ({ Value t166337 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t166337, ({ const Value t166336[] = {get(i_73086, NM(86), SITE(109043)), Value(4.0)}; call(G.mod2_2855, undefined, t166336, uint32_t(2)); })); });
if (truthy(t_73099)) {
{ double e_73106 = 0.0;
for (; ({ double t166339 = e_73106; less(Value(t166339), get(t_73099, NM(97), SITE(109044)), 0); }); (e_73106 = (e_73106 + 1.0))) {
{
double X_73107 = ({ Value t166342 = get(t_73099, NM(0), SITE(109045)); (num(t166342) - ({ Value t166341 = get(t_73099, NM(96), SITE(109046)); (num(t166341) * (10.0 + ({ double t166340 = e_73106; (t166340 * num(get(t_73099, NM(152), SITE(109047)))); }))); })); });
if (((((X_73107 < (num(get(i_73086, NM(64), SITE(109048))) - A3_73091)) || less(Value(X_73107), add(get(i_73086, NM(64), SITE(109049)), Value(A3_73091)), 1)) || (X_73107 < (xa_73095 - 10.0))) || (X_73107 > (xb_73096 + 10.0)))) {
continue;
}
(void)({ const Value t166343 = c2_73088; invoke(t166343, NM(54), SITE(109050), nullptr, uint32_t(0)); });
(void)({ const Value t166344 = c2_73088; ({ const Value t166345[] = {f12115(Value(X_73107), K_73085, z_73090), Value((num(f12114(Value(X_73107), K_73085, z_73090)) - 1.5))}; invoke(t166344, NM(165), SITE(109051), t166345, uint32_t(2)); }); });
(void)({ const Value t166346 = c2_73088; ({ const Value t166347[] = {Value((-std::atan((({ Value t166352 = ({ const Value t166348 = get(K_73085, NM(63), SITE(109052)); ({ const Value t166349[] = {Value((X_73107 + 6.0)), z_73090}; invoke(t166348, NM(6), SITE(109053), t166349, uint32_t(2)); }); }); (num(t166352) - num(({ const Value t166350 = get(K_73085, NM(63), SITE(109054)); ({ const Value t166351[] = {Value((X_73107 - 6.0)), z_73090}; invoke(t166350, NM(6), SITE(109055), t166351, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t166346, NM(531), SITE(109056), t166347, uint32_t(1)); }); });
Value P14_73108 = ({ const Value t166353[] = {K_73085, Value(0.0), Value(0.0), Value(m3_73092), get(T4_73087, NM(204), SITE(109057))}; call(G.pen6_2792, undefined, t166353, uint32_t(5)); });
(void)({ const Value t166354 = P14_73108; ({ const Value t166355[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t166356[] = {col_73100}; call(f3_73094, undefined, t166356, uint32_t(1)); })}; invoke(t166354, NM(212), SITE(109058), t166355, uint32_t(5)); }); });
(void)({ const Value t166357 = P14_73108; ({ const Value t166358[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t166359[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_73094, undefined, t166359, uint32_t(1)); }), Value(false)}; invoke(t166357, NM(212), SITE(109059), t166358, uint32_t(6)); }); });
(void)({ const Value t166360 = P14_73108; ({ const Value t166361[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t166362[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_73094, undefined, t166362, uint32_t(1)); })}; invoke(t166360, NM(212), SITE(109060), t166361, uint32_t(5)); }); });
{ double q2_73109 = 0.0;
for (; (q2_73109 < 7.0); (q2_73109 = (q2_73109 + 1.0))) {
(void)({ const Value t166364 = P14_73108; ({ const Value t166365[] = {Value(((-7.0) + (q2_73109 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t166366 = K_73085; ({ const Value t166367[] = {({ const Value t166368 = K_73085; ({ const Value t166369[] = {({ const Value t166370 = L2_73089; ({ const Value t166371[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t166370, NM(237), SITE(109061), t166371, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t166372[] = {K_73085}; call(G.eve3_2801, undefined, t166372, uint32_t(1)); })}; invoke(t166368, NM(199), SITE(109062), t166369, uint32_t(3)); }); })}; invoke(t166366, NM(198), SITE(109063), t166367, uint32_t(1)); }); }), Value(false)}; invoke(t166364, NM(212), SITE(109064), t166365, uint32_t(6)); }); });
} }
for (Walk t166373(listed({Value((-9.0)), Value(7.8)})); t166373.next();) { Value q2_73110 = t166373.now();
(void)({ const Value t166374 = P14_73108; ({ const Value t166375[] = {q2_73110, Value(1.1), Value(1.2), Value(2.2), ({ const Value t166376[] = {({ const Value t166377 = K_73085; ({ const Value t166378[] = {col_73100, G.WHITE23_2781, Value(0.25)}; invoke(t166377, NM(199), SITE(109065), t166378, uint32_t(3)); }); })}; call(f3_73094, undefined, t166376, uint32_t(1)); })}; invoke(t166374, NM(212), SITE(109066), t166375, uint32_t(5)); }); });
}
(void)({ const Value t166379 = P14_73108; ({ const Value t166380[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t166381[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_73094, undefined, t166381, uint32_t(1)); })}; invoke(t166379, NM(212), SITE(109067), t166380, uint32_t(5)); }); });
(void)({ const Value t166382 = P14_73108; ({ const Value t166383[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t166384[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_73094, undefined, t166384, uint32_t(1)); })}; invoke(t166382, NM(212), SITE(109068), t166383, uint32_t(5)); }); });
if ((e_73106 == 0.0)) {
(void)({ const Value t166385[] = {K_73085, ({ const Value t166386 = P14_73108; ({ const Value t166387[] = {Value((num(get(t_73099, NM(96), SITE(109069))) * 9.6))}; invoke(t166386, NM(90), SITE(109070), t166387, uint32_t(1)); }); }), ({ const Value t166388 = P14_73108; ({ const Value t166389[] = {Value(1.6)}; invoke(t166388, NM(207), SITE(109071), t166389, uint32_t(1)); }); }), Value((3.0 * m3_73092)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t166390[] = {K_73085}; call(G.eve3_2801, undefined, t166390, uint32_t(1)); })))))}; call(G.glow2_2079, undefined, t166385, uint32_t(6)); });
}
(void)({ const Value t166391 = c2_73088; invoke(t166391, NM(61), SITE(109072), nullptr, uint32_t(0)); });
}
} }
}
for (Walk t166392(listed({Value((-1.0)), Value(1.0)})); t166392.next();) { Value e_73111 = t166392.now();
{
Value X_73112 = ({ Value t166393 = get(i_73086, NM(64), SITE(109073)); add(t166393, Value((num(e_73111) * A3_73091))); }); Value x_73113 = f12115(X_73112, K_73085, z_73090);
if ((less(x_73113, Value((num(get(get(K_73085, NM(212), SITE(109074)), NM(0), SITE(109075))) - (60.0 * m3_73092))), 0) || less(x_73113, add(get(K_73085, NM(272), SITE(109076)), Value((60.0 * m3_73092))), 1))) {
continue;
}
Value P14_73114 = ({ const Value t166394[] = {K_73085, x_73113, add(f12114(X_73112, K_73085, z_73090), Value((2.0 * m3_73092))), Value(m3_73092), get(T4_73087, NM(204), SITE(109077))}; call(G.pen6_2792, undefined, t166394, uint32_t(5)); });
{ double k_73115 = 0.0;
for (; (k_73115 < 14.0); (k_73115 = (k_73115 + 1.0))) {
(void)({ const Value t166396[] = {K_73085, P14_73114, Value(((-26.0) + (k_73115 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t166397 = T4_73087; ({ const Value t166398[] = {Value((70.0 + k_73115))}; invoke(t166397, NM(108), SITE(109078), t166398, uint32_t(1)); }); }))))), ({ Value t166399 = listed({TX(2314), TX(8064), TX(8065)}); element(t166399, Jmod(k_73115, 3.0)); }), ({ const Value t166400[] = {({ Value t166401 = get(i_73086, NM(86), SITE(109079)); add(t166401, Value(k_73115)); }), Value(6.0)}; call(G.mod2_2855, undefined, t166400, uint32_t(2)); })}; call(G.grow2_2842, undefined, t166396, uint32_t(6)); });
} }
}
}
return undefined;
}
// onFloor 94658
Value w12199(const Call& c) { Globals& G = *now_; (void)c;     Value K_73752 = c[0]; Value X_73753 = c[1]; Value z_73754 = c[2]; Value o_73755 = c[3]; 
Value x_73756 = ({ const Value t168279 = K_73752; ({ const Value t168280[] = {X_73753, z_73754}; invoke(t168279, NM(268), SITE(110030), t168280, uint32_t(2)); }); }); double m3_73757 = ({ Value t168281 = get(K_73752, NM(166), SITE(110031)); (num(t168281) / num(add(z_73754, get(K_73752, NM(257), SITE(110032))))); }); Value y_73758 = ({ const Value t168282 = K_73752; ({ const Value t168283[] = {(less(z_73754, Value(52.0), 0) ? ({ const Value t168284 = get(K_73752, NM(101), SITE(110033)); ({ const Value t168285[] = {X_73753}; invoke(t168284, NM(344), SITE(110034), t168285, uint32_t(1)); }); }) : ({ const Value t168286 = get(K_73752, NM(63), SITE(110035)); ({ const Value t168287[] = {X_73753, z_73754}; invoke(t168286, NM(6), SITE(110036), t168287, uint32_t(2)); }); })), z_73754}; invoke(t168282, NM(269), SITE(110037), t168283, uint32_t(2)); }); }); Value f3_73759 = ({ const Value t168288[] = {K_73752}; call(G.near6_2075, undefined, t168288, uint32_t(1)); });
if ((less(x_73756, Value((num(get(get(K_73752, NM(212), SITE(110038)), NM(0), SITE(110039))) - 30.0)), 0) || less(x_73756, add(get(K_73752, NM(272), SITE(110040)), Value(30.0)), 1))) {
return undefined;
}
const Value t168289 = K_73752; needObject(t168289); Value c2_73761 = get(t168289, NM(110), SITE(110041));
(void)({ const Value t168290 = c2_73761; invoke(t168290, NM(54), SITE(110042), nullptr, uint32_t(0)); });
(void)f486(c2_73761, x_73756, y_73758, Value(m3_73757), ({ Obj* t168291 = object(4); copyInto(t168291, o_73755); t168291->put(NM(105), get(K_73752, NM(105), SITE(110043))); t168291->put(NM(263), Value(function(w12202, "tint", 1, {f3_73759}, 2))); t168291->put(NM(204), ({ const Value t168292 = K_73752; ({ const Value t168293[] = {get(K_73752, NM(204), SITE(110044)), Value(0.7)}; invoke(t168292, NM(198), SITE(110045), t168293, uint32_t(2)); }); })); Value{t168291}; }));
(void)({ const Value t168294 = c2_73761; invoke(t168294, NM(61), SITE(110046), nullptr, uint32_t(0)); });
return undefined;
}
// walkers3 94686
Value w12206(const Call& c) { Globals& G = *now_; (void)c;     Value K_73769 = c[0]; Value q2_73770 = c[1]; Value T4_73771 = c[2]; Value n3_73772 = c[3]; Value reach6_73773 = c[4]; Value v_73774 = c[5]; Value f3_73775 = c[6]; 
double dir_73776 = (less(({ const Value t168312 = T4_73771; ({ const Value t168313[] = {Value(1.0)}; invoke(t168312, NM(108), SITE(110061), t168313, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t168317 = listOf(({ const Value t168314[] = {get(K_73769, NM(105), SITE(110062)), v_73774, reach6_73773, Value((num(({ const Value t168315 = T4_73771; ({ const Value t168316[] = {Value(2.0)}; invoke(t168315, NM(108), SITE(110063), t168316, uint32_t(1)); }); })) * num(reach6_73773))), Value(4.0)}; call(G.way_2852, undefined, t168314, uint32_t(5)); })); Value u_73777 = element(t168317, 0.0); Value a2_73778 = element(t168317, 1.0); Value c2_73779 = get(K_73769, NM(110), SITE(110064)); Value g_73780 = get(c2_73779, NM(163), SITE(110065));
if (less(a2_73778, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t168318 = (num(g_73780) * num(a2_73778)); set(c2_73779, NM(163), Value(t168318), SITE(110066)); t168318; });
{ double j_73781 = (num(n3_73772) - 1.0);
for (; (j_73781 >= 0.0); (j_73781 = (j_73781 - 1.0))) {
(void)({ const Value t168320[] = {({ Value t168321 = get(q2_73770, NM(64), SITE(110067)); add(t168321, Value((dir_73776 * (num(u_73777) - (j_73781 * 1.15))))); }), Value(j_73781), Value(dir_73776), Value((num(u_73777) - (j_73781 * 1.15)))}; call(f3_73775, undefined, t168320, uint32_t(4)); });
} }
(void)({ const Value t168322 = g_73780; set(c2_73779, NM(163), t168322, SITE(110068)); t168322; });
return undefined;
}
// busstop 94821
Value w12225(const Call& c) { Globals& G = *now_; (void)c;     Value K_73869 = c[0]; Value q2_73870 = c[1]; Value T4_73871 = c[2]; 
Value P14_73872 = ({ const Value t168566[] = {K_73869, T4_73871}; call(G.at7_2945, undefined, t168566, uint32_t(2)); }); Value f3_73873 = ({ const Value t168567[] = {K_73869}; call(G.near6_2075, undefined, t168567, uint32_t(1)); }); bool hut8_73874 = (less(({ const Value t168568 = T4_73871; ({ const Value t168569[] = {Value(1.0)}; invoke(t168568, NM(108), SITE(110179), t168569, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_73870, NM(88), SITE(110180)), Value(52.0), 0));
(void)({ const Value t168570 = P14_73872; ({ const Value t168571[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t168572[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_73873, undefined, t168572, uint32_t(1)); })}; invoke(t168570, NM(211), SITE(110181), t168571, uint32_t(2)); }); });
(void)({ const Value t168573 = P14_73872; ({ const Value t168574[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t168575[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_73873, undefined, t168575, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_73872, NM(200), SITE(110182))))))}; invoke(t168573, NM(213), SITE(110183), t168574, uint32_t(3)); }); });
(void)({ const Value t168576 = P14_73872; ({ const Value t168577[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t168578[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_73873, undefined, t168578, uint32_t(1)); })}; invoke(t168576, NM(215), SITE(110184), t168577, uint32_t(4)); }); });
(void)({ const Value t168579 = P14_73872; ({ const Value t168580[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t168581[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_73873, undefined, t168581, uint32_t(1)); }), Value(false)}; invoke(t168579, NM(215), SITE(110185), t168580, uint32_t(5)); }); });
(void)({ const Value t168582 = P14_73872; ({ const Value t168583[] = {TX(8140), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t168584[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_73873, undefined, t168584, uint32_t(1)); })}; invoke(t168582, NM(60), SITE(110186), t168583, uint32_t(5)); }); });
(void)({ const Value t168585 = P14_73872; ({ const Value t168586[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t168587[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_73873, undefined, t168587, uint32_t(1)); })}; invoke(t168585, NM(212), SITE(110187), t168586, uint32_t(5)); }); });
if (hut8_73874) {
{
(void)({ const Value t168588 = P14_73872; ({ const Value t168589[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t168590[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_73873, undefined, t168590, uint32_t(1)); })}; invoke(t168588, NM(212), SITE(110188), t168589, uint32_t(5)); }); });
(void)({ const Value t168591 = P14_73872; ({ const Value t168592[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t168593[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_73873, undefined, t168593, uint32_t(1)); }), Value(false)}; invoke(t168591, NM(212), SITE(110189), t168592, uint32_t(6)); }); });
(void)({ const Value t168594 = P14_73872; ({ const Value t168595[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t168596[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_73873, undefined, t168596, uint32_t(1)); })}; invoke(t168594, NM(212), SITE(110190), t168595, uint32_t(5)); }); });
(void)({ const Value t168597 = P14_73872; ({ const Value t168598[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t168599[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_73873, undefined, t168599, uint32_t(1)); })}; invoke(t168597, NM(211), SITE(110191), t168598, uint32_t(2)); }); });
}
} else {
(void)({ const Value t168600 = P14_73872; ({ const Value t168601[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t168602[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_73873, undefined, t168602, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P14_73872, NM(200), SITE(110192))))))}; invoke(t168600, NM(213), SITE(110193), t168601, uint32_t(3)); }); });
}
Value t_73875 = ({ const Value t168603[] = {K_73869}; call(G.hourOf_2790, undefined, t168603, uint32_t(1)); });
if (((less(t_73875, Value(5.5), 1) && less(t_73875, Value(22.0), 0)) && less(({ const Value t168604 = T4_73871; ({ const Value t168605[] = {Value(2.0)}; invoke(t168604, NM(108), SITE(110194), t168605, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t168606 = K_73869; ({ const Value t168607[] = {add(get(q2_73870, NM(64), SITE(110195)), Value(0.4)), Value((num(get(q2_73870, NM(88), SITE(110196))) - 0.1)), ({ Obj* t168608 = object(3); copyInto(t168608, ({ const Value t168609 = K_73869; ({ const Value t168610[] = {get(q2_73870, NM(92), SITE(110197))}; invoke(t168609, NM(330), SITE(110198), t168610, uint32_t(1)); }); })); t168608->put(NM(95), TX(856)); t168608->put(NM(96), Value((-1.0))); Value{t168608}; })}; invoke(t168606, NM(107), SITE(110199), t168607, uint32_t(3)); }); });
}
return undefined;
}
// policebox 95206
Value w12268(const Call& c) { Globals& G = *now_; (void)c;     Value K_74174 = c[0]; Value q2_74175 = c[1]; Value T4_74176 = c[2]; 
Value P14_74177 = ({ const Value t169467[] = {K_74174, T4_74176}; call(G.at7_2945, undefined, t169467, uint32_t(2)); }); Value f3_74178 = ({ const Value t169468[] = {K_74174}; call(G.near6_2075, undefined, t169468, uint32_t(1)); }); const Value t169469 = K_74174; needObject(t169469); Value L2_74179 = get(t169469, NM(154), SITE(110718));
(void)({ const Value t169470 = T4_74176; ({ const Value t169471[] = {get(T4_74176, NM(0), SITE(110719)), get(T4_74176, NM(33), SITE(110720)), Value(2.2)}; invoke(t169470, NM(289), SITE(110721), t169471, uint32_t(3)); }); });
(void)({ const Value t169472 = P14_74177; ({ const Value t169473[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t169474[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_74178, undefined, t169474, uint32_t(1)); })}; invoke(t169472, NM(212), SITE(110722), t169473, uint32_t(5)); }); });
(void)({ const Value t169475 = P14_74177; ({ const Value t169476[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t169477 = K_74174; ({ const Value t169478[] = {({ const Value t169479 = K_74174; ({ const Value t169480[] = {({ const Value t169481 = L2_74179; ({ const Value t169482[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t169481, NM(237), SITE(110723), t169482, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t169483[] = {K_74174}; call(G.eve3_2801, undefined, t169483, uint32_t(1)); })))))}; invoke(t169479, NM(199), SITE(110724), t169480, uint32_t(3)); }); })}; invoke(t169477, NM(198), SITE(110725), t169478, uint32_t(1)); }); })}; invoke(t169475, NM(212), SITE(110726), t169476, uint32_t(5)); }); });
(void)({ const Value t169484 = P14_74177; ({ const Value t169485[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t169486 = K_74174; ({ const Value t169487[] = {({ const Value t169488 = K_74174; ({ const Value t169489[] = {({ const Value t169490 = L2_74179; ({ const Value t169491[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t169490, NM(237), SITE(110727), t169491, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t169492[] = {K_74174}; call(G.eve3_2801, undefined, t169492, uint32_t(1)); })))))}; invoke(t169488, NM(199), SITE(110728), t169489, uint32_t(3)); }); })}; invoke(t169486, NM(198), SITE(110729), t169487, uint32_t(1)); }); })}; invoke(t169484, NM(212), SITE(110730), t169485, uint32_t(5)); }); });
(void)({ const Value t169493 = P14_74177; ({ const Value t169494[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t169495[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_74178, undefined, t169495, uint32_t(1)); })}; invoke(t169493, NM(212), SITE(110731), t169494, uint32_t(5)); }); });
(void)({ const Value t169496 = P14_74177; ({ const Value t169497[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t169498[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_74178, undefined, t169498, uint32_t(1)); })}; invoke(t169496, NM(212), SITE(110732), t169497, uint32_t(5)); }); });
(void)({ const Value t169499 = P14_74177; ({ const Value t169500[] = {TX(8177), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t169501[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_74178, undefined, t169501, uint32_t(1)); })}; invoke(t169499, NM(60), SITE(110733), t169500, uint32_t(5)); }); });
(void)({ const Value t169502 = P14_74177; ({ const Value t169503[] = {TX(8178), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t169504[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_74178, undefined, t169504, uint32_t(1)); })}; invoke(t169502, NM(60), SITE(110734), t169503, uint32_t(5)); }); });
(void)({ const Value t169505 = P14_74177; ({ const Value t169506[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t169507 = K_74174; ({ const Value t169508[] = {({ const Value t169509 = K_74174; ({ const Value t169510[] = {({ const Value t169511 = L2_74179; ({ const Value t169512[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t169511, NM(237), SITE(110735), t169512, uint32_t(1)); }); }), G.RED13_2785, Value((0.4 + (0.6 * num(({ const Value t169513[] = {K_74174}; call(G.eve3_2801, undefined, t169513, uint32_t(1)); })))))}; invoke(t169509, NM(199), SITE(110736), t169510, uint32_t(3)); }); })}; invoke(t169507, NM(198), SITE(110737), t169508, uint32_t(1)); }); })}; invoke(t169505, NM(215), SITE(110738), t169506, uint32_t(4)); }); });
(void)({ const Value t169514[] = {K_74174, ({ const Value t169515 = P14_74177; ({ const Value t169516[] = {Value(0.2)}; invoke(t169515, NM(90), SITE(110739), t169516, uint32_t(1)); }); }), ({ const Value t169517 = P14_74177; ({ const Value t169518[] = {Value(2.66)}; invoke(t169517, NM(207), SITE(110740), t169518, uint32_t(1)); }); }), Value((1.6 * num(get(P14_74177, NM(200), SITE(110741))))), G.RED13_2785, Value((0.15 + (0.5 * num(({ const Value t169519[] = {K_74174}; call(G.eve3_2801, undefined, t169519, uint32_t(1)); })))))}; call(G.glow2_2079, undefined, t169514, uint32_t(6)); });
if (less(({ const Value t169520[] = {K_74174}; call(G.hourOf_2790, undefined, t169520, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t169521 = K_74174; ({ const Value t169522[] = {Value((num(get(q2_74175, NM(64), SITE(110742))) - 1.1)), Value((num(get(q2_74175, NM(88), SITE(110743))) - 0.3)), ({ Obj* t169523 = object(5); copyInto(t169523, ({ const Value t169524 = K_74174; ({ const Value t169525[] = {get(q2_74175, NM(92), SITE(110744))}; invoke(t169524, NM(330), SITE(110745), t169525, uint32_t(1)); }); })); t169523->put(NM(112), TX(8179)); t169523->put(NM(113), TX(8180)); t169523->put(NM(125), Value(1.0)); t169523->put(NM(126), TX(8180)); Value{t169523}; })}; invoke(t169521, NM(107), SITE(110746), t169522, uint32_t(3)); }); });
}
(void)({ const Value t169526 = P14_74177; ({ const Value t169527[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t169528[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_74178, undefined, t169528, uint32_t(1)); })}; invoke(t169526, NM(212), SITE(110747), t169527, uint32_t(5)); }); });
return undefined;
}
// function 95928
Value w12344(const Call& c) { Globals& G = *now_; (void)c;     Value K_74644 = c[0]; Value X_74645 = c[1]; 
double m3_74646 = ({ Value t170852 = get(K_74644, NM(166), SITE(111491)); (num(t170852) / num(add(Value(62.0), get(K_74644, NM(257), SITE(111492))))); }); Value P14_74647 = ({ const Value t170853[] = {K_74644, ({ const Value t170854 = K_74644; ({ const Value t170855[] = {X_74645, Value(62.0)}; invoke(t170854, NM(268), SITE(111493), t170855, uint32_t(2)); }); }), ({ const Value t170856 = K_74644; ({ const Value t170857[] = {({ const Value t170858 = get(K_74644, NM(101), SITE(111494)); ({ const Value t170859[] = {X_74645}; invoke(t170858, NM(344), SITE(111495), t170859, uint32_t(1)); }); }), Value(62.0)}; invoke(t170856, NM(269), SITE(111496), t170857, uint32_t(2)); }); }), Value(m3_74646)}; call(G.pen6_2792, undefined, t170853, uint32_t(4)); });
(void)({ const double t170860 = 0.9; set(get(K_74644, NM(110), SITE(111497)), NM(144), Value(t170860), SITE(111498)); t170860; });
(void)f3448(K_74644, P14_74647, 0.0, 28.0, made(SHAPE(554), {Value(1.0), TX(2298)}));
return undefined;
}
// function 97416
Value w12449(const Call& c) { (void)c;   const Value id_75024 = c.fn->held_()[0]; const Value v_75025 = c.fn->held_()[1];   
return made(SHAPE(328), {id_75024, v_75025});
}
// wing 98343
Value w12518(const Call& c) { Globals& G = *now_; (void)c;     Value e_75428 = c[0]; 
return Value(({ double t172008 = G.WING_3085; (t172008 + (0.1 * Jmax(0.0, (-num(e_75428))))); }));
}
// box 98886
Value w12536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_75485 = c[0]; Value X12_75486 = c[1]; Value d0_75487 = c[2]; Value d1_75488 = c[3]; Value y02_75489 = c[4]; Value y12_75490 = c[5]; Value c2_75491 = c[6]; 
(void)({ const Value t172068 = self; ({ const Value t172069[] = {X02_75485, d0_75487, d1_75488, y02_75489, y12_75490, ({ const Value t172070[] = {c2_75491, Value(0.74)}; call(G.dim5_3127, undefined, t172070, uint32_t(2)); })}; invoke(t172068, NM(91), SITE(112360), t172069, uint32_t(6)); }); });
(void)({ const Value t172071 = self; ({ const Value t172072[] = {X12_75486, d0_75487, d1_75488, y02_75489, y12_75490, ({ const Value t172073[] = {c2_75491, Value(0.82)}; call(G.dim5_3127, undefined, t172073, uint32_t(2)); })}; invoke(t172071, NM(91), SITE(112361), t172072, uint32_t(6)); }); });
(void)({ const Value t172074 = self; ({ const Value t172075[] = {X02_75485, X12_75486, y02_75489, y12_75490, d0_75487, ({ const Value t172076[] = {c2_75491, Value(0.92)}; call(G.dim5_3127, undefined, t172076, uint32_t(2)); })}; invoke(t172074, NM(317), SITE(112362), t172075, uint32_t(6)); }); });
(void)({ const Value t172077 = self; ({ const Value t172078[] = {X02_75485, X12_75486, d0_75487, d1_75488, y12_75490, y12_75490, ({ const Value t172079[] = {c2_75491, Value(1.06)}; call(G.dim5_3127, undefined, t172079, uint32_t(2)); })}; invoke(t172077, NM(397), SITE(112363), t172078, uint32_t(7)); }); });
return undefined;
}
// crowd 98918
Value w12542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_75530 = c[0]; Value X12_75531 = c[1]; Value d_75532 = c[2]; Value t172115 = c[3]; if (t172115.undef()) t172115 = Value(0.8); Value each4_75533 = t172115; Value t172116 = c[4]; if (t172116.undef()) t172116 = Value(0.38); Value y_75534 = t172116; 
if (truthy(({ const Value t172117 = get(self, NM(350), SITE(112379)); !truthy(t172117) ? t172117 : Value(less(y_75534, Value(0.4), 0)); }))) {
{
if (less(({ const Value t172118 = get(self, NM(1656), SITE(112380)); !t172118.none() ? t172118 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t172119 = G.FENCE_3133; ({ const Value t172120[] = {self, X02_75530, X12_75531, Value((num(d_75532) - 0.18))}; invoke(t172119, NM(818), SITE(112381), t172120, uint32_t(4)); }); });
}
}
{ Value X_75535 = add(X02_75530, Value(0.3));
for (; less(X_75535, X12_75531, 0); (void)(X_75535 = ({ Value t172122 = X_75535; add(t172122, Value((num(each4_75533) * (0.7 + (0.6 * num(({ const Value t172121 = self; invoke(t172121, NM(108), SITE(112382), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t172126 = ({ const Value t172124 = self; invoke(t172124, NM(108), SITE(112383), nullptr, uint32_t(0)); }); less(t172126, ({ const Value t172125 = get(self, NM(1656), SITE(112384)); !t172125.none() ? t172125 : Value(1.0); }), 0); })) {
(void)({ const Value t172127 = self; ({ const Value t172128[] = {X_75535, add(d_75532, Value((0.35 * num(({ const Value t172129 = self; invoke(t172129, NM(108), SITE(112385), nullptr, uint32_t(0)); }))))), y_75534}; invoke(t172127, NM(1638), SITE(112386), t172128, uint32_t(3)); }); });
}
} }
return undefined;
}
// palm 99086
Value w12563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75662 = c[0]; Value d_75663 = c[1]; Value h4_75664 = c[2]; 
(void)({ const Value t172399 = self; ({ const Value t172400[] = {X_75662, d_75663}; invoke(t172399, NM(6), SITE(112530), t172400, uint32_t(2)); }); });
double lean5_75665 = (0.8 * (num(({ const Value t172401 = self; invoke(t172401, NM(108), SITE(112531), nullptr, uint32_t(0)); })) - 0.5)); Value T4_75666 = add(X_75662, Value(((lean5_75665 * num(h4_75664)) * 0.3)));
{ double i_75667 = 0.0;
for (; (i_75667 < 4.0); (i_75667 = (i_75667 + 1.0))) {
{
double u_75668 = (i_75667 / 4.0); double v_75669 = ((i_75667 + 1.0) / 4.0); double w_75670 = (0.17 - (0.02 * i_75667));
(void)({ const Value t172403 = self; ({ const Value t172404[] = {listed({listed({Value((num(f12564(u_75668, X_75662, lean5_75665, h4_75664)) - w_75670)), Value((num(h4_75664) * u_75668)), d_75663}), listed({add(f12564(u_75668, X_75662, lean5_75665, h4_75664), Value(w_75670)), Value((num(h4_75664) * u_75668)), d_75663}), listed({add(f12564(v_75669, X_75662, lean5_75665, h4_75664), Value((w_75670 * 0.9))), Value((num(h4_75664) * v_75669)), d_75663}), listed({Value((num(f12564(v_75669, X_75662, lean5_75665, h4_75664)) - (w_75670 * 0.9))), Value((num(h4_75664) * v_75669)), d_75663})}), ({ const Value t172405[] = {get(G.C2_3128, NM(195), SITE(112532)), Value((truthy(double(i32(i_75667) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim5_3127, undefined, t172405, uint32_t(2)); })}; invoke(t172403, NM(625), SITE(112533), t172404, uint32_t(2)); }); });
}
} }
{ double i_75673 = 0.0;
for (; (i_75673 < 9.0); (i_75673 = (i_75673 + 1.0))) {
{
double a2_75674 = ((((i_75673 / 9.0) * M_PI) * 2.0) + 0.3); double L2_75675 = (2.1 + (0.5 * num(({ const Value t172407 = self; invoke(t172407, NM(108), SITE(112534), nullptr, uint32_t(0)); })))); double x_75676 = (std::cos(a2_75674) * L2_75675); double z_75677 = ((std::sin(a2_75674) * L2_75675) * 0.8); double up6_75678 = (0.35 + (0.3 * num(({ const Value t172408 = self; invoke(t172408, NM(108), SITE(112535), nullptr, uint32_t(0)); })))); double dn_75679 = (0.5 + (0.5 * num(({ const Value t172409 = self; invoke(t172409, NM(108), SITE(112536), nullptr, uint32_t(0)); })))); double w_75680 = 0.26; Value c2_75681 = ({ const Value t172410[] = {get(G.C2_3128, NM(830), SITE(112537)), Value((0.8 + (0.35 * num(({ const Value t172411 = self; invoke(t172411, NM(108), SITE(112538), nullptr, uint32_t(0)); })))))}; call(G.dim5_3127, undefined, t172410, uint32_t(2)); });
(void)({ const Value t172412 = self; ({ const Value t172413[] = {listed({listed({T4_75666, h4_75664, d_75663}), listed({add(T4_75666, Value((x_75676 * 0.5))), Value((num(add(h4_75664, Value(up6_75678))) - w_75680)), add(d_75663, Value((z_75677 * 0.5)))}), listed({add(T4_75666, Value((x_75676 * 0.55))), add(add(h4_75664, Value(up6_75678)), Value((w_75680 * 0.7))), add(d_75663, Value((z_75677 * 0.55)))}), listed({T4_75666, add(h4_75664, Value(0.12)), d_75663})}), c2_75681, Value(3.0), Value(1.0)}; invoke(t172412, NM(625), SITE(112539), t172413, uint32_t(4)); }); });
(void)({ const Value t172414 = self; ({ const Value t172415[] = {listed({listed({add(T4_75666, Value((x_75676 * 0.5))), Value((num(add(h4_75664, Value(up6_75678))) - w_75680)), add(d_75663, Value((z_75677 * 0.5)))}), listed({add(T4_75666, Value(x_75676)), Value(((num(add(h4_75664, Value(up6_75678))) - dn_75679) - 0.3)), add(d_75663, Value(z_75677))}), listed({add(T4_75666, Value(x_75676)), Value(((num(add(h4_75664, Value(up6_75678))) - dn_75679) - 0.2)), add(d_75663, Value(z_75677))}), listed({add(T4_75666, Value((x_75676 * 0.55))), add(add(h4_75664, Value(up6_75678)), Value((w_75680 * 0.7))), add(d_75663, Value((z_75677 * 0.55)))})}), ({ const Value t172416[] = {c2_75681, Value(0.88)}; call(G.dim5_3127, undefined, t172416, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t172414, NM(625), SITE(112540), t172415, uint32_t(4)); }); });
}
} }
return undefined;
}
// build 99216
Value w12581(const Call& c) { Globals& G = *now_; (void)c;     Value K_75763 = c[0]; Value X_75764 = c[1]; Value near13_75765 = c[2]; Value s2_75766 = c[3]; 
Value n3_75767 = get(K_75763, NM(97), SITE(112629));
if (truthy(get(get(K_75763, NM(1702), SITE(112630)), NM(17), SITE(112631)))) {
{
(void)({ const Value t172587 = K_75763; ({ const Value t172588[] = {add(X_75764, Value(12.0)), Value(30.0)}; invoke(t172587, NM(6), SITE(112632), t172588, uint32_t(2)); }); });
(void)({ const Value t172589 = K_75763; ({ const Value t172590[] = {Value((num(X_75764) - 4.0)), add(X_75764, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t172589, NM(397), SITE(112633), t172590, uint32_t(7)); }); });
(void)({ const Value t172591 = K_75763; ({ const Value t172592[] = {Value((num(X_75764) - 4.0)), add(X_75764, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t172591, NM(397), SITE(112634), t172592, uint32_t(7)); }); });
(void)({ const Value t172593 = K_75763; ({ const Value t172594[] = {Value((num(X_75764) - 4.0)), add(X_75764, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t172593, NM(397), SITE(112635), t172594, uint32_t(7)); }); });
if (less(near13_75765, Value(0.3), 1)) {
{ double i_75768 = 0.0;
for (; ({ double t172596 = i_75768; (t172596 < (9.0 * num(near13_75765))); }); (i_75768 = (i_75768 + 1.0))) {
{
Value u_75769 = ({ const Value t172597 = K_75763; invoke(t172597, NM(108), SITE(112636), nullptr, uint32_t(0)); }); double d_75770 = (27.5 + (8.0 * num(u_75769)));
(void)({ const Value t172598 = K_75763; ({ const Value t172599[] = {add(X_75764, Value((25.0 * num(({ const Value t172600 = K_75763; invoke(t172600, NM(108), SITE(112637), nullptr, uint32_t(0)); }))))), Value(d_75770), Value((0.1 + ((4.9 * (d_75770 - 26.0)) / 10.0))), Value(1.0)}; invoke(t172598, NM(1638), SITE(112638), t172599, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_75766, Value(0.0), 0)) {
{
if (equal(n3_75767, Value((-1.0)))) {
{
(void)({ const Value t172601 = K_75763; ({ const Value t172602[] = {add(X_75764, Value(8.0)), Value(9.0)}; invoke(t172601, NM(6), SITE(112639), t172602, uint32_t(2)); }); });
(void)({ const Value t172603 = K_75763; ({ const Value t172604[] = {add(X_75764, Value(1.0)), add(X_75764, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_3128, NM(2927), SITE(112640))}; invoke(t172603, NM(212), SITE(112641), t172604, uint32_t(7)); }); });
(void)({ const Value t172605 = K_75763; ({ const Value t172606[] = {add(X_75764, Value(5.0)), add(X_75764, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_3128, NM(2927), SITE(112642))}; invoke(t172605, NM(212), SITE(112643), t172606, uint32_t(7)); }); });
(void)({ const Value t172607 = K_75763; ({ const Value t172608[] = {add(X_75764, Value(4.4)), add(X_75764, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t172607, NM(212), SITE(112644), t172608, uint32_t(7)); }); });
(void)({ const Value t172609 = K_75763; ({ const Value t172610[] = {add(X_75764, Value(4.7)), add(X_75764, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_3128, NM(236), SITE(112645))}; invoke(t172609, NM(317), SITE(112646), t172610, uint32_t(6)); }); });
{ double i_75771 = 1.0;
for (; (i_75771 < 5.0); (i_75771 = (i_75771 + 1.0))) {
(void)({ const Value t172612 = K_75763; ({ const Value t172613[] = {Value((num(({ Value t172614 = add(X_75764, Value(4.7)); add(t172614, Value((i_75771 * 1.52))); })) - 0.05)), add(({ Value t172615 = add(X_75764, Value(4.7)); add(t172615, Value((i_75771 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_3128, NM(2927), SITE(112647))}; invoke(t172612, NM(317), SITE(112648), t172613, uint32_t(6)); }); });
} }
(void)({ const Value t172616 = K_75763; ({ const Value t172617[] = {add(X_75764, Value(4.0)), add(X_75764, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t172618[] = {get(G.C2_3128, NM(189), SITE(112649)), Value(1.6)}; call(G.dim5_3127, undefined, t172618, uint32_t(2)); })}; invoke(t172616, NM(212), SITE(112650), t172617, uint32_t(7)); }); });
{ double i_75772 = 0.0;
for (; (i_75772 < 4.0); (i_75772 = (i_75772 + 1.0))) {
(void)({ const Value t172620 = K_75763; ({ const Value t172621[] = {({ Value t172622 = add(X_75764, Value(2.2)); add(t172622, Value((i_75772 * 3.8))); }), ({ Value t172623 = add(X_75764, Value(4.0)); add(t172623, Value((i_75772 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_3128, NM(236), SITE(112651))}; invoke(t172620, NM(317), SITE(112652), t172621, uint32_t(6)); }); });
} }
(void)({ const Value t172624 = K_75763; ({ const Value t172625[] = {add(X_75764, Value(21.0)), Value(9.0)}; invoke(t172624, NM(989), SITE(112653), t172625, uint32_t(2)); }); });
(void)({ const Value t172626 = K_75763; ({ const Value t172627[] = {X_75764, add(X_75764, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t172626, NM(1657), SITE(112654), t172627, uint32_t(4)); }); });
}
} else {
if (equal(n3_75767, Value(2.0))) {
{
(void)({ const Value t172628 = K_75763; ({ const Value t172629[] = {add(X_75764, Value(12.0)), Value(14.0)}; invoke(t172628, NM(6), SITE(112655), t172629, uint32_t(2)); }); });
Value a2_75773 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_75774 = 0.0;
for (; (i_75774 < 4.0); (i_75774 = (i_75774 + 1.0))) {
{
Value L2_75775 = element(a2_75773, i_75774); Value M7_75776 = element(a2_75773, (i_75774 + 1.0)); Value Q_75777 = element(a2_75773, (8.0 - i_75774)); Value P14_75778 = element(a2_75773, (7.0 - i_75774));
(void)({ const Value t172631 = K_75763; ({ const Value t172632[] = {listed({listed({add(X_75764, element(L2_75775, 0.0)), element(L2_75775, 1.0), Value(14.0)}), listed({add(X_75764, element(Q_75777, 0.0)), element(Q_75777, 1.0), Value(14.0)}), listed({add(X_75764, element(P14_75778, 0.0)), element(P14_75778, 1.0), Value(14.0)}), listed({add(X_75764, element(M7_75776, 0.0)), element(M7_75776, 1.0), Value(14.0)})}), ({ const Value t172633[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_75774)))}; call(G.dim5_3127, undefined, t172633, uint32_t(2)); })}; invoke(t172631, NM(625), SITE(112656), t172632, uint32_t(2)); }); });
}
} }
(void)({ const Value t172634 = K_75763; ({ const Value t172635[] = {add(X_75764, Value(3.4)), add(X_75764, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t172634, NM(317), SITE(112657), t172635, uint32_t(6)); }); });
{ double i_75779 = 0.0;
for (; (i_75779 < 3.0); (i_75779 = (i_75779 + 1.0))) {
(void)({ const Value t172637 = K_75763; ({ const Value t172638[] = {({ Value t172639 = add(X_75764, Value(3.4)); add(t172639, Value((i_75779 * 1.6))); }), ({ Value t172640 = add(X_75764, Value(4.9)); add(t172640, Value((i_75779 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t172637, NM(317), SITE(112658), t172638, uint32_t(6)); }); });
} }
{ double i_75780 = 0.0;
for (; (i_75780 < 8.0); (i_75780 = (i_75780 + 1.0))) {
{
Value L2_75781 = element(a2_75773, i_75780); Value M7_75782 = element(a2_75773, (i_75780 + 1.0));
(void)({ const Value t172642 = K_75763; ({ const Value t172643[] = {listed({listed({add(X_75764, element(L2_75781, 0.0)), element(L2_75781, 1.0), Value(14.0)}), listed({add(X_75764, element(M7_75782, 0.0)), element(M7_75782, 1.0), Value(14.0)}), listed({add(X_75764, element(M7_75782, 0.0)), element(M7_75782, 1.0), Value(30.0)}), listed({add(X_75764, element(L2_75781, 0.0)), element(L2_75781, 1.0), Value(30.0)})}), ({ const Value t172644[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_75780)))}; call(G.dim5_3127, undefined, t172644, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t172642, NM(625), SITE(112659), t172643, uint32_t(4)); }); });
}
} }
(void)({ const Value t172645 = K_75763; ({ const Value t172646[] = {add(X_75764, Value(9.0)), Value(12.0), ({ const Value t172647 = K_75763; ({ const Value t172648[] = {G.CARS2_3131}; invoke(t172647, NM(899), SITE(112660), t172648, uint32_t(1)); }); })}; invoke(t172645, NM(910), SITE(112661), t172646, uint32_t(3)); }); });
(void)({ const Value t172649 = K_75763; ({ const Value t172650[] = {X_75764, add(X_75764, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t172649, NM(1657), SITE(112662), t172650, uint32_t(4)); }); });
}
} else {
(void)({ const Value t172651[] = {K_75763, X_75764, near13_75765, s2_75766, made(SHAPE(1349), {Value(1.0)})}; call(G.fields_6091, undefined, t172651, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t172652[] = {K_75763, X_75764, near13_75765, s2_75766, made(SHAPE(1349), {Value(2.0)})}; call(G.fields_6091, undefined, t172652, uint32_t(5)); });
}
if ((Jmod(num(n3_75767), 2.0) == 0.0)) {
(void)({ const Value t172653 = K_75763; ({ const Value t172654[] = {Value((num(X_75764) - 2.6)), Value(3.0)}; invoke(t172653, NM(2928), SITE(112663), t172654, uint32_t(2)); }); });
}
if ((Jmod(num(n3_75767), 3.0) == 1.0)) {
(void)({ const Value t172655 = K_75763; ({ const Value t172656[] = {add(X_75764, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t172657 = K_75763; ({ const Value t172658[] = {listed({get(G.C2_3128, NM(1517), SITE(112664)), get(G.C2_3128, NM(1079), SITE(112665)), get(G.C2_3128, NM(1660), SITE(112666))})}; invoke(t172657, NM(899), SITE(112667), t172658, uint32_t(1)); }); }), get(G.C2_3128, NM(307), SITE(112668))}; invoke(t172655, NM(2929), SITE(112669), t172656, uint32_t(5)); }); });
}
return undefined;
}
// mixc6 100301
Value w12627(const Call& c) { (void)c;     Value a2_75989 = c[0]; Value b_75990 = c[1]; Value t_75991 = c[2]; 
return listed({({ Value t173387 = element(a2_75989, 0.0); add(t173387, Value((({ Value t173386 = element(b_75990, 0.0); (num(t173386) - num(element(a2_75989, 0.0))); }) * num(t_75991)))); }), ({ Value t173389 = element(a2_75989, 1.0); add(t173389, Value((({ Value t173388 = element(b_75990, 1.0); (num(t173388) - num(element(a2_75989, 1.0))); }) * num(t_75991)))); }), ({ Value t173391 = element(a2_75989, 2.0); add(t173391, Value((({ Value t173390 = element(b_75990, 2.0); (num(t173390) - num(element(a2_75989, 2.0))); }) * num(t_75991)))); })});
}
// make 100474
Value w12646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_76082 = c[0]; Value out8_76083 = c[1]; Value D9_76084 = c[2]; const Value t173599 = c[3]; needObject(t173599); Value tun_76085 = get(t173599, NM(1733), SITE(113248)); Value bri_76086 = get(t173599, NM(2684), SITE(113249)); Value town2_76087 = get(t173599, NM(79), SITE(113250)); 
Value w_76088 = get(sc_76082, NM(30), SITE(113251)); Value land_76089 = get(sc_76082, NM(63), SITE(113252)); Value S03_76090 = get(out8_76083, NM(64), SITE(113253)); Value len_76091 = get(out8_76083, NM(11), SITE(113254)); Value K_76092 = ({ const Value t173600 = self; ({ const Value t173601[] = {add(S03_76090, Value((num(len_76091) / 2.0)))}; invoke(t173600, NM(1077), SITE(113255), t173601, uint32_t(1)); }); });
if (!truthy(K_76092)) {
return undefined;
}
(void)({ const double t173602 = 0.0; set(self, NM(97), Value(t173602), SITE(113256)); t173602; });
Value LEAFS2_76094 = ({ const Value t173603 = get(K_76092, NM(1357), SITE(113257)); truthy(t173603) ? t173603 : Value(object()); }); double warm14_76095 = (1.0 - num(({ const Value t173604 = get(K_76092, NM(248), SITE(113258)); truthy(t173604) ? t173604 : Value(0.0); }))); Value autumn2_76096 = ({ const Value t173605 = get(K_76092, NM(252), SITE(113259)); truthy(t173605) ? t173605 : Value(0.0); }); Value all6_76098 = Value(array());

for (Walk t173606(listed({Value((-1.0)), Value(1.0)})); t173606.next();) { Value side7_76112 = t173606.now();
{ double m3_76113 = 0.0;
for (; less(Value(m3_76113), len_76091, 0); (void)(m3_76113 = (m3_76113 + 1.0))) {
{
Value s2_76114 = add(S03_76090, Value(m3_76113)); const Value t173610 = listOf(({ const Value t173608 = w_76088; ({ const Value t173609[] = {s2_76114}; invoke(t173608, NM(379), SITE(113260), t173609, uint32_t(1)); }); })); Value a2_76115 = element(t173610, 0.0); Value b_76116 = element(t173610, 1.0); Value t_76117 = element(t173610, 2.0); Value id_76118 = (less(({ const Value t173611[] = {get(w_76088, NM(86), SITE(113261)), Value(77.0), s2_76114}; call(G.hash_29, undefined, t173611, uint32_t(3)); }), t_76117, 0) ? b_76116 : a2_76115); Value R3_76119 = element(get(land_76089, NM(351), SITE(113262)), id_76118);
if (truthy(({ const Value t173623 = ({ const Value t173617 = ({ const Value t173616 = ({ const bool t173613 = !truthy(R3_76119); t173613 ? Value(t173613) : ({ const Value t173612 = get(R3_76119, NM(79), SITE(113263)); !truthy(t173612) ? t173612 : Value(!truthy(get(R3_76119, NM(424), SITE(113264)))); }); }); truthy(t173616) ? t173616 : ({ const Value t173614 = town2_76087; ({ const Value t173615[] = {Value(function(w12653, "", 1, {s2_76114}, 2))}; invoke(t173614, NM(8), SITE(113265), t173615, uint32_t(1)); }); }); }); truthy(t173617) ? t173617 : Value(!f12648(s2_76114, tun_76085, bri_76086)); }); truthy(t173623) ? t173623 : ({ Value t173619; t173619 = ({ const Value t173620 = land_76089; const Value t173621 = get(t173620, NM(865), SITE(113266)); if (t173621.none()) goto L173618; ({ const Value t173622[] = {w_76088, s2_76114}; call(t173621, t173620, t173622, uint32_t(2)); }); }); L173618: t173619; }); }))) {
continue;
}
bool arid_76120 = !!truthy(get(R3_76119, NM(458), SITE(113267))); bool bald_76121 = !!truthy(get(R3_76119, NM(1391), SITE(113268))); bool stony_76122 = ((!!truthy(get(R3_76119, NM(1405), SITE(113269))) || arid_76120) || bald_76121); Value g0_76123 = ({ const Value t173624 = sc_76082; ({ const Value t173625[] = {f12647(get(R3_76119, NM(342), SITE(113270)), sc_76082)}; invoke(t173624, NM(326), SITE(113271), t173625, uint32_t(1)); }); }); Value leaf4_76124 = ({ const Value t173626 = sc_76082; ({ const Value t173627[] = {({ const Value t173628 = f12647(get(R3_76119, NM(1389), SITE(113272)), sc_76082); truthy(t173628) ? t173628 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t173626, NM(326), SITE(113273), t173627, uint32_t(1)); }); }); Value rock3_76125 = ({ const Value t173629 = f12647(get(R3_76119, NM(315), SITE(113274)), sc_76082); truthy(t173629) ? t173629 : listed({Value(118.0), Value(110.0), Value(100.0)}); });
Box* p_76126 = box(null);
Value cut3_76127 = (truthy(({ const Value t173631 = get(land_76089, NM(309), SITE(113275)); !truthy(t173631) ? t173631 : Value(!truthy(get(get(w_76088, NM(63), SITE(113276)), NM(827), SITE(113277)))); })) ? ({ const Value t173630[] = {w_76088, s2_76114}; call(G.front4_3096, undefined, t173630, uint32_t(2)); }) : null);

if (!bald_76121) {
{ double i_76143 = 0.0; double n3_76144 = (arid_76120 ? 3.0 : 16.0);
for (; (i_76143 < n3_76144); (i_76143 = (i_76143 + 1.0))) {
{
Value r_76145 = ({ const Value t173633[] = {get(w_76088, NM(86), SITE(113278)), Value((6000.0 + i_76143)), s2_76114, side7_76112}; call(G.hash_29, undefined, t173633, uint32_t(4)); });
if (less(r_76145, Value(({ double t173637 = ((arid_76120 ? 0.6 : (stony_76122 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t173634[] = {get(sc_76082, NM(307), SITE(113279)), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t173634, uint32_t(3)); }))))); (t173637 * (0.85 + (0.5 * num(({ const Value t173635[] = {get(w_76088, NM(86), SITE(113280)), add(Value(6010.0), side7_76112), Value(({ double t173636 = (num(s2_76114) / 23.0); (t173636 + i_76143); }))}; call(G.noise_30, undefined, t173635, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_76146 = (i_76143 >= (arid_76120 ? 2.0 : 11.0)); Value u0_76147 = ({ const Value t173638[] = {get(w_76088, NM(86), SITE(113281)), Value((6200.0 + i_76143)), s2_76114, side7_76112}; call(G.hash_29, undefined, t173638, uint32_t(4)); }); double d_76148 = (rim4_76146 ? (0.12 + (2.3 * num(u0_76147))) : (0.1 + ((arid_76120 ? 13.0 : 16.0) * Jpow(num(u0_76147), 2.0)))); Value wild3_76149 = ({ const Value t173639[] = {Value(((d_76148 - 2.0) / 5.0))}; call(G.clamp_25, undefined, t173639, uint32_t(1)); }); double T4_76150 = ((({ double t173641 = (0.16 + (0.24 * Jpow(num(({ const Value t173640[] = {get(w_76088, NM(86), SITE(113282)), Value((6030.0 + i_76143)), s2_76114, side7_76112}; call(G.hash_29, undefined, t173640, uint32_t(4)); })), 1.5))); (t173641 * (1.0 + (1.1 * num(wild3_76149)))); }) * (rim4_76146 ? 0.62 : 1.0)) * (arid_76120 ? 1.15 : 1.0)); double kind3_76151 = (arid_76120 ? 1.0 : ((less(wild3_76149, Value(0.5), 1) && less(({ const Value t173643[] = {get(w_76088, NM(86), SITE(113284)), Value((6035.0 + i_76143)), s2_76114}; call(G.hash_29, undefined, t173643, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t173642[] = {get(w_76088, NM(86), SITE(113283)), Value((6036.0 + i_76143)), s2_76114}; call(G.hash_29, undefined, t173642, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_76152 = ({ const Value t173644[] = {get(w_76088, NM(86), SITE(113285)), Value((6040.0 + i_76143)), s2_76114, side7_76112}; call(G.hash_29, undefined, t173644, uint32_t(4)); });
(void)({ double t173651 = i_76143; Value t173652 = ({ const Value t173645 = self; ({ const Value t173646[] = {Value(kind3_76151), Value(double(i32(double(i32((num(tone3_76152) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t173645, NM(953), SITE(113286), t173646, uint32_t(2)); }); }); f12655(Value(d_76148), t173651, t173652, Value(T4_76150), ({ const Value t173647 = sc_76082; ({ const Value t173648[] = {({ const Value t173649[] = {({ const Value t173650[] = {leaf4_76124, g0_76123, Value((0.22 + (0.25 * num(tone3_76152))))}; call(G.mixc6_3184, undefined, t173650, uint32_t(3)); }), (less(tone3_76152, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_76152, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc6_3184, undefined, t173649, uint32_t(3)); }), Value(0.7)}; invoke(t173647, NM(253), SITE(113287), t173648, uint32_t(2)); }); }), 1.0, w_76088, s2_76114, side7_76112, all6_76098, cut3_76127, sc_76082, out8_76083, p_76126, D9_76084); });
}
} }
}
if ((((((!arid_76120 && !bald_76121) && (warm14_76095 > 0.3)) && less(autumn2_76096, Value(0.7), 0)) && less(get(sc_76082, NM(307), SITE(113288)), Value(0.1), 0)) && ({ Value t173657 = ({ const Value t173653[] = {get(w_76088, NM(86), SITE(113289)), Value(6050.0), s2_76114, side7_76112}; call(G.hash_29, undefined, t173653, uint32_t(4)); }); less(t173657, Value(({ double t173656 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t173654[] = {get(w_76088, NM(86), SITE(113290)), add(Value(6051.0), side7_76112), Value((num(s2_76114) / 60.0))}; call(G.noise_30, undefined, t173654, uint32_t(3)); }))))); (t173656 * num(({ const Value t173655 = get(R3_76119, NM(1270), SITE(113291)); !t173655.none() ? t173655 : Value(1.0); }))); })), 0); }))) {
(void)({ double t173666 = (0.4 + (7.0 * num(({ const Value t173658[] = {get(w_76088, NM(86), SITE(113292)), Value(6052.0), s2_76114, side7_76112}; call(G.hash_29, undefined, t173658, uint32_t(4)); })))); Value t173667 = ({ const Value t173659 = self; ({ const Value t173660[] = {Value(double(i32(num(s2_76114)) & i32(3.0)))}; invoke(t173659, NM(2942), SITE(113293), t173660, uint32_t(1)); }); }); double t173668 = (0.3 + (0.25 * num(({ const Value t173661[] = {get(w_76088, NM(86), SITE(113294)), Value(6053.0), s2_76114, side7_76112}; call(G.hash_29, undefined, t173661, uint32_t(4)); })))); f12655(Value(t173666), 8.0, t173667, Value(t173668), ({ Value t173665 = G.BLOOM2_3185; element(t173665, double(i32(num(({ double t173664 = ((num(({ const Value t173662[] = {get(w_76088, NM(86), SITE(113295)), Value(728.0), Value((num(s2_76114) / 90.0))}; call(G.noise_30, undefined, t173662, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t173664), ({ const Value t173663[] = {get(w_76088, NM(86), SITE(113296)), Value(6054.0), s2_76114}; call(G.hash_29, undefined, t173663, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_76088, s2_76114, side7_76112, all6_76098, cut3_76127, sc_76082, out8_76083, p_76126, D9_76084); });
}
if (((arid_76120 && (warm14_76095 > 0.3)) && less(({ const Value t173669[] = {get(w_76088, NM(86), SITE(113297)), Value(6055.0), s2_76114, side7_76112}; call(G.hash_29, undefined, t173669, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t173674 = (1.0 + (8.0 * num(({ const Value t173670[] = {get(w_76088, NM(86), SITE(113298)), Value(6052.0), s2_76114, side7_76112}; call(G.hash_29, undefined, t173670, uint32_t(4)); })))); Value t173675 = ({ const Value t173671 = self; ({ const Value t173672[] = {Value(double(i32(num(s2_76114)) & i32(3.0)))}; invoke(t173671, NM(2942), SITE(113299), t173672, uint32_t(1)); }); }); f12655(Value(t173674), 8.0, t173675, Value(0.25), ({ Value t173673 = G.DESERT_3186; element(t173673, double(i32(num(s2_76114)) & i32(1.0))); }), 0.9, w_76088, s2_76114, side7_76112, all6_76098, cut3_76127, sc_76082, out8_76083, p_76126, D9_76084); });
}
{ double i_76153 = 0.0; double n3_76154 = (stony_76122 ? 2.0 : 1.0);
for (; (i_76153 < n3_76154); (i_76153 = (i_76153 + 1.0))) {
{
Value r_76155 = ({ const Value t173677[] = {get(w_76088, NM(86), SITE(113300)), Value((6060.0 + i_76153)), s2_76114, side7_76112}; call(G.hash_29, undefined, t173677, uint32_t(4)); });
if (less(r_76155, Value((stony_76122 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_76156 = ({ const Value t173678[] = {get(w_76088, NM(86), SITE(113301)), Value((6061.0 + i_76153)), s2_76114, side7_76112}; call(G.hash_29, undefined, t173678, uint32_t(4)); }); double h4_76157 = (0.035 + ((stony_76122 ? 0.3 : 0.12) * Jpow(num(u_76156), 4.0)));
(void)({ double t173685 = ((0.15 + (12.0 * Jpow(num(({ const Value t173679[] = {get(w_76088, NM(86), SITE(113302)), Value((6062.0 + i_76153)), s2_76114, side7_76112}; call(G.hash_29, undefined, t173679, uint32_t(4)); })), 1.7))) + (h4_76157 * 2.0)); double t173686 = (10.0 + i_76153); Value t173687 = ({ const Value t173680 = self; ({ const Value t173681[] = {Value(double(i32(double(i32((num(u_76156) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t173680, NM(870), SITE(113303), t173681, uint32_t(1)); }); }); f12655(Value(t173685), t173686, t173687, Value(h4_76157), ({ const Value t173682 = sc_76082; ({ const Value t173683[] = {({ const Value t173684[] = {rock3_76125, g0_76123, Value((0.3 + (0.2 * num(r_76155))))}; call(G.mixc6_3184, undefined, t173684, uint32_t(3)); }), Value(0.85)}; invoke(t173682, NM(253), SITE(113304), t173683, uint32_t(2)); }); }), 0.0, w_76088, s2_76114, side7_76112, all6_76098, cut3_76127, sc_76082, out8_76083, p_76126, D9_76084); });
}
} }
if (truthy(get(R3_76119, NM(183), SITE(113305)))) {
{ double i_76158 = 0.0;
for (; ({ double t173689 = i_76158; less(Value(t173689), lengthOf(get(R3_76119, NM(183), SITE(113306)), SITE(113307)), 0); }); (i_76158 = (i_76158 + 1.0))) {
{
const Value t173691 = listOf(({ Value t173690 = get(R3_76119, NM(183), SITE(113308)); element(t173690, i_76158); })); Value name_76159 = element(t173691, 0.0); Value lo_76160 = element(t173691, 1.0); Value hi_76161 = element(t173691, 2.0); Value share6_76162 = element(t173691, 3.0); Value col_76163 = element(t173691, 4.0); Value r_76164 = ({ const Value t173692[] = {get(w_76088, NM(86), SITE(113309)), Value((6070.0 + i_76158)), s2_76114, side7_76112}; call(G.hash_29, undefined, t173692, uint32_t(4)); });
if (less(r_76164, Value(({ double t173695 = (num(share6_76162) * 0.42); (t173695 * (0.65 + (1.3 * num(({ const Value t173693[] = {get(w_76088, NM(86), SITE(113310)), Value(758.0), Value(({ double t173694 = (num(s2_76114) / 9.0); (t173694 + (i_76158 * 3.3)); }))}; call(G.noise_30, undefined, t173693, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_76165 = ({ const Value t173696[] = {get(w_76088, NM(86), SITE(113311)), Value((6080.0 + i_76158)), s2_76114, side7_76112}; call(G.hash_29, undefined, t173696, uint32_t(4)); }); Value h4_76166 = ({ const Value t173697[] = {lo_76160, hi_76161, ({ const Value t173698[] = {get(w_76088, NM(86), SITE(113312)), Value((6081.0 + i_76158)), s2_76114, side7_76112}; call(G.hash_29, undefined, t173698, uint32_t(4)); })}; call(G.mix_26, undefined, t173697, uint32_t(3)); });
(void)({ Value t173709 = ({ Value t173699 = add(Value(1.3), h4_76166); add(t173699, Value((15.0 * Jpow(num(u_76165), 1.3)))); }); double t173710 = (14.0 + i_76158); Value t173711 = ({ const Value t173700 = self; ({ const Value t173701[] = {K_76092, name_76159, Value(double(i32(double(i32((num(r_76164) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t173700, NM(2943), SITE(113313), t173701, uint32_t(3)); }); }); Value t173712 = ({ const Value t173702 = sc_76082; ({ const Value t173703[] = {({ const Value t173706 = ({ const Value t173705 = ({ const Value t173704 = f12647(col_76163, sc_76082); truthy(t173704) ? t173704 : element(LEAFS2_76094, name_76159); }); truthy(t173705) ? t173705 : get(LEAFS2_76094, NM(867), SITE(113314)); }); truthy(t173706) ? t173706 : leaf4_76124; }), Value(0.8)}; invoke(t173702, NM(253), SITE(113315), t173703, uint32_t(2)); }); }); f12655(t173709, t173710, t173711, h4_76166, t173712, (truthy(({ const Value t173707 = regex(TX(8258), ""); ({ const Value t173708[] = {name_76159}; invoke(t173707, NM(196), SITE(113316), t173708, uint32_t(1)); }); })) ? 0.0 : 0.6), w_76088, s2_76114, side7_76112, all6_76098, cut3_76127, sc_76082, out8_76083, p_76126, D9_76084); });
}
} }
}
}
} }
}
(void)({ const Value t173713 = all6_76098; ({ const Value t173714[] = {Value(function(w12656, "", 2, {}, 2))}; invoke(t173713, NM(21), SITE(113317), t173714, uint32_t(1)); }); });
for (Walk t173715(all6_76098); t173715.next();) { const Value t173716 = listOf(t173715.now()); Value s2_76169 = element(t173716, 0.0); Value e_76170 = element(t173716, 2.0); Value q2_76171 = element(t173716, 3.0); Value h4_76172 = element(t173716, 4.0); Value col_76173 = element(t173716, 5.0); Value sway_76174 = element(t173716, 6.0); Value fl_76175 = element(t173716, 7.0);
{
Value c2_76176 = ({ const Value t173717 = self; ({ const Value t173718[] = {sc_76082, s2_76169}; invoke(t173717, NM(96), SITE(113318), t173718, uint32_t(2)); }); });
(void)({ const Value t173719 = self; ({ const Value t173720[] = {element(e_76170, 0.0), element(e_76170, 1.0), element(e_76170, 2.0), element(c2_76176, 0.0), element(c2_76176, 1.0), q2_76171, h4_76172, col_76173, sway_76174, fl_76175}; invoke(t173719, NM(427), SITE(113319), t173720, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1335), SITE(113320)))) {
{
(void)({ const bool t173721 = false; set(self, NM(1335), Value(t173721), SITE(113321)); t173721; });
(void)({ const Value t173722 = get(self, NM(286), SITE(113322)); ({ const Value t173723[] = {get(self, NM(1302), SITE(113323))}; invoke(t173722, NM(2913), SITE(113324), t173723, uint32_t(1)); }); });
}
}
(void)({ const Value t173728 = (truthy(get(self, NM(97), SITE(113331))) ? ({ const Value t173724 = get(self, NM(286), SITE(113325)); ({ const Value t173725[] = {TX(1724), ({ const Value t173727 = ({ const Value t173726[] = {get(self, NM(76), SITE(113326)), Value(0.0), Value((num(get(self, NM(97), SITE(113327))) * 24.0))}; construct(global(NM(1118), SITE(113328)), t173726, uint32_t(3)); }); invoke(t173727, NM(197), SITE(113329), nullptr, uint32_t(0)); })}; invoke(t173724, NM(1694), SITE(113330), t173725, uint32_t(2)); }); }) : null); set(out8_76083, NM(812), t173728, SITE(113332)); t173728; });
return undefined;
}
// free4 100478
bool f12648(Value s2_76101, Value tun_76085, Value bri_76086) { 
return (!truthy(({ const Value t173731 = tun_76085; ({ const Value t173732[] = {Value(function(w12649, "", 1, {s2_76101}, 2))}; invoke(t173731, NM(8), SITE(113334), t173732, uint32_t(1)); }); })) && !truthy(({ const Value t173733 = bri_76086; ({ const Value t173734[] = {Value(function(w12650, "", 1, {s2_76101}, 2))}; invoke(t173733, NM(8), SITE(113335), t173734, uint32_t(1)); }); })));
}
// function 100627
Value w12671(const Call& c) { (void)c;     Value q2_76223 = c[0]; 
return made(SHAPE(448), {get(q2_76223, NM(75), SITE(113442)), get(q2_76223, NM(76), SITE(113443))});
}
// function 100779
Value w12706(const Call& c) { (void)c;   const Value P14_76393 = c.fn->held_()[0]; Box* j_76396 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_76398 = c[0]; 
return element(({ Value t174154 = ({ const Value t174153[] = {f3_76398}; call(P14_76393, undefined, t174153, uint32_t(1)); }); element(t174154, j_76396->v); }), 0.0);
}
// cross3 101746
Value w12944(const Call& c) { (void)c;     Value a0_77557 = c[0]; Value a1_77558 = c[1]; Value b0_77559 = c[2]; Value b1_77560 = c[3]; 
return Value((Jmin(num(a1_77558), num(b1_77560)) - Jmax(num(a0_77557), num(b0_77559))));
}
// function 102220
Value w12963(const Call& c) { (void)c;     Value a2_77638 = c[0]; Value b_77639 = c[1]; 
return Value((num(a2_77638) - num(b_77639)));
}
// fence 105046
Value w13199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_78535 = c[0]; Value at14_78536 = c[1]; Value out8_78537 = c[2]; 
Value a2_78538 = get(out8_78537, NM(64), SITE(116468)); Value b_78539 = add(a2_78538, get(out8_78537, NM(11), SITE(116469))); Value E2_78540 = get(self, NM(91), SITE(116470)); Value WALL6_78541 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols_78543 = construct(global(NM(375), SITE(116471)), nullptr, uint32_t(0)); Value C4_78544 = Value(function(w13202, "C4", 1, {cols_78543, out8_78537, self}, 2));
for (Walk t177828(listed({Value((-1.0)), Value(1.0)})); t177828.next();) { Value side7_78556 = t177828.now();
{
Value runs4_78557 = ({ Arr* t177829 = array(1); spread(t177829, ({ const Value t177830 = E2_78540; ({ const Value t177831[] = {Value((num(a2_78538) - 32.0)), add(b_78539, Value(32.0)), side7_78556}; invoke(t177830, NM(1432), SITE(116472), t177831, uint32_t(3)); }); })); Value{t177829}; }); Value bri_78558 = ({ const Value t177832 = get(out8_78537, NM(73), SITE(116473)); ({ const Value t177833[] = {Value(function(w13204, "", 1, {}, 2))}; invoke(t177832, NM(4), SITE(116474), t177833, uint32_t(1)); }); }); Value steel_78559 = ({ const Value t177834 = runs4_78557; ({ const Value t177835[] = {Value(function(w13205, "", 1, {}, 2))}; invoke(t177834, NM(4), SITE(116475), t177835, uint32_t(1)); }); });
for (Walk t177836(bri_78558); t177836.next();) { Value i_78562 = t177836.now();
for (Walk t177837(listed({listed({get(i_78562, NM(64), SITE(116476)), Value((-1.0))}), listed({get(i_78562, NM(65), SITE(116477)), Value(1.0)})})); t177837.next();) { const Value t177838 = listOf(t177837.now()); Value s2_78563 = element(t177838, 0.0); Value d_78564 = element(t177838, 1.0);
{
Value f3_78565 = add(s2_78563, Value((num(d_78564) * 16.0)));
if (((!truthy(({ const Value t177839 = steel_78559; ({ const Value t177840[] = {Value(function(w13206, "", 1, {d_78564, s2_78563}, 2))}; invoke(t177839, NM(8), SITE(116478), t177840, uint32_t(1)); }); })) && !truthy(({ const Value t177841 = bri_78558; ({ const Value t177842[] = {Value(function(w13207, "", 1, {i_78562, s2_78563, f3_78565}, 2))}; invoke(t177841, NM(8), SITE(116479), t177842, uint32_t(1)); }); }))) && !truthy(({ const Value t177843 = get(out8_78537, NM(73), SITE(116480)); ({ const Value t177844[] = {Value(function(w13208, "", 1, {s2_78563, f3_78565}, 2))}; invoke(t177843, NM(8), SITE(116481), t177844, uint32_t(1)); }); })))) {
(void)({ const Value t177845 = runs4_78557; ({ const Value t177846[] = {made(SHAPE(1893), {Value(Jmin(num(s2_78563), num(f3_78565))), Value(Jmax(num(s2_78563), num(f3_78565))), Value(0.0), Value(1.0), Value(function(w13209, "up", 1, {s2_78563}, 2))})}; invoke(t177845, NM(5), SITE(116482), t177846, uint32_t(1)); }); });
}
}
}
}
for (Walk t177847(runs4_78557); t177847.next();) { Value g_78570 = t177847.now();
{
Box* ga_78571 = box(get(g_78570, NM(75), SITE(116483))); Box* gb_78572 = box(get(g_78570, NM(76), SITE(116484)));
Value to_78573 = (equal(get(g_78570, NM(9), SITE(116487)), Value(2.0)) ? Value(array()) : ({ const Value t177848 = get(out8_78537, NM(73), SITE(116485)); ({ const Value t177849[] = {Value(function(w13210, "", 1, {}, 2))}; invoke(t177848, NM(4), SITE(116486), t177849, uint32_t(1)); }); }));
for (Walk t177850(to_78573); t177850.next();) { Value i_78582 = t177850.now();
{
if ((({ Value t177851 = get(i_78582, NM(64), SITE(116488)); less(t177851, Value((num(gb_78572->v) - 1.0)), 3); }) && ({ Value t177852 = get(i_78582, NM(64), SITE(116489)); less(t177852, add(gb_78572->v, Value(32.0)), 0); }))) {
(void)(gb_78572->v = get(i_78582, NM(64), SITE(116490)));
}
if ((({ Value t177853 = get(i_78582, NM(65), SITE(116491)); less(t177853, add(ga_78571->v, Value(1.0)), 2); }) && ({ Value t177854 = get(i_78582, NM(65), SITE(116492)); less(t177854, Value((num(ga_78571->v) - 32.0)), 1); }))) {
(void)(ga_78571->v = get(i_78582, NM(65), SITE(116493)));
}
}
}
double x02_78574 = Jmax(num(ga_78571->v), num(a2_78538)); double x12_78575 = Jmin(num(gb_78572->v), num(b_78539));
if (((x12_78575 - x02_78574) < 0.5)) {
continue;
}
Value o_78577 = Value(function(w13212, "o", 1, {to_78573, side7_78556, self}, 2)); Value l_78580 = f13203(x02_78574, x12_78575, 10.0);
if (equal(get(g_78570, NM(9), SITE(116494)), Value(2.0))) {
{
{ Box* X_78595 = box(Value((std::ceil(((x02_78574 + 0.9) / 5.0)) * 5.0)));
for (bool t177855 = false;; t177855 = true) { if (t177855) { X_78595 = box(X_78595->v); (void)(X_78595->v = add(X_78595->v, Value(5.0)));
 } if (!less(X_78595->v, Value(x12_78575), 0)) break;
if ((({ Value t177856 = add(X_78595->v, Value(1.7)); less(t177856, get(g_78570, NM(76), SITE(116495)), 0); }) && !truthy(({ const Value t177857 = runs4_78557; ({ const Value t177858[] = {Value(function(w13215, "", 1, {Value(reinterpret_cast<uint64_t>(X_78595), 0)}, 2))}; invoke(t177857, NM(8), SITE(116496), t177858, uint32_t(1)); }); })))) {
{
Value p_78597 = ({ const Value t177859[] = {X_78595->v}; call(C4_78544, undefined, t177859, uint32_t(1)); });
(void)({ const Value t177860 = self; ({ const Value t177861[] = {L2_78535, p_78597, at14_78536, ({ const Value t177862[] = {p_78597}; call(o_78577, undefined, t177862, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t177863 = self; ({ const Value t177864[] = {WALL6_78541, Value(0.6)}; invoke(t177863, NM(253), SITE(116497), t177864, uint32_t(2)); }); })}; invoke(t177860, NM(861), SITE(116498), t177861, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_78598 = 0.0;
for (; ({ double t177866 = (i_78598 + 1.0); less(Value(t177866), lengthOf(l_78580, SITE(116499)), 0); }); (i_78598 = (i_78598 + 1.0))) {
{
Value A3_78599 = element(l_78580, i_78598); Value B12_78600 = element(l_78580, (i_78598 + 1.0));
if (equal(get(g_78570, NM(9), SITE(116500)), Value(1.0))) {
{
(void)f13216((-0.1), 0.78, f13200(WALL6_78541, 0.92), MISSING, MISSING, L2_78535, A3_78599, B12_78600, C4_78544, at14_78536, o_78577, side7_78556, gb_78572, g_78570, ga_78571, to_78573);
(void)f13216(0.78, 0.78, ({ const Value t177867 = self; ({ const Value t177868[] = {f13200(WALL6_78541, 1.06), Value(0.9)}; invoke(t177867, NM(253), SITE(116501), t177868, uint32_t(2)); }); }), 0.0, 0.42, L2_78535, A3_78599, B12_78600, C4_78544, at14_78536, o_78577, side7_78556, gb_78572, g_78570, ga_78571, to_78573);
(void)f13216(0.78, (-0.6), f13200(WALL6_78541, 0.7), 0.42, MISSING, L2_78535, A3_78599, B12_78600, C4_78544, at14_78536, o_78577, side7_78556, gb_78572, g_78570, ga_78571, to_78573);
}
} else {
{
(void)f13216(0.44, 0.74, G.STEEL8_3364, MISSING, MISSING, L2_78535, A3_78599, B12_78600, C4_78544, at14_78536, o_78577, side7_78556, gb_78572, g_78570, ga_78571, to_78573);
(void)f13216(0.74, 0.77, G.WHITE27_3366, MISSING, MISSING, L2_78535, A3_78599, B12_78600, C4_78544, at14_78536, o_78577, side7_78556, gb_78572, g_78570, ga_78571, to_78573);
}
}
}
} }
if (!truthy(get(g_78570, NM(9), SITE(116502)))) {
{ double X_78607 = (std::ceil((x02_78574 / 5.0)) * 5.0);
for (; (X_78607 < x12_78575); (void)(X_78607 = (X_78607 + 5.0))) {
{
Value p_78608 = ({ const Value t177870[] = {Value(X_78607)}; call(C4_78544, undefined, t177870, uint32_t(1)); }); Value u_78609 = f13211(Value(X_78607), gb_78572, g_78570, ga_78571);
if (less(u_78609, Value(0.15), 1)) {
(void)({ const Value t177871 = self; ({ const Value t177872[] = {L2_78535, p_78608, at14_78536, ({ Value t177874 = ({ const Value t177873[] = {p_78608}; call(o_78577, undefined, t177873, uint32_t(1)); }); add(t177874, Value((num(side7_78556) * 0.06))); }), Value(0.1), Value(((0.5 + f13213(Value(X_78607), g_78570, to_78573)) * num(u_78609))), Value(0.1), G.POLE4_3365}; invoke(t177871, NM(861), SITE(116503), t177872, uint32_t(8)); }); });
}
}
} }
}
}
}
if (truthy(({ const Value t177875 = E2_78540; ({ const Value t177876[] = {add(a2_78538, Value(1.0))}; invoke(t177875, NM(1473), SITE(116504), t177876, uint32_t(1)); }); }))) {
{
Value ch2_78610 = ({ const Value t177877 = get(self, NM(30), SITE(116505)); ({ const Value t177878[] = {add(a2_78538, Value(1.0))}; invoke(t177877, NM(66), SITE(116506), t177878, uint32_t(1)); }); }); Value m3_78611 = (less(side7_78556, Value(0.0), 1) ? ({ Value t177879 = get(ch2_78610, NM(78), SITE(116507)); add(t177879, get(ch2_78610, NM(65), SITE(116508))); }) : Value(0.0)); Value l_78612 = (less(side7_78556, Value(0.0), 0) ? ({ const Value t177880 = get(self, NM(103), SITE(116509)); ({ const Value t177881[] = {a2_78538, b_78539}; invoke(t177880, NM(2997), SITE(116510), t177881, uint32_t(2)); }); }) : ({ const Value t177882 = get(self, NM(103), SITE(116511)); ({ const Value t177883[] = {Value((num(m3_78611) - num(b_78539))), Value((num(m3_78611) - num(a2_78538)))}; invoke(t177882, NM(2997), SITE(116512), t177883, uint32_t(2)); }); }));
for (Walk t177884(l_78612); t177884.next();) { Value q2_78613 = t177884.now();
{
Value X_78614 = (less(side7_78556, Value(0.0), 0) ? get(q2_78613, NM(64), SITE(116513)) : Value((num(m3_78611) - num(get(q2_78613, NM(64), SITE(116514))))));
if (truthy(({ const Value t177893 = ({ const Value t177890 = ({ const Value t177889 = ({ const Value t177888 = ({ const Value t177885 = get(q2_78613, NM(1368), SITE(116515)); truthy(t177885) ? t177885 : Value(less(get(q2_78613, NM(88), SITE(116516)), Value(46.0), 0)); }); truthy(t177888) ? t177888 : Value(!truthy(({ const Value t177886 = E2_78540; ({ const Value t177887[] = {get(q2_78613, NM(18), SITE(116517))}; invoke(t177886, NM(1373), SITE(116518), t177887, uint32_t(1)); }); }))); }); truthy(t177889) ? t177889 : Value(less(X_78614, a2_78538, 0)); }); truthy(t177890) ? t177890 : Value(less(X_78614, b_78539, 3)); }); truthy(t177893) ? t177893 : Value(!truthy(({ const Value t177891 = E2_78540; ({ const Value t177892[] = {X_78614, get(q2_78613, NM(88), SITE(116519)), side7_78556}; invoke(t177891, NM(1415), SITE(116520), t177892, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_78615 = ({ const Value t177894 = self; ({ const Value t177895[] = {X_78614, out8_78537}; invoke(t177894, NM(156), SITE(116521), t177895, uint32_t(2)); }); }); Value e_78616 = (less(side7_78556, Value(0.0), 0) ? get(p_78615, NM(1646), SITE(116522)) : get(p_78615, NM(1650), SITE(116523))); double o1_78617 = (less(side7_78556, Value(0.0), 0) ? ((num(get(q2_78613, NM(88), SITE(116524))) - 30.0) + 2.0) : ((num(({ Value t177896 = get(p_78615, NM(1647), SITE(116525)); add(t177896, get(q2_78613, NM(88), SITE(116526))); })) - 35.6) + 2.0)); Value col_78618 = ({ const Value t177897 = self; ({ const Value t177898[] = {({ const Value t177899[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t177900 = self; ({ const Value t177901[] = {X_78614, Value(56.0), Value(0.0), side7_78556}; invoke(t177900, NM(1670), SITE(116527), t177901, uint32_t(4)); }); }), NM(110), SITE(116528)), Value(0.4)}; call(G.mixc8_3363, undefined, t177899, uint32_t(3)); }), Value(0.6)}; invoke(t177897, NM(253), SITE(116529), t177898, uint32_t(2)); }); }); Value P14_78619 = Value(function(w13217, "P14", 2, {e_78616, X_78614, out8_78537, at14_78536, side7_78556, self}, 2));
{ double o_78624 = (num(e_78616) - 0.05);
for (; (o_78624 < o1_78617); (void)(o_78624 = (o_78624 + 2.5))) {
{
double u_78625 = Jmin(o1_78617, (o_78624 + 2.5));
for (Walk t177903(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t177903.next();) { const Value t177904 = listOf(t177903.now()); Value d0_78626 = element(t177904, 0.0); Value d1_78627 = element(t177904, 1.0);
{
Value s0_78628 = (less(side7_78556, Value(0.0), 0) ? d1_78627 : d0_78626); Value s1_78629 = (less(side7_78556, Value(0.0), 0) ? d0_78626 : d1_78627);
(void)({ const Value t177905 = L2_78535; ({ const Value t177906[] = {({ const Value t177907[] = {Value(o_78624), s0_78628}; call(P14_78619, undefined, t177907, uint32_t(2)); }), ({ const Value t177908[] = {Value(o_78624), s1_78629}; call(P14_78619, undefined, t177908, uint32_t(2)); }), ({ const Value t177909[] = {Value(u_78625), s1_78629}; call(P14_78619, undefined, t177909, uint32_t(2)); }), ({ const Value t177910[] = {Value(u_78625), s0_78628}; call(P14_78619, undefined, t177910, uint32_t(2)); }), col_78618, Value(0.0), listed({add(X_78614, d0_78626), Value(o_78624)}), listed({add(X_78614, d1_78627), Value(o_78624)}), listed({add(X_78614, d1_78627), Value(u_78625)}), listed({add(X_78614, d0_78626), Value(u_78625)})}; invoke(t177905, NM(1605), SITE(116530), t177906, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t177911(({ const Value t177912 = E2_78540; ({ const Value t177913[] = {a2_78538, b_78539, side7_78556}; invoke(t177912, NM(1412), SITE(116531), t177913, uint32_t(3)); }); })); t177911.next();) { Value q2_78630 = t177911.now();
if (!truthy(get(q2_78630, NM(79), SITE(116532)))) {
{
Value l_78631 = ({ double t177914 = Jmax(num(a2_78538), num(get(q2_78630, NM(75), SITE(116533)))); f13203(t177914, Jmin(num(b_78539), num(get(q2_78630, NM(76), SITE(116534)))), 5.0); }); Value tar5_78634 = (equal(get(get(get(self, NM(30), SITE(116535)), NM(63), SITE(116536)), NM(1), SITE(116537)), TX(11)) ? listed({Value(104.0), Value(102.0), Value(98.0)}) : listed({Value(92.0), Value(94.0), Value(96.0)})); Value col_78635 = ({ const Value t177915 = self; ({ const Value t177916[] = {(truthy(get(q2_78630, NM(1371), SITE(116541))) ? tar5_78634 : ({ const Value t177917[] = {listed({Value(156.0), Value(146.0), Value(126.0)}), get(({ const Value t177918 = self; ({ const Value t177919[] = {get(q2_78630, NM(64), SITE(116538)), Value(46.0), Value(0.0), side7_78556}; invoke(t177918, NM(1670), SITE(116539), t177919, uint32_t(4)); }); }), NM(110), SITE(116540)), Value(0.3)}; call(G.mixc8_3363, undefined, t177917, uint32_t(3)); })), Value(0.6)}; invoke(t177915, NM(253), SITE(116542), t177916, uint32_t(2)); }); });
{ double i_78638 = 0.0;
for (; ({ double t177921 = (i_78638 + 1.0); less(Value(t177921), lengthOf(l_78631, SITE(116543)), 0); }); (i_78638 = (i_78638 + 1.0))) {
{
Value A3_78639 = element(l_78631, i_78638); Value B12_78640 = element(l_78631, (i_78638 + 1.0)); bool j_78643 = less(side7_78556, Value(0.0), 0);
(void)({ const Value t177922 = L2_78535; ({ const Value t177923[] = {(j_78643 ? f13220(A3_78639, 1.0, C4_78544, at14_78536, side7_78556, q2_78630) : f13220(A3_78639, 0.0, C4_78544, at14_78536, side7_78556, q2_78630)), (j_78643 ? f13220(A3_78639, 0.0, C4_78544, at14_78536, side7_78556, q2_78630) : f13220(A3_78639, 1.0, C4_78544, at14_78536, side7_78556, q2_78630)), (j_78643 ? f13220(B12_78640, 0.0, C4_78544, at14_78536, side7_78556, q2_78630) : f13220(B12_78640, 1.0, C4_78544, at14_78536, side7_78556, q2_78630)), (j_78643 ? f13220(B12_78640, 1.0, C4_78544, at14_78536, side7_78556, q2_78630) : f13220(B12_78640, 0.0, C4_78544, at14_78536, side7_78556, q2_78630)), col_78635, Value((truthy(get(q2_78630, NM(1371), SITE(116544))) ? 3.0 : 0.0)), f13221(A3_78639, side7_78556), f13221(A3_78639, side7_78556), f13221(B12_78640, side7_78556), f13221(B12_78640, side7_78556)}; invoke(t177922, NM(1605), SITE(116545), t177923, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// free 105352
Value w13256(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_78934 = c.fn->held_()[0];   
return ({ const Value t178699 = get(self, NM(286), SITE(117455)); ({ const Value t178700[] = {t_78934}; invoke(t178699, NM(908), SITE(117456), t178700, uint32_t(1)); }); });
}
// function 105777
Value w13317(const Call& c) { (void)c;   const Value g_79356 = c.fn->held_()[0];  Value K_79359 = c[0]; 
return ({ const Value t179348 = K_79359; ({ const Value t179349[] = {g_79356}; invoke(t179348, NM(916), SITE(118137), t179349, uint32_t(1)); }); });
}
// function 109103
Value w13531(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80061 = c.fn->held_()[0];   
for (Walk t182004(listed({Value((-66.0)), Value((-34.0)), Value(14.0), Value(46.0)})); t182004.next();) { Value x_80063 = t182004.now();
(void)({ const Value t182005 = P14_80061; ({ const Value t182006[] = {({ const Value t182007[] = {x_80063, Value(210.0), add(x_80063, Value(22.0)), Value(246.0), Value(6.0)}; call(G.bx_3413, undefined, t182007, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t182005, NM(166), SITE(119397), t182006, uint32_t(3)); }); });
}
return undefined;
}
// front 111212
Value w13691(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80460 = c[0]; 
Value sk_80461 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t184258 = P14_80460; ({ const Value t184259[] = {TX(8566), Value(10.4), sk_80461, Value(1.0)}; invoke(t184258, NM(168), SITE(120097), t184259, uint32_t(4)); }); });
(void)({ const Value t184260 = P14_80460; ({ const Value t184261[] = {TX(8567), Value(10.4), sk_80461, Value(1.0)}; invoke(t184260, NM(168), SITE(120098), t184261, uint32_t(4)); }); });
(void)({ const Value t184262 = P14_80460; ({ const Value t184263[] = {({ const Value t184264[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx_3413, undefined, t184264, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t184262, NM(166), SITE(120099), t184263, uint32_t(2)); }); });
(void)({ const Value t184265 = P14_80460; ({ const Value t184266[] = {({ const Value t184267[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3413, undefined, t184267, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t184265, NM(166), SITE(120100), t184266, uint32_t(2)); }); });
(void)({ const Value t184268 = P14_80460; ({ const Value t184269[] = {TX(8568), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t184268, NM(168), SITE(120101), t184269, uint32_t(4)); }); });
(void)({ const Value t184270 = P14_80460; ({ const Value t184271[] = {TX(8569), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t184270, NM(168), SITE(120102), t184271, uint32_t(4)); }); });
(void)({ const Value t184272[] = {P14_80460, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(1436)}; call(G.trunk2_3519, undefined, t184272, uint32_t(6)); });
(void)({ const Value t184273 = P14_80460; ({ const Value t184274[] = {TX(8570), Value(0.6), TX(1414), Value(0.6)}; invoke(t184273, NM(168), SITE(120103), t184274, uint32_t(4)); }); });
(void)({ const Value t184275[] = {P14_80460, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim_3513, undefined, t184275, uint32_t(4)); });
(void)({ const Value t184276 = P14_80460; ({ const Value t184277[] = {TX(8571), Value(2.2), TX(2479), Value(1.0)}; invoke(t184276, NM(1753), SITE(120104), t184277, uint32_t(4)); }); });
(void)({ const Value t184278 = P14_80460; ({ const Value t184279[] = {TX(8572), Value(3.6), TX(2479), Value(1.0)}; invoke(t184278, NM(168), SITE(120105), t184279, uint32_t(4)); }); });
(void)({ const Value t184280 = P14_80460; ({ const Value t184281[] = {TX(8558), Value(2.8), TX(2434), Value(1.0)}; invoke(t184280, NM(168), SITE(120106), t184281, uint32_t(4)); }); });
(void)({ const Value t184282[] = {P14_80460, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(1436), Value(7.6), sk_80461}; call(G.arm_3518, undefined, t184282, uint32_t(7)); });
(void)({ const Value t184283 = P14_80460; ({ const Value t184284[] = {TX(8573), Value(2.4), TX(2434), Value(1.0)}; invoke(t184283, NM(1753), SITE(120107), t184284, uint32_t(4)); }); });
(void)({ const Value t184285 = P14_80460; ({ const Value t184286[] = {({ const Value t184287[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov_3414, undefined, t184287, uint32_t(3)); }), TX(1414)}; invoke(t184285, NM(166), SITE(120108), t184286, uint32_t(2)); }); });
(void)({ const Value t184288 = P14_80460; ({ const Value t184289[] = {({ const Value t184290[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov_3414, undefined, t184290, uint32_t(3)); }), TX(1578)}; invoke(t184288, NM(166), SITE(120109), t184289, uint32_t(2)); }); });
if (truthy(get(get(P14_80460, NM(94), SITE(120110)), NM(190), SITE(120111)))) {
(void)({ const Value t184291 = P14_80460; ({ const Value t184292[] = {({ const Value t184293[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov_3414, undefined, t184293, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t184291, NM(166), SITE(120112), t184292, uint32_t(2)); }); });
}
(void)({ const Value t184294 = P14_80460; ({ const Value t184295[] = {({ const Value t184296[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx_3413, undefined, t184296, uint32_t(5)); }), sk_80461}; invoke(t184294, NM(166), SITE(120113), t184295, uint32_t(2)); }); });
(void)({ const Value t184297 = P14_80460; ({ const Value t184298[] = {({ const Value t184299[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov_3414, undefined, t184299, uint32_t(4)); }), sk_80461}; invoke(t184297, NM(166), SITE(120114), t184298, uint32_t(2)); }); });
(void)({ const Value t184300 = P14_80460; ({ const Value t184301[] = {({ const Value t184302[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx_3413, undefined, t184302, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t184300, NM(166), SITE(120115), t184301, uint32_t(2)); }); });
(void)f4357(P14_80460, 157.0, 1.0);
return undefined;
}
// back 111548
Value w13707(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80521 = c[0]; 
(void)({ const Value t184708[] = {P14_80521, TX(23), ({ const Value t184709[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx_3413, undefined, t184709, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184708, uint32_t(3)); });
(void)({ const Value t184710[] = {P14_80521, TX(1838), ({ const Value t184711[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx_3413, undefined, t184711, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184710, uint32_t(3)); });
(void)({ const Value t184712 = P14_80521; ({ const Value t184713[] = {({ const Value t184714[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx_3413, undefined, t184714, uint32_t(5)); }), Value(0.6), TX(2429), Value(0.7)}; invoke(t184712, NM(168), SITE(120259), t184713, uint32_t(4)); }); });
(void)({ const Value t184715 = P14_80521; ({ const Value t184716[] = {({ const Value t184717[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx_3413, undefined, t184717, uint32_t(5)); }), TX(2479), Value(0.8)}; invoke(t184715, NM(166), SITE(120260), t184716, uint32_t(3)); }); });
return undefined;
}
// back 111683
Value w13720(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80538 = c[0]; 
Value d_80539 = ({ const Value t184848[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx_3413, undefined, t184848, uint32_t(5)); });
(void)({ const Value t184849 = P14_80538; ({ const Value t184850[] = {d_80539, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t184849, NM(166), SITE(120300), t184850, uint32_t(2)); }); });
(void)({ const Value t184851 = P14_80538; ({ const Value t184852[] = {({ const Value t184853[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx_3413, undefined, t184853, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t184851, NM(166), SITE(120301), t184852, uint32_t(3)); }); });
{ double y_80540 = 74.0;
for (; (y_80540 < 204.0); (void)(y_80540 = (y_80540 + 14.0))) {
{
(void)({ const Value t184855 = P14_80538; ({ const Value t184856[] = {glue({TX(8609), Value(y_80540), TX(8610), Value(y_80540)}), Value(0.9), TX(1414), Value(0.3)}; invoke(t184855, NM(168), SITE(120302), t184856, uint32_t(4)); }); });
(void)({ const Value t184857 = P14_80538; ({ const Value t184858[] = {glue({TX(8609), Value((y_80540 - 1.2)), TX(8610), Value((y_80540 - 1.2))}), Value(0.7), TX(1557), Value(0.4)}; invoke(t184857, NM(168), SITE(120303), t184858, uint32_t(4)); }); });
}
} }
(void)({ const Value t184859 = P14_80538; ({ const Value t184860[] = {d_80539, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.5), TX(1414), Value(0.0)})})}; invoke(t184859, NM(201), SITE(120304), t184860, uint32_t(4)); }); });
(void)({ const Value t184861 = P14_80538; ({ const Value t184862[] = {d_80539, Value(1.2), TX(2434), Value(0.8)}; invoke(t184861, NM(168), SITE(120305), t184862, uint32_t(4)); }); });
(void)({ const Value t184863 = P14_80538; ({ const Value t184864[] = {({ const Value t184865[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx_3413, undefined, t184865, uint32_t(5)); }), TX(2434)}; invoke(t184863, NM(166), SITE(120306), t184864, uint32_t(2)); }); });
(void)({ const Value t184866[] = {P14_80538, TX(23), ({ const Value t184867[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx_3413, undefined, t184867, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184866, uint32_t(3)); });
(void)({ const Value t184868[] = {P14_80538, TX(1838), ({ const Value t184869[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx_3413, undefined, t184869, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184868, uint32_t(3)); });
(void)({ const Value t184870 = P14_80538; ({ const Value t184871[] = {TX(1411), ({ const Value t184872[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx_3413, undefined, t184872, uint32_t(5)); })}; invoke(t184870, NM(225), SITE(120307), t184871, uint32_t(2)); }); });
(void)({ const Value t184873[] = {P14_80538, Value(36.0), Value(54.0), TX(2448), Value(86.0), Value(80.0)}; call(G.bump2_6159, undefined, t184873, uint32_t(6)); });
(void)({ const Value t184874 = P14_80538; ({ const Value t184875[] = {TX(2459), ({ const Value t184876[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx_3413, undefined, t184876, uint32_t(5)); })}; invoke(t184874, NM(225), SITE(120308), t184875, uint32_t(2)); }); });
return undefined;
}
// bonnet 113703
Value w13835(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80996 = c[0]; 
(void)({ const Value t188349 = P14_80996; ({ const Value t188350[] = {({ const Value t188351[] = {TX(9257)}; call(G.s_3542, undefined, t188351, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t188349, NM(166), SITE(121468), t188350, uint32_t(2)); }); });
(void)({ const Value t188352 = P14_80996; ({ const Value t188353[] = {({ const Value t188354[] = {TX(9257)}; call(G.s_3542, undefined, t188354, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t188352, NM(201), SITE(121469), t188353, uint32_t(4)); }); });
{ double x_80999 = 6.0;
for (; (x_80999 < 31.0); (void)(x_80999 = (x_80999 + 3.2))) {
(void)({ const Value t188356 = P14_80996; ({ const Value t188357[] = {glue({TX(1625), Value(x_80999), TX(9258)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t188356, NM(168), SITE(121470), t188357, uint32_t(4)); }); });
} }
Value Z6_80997 = ({ const Value t188358[] = {TX(9259)}; call(G.s_3542, undefined, t188358, uint32_t(1)); });
(void)({ const Value t188359 = P14_80996; ({ const Value t188360[] = {Z6_80997}; invoke(t188359, NM(166), SITE(121471), t188360, uint32_t(1)); }); });
(void)({ const Value t188361 = P14_80996; ({ const Value t188362[] = {Z6_80997, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(1406), Value(0.45)}), listed({Value(0.5), TX(1406), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t188361, NM(201), SITE(121472), t188362, uint32_t(4)); }); });
(void)({ const Value t188363 = P14_80996; ({ const Value t188364[] = {Z6_80997, Value(0.35), TX(2429), Value(0.7)}; invoke(t188363, NM(168), SITE(121473), t188364, uint32_t(4)); }); });
(void)({ const Value t188365 = P14_80996; ({ const Value t188366[] = {TX(9260), Value(0.8), TX(2466), Value(0.9)}; invoke(t188365, NM(168), SITE(121474), t188366, uint32_t(4)); }); });
Value d_80998 = ({ const Value t188367[] = {TX(9261)}; call(G.s_3542, undefined, t188367, uint32_t(1)); });
(void)({ const Value t188368 = P14_80996; ({ const Value t188369[] = {d_80998}; invoke(t188368, NM(166), SITE(121475), t188369, uint32_t(1)); }); });
(void)({ const Value t188370 = P14_80996; ({ const Value t188371[] = {d_80998, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t188370, NM(201), SITE(121476), t188371, uint32_t(4)); }); });
(void)({ const Value t188372 = P14_80996; ({ const Value t188373[] = {({ const Value t188374[] = {TX(9262)}; call(G.s_3542, undefined, t188374, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t188372, NM(168), SITE(121477), t188373, uint32_t(4)); }); });
return undefined;
}
// bonnet 118237
Value w14029(const Call& c) { (void)c;     Value P14_82098 = c[0]; 
Value N8_82099 = TX(10918);
(void)({ const Value t197007 = P14_82098; ({ const Value t197008[] = {N8_82099, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t197007, NM(201), SITE(124521), t197008, uint32_t(4)); }); });
(void)({ const Value t197009 = P14_82098; ({ const Value t197010[] = {TX(10919), Value(0.4), TX(2429), Value(0.6)}; invoke(t197009, NM(168), SITE(124522), t197010, uint32_t(4)); }); });
(void)({ const Value t197011 = P14_82098; ({ const Value t197012[] = {TX(10920)}; invoke(t197011, NM(166), SITE(124523), t197012, uint32_t(1)); }); });
(void)({ const Value t197013 = P14_82098; ({ const Value t197014[] = {TX(10920), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t197013, NM(201), SITE(124524), t197014, uint32_t(4)); }); });
(void)({ const Value t197015 = P14_82098; ({ const Value t197016[] = {TX(10921), Value(0.9), TX(1414), Value(1.0)}; invoke(t197015, NM(168), SITE(124525), t197016, uint32_t(4)); }); });
(void)({ const Value t197017 = P14_82098; ({ const Value t197018[] = {TX(10922), Value(0.9), TX(1414), Value(1.0)}; invoke(t197017, NM(168), SITE(124526), t197018, uint32_t(4)); }); });
return undefined;
}
// dash 122920
Value w14214(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83324 = c[0]; 
(void)({ const Value t205450 = P14_83324; ({ const Value t205451[] = {({ const Value t205452[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box6_3572, undefined, t205452, uint32_t(5)); }), TX(1414)}; invoke(t205450, NM(166), SITE(127705), t205451, uint32_t(2)); }); });
(void)({ const Value t205453 = P14_83324; ({ const Value t205454[] = {({ const Value t205455[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box6_3572, undefined, t205455, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t205453, NM(201), SITE(127706), t205454, uint32_t(4)); }); });
(void)({ const Value t205456 = P14_83324; ({ const Value t205457[] = {({ const Value t205458[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_3572, undefined, t205458, uint32_t(4)); }), TX(1414)}; invoke(t205456, NM(166), SITE(127707), t205457, uint32_t(2)); }); });
Value T4_83325 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K_83326 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_83327 = ({ const Value t205459[] = {TX(12559)}; call(G.shut_3569, undefined, t205459, uint32_t(1)); });
(void)({ const Value t205460 = P14_83324; ({ const Value t205461[] = {d_83327, K_83326}; invoke(t205460, NM(166), SITE(127708), t205461, uint32_t(2)); }); });
(void)({ const Value t205462 = P14_83324; ({ const Value t205463[] = {d_83327, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t205462, NM(201), SITE(127709), t205463, uint32_t(4)); }); });
for (Walk t205464(listed({Value(58.0), Value(78.0), Value(98.0)})); t205464.next();) { Value x_83331 = t205464.now();
{
(void)({ const Value t205465 = P14_83324; ({ const Value t205466[] = {({ const Value t205467[] = {x_83331, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box6_3572, undefined, t205467, uint32_t(5)); }), TX(1414)}; invoke(t205465, NM(166), SITE(127710), t205466, uint32_t(2)); }); });
(void)({ const Value t205468 = P14_83324; ({ const Value t205469[] = {glue({TX(1625), x_83331, TX(12560), add(x_83331, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t205468, NM(168), SITE(127711), t205469, uint32_t(4)); }); });
}
}
Value L2_83328 = ({ const Value t205470[] = {TX(12561)}; call(G.shut_3569, undefined, t205470, uint32_t(1)); });
(void)({ const Value t205471 = P14_83324; ({ const Value t205472[] = {L2_83328, T4_83325}; invoke(t205471, NM(166), SITE(127712), t205472, uint32_t(2)); }); });
(void)({ const Value t205473 = P14_83324; ({ const Value t205474[] = {L2_83328, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.12)}), listed({Value(1.0), TX(1557), Value(0.12)})})}; invoke(t205473, NM(201), SITE(127713), t205474, uint32_t(4)); }); });
(void)({ const Value t205475 = P14_83324; ({ const Value t205476[] = {({ const Value t205477[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box6_3572, undefined, t205477, uint32_t(5)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t205475, NM(168), SITE(127714), t205476, uint32_t(4)); }); });
(void)({ const Value t205478 = P14_83324; ({ const Value t205479[] = {TX(12562), Value(0.5), TX(1414), Value(0.7)}; invoke(t205478, NM(168), SITE(127715), t205479, uint32_t(4)); }); });
(void)({ const Value t205480[] = {P14_83324, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent2_3580, undefined, t205480, uint32_t(7)); });
(void)({ const Value t205481 = P14_83324; ({ const Value t205482[] = {({ const Value t205483[] = {TX(12563)}; call(G.shut_3569, undefined, t205483, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t205481, NM(166), SITE(127716), t205482, uint32_t(2)); }); });
(void)({ const Value t205484 = P14_83324; ({ const Value t205485[] = {({ const Value t205486[] = {TX(12564)}; call(G.shut_3569, undefined, t205486, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t205484, NM(166), SITE(127717), t205485, uint32_t(2)); }); });
(void)({ const Value t205487 = P14_83324; ({ const Value t205488[] = {({ const Value t205489[] = {TX(12565)}; call(G.shut_3569, undefined, t205489, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T4_83325})})}; invoke(t205487, NM(201), SITE(127718), t205488, uint32_t(4)); }); });
(void)({ const Value t205490[] = {P14_83324, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent2_3580, undefined, t205490, uint32_t(7)); });
Value H6_83329 = ({ const Value t205491[] = {TX(12566)}; call(G.shut_3569, undefined, t205491, uint32_t(1)); });
(void)({ const Value t205492 = P14_83324; ({ const Value t205493[] = {H6_83329, K_83326}; invoke(t205492, NM(166), SITE(127719), t205493, uint32_t(2)); }); });
(void)({ const Value t205494 = P14_83324; ({ const Value t205495[] = {H6_83329, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t205494, NM(201), SITE(127720), t205495, uint32_t(4)); }); });
(void)({ const Value t205496 = P14_83324; ({ const Value t205497[] = {({ const Value t205498[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_3572, undefined, t205498, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t205496, NM(166), SITE(127721), t205497, uint32_t(2)); }); });
(void)({ const Value t205499 = P14_83324; ({ const Value t205500[] = {({ const Value t205501[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box6_3572, undefined, t205501, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t205499, NM(168), SITE(127722), t205500, uint32_t(4)); }); });
(void)({ const Value t205502 = P14_83324; ({ const Value t205503[] = {({ const Value t205504[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_3572, undefined, t205504, uint32_t(5)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t205502, NM(168), SITE(127723), t205503, uint32_t(4)); }); });
(void)({ const Value t205505 = P14_83324; ({ const Value t205506[] = {({ const Value t205507[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_3572, undefined, t205507, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t205505, NM(166), SITE(127724), t205506, uint32_t(2)); }); });
(void)({ const Value t205508 = P14_83324; ({ const Value t205509[] = {({ const Value t205510[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_3572, undefined, t205510, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t205508, NM(166), SITE(127725), t205509, uint32_t(2)); }); });
for (Walk t205511(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t205511.next();) { const Value t205512 = listOf(t205511.now()); Value x_83332 = element(t205512, 0.0); Value c2_83333 = element(t205512, 1.0);
(void)({ const Value t205513 = P14_83324; ({ const Value t205514[] = {({ const Value t205515[] = {x_83332, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box6_3572, undefined, t205515, uint32_t(5)); }), c2_83333, Value(0.75)}; invoke(t205513, NM(166), SITE(127726), t205514, uint32_t(3)); }); });
}
(void)({ const Value t205516 = P14_83324; ({ const Value t205517[] = {({ const Value t205518[] = {TX(12567)}; call(G.shut_3569, undefined, t205518, uint32_t(1)); }), T4_83325}; invoke(t205516, NM(166), SITE(127727), t205517, uint32_t(2)); }); });
(void)({ const Value t205519 = P14_83324; ({ const Value t205520[] = {({ const Value t205521[] = {TX(12567)}; call(G.shut_3569, undefined, t205521, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t205519, NM(201), SITE(127728), t205520, uint32_t(4)); }); });
for (Walk t205522(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t205522.next();) { const Value t205523 = listOf(t205522.now()); Value k_83334 = element(t205523, 0.0); Value c2_83335 = element(t205523, 1.0);
(void)({ const Value t205524 = P14_83324; ({ const Value t205525[] = {({ const Value t205526[] = {k_83334, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box6_3572, undefined, t205526, uint32_t(5)); }), c2_83335}; invoke(t205524, NM(166), SITE(127729), t205525, uint32_t(2)); }); });
}
(void)({ const Value t205527 = P14_83324; ({ const Value t205528[] = {({ const Value t205529[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box6_3572, undefined, t205529, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t205527, NM(166), SITE(127730), t205528, uint32_t(2)); }); });
(void)({ const Value t205530 = P14_83324; ({ const Value t205531[] = {({ const Value t205532[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box6_3572, undefined, t205532, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t205530, NM(166), SITE(127731), t205531, uint32_t(3)); }); });
for (Walk t205533(listed({Value(50.6), Value(65.4)})); t205533.next();) { Value x_83336 = t205533.now();
(void)({ const Value t205534 = P14_83324; ({ const Value t205535[] = {({ const Value t205536[] = {x_83336, Value((-41.4)), Value(1.3)}; call(G.ov2_3571, undefined, t205536, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t205534, NM(166), SITE(127732), t205535, uint32_t(2)); }); });
}
Value C4_83330 = ({ const Value t205537[] = {TX(12568)}; call(G.shut_3569, undefined, t205537, uint32_t(1)); });
(void)({ const Value t205538 = P14_83324; ({ const Value t205539[] = {C4_83330, T4_83325}; invoke(t205538, NM(166), SITE(127733), t205539, uint32_t(2)); }); });
(void)({ const Value t205540 = P14_83324; ({ const Value t205541[] = {C4_83330, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1414), Value(0.06)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t205540, NM(201), SITE(127734), t205541, uint32_t(4)); }); });
(void)({ const Value t205542 = P14_83324; ({ const Value t205543[] = {({ const Value t205544[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box6_3572, undefined, t205544, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t205542, NM(166), SITE(127735), t205543, uint32_t(2)); }); });
{ double k_83337 = 0.0;
for (; (k_83337 < 5.0); (k_83337 = (k_83337 + 1.0))) {
(void)({ const Value t205546 = P14_83324; ({ const Value t205547[] = {({ const Value t205548[] = {Value((49.8 + (k_83337 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box6_3572, undefined, t205548, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t205546, NM(166), SITE(127736), t205547, uint32_t(2)); }); });
} }
(void)({ const Value t205549 = P14_83324; ({ const Value t205550[] = {({ const Value t205551[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3571, undefined, t205551, uint32_t(4)); }), TX(2447)}; invoke(t205549, NM(166), SITE(127737), t205550, uint32_t(2)); }); });
(void)({ const Value t205552 = P14_83324; ({ const Value t205553[] = {({ const Value t205554[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3571, undefined, t205554, uint32_t(4)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t205552, NM(168), SITE(127738), t205553, uint32_t(4)); }); });
for (Walk t205555(listed({Value(52.4), Value(56.0), Value(59.6)})); t205555.next();) { Value x_83338 = t205555.now();
(void)({ const Value t205556 = P14_83324; ({ const Value t205557[] = {glue({TX(1625), x_83338, TX(12569)}), Value(1.1), TX(1414), Value(1.0)}; invoke(t205556, NM(168), SITE(127739), t205557, uint32_t(4)); }); });
}
(void)({ const Value t205558 = P14_83324; ({ const Value t205559[] = {TX(12570), Value(0.9), TX(1414), Value(1.0)}; invoke(t205558, NM(168), SITE(127740), t205559, uint32_t(4)); }); });
(void)({ const Value t205560 = P14_83324; ({ const Value t205561[] = {TX(12571), Value(1.1), TX(1413), Value(1.0)}; invoke(t205560, NM(168), SITE(127741), t205561, uint32_t(4)); }); });
(void)({ const Value t205562 = P14_83324; ({ const Value t205563[] = {({ const Value t205564[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov2_3571, undefined, t205564, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t205562, NM(201), SITE(127742), t205563, uint32_t(4)); }); });
return undefined;
}
// plain9 123836
Value w14258(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83632 = c[0]; Value L2_83633 = c[1]; Value X_83634 = c[2]; Value t207190 = c[3]; if (t207190.undef()) t207190 = Value(object()); Value o_83635 = t207190; 
const Value t207192 = listOf(({ const Value t207191[] = {P14_83632, L2_83633, X_83634, o_83635}; call(G.gap2_3732, undefined, t207191, uint32_t(4)); })); Value x_83636 = element(t207192, 0.0); Value y_83637 = element(t207192, 1.0); double a2_83638 = (num(x_83636) * num(({ const Value t207193 = get(o_83635, NM(2460), SITE(128315)); !t207193.none() ? t207193 : Value(0.66); }))); double b_83639 = (num(x_83636) * num(({ const Value t207194 = get(o_83635, NM(1679), SITE(128316)); !t207194.none() ? t207194 : Value(0.46); }))); Value q2_83640 = ({ const Value t207195 = get(o_83635, NM(611), SITE(128317)); !t207195.none() ? t207195 : Value(0.0); });
if (truthy(({ const Value t207196 = get(o_83635, NM(38), SITE(128318)); truthy(t207196) ? t207196 : get(get(P14_83632, NM(94), SITE(128319)), NM(361), SITE(128320)); }))) {
(void)({ const Value t207197[] = {P14_83632, ({ const Value t207198[] = {Value(a2_83638), q2_83640, Value(b_83639), Value((num(y_83637) - 2.0)), ({ const Value t207199 = get(o_83635, NM(3050), SITE(128321)); truthy(t207199) ? t207199 : Value(0.0); })}; call(G.between4_3742, undefined, t207198, uint32_t(5)); }), q2_83640, y_83637, ({ const Value t207200 = get(o_83635, NM(38), SITE(128322)); truthy(t207200) ? t207200 : Value(0.05); })}; call(G.raise_3735, undefined, t207197, uint32_t(5)); });
}
(void)({ const Value t207201[] = {P14_83632, ({ const Value t207202[] = {Value(a2_83638), q2_83640, Value(b_83639), Value((num(y_83637) - 2.0)), ({ const Value t207203 = get(o_83635, NM(3050), SITE(128323)); truthy(t207203) ? t207203 : Value(0.0); })}; call(G.two5_3740, undefined, t207202, uint32_t(5)); }), ({ const Value t207204 = get(o_83635, NM(166), SITE(128324)); !t207204.none() ? t207204 : Value(0.3); })}; call(G.fold_3734, undefined, t207201, uint32_t(3)); });
if (truthy(get(o_83635, NM(3051), SITE(128325)))) {
(void)({ const Value t207205[] = {P14_83632, Value((num(x_83636) * 0.42)), get(o_83635, NM(3051), SITE(128326))}; call(G.jets_3739, undefined, t207205, uint32_t(3)); });
}
return listed({x_83636, y_83637});
}
// draw 124212
Value w14304(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83882 = c[0]; Value L2_83883 = c[1]; Value X_83884 = c[2]; 
Value q2_83885 = ({ const Value t207864[] = {Value((num(L2_83883) * 0.5))}; call(X_83884, undefined, t207864, uint32_t(1)); }); Value T4_83886 = get(get(P14_83882, NM(94), SITE(128402)), NM(1037), SITE(128403));
(void)({ const Value t207865 = P14_83882; ({ const Value t207866[] = {({ const Value t207867[] = {Value((num(q2_83885) * 0.2)), Value((num(L2_83883) * 0.08)), Value((num(q2_83885) * 0.4)), Value((num(L2_83883) * 0.15)), Value(1.4)}; call(G.box8_3737, undefined, t207867, uint32_t(5)); }), TX(1414), Value(0.85)}; invoke(t207865, NM(76), SITE(128404), t207866, uint32_t(3)); }); });
(void)({ const Value t207868 = P14_83882; ({ const Value t207869[] = {glue({TX(1625), ({ const Value t207870[] = {Value(((-num(q2_83885)) * 0.62))}; call(G.N5_3728, undefined, t207870, uint32_t(1)); }), TX(25), ({ const Value t207871[] = {Value((num(L2_83883) * 0.1))}; call(G.N5_3728, undefined, t207871, uint32_t(1)); }), TX(8303), ({ const Value t207872[] = {Value(((-num(q2_83885)) * 0.58))}; call(G.N5_3728, undefined, t207872, uint32_t(1)); }), TX(25), ({ const Value t207873[] = {Value((num(L2_83883) * 0.62))}; call(G.N5_3728, undefined, t207873, uint32_t(1)); }), TX(190), ({ const Value t207874[] = {Value(((-num(q2_83885)) * 0.52))}; call(G.N5_3728, undefined, t207874, uint32_t(1)); }), TX(25), ({ const Value t207875[] = {Value((num(L2_83883) * 0.9))}; call(G.N5_3728, undefined, t207875, uint32_t(1)); }), TX(12860), ({ const Value t207876[] = {Value((num(q2_83885) * 0.62))}; call(G.N5_3728, undefined, t207876, uint32_t(1)); }), TX(25), ({ const Value t207877[] = {Value((num(L2_83883) * 0.1))}; call(G.N5_3728, undefined, t207877, uint32_t(1)); }), TX(8303), ({ const Value t207878[] = {Value((num(q2_83885) * 0.58))}; call(G.N5_3728, undefined, t207878, uint32_t(1)); }), TX(25), ({ const Value t207879[] = {Value((num(L2_83883) * 0.62))}; call(G.N5_3728, undefined, t207879, uint32_t(1)); }), TX(190), ({ const Value t207880[] = {Value((num(q2_83885) * 0.52))}; call(G.N5_3728, undefined, t207880, uint32_t(1)); }), TX(25), ({ const Value t207881[] = {Value((num(L2_83883) * 0.9))}; call(G.N5_3728, undefined, t207881, uint32_t(1)); })}), Value(0.5), TX(1414), Value(0.5)}; invoke(t207868, NM(168), SITE(128405), t207869, uint32_t(4)); }); });
for (Walk t207882(listed({Value((-1.0)), Value(1.0)})); t207882.next();) { Value s2_83887 = t207882.now();
(void)({ const Value t207883 = P14_83882; ({ const Value t207884[] = {({ const Value t207885[] = {Value((less(s2_83887, Value(0.0), 1) ? (num(q2_83885) * 0.62) : ((-num(q2_83885)) * 0.98))), Value(0.0), Value((less(s2_83887, Value(0.0), 1) ? (num(q2_83885) * 0.98) : ((-num(q2_83885)) * 0.62))), Value((num(L2_83883) * 0.84)), Value(8.0)}; call(G.box8_3737, undefined, t207885, uint32_t(5)); }), Value(0.0), Value((num(L2_83883) * 0.84)), listed({listed({Value(0.0), TX(1557), Value(0.06)}), listed({Value(0.5), TX(1557), Value(0.22)}), listed({Value(1.0), TX(1557), Value(0.04)})})}; invoke(t207883, NM(201), SITE(128406), t207884, uint32_t(4)); }); });
}
if (truthy(T4_83886)) {
for (Walk t207886(listed({listed({Value(0.99), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(1.02), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t207886.next();) { const Value t207887 = listOf(t207886.now()); Value a2_83888 = element(t207887, 0.0); Value c2_83889 = element(t207887, 1.0);
(void)({ const Value t207888 = P14_83882; ({ const Value t207889[] = {glue({TX(1625), ({ const Value t207890[] = {Value((num(q2_83885) * num(a2_83888)))}; call(G.N5_3728, undefined, t207890, uint32_t(1)); }), TX(8304), ({ const Value t207891[] = {Value(((num(q2_83885) * num(a2_83888)) * 0.97))}; call(G.N5_3728, undefined, t207891, uint32_t(1)); }), TX(25), ({ const Value t207892[] = {Value((num(L2_83883) * 0.7))}; call(G.N5_3728, undefined, t207892, uint32_t(1)); })}), Value(1.4), c2_83889, Value(1.0)}; invoke(t207888, NM(1753), SITE(128407), t207889, uint32_t(4)); }); });
}
}
(void)({ const Value t207893 = P14_83882; ({ const Value t207894[] = {glue({TX(1625), ({ const Value t207895[] = {Value((num(q2_83885) * 0.66))}; call(G.N5_3728, undefined, t207895, uint32_t(1)); }), TX(25), ({ const Value t207896[] = {Value((num(L2_83883) * 0.86))}; call(G.N5_3728, undefined, t207896, uint32_t(1)); }), TX(2426), ({ const Value t207897[] = {Value((num(q2_83885) * 0.94))}; call(G.N5_3728, undefined, t207897, uint32_t(1)); }), TX(25), ({ const Value t207898[] = {Value((num(L2_83883) * 0.84))}; call(G.N5_3728, undefined, t207898, uint32_t(1)); })}), Value((truthy(get(get(P14_83882, NM(94), SITE(128408)), NM(361), SITE(128409))) ? 2.4 : 0.8)), TX(1414), Value(0.8)}; invoke(t207893, NM(1753), SITE(128410), t207894, uint32_t(4)); }); });
for (Walk t207899(listed({Value(0.26), Value(0.56)})); t207899.next();) { Value x_83890 = t207899.now();
(void)({ const Value t207900 = P14_83882; ({ const Value t207901[] = {({ const Value t207902[] = {Value(((num(q2_83885) * num(x_83890)) - 1.4)), Value(((num(L2_83883) * 0.8) - 1.4)), Value(((num(q2_83885) * num(x_83890)) + 1.4)), Value(((num(L2_83883) * 0.8) + 1.4)), Value(1.3)}; call(G.box8_3737, undefined, t207902, uint32_t(5)); }), TX(1413)}; invoke(t207900, NM(76), SITE(128411), t207901, uint32_t(2)); }); });
}
return undefined;
}
// warbird 124481
Value w14359(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84099 = c[0]; const Value t208261 = c[1]; needObject(t208261); Value top2_84100 = get(t208261, NM(38), SITE(128558)); Value tail3_84101 = c[2]; 
Value z0_84102 = ({ const Value t208262[] = {Value(2.32), tail3_84101}; call(G.at9_3757, undefined, t208262, uint32_t(2)); }); Value z1_84103 = ({ const Value t208263[] = {Value(3.86), tail3_84101}; call(G.at9_3757, undefined, t208263, uint32_t(2)); }); double n3_84104 = 8.0; Value edge5_84105 = ({ const Value t208264 = global(NM(136), SITE(128559)); ({ const Value t208265[] = {made(SHAPE(10), {Value((n3_84104 + 1.0))}), Value(function(w14360, "", 2, {z0_84102, z1_84103, Value(n3_84104)}, 2))}; invoke(t208264, NM(80), SITE(128560), t208265, uint32_t(2)); }); });
(void)({ const Value t208266 = s2_84099; ({ const Value t208267[] = {({ const Value t208268 = edge5_84105; ({ const Value t208269[] = {Value(function(w14361, "", 1, {top2_84100}, 2))}; invoke(t208268, NM(41), SITE(128561), t208269, uint32_t(1)); }); }), TX(1406)}; invoke(t208266, NM(3054), SITE(128562), t208267, uint32_t(2)); }); });
for (Walk t208270(listed({Value((-1.0)), Value(1.0)})); t208270.next();) { Value d_84109 = t208270.now();
{
double C4_84110 = std::cos((M_PI / 6.0)); double S37_84111 = std::sin((M_PI / 6.0));
Value a2_84114 = ({ const Value t208271[] = {Value(2.38), tail3_84101}; call(G.at9_3757, undefined, t208271, uint32_t(2)); }); Value b_84115 = ({ const Value t208272[] = {Value(3.81), tail3_84101}; call(G.at9_3757, undefined, t208272, uint32_t(2)); });
(void)({ const Value t208273 = s2_84099; ({ const Value t208274[] = {listed({f14363(a2_84114, 0.86, d_84109, C4_84110, S37_84111), f14363(add(a2_84114, Value(5.0)), 1.0, d_84109, C4_84110, S37_84111), f14363(Value((num(b_84115) - 5.0)), 1.0, d_84109, C4_84110, S37_84111), f14363(b_84115, 0.86, d_84109, C4_84110, S37_84111)}), TX(12864)}; invoke(t208273, NM(3054), SITE(128563), t208274, uint32_t(2)); }); });
{ double i_84123 = 0.0;
for (; (i_84123 < 9.0); (i_84123 = (i_84123 + 1.0))) {
for (Walk t208276(listed({Value((-1.0)), Value(1.0)})); t208276.next();) { Value e_84124 = t208276.now();
{
Value p_84125 = ({ double t208278 = (num(e_84124) * 10.4); f14362(t208278, Value(1.2), ({ Value t208277 = add(a2_84114, Value(6.0)); add(t208277, Value((i_84123 * 16.3))); }), d_84109, C4_84110, S37_84111); }); Value q2_84126 = ({ double t208280 = (num(e_84124) * 12.0); f14362(t208280, Value(1.2), ({ Value t208279 = add(a2_84114, Value(6.0)); add(t208279, Value((i_84123 * 16.3))); }), d_84109, C4_84110, S37_84111); });
(void)({ const Value t208281 = s2_84099; ({ const Value t208282[] = {listed({p_84125, q2_84126}), Value(1.0), TX(2466), made(SHAPE(916), {Value(6.0)})}; invoke(t208281, NM(692), SITE(128564), t208282, uint32_t(4)); }); });
}
}
} }
{ double i_84127 = 0.0;
for (; (i_84127 < 6.0); (i_84127 = (i_84127 + 1.0))) {
{
Value z_84128 = ({ const Value t208284[] = {Value((2.52 + (i_84127 * 0.228))), tail3_84101}; call(G.at9_3757, undefined, t208284, uint32_t(2)); });
(void)({ const Value t208285 = s2_84099; ({ const Value t208286[] = {listed({listed({Value((num(d_84109) * 33.0)), Value(88.0), add(z_84128, Value(6.0))}), listed({Value((num(d_84109) * 41.0)), Value(92.5), add(z_84128, Value(4.0))}), listed({Value((num(d_84109) * 46.0)), Value(98.0), Value((num(z_84128) - 1.5))}), listed({Value((num(d_84109) * 48.5)), Value(102.0), Value((num(z_84128) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(2601), made(SHAPE(1975), {TX(1406)})}; invoke(t208285, NM(692), SITE(128565), t208286, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t208287 = s2_84099; ({ const Value t208288[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t208289[] = {Value(2.42), tail3_84101}; call(G.at9_3757, undefined, t208289, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t208290[] = {Value(3.76), tail3_84101}; call(G.at9_3757, undefined, t208290, uint32_t(2)); })})}), Value(6.5), TX(139), made(SHAPE(916), {Value(10.0)})}; invoke(t208287, NM(692), SITE(128566), t208288, uint32_t(4)); }); });
{ double i_84129 = 0.0;
for (; (i_84129 < 3.0); (i_84129 = (i_84129 + 1.0))) {
(void)({ const Value t208292 = s2_84099; ({ const Value t208293[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t208294[] = {Value((2.65 + (i_84129 * 0.456))), tail3_84101}; call(G.at9_3757, undefined, t208294, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t208295[] = {Value((2.65 + (i_84129 * 0.456))), tail3_84101}; call(G.at9_3757, undefined, t208295, uint32_t(2)); })})}), Value(4.0), TX(139), made(SHAPE(916), {Value(8.0)})}; invoke(t208292, NM(692), SITE(128567), t208293, uint32_t(4)); }); });
} }
return undefined;
}
// function 125530
Value w14483(const Call& c) { (void)c;     Value i_84612 = c[0]; 
return Value(equal(({ Value t209473; t209473 = ({ const Value t209475 = ({ const Value t209474 = i_84612; if (t209474.none()) goto L209472; get(t209474, NM(200), SITE(129681)); }); if (t209475.none()) goto L209472; get(t209475, NM(9), SITE(129682)); }); L209472: t209473; }), TX(8020)));
}
// n3 126481
double f14541(double q2_85097, Value time_85076) { 
return ({ double t210797 = (std::sin((num(time_85076) * q2_85097)) * 0.6); (t210797 + (std::sin((((num(time_85076) * q2_85097) * 1.73) + 1.1)) * 0.4)); });
}
// function 126675
Value w14569(const Call& c) { (void)c;   const double day17_85271 = num(c.fn->held_()[0]);  Value v_85282 = c[0]; 
return Value((num(v_85282) * (0.62 + (0.38 * day17_85271))));
}
// css5 127586
Value w14662(const Call& c) { (void)c;     Value v_85825 = c[0]; Value t212912 = c[1]; if (t212912.undef()) t212912 = Value(1.0); Value a2_85826 = t212912; 
return glue({TX(75), ({ const Value t212913 = v_85825; ({ const Value t212914[] = {Value(function(w14663, "", 1, {}, 2))}; invoke(t212913, NM(41), SITE(132739), t212914, uint32_t(1)); }); }), TX(25), a2_85826, TX(76)});
}
// on 127993
Value w14710(const Call& c) { Globals& G = *now_; (void)c;     Value p_86040 = c[0]; Value v_86041 = c[1]; 
Value I2_86042 = TX(12981);
(void)({ const Value t213227 = p_86040; ({ const Value t213228[] = {TX(197), Value((-7.2)), Value(0.0), Value(1.9), I2_86042}; invoke(t213227, NM(1481), SITE(132986), t213228, uint32_t(5)); }); });
(void)({ const Value t213229[] = {p_86040, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_86041, NM(420), SITE(132987)), I2_86042, TX(12982)}; call(G.bar_3886, undefined, t213229, uint32_t(8)); });
(void)({ const Value t213230 = p_86040; ({ const Value t213231[] = {TX(12941), Value(1.2), Value(0.0), Value(1.9), I2_86042}; invoke(t213230, NM(1481), SITE(132988), t213231, uint32_t(5)); }); });
(void)({ const Value t213232[] = {p_86040, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_86041, NM(1450), SITE(132989))) - 40.0) / 90.0)), (less(get(v_86041, NM(1450), SITE(132990)), Value(116.0), 1) ? TX(12983) : I2_86042), TX(12982)}; call(G.bar_3886, undefined, t213232, uint32_t(8)); });
return undefined;
}
// function 130396
Value w14924(const Call& c) { Globals& G = *now_; (void)c;     Value n3_86964 = c[0]; 
return Value(Jround(num(({ const Value t216404[] = {n3_86964, Value(0.0), Value(255.0)}; call(G.clamp14_3932, undefined, t216404, uint32_t(3)); }))));
}
// Wreck 130896
Value w14962(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_4069;
}
// ease8 130962
Value w14967(const Call& c) { Globals& G = *now_; (void)c;     Value x_87170 = c[0]; Value a2_87171 = c[1]; Value b_87172 = c[2]; 
(void)(x_87170 = ({ const Value t216928[] = {Value(({ double t216929 = (num(x_87170) - num(a2_87171)); (t216929 / (num(b_87172) - num(a2_87171))); }))}; call(G.clamp17_3968, undefined, t216928, uint32_t(1)); }));
return Value(({ double t216931 = ({ Value t216930 = x_87170; (num(t216930) * num(x_87170)); }); (t216931 * (3.0 - (2.0 * num(x_87170)))); }));
}
// paper 130978
Value w14971(const Call& c) { (void)c;     Value c2_87181 = c[0]; Value w_87182 = c[1]; Value h4_87183 = c[2]; 
(void)(c2_87181 = ({ const Value t216939 = c2_87181; truthy(t216939) ? t216939 : ({ const Value t216937 = global(NM(31), SITE(135493)); ({ const Value t216938[] = {TX(310)}; invoke(t216937, NM(604), SITE(135494), t216938, uint32_t(1)); }); }); }));
if ((less(get(c2_87181, NM(51), SITE(135495)), w_87182, 0) || less(get(c2_87181, NM(344), SITE(135496)), h4_87183, 0))) {
{
(void)({ Value t216941 = c2_87181; ({ const double t216940 = Jmax(num(get(c2_87181, NM(51), SITE(135497))), num(w_87182)); set(t216941, NM(51), Value(t216940), SITE(135498)); t216940; }); });
(void)({ Value t216943 = c2_87181; ({ const double t216942 = Jmax(num(get(c2_87181, NM(344), SITE(135499))), num(h4_87183)); set(t216943, NM(344), Value(t216942), SITE(135500)); t216942; }); });
}
}
return c2_87181;
}
// script 131474
Value w15026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87413 = c[0]; 
(void)({ const Value t217407 = q2_87413; set(self, NM(529), t217407, SITE(135698)); t217407; });
(void)({ const double t217408 = (-1.0); set(self, NM(117), Value(t217408), SITE(135699)); t217408; });
(void)({ const Value t217409 = self; invoke(t217409, NM(474), SITE(135700), nullptr, uint32_t(0)); });
return undefined;
}
// T4 132269
double f15076(double s2_87649, double w_87635) { 
return (s2_87649 / w_87635);
}
// Y 133207
double f15124(Value m3_88128, Value y_88120, Value k_88121) { 
return (num(y_88120) - (num(m3_88128) * num(k_88121)));
}
// end 134469
Value w15210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t221560 = self; invoke(t221560, NM(741), SITE(139326), nullptr, uint32_t(0)); });
(void)({ Value t221562; t221562 = ({ const Value t221563 = get(self, NM(1369), SITE(139327)); if (t221563.none()) goto L221561; invoke(t221563, NM(65), SITE(139328), nullptr, uint32_t(0)); }); L221561: t221562; });
(void)({ const Value t221564 = null; set(self, NM(1369), t221564, SITE(139329)); t221564; });
(void)({ const double t221565 = 0.0; set(self, NM(117), Value(t221565), SITE(139330)); t221565; });
return undefined;
}
// clamp21 134674
Value w15239(const Call& c) { (void)c;     Value x_88940 = c[0]; Value t221941 = c[1]; if (t221941.undef()) t221941 = Value(0.0); Value a2_88941 = t221941; Value t221942 = c[2]; if (t221942.undef()) t221942 = Value(1.0); Value b_88942 = t221942; 
return (less(x_88940, a2_88941, 0) ? a2_88941 : (less(x_88940, b_88942, 1) ? b_88942 : x_88940));
}
// flat9 134843
Value w15262(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[27];  const Value x_89001 = c.fn->held_()[0]; const Value dt_89000 = c.fn->held_()[1]; const Value mo_89025 = c.fn->held_()[2]; const double k_89030 = num(c.fn->held_()[3]); const double high4_89017 = num(c.fn->held_()[4]); const Value w_89002 = c.fn->held_()[5]; const Value h4_89003 = c.fn->held_()[6]; const Value lane3_89034 = c.fn->held_()[7]; const Value ve_89036 = c.fn->held_()[8]; const Value t_88998 = c.fn->held_()[9]; const Value top2_89016 = c.fn->held_()[10]; const double eye3_89031 = num(c.fn->held_()[11]); const bool on13_89023 = truthy(c.fn->held_()[12]); const Value cam_89024 = c.fn->held_()[13]; const double k0_89021 = num(c.fn->held_()[14]); const Value FIN_89004 = c.fn->held_()[15]; const Value X_89032 = c.fn->held_()[16]; const Value end_89005 = c.fn->held_()[17]; const Value sky2_89020 = c.fn->held_()[18]; const Value wide4_89008 = c.fn->held_()[19]; const Value f3_89007 = c.fn->held_()[20]; const double H6_89018 = num(c.fn->held_()[21]); const Value rival_88999 = c.fn->held_()[22]; const Value pos_89006 = c.fn->held_()[23]; const Value sc_89022 = c.fn->held_()[24]; const bool help_89035 = truthy(c.fn->held_()[25]); const Value a2_89026 = c.fn->held_()[26];   
if (less(get(self, NM(2112), SITE(140206)), Value(0.01), 1)) {
{
(void)({ const Value t222327 = x_89001; invoke(t222327, NM(54), SITE(140207), nullptr, uint32_t(0)); });
(void)({ const Value t222328 = x_89001; ({ const Value t222329[] = {Value((({ double t222331 = std::sin((num(({ const Value t222330 = G.TICK_13; invoke(t222330, NM(919), SITE(140208), nullptr, uint32_t(0)); })) * 0.09)); (t222331 * num(get(self, NM(2112), SITE(140209)))); }) * 7.0)), Value((({ double t222333 = std::cos((num(({ const Value t222332 = G.TICK_13; invoke(t222332, NM(919), SITE(140210), nullptr, uint32_t(0)); })) * 0.13)); (t222333 * num(get(self, NM(2112), SITE(140211)))); }) * 5.0))}; invoke(t222328, NM(165), SITE(140212), t222329, uint32_t(2)); }); });
(void)({ const Value t222334 = self; const Value t222336 = get(t222334, NM(2112), SITE(140213)); const double t222337 = (num(t222336) * (1.0 - (num(dt_89000) * 3.0))); set(t222334, NM(2112), Value(t222337), SITE(140214)); t222337; });
}
} else {
{
(void)({ const Value t222338 = x_89001; invoke(t222338, NM(54), SITE(140215), nullptr, uint32_t(0)); });
if (truthy(get(mo_89025, NM(81), SITE(140216)))) {
(void)({ const Value t222339 = x_89001; ({ const Value t222340[] = {get(mo_89025, NM(202), SITE(140217)), get(mo_89025, NM(203), SITE(140218))}; invoke(t222339, NM(165), SITE(140219), t222340, uint32_t(2)); }); });
}
}
}
Value smear_89046 = ({ const Value t222341 = mo_89025; ({ const Value t222342[] = {Value(k_89030)}; invoke(t222341, NM(349), SITE(140220), t222342, uint32_t(1)); }); }); double thin2_89047 = (1.0 / (1.0 + (num(smear_89046) / 9.0)));
(void)({ const Value t222343 = x_89001; invoke(t222343, NM(141), SITE(140221), nullptr, uint32_t(0)); });
(void)({ const Value t222344 = x_89001; ({ const Value t222345[] = {Value(0.0), Value(high4_89017), w_89002, Value((num(h4_89003) - high4_89017))}; invoke(t222344, NM(235), SITE(140222), t222345, uint32_t(4)); }); });
(void)({ const Value t222346 = x_89001; invoke(t222346, NM(262), SITE(140223), nullptr, uint32_t(0)); });
double foot7_89048 = (num(element(lane3_89034, 0.0)) - (0.85 * k_89030));
if (truthy(ve_89036)) {
{
(void)({ const Value t222348 = ({ const Value t222347 = get(t_88998, NM(1385), SITE(140224)); !t222347.none() ? t222347 : Value((num(get(t_88998, NM(1777), SITE(140225))) / 3.6)); }); set(ve_89036, NM(150), t222348, SITE(140226)); t222348; });
Value b_89052 = made(SHAPE(1833), {Value(0.0), Value(high4_89017), w_89002, Value((num(h4_89003) - high4_89017))}); double ms_89053 = Jmin(1.0, ((0.5 * (foot7_89048 - num(top2_89016))) / (1.92 * k_89030)));
(void)({ const Value t222349 = ve_89036; ({ const Value t222350[] = {x_89001, b_89052, made(SHAPE(2115), {element(lane3_89034, 1.0), Value((foot7_89048 - (0.25 * k_89030))), Value(k_89030), Value(eye3_89031), (on13_89023 ? get(cam_89024, NM(6), SITE(140227)) : Value(0.36)), Value(k0_89021)})}; invoke(t222349, NM(513), SITE(140228), t222350, uint32_t(3)); }); });
(void)({ const Value t222351 = ve_89036; ({ const Value t222352[] = {Value(foot7_89048), FIN_89004, Value((k_89030 * ms_89053))}; invoke(t222351, NM(1669), SITE(140229), t222352, uint32_t(3)); }); });
(void)({ const Value t222353 = ve_89036; ({ const Value t222354[] = {Value(foot7_89048), h4_89003}; invoke(t222353, NM(402), SITE(140230), t222354, uint32_t(2)); }); });
(void)({ const Value t222355 = ve_89036; ({ const Value t222356[] = {listed({listed({element(lane3_89034, 0.0), Value(5.0)}), listed({element(lane3_89034, 1.0), Value(6.0)})}), Value(k_89030)}; invoke(t222355, NM(2402), SITE(140231), t222356, uint32_t(2)); }); });
}
}
double m0_89049 = (std::floor((eye3_89031 / 5.0)) * 5.0);
if (truthy(get(mo_89025, NM(81), SITE(140232)))) {
{
(void)({ const Value t222357 = mo_89025; ({ const Value t222358[] = {x_89001, X_89032, Value(eye3_89031), Value(k_89030), w_89002, add(element(lane3_89034, 0.0), Value(9.0)), Value((num(element(lane3_89034, 1.0)) - 9.0)), (truthy(ve_89036) ? get(ve_89036, NM(934), SITE(140233)) : TX(13350)), Value(7.0)}; invoke(t222357, NM(342), SITE(140234), t222358, uint32_t(9)); }); });
(void)({ const Value t222359 = mo_89025; ({ const Value t222360[] = {x_89001, X_89032, Value(eye3_89031), Value(k_89030), w_89002, add(element(lane3_89034, 1.0), Value(9.0)), add(h4_89003, Value(4.0)), (truthy(ve_89036) ? get(ve_89036, NM(934), SITE(140235)) : TX(13350)), Value(3.0)}; invoke(t222359, NM(342), SITE(140236), t222360, uint32_t(9)); }); });
}
}
(void)({ const Value t222361 = lane3_89034; ({ const Value t222362[] = {Value(function(w15263, "", 2, {ve_89036, x_89001, X_89032, w_89002, end_89005, Value(k_89030), Value(m0_89049), Value(eye3_89031), Value(thin2_89047), smear_89046, FIN_89004}, 2))}; invoke(t222361, NM(12), SITE(140237), t222362, uint32_t(1)); }); });

(void)({ Value t222363 = get(G.C_113, NM(218), SITE(140238)); f15264(Value(0.0), t222363, TX(13351), listed({Value(2.0), Value(3.0)}), X_89032, w_89002, x_89001, sky2_89020, wide4_89008, h4_89003, lane3_89034, f3_89007, ve_89036, eye3_89031, k_89030); });
(void)({ Value t222364 = get(G.C_113, NM(60), SITE(140239)); f15264(FIN_89004, t222364, TX(13352), listed({Value(5.0), Value(4.0)}), X_89032, w_89002, x_89001, sky2_89020, wide4_89008, h4_89003, lane3_89034, f3_89007, ve_89036, eye3_89031, k_89030); });
(void)({ Value t222365 = add(FIN_89004, Value((num(get(get(self, NM(1415), SITE(140240)), NM(2236), SITE(140241))) * 0.6))); Value t222366 = get(G.C_113, NM(58), SITE(140242)); f15264(t222365, t222366, TX(13353), listed({Value(2.0), Value(5.0)}), X_89032, w_89002, x_89001, sky2_89020, wide4_89008, h4_89003, lane3_89034, f3_89007, ve_89036, eye3_89031, k_89030); });
if (({ double t222367 = f15261(end_89005, eye3_89031, k_89030); less(Value(t222367), add(w_89002, Value(40.0)), 0); })) {
{
double p_89064 = f15261(end_89005, eye3_89031, k_89030); Value low9_89065 = (on13_89023 ? add(element(lane3_89034, 0.0), Value(1.0)) : h4_89003);
if (!truthy(ve_89036)) {
{
(void)({ const Value t222368 = get(G.C_113, NM(1485), SITE(140243)); set(x_89001, NM(49), t222368, SITE(140244)); t222368; });
(void)({ const Value t222369 = x_89001; ({ const Value t222370[] = {Value(p_89064), Value((num(top2_89016) - 4.0)), w_89002, Value((H6_89018 + 8.0))}; invoke(t222369, NM(243), SITE(140245), t222370, uint32_t(4)); }); });
}
}
if (on13_89023) {
{
(void)({ const Value t222371 = TX(324); set(x_89001, NM(49), t222371, SITE(140246)); t222371; });
(void)({ const Value t222372 = x_89001; ({ const Value t222373[] = {Value(p_89064), element(lane3_89034, 1.0), w_89002, Value(1.0)}; invoke(t222372, NM(243), SITE(140247), t222373, uint32_t(4)); }); });
}
}
(void)({ const Value t222374 = get(G.C_113, NM(1079), SITE(140248)); set(x_89001, NM(140), t222374, SITE(140249)); t222374; });
(void)({ const double t222375 = 2.0; set(x_89001, NM(144), Value(t222375), SITE(140250)); t222375; });
(void)({ const Value t222376 = x_89001; invoke(t222376, NM(141), SITE(140251), nullptr, uint32_t(0)); });
(void)({ const Value t222377 = x_89001; ({ const Value t222378[] = {Value(p_89064), sky2_89020}; invoke(t222377, NM(148), SITE(140252), t222378, uint32_t(2)); }); });
(void)({ const Value t222379 = x_89001; ({ const Value t222380[] = {Value(p_89064), low9_89065}; invoke(t222379, NM(147), SITE(140253), t222380, uint32_t(2)); }); });
{ Value y_89067 = sky2_89020;
for (; ({ Value t222382 = y_89067; less(t222382, Value((num(low9_89065) - 8.0)), 0); }); (void)(y_89067 = add(y_89067, Value(9.0)))) {
{
(void)({ const Value t222383 = x_89001; ({ const Value t222384[] = {Value(p_89064), add(y_89067, Value(9.0))}; invoke(t222383, NM(148), SITE(140254), t222384, uint32_t(2)); }); });
(void)({ const Value t222385 = x_89001; ({ const Value t222386[] = {Value((p_89064 + 9.0)), y_89067}; invoke(t222385, NM(147), SITE(140255), t222386, uint32_t(2)); }); });
}
} }
(void)({ const Value t222387 = x_89001; invoke(t222387, NM(145), SITE(140256), nullptr, uint32_t(0)); });
(void)({ const Value t222389 = ({ const Value t222388[] = {Value(12.0), Value(600.0)}; call(G.F_114, undefined, t222388, uint32_t(2)); }); set(x_89001, NM(48), t222389, SITE(140257)); t222389; });
(void)({ const Value t222390 = get(G.C_113, NM(1079), SITE(140258)); set(x_89001, NM(49), t222390, SITE(140259)); t222390; });
bool late_89066 = ((p_89064 + 62.0) > (num(w_89002) - num(get(f3_89007, NM(108), SITE(140260)))));
if (late_89066) {
(void)({ const Value t222391 = TX(32); set(x_89001, NM(52), t222391, SITE(140261)); t222391; });
}
if (truthy(ve_89036)) { (void)({ const Value t222392 = ve_89036; ({ const Value t222393[] = {x_89001, TX(13354), Value((late_89066 ? (p_89064 - 6.0) : (p_89064 + 14.0))), add(sky2_89020, Value(12.0)), get(G.C_113, NM(1079), SITE(140262))}; invoke(t222392, NM(60), SITE(140263), t222393, uint32_t(5)); }); });
 } else { (void)({ const Value t222394 = x_89001; ({ const Value t222395[] = {TX(13354), Value((late_89066 ? (p_89064 - 6.0) : (p_89064 + 14.0))), add(sky2_89020, Value(12.0))}; invoke(t222394, NM(53), SITE(140264), t222395, uint32_t(3)); }); });
 }
(void)({ const Value t222396 = TX(35); set(x_89001, NM(52), t222396, SITE(140265)); t222396; });
}
}
if ((f15261(Value((-G.BACK3_4084)), eye3_89031, k_89030) > (-40.0))) {
{
double p_89068 = f15261(Value((-G.BACK3_4084)), eye3_89031, k_89030); Value low9_89069 = (on13_89023 ? element(lane3_89034, 1.0) : h4_89003);
if (!truthy(ve_89036)) {
{
(void)({ const Value t222397 = get(G.C_113, NM(1485), SITE(140266)); set(x_89001, NM(49), t222397, SITE(140267)); t222397; });
(void)({ const Value t222398 = x_89001; ({ const Value t222399[] = {Value(0.0), Value((num(top2_89016) - 4.0)), Value(Jmax(0.0, p_89068)), Value((H6_89018 + 8.0))}; invoke(t222398, NM(243), SITE(140268), t222399, uint32_t(4)); }); });
}
}
(void)({ const Value t222400 = get(G.C_113, NM(1079), SITE(140269)); set(x_89001, NM(140), t222400, SITE(140270)); t222400; });
(void)({ const double t222401 = 2.0; set(x_89001, NM(144), Value(t222401), SITE(140271)); t222401; });
(void)({ const Value t222402 = x_89001; invoke(t222402, NM(141), SITE(140272), nullptr, uint32_t(0)); });
(void)({ const Value t222403 = x_89001; ({ const Value t222404[] = {Value(p_89068), sky2_89020}; invoke(t222403, NM(148), SITE(140273), t222404, uint32_t(2)); }); });
(void)({ const Value t222405 = x_89001; ({ const Value t222406[] = {Value(p_89068), low9_89069}; invoke(t222405, NM(147), SITE(140274), t222406, uint32_t(2)); }); });
{ Value y_89070 = sky2_89020;
for (; ({ Value t222408 = y_89070; less(t222408, Value((num(low9_89069) - 8.0)), 0); }); (void)(y_89070 = add(y_89070, Value(9.0)))) {
{
(void)({ const Value t222409 = x_89001; ({ const Value t222410[] = {Value(p_89068), y_89070}; invoke(t222409, NM(148), SITE(140275), t222410, uint32_t(2)); }); });
(void)({ const Value t222411 = x_89001; ({ const Value t222412[] = {Value((p_89068 - 9.0)), add(y_89070, Value(9.0))}; invoke(t222411, NM(147), SITE(140276), t222412, uint32_t(2)); }); });
}
} }
(void)({ const Value t222413 = x_89001; invoke(t222413, NM(145), SITE(140277), nullptr, uint32_t(0)); });
(void)({ const Value t222415 = ({ const Value t222414[] = {Value(12.0), Value(600.0)}; call(G.F_114, undefined, t222414, uint32_t(2)); }); set(x_89001, NM(48), t222415, SITE(140278)); t222415; });
(void)({ const Value t222416 = get(G.C_113, NM(1079), SITE(140279)); set(x_89001, NM(49), t222416, SITE(140280)); t222416; });
if (truthy(ve_89036)) { (void)({ const Value t222417 = ve_89036; ({ const Value t222418[] = {x_89001, TX(13355), Value((p_89068 + 6.0)), add(sky2_89020, Value(12.0)), get(G.C_113, NM(1079), SITE(140281))}; invoke(t222417, NM(60), SITE(140282), t222418, uint32_t(5)); }); });
 } else { (void)({ const Value t222419 = x_89001; ({ const Value t222420[] = {TX(13355), Value((p_89068 + 6.0)), add(sky2_89020, Value(12.0))}; invoke(t222419, NM(53), SITE(140283), t222420, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_88999)) {
{
(void)({ Value t222430 = get(rival_88999, NM(9), SITE(140284)); double t222431 = f15261(get(rival_88999, NM(1716), SITE(140285)), eye3_89031, k_89030); Value t222432 = element(lane3_89034, 0.0); Value t222433 = get(rival_88999, NM(1716), SITE(140286)); f4465(x_89001, t222430, t222431, t222432, k_89030, t222433, made(SHAPE(2116), {(truthy(ve_89036) ? ({ 0.0; undefined; }) : TX(13356)), ({ const Value t222422 = rival_88999; Value t222421 = get(t222422, NM(1002), SITE(140287)); if (!truthy(t222421)) { t222421 = ({ const Value t222423[] = {get(rival_88999, NM(9), SITE(140289)), ({ const Value t222424[] = {get(rival_88999, NM(18), SITE(140290))}; call(G.idOf_1127, undefined, t222424, uint32_t(1)); })}; call(G.other_1128, undefined, t222423, uint32_t(2)); }); set(t222422, NM(1002), t222421, SITE(140288)); } t222421; }), (truthy(get(mo_89025, NM(81), SITE(140297))) ? ({ const Value t222425 = mo_89025; ({ const Value t222426[] = {({ const Value t222427 = mo_89025; ({ const Value t222428[] = {get(rival_88999, NM(1716), SITE(140291)), dt_89000}; invoke(t222427, NM(460), SITE(140292), t222428, uint32_t(2)); }); }), get(element(get(({ Value t222429 = G.ART_1167; element(t222429, get(rival_88999, NM(9), SITE(140293))); }), NM(557), SITE(140294)), 0.0), NM(108), SITE(140295))}; invoke(t222425, NM(1437), SITE(140296), t222426, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t222435 = ({ const Value t222434[] = {Value(12.0)}; call(G.F_114, undefined, t222434, uint32_t(1)); }); set(x_89001, NM(48), t222435, SITE(140298)); t222435; });
(void)({ const Value t222436 = get(G.C_113, NM(218), SITE(140299)); set(x_89001, NM(49), t222436, SITE(140300)); t222436; });
double rx_89071 = f15261(get(rival_88999, NM(1716), SITE(140301)), eye3_89031, k_89030);
if ((((rx_89071 < 0.0) || less(Value(rx_89071), add(w_89002, Value(60.0)), 1)) && less(get(t_88998, NM(1717), SITE(140302)), Value(4.0), 0))) {
{
(void)({ const Value t222437 = ((rx_89071 < 0.0) ? TX(35) : TX(32)); set(x_89001, NM(52), t222437, SITE(140303)); t222437; });
if (truthy(ve_89036)) {
(void)({ const Value t222438 = ve_89036; ({ const Value t222439[] = {x_89001, glue({get(rival_88999, NM(18), SITE(140304)), TX(190), ({ const Value t222440 = Value(std::fabs((num(get(rival_88999, NM(1716), SITE(140305))) - num(pos_89006)))); ({ const Value t222441[] = {Value(0.0)}; invoke(t222440, NM(157), SITE(140306), t222441, uint32_t(1)); }); }), TX(13347), ((rx_89071 < 0.0) ? TX(4562) : TX(4495))}), Value(({ Value t222443 = ((rx_89071 < 0.0) ? get(f3_89007, NM(3341), SITE(140307)) : Value(({ double t222442 = (num(w_89002) - ((less(get(t_88998, NM(1717), SITE(140308)), Value(2.0), 2) && less(pos_89006, Value(40.0), 0)) ? 70.0 : 0.0)); (t222442 - num(get(f3_89007, NM(3342), SITE(140309)))); }))); (num(t222443) - num((truthy(get(mo_89025, NM(81), SITE(140311))) ? get(mo_89025, NM(202), SITE(140310)) : Value(0.0)))); })), Value(({ double t222444 = (num(element(lane3_89034, 0.0)) - 8.0); (t222444 - num((truthy(get(mo_89025, NM(81), SITE(140313))) ? get(mo_89025, NM(203), SITE(140312)) : Value(0.0)))); })), get(G.C_113, NM(60), SITE(140314))}; invoke(t222438, NM(60), SITE(140315), t222439, uint32_t(5)); }); });
} else {
(void)({ const Value t222445 = x_89001; ({ const Value t222446[] = {glue({get(rival_88999, NM(18), SITE(140316)), TX(190), ({ const Value t222447 = Value(std::fabs((num(get(rival_88999, NM(1716), SITE(140317))) - num(pos_89006)))); ({ const Value t222448[] = {Value(0.0)}; invoke(t222447, NM(157), SITE(140318), t222448, uint32_t(1)); }); }), TX(13347), ((rx_89071 < 0.0) ? TX(4562) : TX(4495))}), Value(({ Value t222450 = ((rx_89071 < 0.0) ? get(f3_89007, NM(3341), SITE(140319)) : Value(({ double t222449 = (num(w_89002) - ((less(get(t_88998, NM(1717), SITE(140320)), Value(2.0), 2) && less(pos_89006, Value(40.0), 0)) ? 70.0 : 0.0)); (t222449 - num(get(f3_89007, NM(3342), SITE(140321)))); }))); (num(t222450) - num((truthy(get(mo_89025, NM(81), SITE(140323))) ? get(mo_89025, NM(202), SITE(140322)) : Value(0.0)))); })), Value(({ double t222451 = (num(element(lane3_89034, 0.0)) - 8.0); (t222451 - num((truthy(get(mo_89025, NM(81), SITE(140325))) ? get(mo_89025, NM(203), SITE(140324)) : Value(0.0)))); }))}; invoke(t222445, NM(53), SITE(140326), t222446, uint32_t(3)); }); });
}
(void)({ const Value t222452 = TX(35); set(x_89001, NM(52), t222452, SITE(140327)); t222452; });
}
}
}
}
Value v_89051 = get(self, NM(296), SITE(140328));
(void)({ const double t222453 = eye3_89031; set(self, NM(783), Value(t222453), SITE(140329)); t222453; });
(void)({ const double t222454 = k_89030; set(v_89051, NM(117), Value(t222454), SITE(140330)); t222454; });
(void)({ const Value t222455 = element(lane3_89034, 1.0); set(v_89051, NM(33), t222455, SITE(140331)); t222455; });
(void)({ const Value t222456 = w_89002; set(v_89051, NM(30), t222456, SITE(140332)); t222456; });
(void)({ const Value t222457 = h4_89003; set(v_89051, NM(167), t222457, SITE(140333)); t222457; });
(void)({ const Value t222458 = sc_89022; ({ const Value t222459[] = {x_89001, v_89051}; invoke(t222458, NM(1367), SITE(140334), t222459, uint32_t(2)); }); });
(void)({ const Value t222460 = sc_89022; ({ const Value t222461[] = {x_89001, v_89051, made(SHAPE(2117), {get(mo_89025, NM(1108), SITE(140335)), get(mo_89025, NM(438), SITE(140336))})}; invoke(t222460, NM(910), SITE(140337), t222461, uint32_t(3)); }); });
(void)({ const Value t222462 = sc_89022; ({ const Value t222463[] = {x_89001, v_89051}; invoke(t222462, NM(336), SITE(140338), t222463, uint32_t(2)); }); });
if (help_89035) {
{
(void)({ const Value t222464 = x_89001; invoke(t222464, NM(54), SITE(140339), nullptr, uint32_t(0)); });
(void)({ double t222466 = f15261(get(get(self, NM(1719), SITE(140340)), NM(64), SITE(140341)), eye3_89031, k_89030); Value t222467 = ({ Value t222465 = element(lane3_89034, 1.0); add(t222465, Value((truthy(wide4_89008) ? 15.0 : 9.0))); }); f3943(x_89001, t222466, t222467, (k_89030 * 1.1), get(self, NM(1719), SITE(140342)), undefined); });
(void)({ const Value t222468 = x_89001; invoke(t222468, NM(61), SITE(140343), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_89036)) {
(void)({ const Value t222469 = ve_89036; ({ const Value t222470[] = {Value(({ double t222471 = f15261(pos_89006, eye3_89031, k_89030); (t222471 - ((num(lengthOf(a2_89026, SITE(140344))) / 2.0) * k_89030)); })), element(lane3_89034, 1.0), Value(k_89030), lengthOf(a2_89026, SITE(140345)), Value((less(get(get(ve_89036, NM(968), SITE(140346)), NM(190), SITE(140347)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t222469, NM(336), SITE(140348), t222470, uint32_t(5)); }); });
}
(void)({ const Value t222472 = x_89001; invoke(t222472, NM(61), SITE(140349), nullptr, uint32_t(0)); });
return Value(true);
}
// function 135441
Value w15336(const Call& c) { (void)c;   Box* id_89219 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_89220 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on13_89225 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_89221 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at14_89229 = c.fn->held_()[4]; Box* last3_89224 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_89222 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_89223 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W8_89226 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way2_89227 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show3_89232 = c.fn->held_()[10];  Value e_89255 = c[0]; 
if (({ Value t222956 = get(e_89255, NM(2252), SITE(140801)); !equal(t222956, id_89219->v); })) {
return undefined;
}
double n3_89256 = ({ Value t222957 = get(e_89255, NM(2426), SITE(140802)); (num(t222957) - num(x02_89220->v)); });
if (!truthy(on13_89225->v)) {
{
if (((std::fabs(n3_89256) < 8.0) || (std::fabs(n3_89256) < std::fabs(({ Value t222958 = get(e_89255, NM(2250), SITE(140803)); (num(t222958) - num(y02_89221->v)); }))))) {
return undefined;
}
if (!truthy(call(at14_89229, undefined, nullptr, uint32_t(0)))) {
return ({ (id_89219->v = null); undefined; });
}
(void)(on13_89225->v = Value(true));
(void)(x02_89220->v = add(x02_89220->v, Value((Jsign(n3_89256) * 8.0))));
return undefined;
}
}
double dt_89257 = Jmax(1.0, ({ Value t222959 = get(e_89255, NM(3364), SITE(140804)); (num(t222959) - num(last3_89224->v)); }));
(void)(vx_89223->v = ({ Value t222961 = vx_89223->v; add(t222961, Value((({ double t222960 = ((n3_89256 - num(dx_89222->v)) / dt_89257); (t222960 - num(vx_89223->v)); }) * Jmin(1.0, (dt_89257 / 40.0))))); }));
(void)(last3_89224->v = get(e_89255, NM(3364), SITE(140805)));
(void)(dx_89222->v = Value(({ double t222962 = (-num(W8_89226->v)); Jmax(t222962, Jmin(num(W8_89226->v), n3_89256)); })));
(void)(way2_89227->v = Value((-Jsign(num(dx_89222->v)))));
if (truthy(way2_89227->v)) {
(void)({ const Value t222963[] = {way2_89227->v}; call(show3_89232, undefined, t222963, uint32_t(1)); });
}
(void)f15330(num(dx_89222->v), MISSING, at14_89229);
return undefined;
}
// function 135475
Value w15342(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_89262 = c.fn->held_()[0]; const Value i_89260 = c.fn->held_()[1];  Value g_89274 = c[0]; 
return ({ Value t223107 = (truthy(get(g_89274, NM(520), SITE(140947))) ? glue({TX(13457), get(g_89274, NM(520), SITE(140946)), TX(13458)}) : TX(26)); add(t223107, ({ const Value t223105 = ({ const Value t223103 = get(g_89274, NM(1375), SITE(140948)); ({ const Value t223104[] = {Value(function(w15343, "", 1, {best2_89262, i_89260, self}, 2))}; invoke(t223103, NM(41), SITE(140949), t223104, uint32_t(1)); }); }); ({ const Value t223106[] = {TX(26)}; invoke(t223105, NM(42), SITE(140950), t223106, uint32_t(1)); }); })); });
}
// function 136078
Value w15397(const Call& c) { (void)c;     Value q2_89413 = c[0]; 
return Value(equal(get(q2_89413, NM(3417), SITE(141506)), Value(0.0)));
}
// often 136475
Value w15429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_89531 = c[0]; 
(void)({ const Value t224248 = ({ const Value t224246 = get(self, NM(3389), SITE(142052)); ({ const Value t224247[] = {Value(function(w15430, "", 1, {self}, 2))}; invoke(t224246, NM(4), SITE(142053), t224247, uint32_t(1)); }); }); set(self, NM(3389), t224248, SITE(142054)); t224248; });
return ({ const Value t224254 = ({ const Value t224249 = G.FEW3_4133; ({ const Value t224250[] = {Value(function(w15431, "", 1, {self}, 2))}; invoke(t224249, NM(8), SITE(142055), t224250, uint32_t(1)); }); }); truthy(t224254) ? t224254 : Value((({ Value t224253 = get(self, NM(104), SITE(142056)); (num(t224253) - num(({ const Value t224252 = ({ Value t224251 = get(self, NM(1939), SITE(142057)); element(t224251, get(c2_89531, NM(947), SITE(142058))); }); !t224252.none() ? t224252 : Value((-99.0)); }))); }) < 30.0)); });
}
// function 136876
Value w15504(const Call& c) { Globals& G = *now_; (void)c;     Value e_89734 = c[0]; 
return Value((({ Value t225021 = ({ const double t225018 = ({ Value t225016 = get(e_89734, NM(1599), SITE(142791)); (num(t225016) * double(less(get(e_89734, NM(167), SITE(142792)), Value(1000.0), 0))); }); truthy(t225018) ? Value(t225018) : ({ const Value t225017[] = {e_89734, TX(2006), TX(1856), TX(13549)}; call(G.at11_4146, undefined, t225017, uint32_t(4)); }); }); (num(t225021) * num(({ Value t225020 = ({ Value t225019 = get(e_89734, NM(231), SITE(142793)); add(t225019, get(e_89734, NM(3473), SITE(142794))); }); add(t225020, Value((0.3 * num(get(e_89734, NM(300), SITE(142795)))))); }))); }) * 0.7));
}
// function 136901
Value w15528(const Call& c) { Globals& G = *now_; (void)c;     Value e_89758 = c[0]; 
return Value((({ Value t225220 = ({ const Value t225217[] = {e_89758, TX(1891), TX(1892), TX(13557)}; call(G.at11_4146, undefined, t225217, uint32_t(4)); }); (num(t225220) * num(({ const Value t225218 = e_89758; ({ const Value t225219[] = {Value(0.0), Value(5.0)}; invoke(t225218, NM(357), SITE(142894), t225219, uint32_t(2)); }); }))); }) * 0.8));
}
// function 137009
Value w15627(const Call& c) { Globals& G = *now_; (void)c;     Value e_89857 = c[0]; 
return Value((({ Value t225909 = ({ const Value t225906 = e_89857; ({ const Value t225907[] = {TX(40)}; invoke(t225906, NM(6), SITE(143215), t225907, uint32_t(1)); }); }); (num(t225909) * num(({ const Value t225908[] = {e_89857}; call(G.work_4149, undefined, t225908, uint32_t(1)); }))); }) * 0.22));
}
// function 137030
Value w15648(const Call& c) { Globals& G = *now_; (void)c;     Value e_89878 = c[0]; 
return Value((({ Value t226113 = ({ const Value t226108 = ({ const Value t226101 = e_89878; ({ const Value t226102[] = {TX(13606), Value(800.0)}; invoke(t226101, NM(2087), SITE(143296), t226102, uint32_t(2)); }); }); truthy(t226108) ? t226108 : Value((0.5 * num(({ const Value t226107 = ({ const Value t226103 = e_89878; ({ const Value t226104[] = {TX(7107), Value(800.0)}; invoke(t226103, NM(2087), SITE(143297), t226104, uint32_t(2)); }); }); truthy(t226107) ? t226107 : ({ const Value t226105 = e_89878; ({ const Value t226106[] = {TX(1004), Value(800.0)}; invoke(t226105, NM(2087), SITE(143298), t226106, uint32_t(2)); }); }); })))); }); (num(t226113) * num(({ Value t226112 = get(e_89878, NM(231), SITE(143299)); add(t226112, (equal(get(e_89878, NM(63), SITE(143302)), TX(643)) ? ({ Value t226111 = get(e_89878, NM(3473), SITE(143300)); add(t226111, Value(({ double t226110 = (0.7 * num(get(e_89878, NM(300), SITE(143301)))); (t226110 * num(({ const Value t226109[] = {e_89878, Value(18.0), Value(21.5)}; call(G.hours_4147, undefined, t226109, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 137161
Value w15719(const Call& c) { (void)c;     Value e_89957 = c[0]; 
return Value((({ double t226412 = ({ Value t226409 = ({ const Value t226405 = e_89957; ({ const Value t226406[] = {TX(1835), TX(1781), TX(40), TX(13547)}; invoke(t226405, NM(6), SITE(143446), t226406, uint32_t(4)); }); }); (num(t226409) * num(({ const Value t226407 = e_89957; ({ const Value t226408[] = {Value((-2.0)), Value(3.0)}; invoke(t226407, NM(357), SITE(143447), t226408, uint32_t(2)); }); }))); }); (t226412 * num(add(({ const Value t226410 = e_89957; ({ const Value t226411[] = {Value(20.0), Value(170.0)}; invoke(t226410, NM(374), SITE(143448), t226411, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 137873
Value w15927(const Call& c) { (void)c;     Value d_90378 = c[0]; 
return ({ const Value t228496 = get(d_90378, NM(1), SITE(145019)); ({ const Value t228497[] = {TX(13639)}; invoke(t228496, NM(331), SITE(145020), t228497, uint32_t(1)); }); });
}
// function 140103
Value w16175(const Call& c) { (void)c;   const Value l_91361 = c.fn->held_()[0]; const Value r_91362 = c.fn->held_()[1];  Value c2_91366 = c[0]; 
return Value((less(c2_91366, l_91361, 1) && less(c2_91366, r_91362, 0)));
}
// function 142251
Value w16374(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_92384 = c[0]; Value v2_92385 = c[1]; 
return ({ const Value t234617 = get(self, NM(3339), SITE(150856)); ({ const Value t234618[] = {TX(2576), made(SHAPE(993), {k_92384, v2_92385})}; invoke(t234617, NM(2207), SITE(150857), t234618, uint32_t(2)); }); });
}
// find 142897
Value w16446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_92691 = null;
for (Walk t235503(({ const Value t235504 = self; invoke(t235504, NM(159), SITE(151837), nullptr, uint32_t(0)); })); t235503.next();) { Value p_92692 = t235503.now();
if (truthy(({ const Value t235509 = ({ const Value t235506 = ({ const Value t235505 = p_92692; !truthy(t235505) ? t235505 : Value(!equal(get(p_92692, NM(3640), SITE(151838)), Value(false))); }); !truthy(t235506) ? t235506 : Value(less(lengthOf(get(p_92692, NM(2428), SITE(151839)), SITE(151840)), Value(6.0), 3)); }); !truthy(t235509) ? t235509 : Value((!truthy(best2_92691) || (({ Value t235507 = get(p_92692, NM(3641), SITE(151841)); less(t235507, get(best2_92691, NM(3641), SITE(151842)), 1); }) && (std::fabs(({ Value t235508 = get(p_92692, NM(3641), SITE(151843)); (num(t235508) - num(get(best2_92691, NM(3641), SITE(151844)))); })) > 4000.0)))); }))) {
(void)(best2_92691 = p_92692);
}
}
return best2_92691;
}
// ours2 143917
Value w16512(const Call& c) { Globals& G = *now_; (void)c;     Value i_92860 = c[0]; Value lent2_92861 = c[1]; 
return ({ const Value t235960 = ({ const bool t235958 = !truthy(lent2_92861); !t235958 ? Value(t235958) : ({ const Value t235957[] = {i_92860}; call(G.given_4351, undefined, t235957, uint32_t(1)); }); }); truthy(t235960) ? t235960 : ({ const Value t235959[] = {i_92860}; call(G.carName_4350, undefined, t235959, uint32_t(1)); }); });
}
// cap2 144008
Value w16529(const Call& c) { (void)c;     Value t_92886 = c[0]; 
return (truthy(t_92886) ? ({ Value t236014 = ({ const Value t236011 = element(t_92886, 0.0); invoke(t236011, NM(1542), SITE(152253), nullptr, uint32_t(0)); }); add(t236014, ({ const Value t236012 = t_92886; ({ const Value t236013[] = {Value(1.0)}; invoke(t236012, NM(197), SITE(152254), t236013, uint32_t(1)); }); })); }) : t_92886);
}
// labour 144272
Value w16593(const Call& c) { (void)c;     Value car3_93012 = c[0]; 
return Value((less(({ const Value t236244 = get(car3_93012, NM(1900), SITE(152422)); truthy(t236244) ? t236244 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t236243 = get(car3_93012, NM(1900), SITE(152421)); truthy(t236243) ? t236243 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// shownPace 144564
Value w16618(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93052 = c[0]; Value i_93053 = c[1]; Value dist_93054 = c[2]; 
Value t_93055 = element(get(s2_93052, NM(303), SITE(152503)), i_93053);
return (truthy(t_93055) ? Value(({ double t236355 = (num(t_93055) * num(element(get(element(G.T3_4349, i_93053), NM(1811), SITE(152504)), dist_93054))); (t236355 / num(element(get(element(G.T3_4349, i_93053), NM(1811), SITE(152505)), 2.0))); })) : null);
}
// text 144676
Value w16679(const Call& c) { (void)c;      
return TX(13951);
}
// gear 145097
Value w16756(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93268 = c[0]; Value k_93269 = c[1]; Value id_93270 = c[2]; 
(void)({ const Value t236989[] = {s2_93268}; call(G.free2_4494, undefined, t236989, uint32_t(1)); });
Value g_93271 = element(G.GEAR_4431, k_93269);
(void)({ const Value t236990[] = {s2_93268, get(g_93271, NM(457), SITE(152986))}; call(G.cash_4496, undefined, t236990, uint32_t(2)); });
if (equal(get(g_93271, NM(889), SITE(152987)), TX(2726))) {
{
(void)({ const Value t236991[] = {Value(!truthy(element(get(s2_93268, NM(57), SITE(152988)), k_93269))), TX(14040)}; call(G.need2_4493, undefined, t236991, uint32_t(2)); });
if (truthy(get(g_93271, NM(1885), SITE(152989)))) {
(void)({ const Value t236992[] = {s2_93268, get(g_93271, NM(1885), SITE(152990))}; call(G.evening_4495, undefined, t236992, uint32_t(2)); });
}
(void)({ const bool t236993 = true; put(get(s2_93268, NM(57), SITE(152991)), k_93269, Value(t236993)); t236993; });
}
} else {
{
Value c2_93272 = ({ const Value t236994[] = {s2_93268, id_93270}; call(G.own7_4430, undefined, t236994, uint32_t(2)); });
(void)({ const Value t236995[] = {({ const Value t236996 = c2_93272; !truthy(t236996) ? t236996 : Value(!truthy(element(get(c2_93272, NM(1950), SITE(152992)), k_93269))); }), TX(14041)}; call(G.need2_4493, undefined, t236995, uint32_t(2)); });
(void)({ const double t236997 = 1.0; put(get(c2_93272, NM(1950), SITE(152993)), k_93269, Value(t236997)); t236997; });
}
}
(void)f4660(s2_93268, Value((-num(get(g_93271, NM(457), SITE(152994))))), TX(14042));
if (equal(k_93269, TX(2824))) {
(void)({ const Value t236998[] = {s2_93268, TX(14043), TX(2630)}; call(G.note_4400, undefined, t236998, uint32_t(3)); });
}
return undefined;
}
// next 145547
Value w16796(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93395 = c[0]; 
Value e_93396 = get(s2_93395, NM(1934), SITE(153458));
(void)({ const Value t237607[] = {Value(equal(({ Value t237609; t237609 = ({ const Value t237610 = e_93396; if (t237610.none()) goto L237608; get(t237610, NM(1717), SITE(153459)); }); L237608: t237609; }), TX(3110))), TX(14005)}; call(G.need2_4493, undefined, t237607, uint32_t(2)); });
(void)f4773(s2_93395);
return undefined;
}
// tripFuel 145723
Value w16829(const Call& c) { Globals& G = *now_; (void)c;     Value q2_93448 = c[0]; Value car3_93449 = c[1]; 
return Value((!equal(get(q2_93448, NM(231), SITE(153567)), TX(3016)) ? 0.0 : ((equal(get(({ Value t237715 = G.CARS4_4344; element(t237715, get(car3_93449, NM(92), SITE(153564))); }), NM(9), SITE(153565)), TX(2819)) || equal(get(car3_93449, NM(92), SITE(153566)), Value(14.0))) ? 40.0 : 10.0)));
}
// function 146751
Value w16937(const Call& c) { (void)c;   const Value c2_93666 = c.fn->held_()[0]; const Value k_93667 = c.fn->held_()[1];  Value j_93681 = c[0]; 
return Value((((((((!(equal(j_93681, TX(2988)) && (less(get(c2_93666, NM(1817), SITE(154614)), Value(75.0), 1) || less(get(c2_93666, NM(1817), SITE(154615)), Value(0.0), 2))) && !(equal(j_93681, TX(2979)) && less(get(c2_93666, NM(1817), SITE(154616)), Value(90.0), 1))) && !truthy(({ const bool t238744 = equal(j_93681, TX(2978)); !t238744 ? Value(t238744) : ({ const bool t238743 = (less(get(c2_93666, NM(1817), SITE(154617)), Value(45.0), 1) || less(get(k_93667, NM(1914), SITE(154618)), Value(100000.0), 1)); t238743 ? Value(t238743) : get(c2_93666, NM(365), SITE(154619)); }); }))) && !truthy(({ const Value t238747 = get(c2_93666, NM(1888), SITE(154620)); !truthy(t238747) ? t238747 : ({ const Value t238745 = listed({TX(2988), TX(2979)}); ({ const Value t238746[] = {j_93681}; invoke(t238745, NM(249), SITE(154621), t238746, uint32_t(1)); }); }); }))) && !truthy(({ const Value t238750 = get(c2_93666, NM(382), SITE(154622)); !truthy(t238750) ? t238750 : ({ const Value t238748 = listed({TX(2988), TX(2979)}); ({ const Value t238749[] = {j_93681}; invoke(t238748, NM(249), SITE(154623), t238749, uint32_t(1)); }); }); }))) && !(equal(j_93681, TX(242)) && less(get(c2_93666, NM(1837), SITE(154624)), Value(80.0), 1))) && !(equal(j_93681, TX(2572)) && less(get(c2_93666, NM(1845), SITE(154625)), Value(75.0), 1))) && !(equal(j_93681, TX(2570)) && less(get(c2_93666, NM(1847), SITE(154626)), Value(75.0), 1))));
}
// function 146904
Value w17015(const Call& c) { (void)c;     Value l_93818 = c[0]; 
return get(l_93818, NM(1), SITE(155122));
}
// lifting 147824
Value w17116(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_4601;
}
// function 148276
Value w17165(const Call& c) { (void)c;     Value c2_94220 = c[0]; 
return ({ const Value t240258 = get(c2_94220, NM(584), SITE(156410)); ({ const Value t240259[] = {({ const Value t240260 = c2_94220; ({ const Value t240261[] = {add(get(get(get(get(c2_94220, NM(614), SITE(156411)), NM(6), SITE(156412)), NM(2943), SITE(156413)), NM(0), SITE(156414)), Value(0.52))}; invoke(t240260, NM(90), SITE(156415), t240261, uint32_t(1)); }); }), get(get(c2_94220, NM(2101), SITE(156416)), NM(67), SITE(156417)), Value(function(w17166, "", 1, {c2_94220}, 2))}; invoke(t240258, NM(6), SITE(156418), t240259, uint32_t(3)); }); });
}
// host 148413
Value w17206(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_4638;
}
// function 149212
Value w17298(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94491 = c[0]; 
double a2_94492 = (truthy(get(get(c2_94491, NM(64), SITE(156847)), NM(3249), SITE(156848))) ? 0.5 : (num(get(c2_94491, NM(104), SITE(156846))) * 1.9)); double R3_94493 = 1.08; double Y_94494 = ({ Value t240939 = get(get(c2_94491, NM(2101), SITE(156849)), NM(67), SITE(156850)); (num(t240939) - ({ double t240938 = (G.HIGH5_4639 - 0.45); (t240938 * num(get(get(c2_94491, NM(2101), SITE(156851)), NM(117), SITE(156852)))); })); });
(void)({ const Value t240940 = get(c2_94491, NM(584), SITE(156853)); ({ const Value t240941[] = {({ const Value t240942 = c2_94491; ({ const Value t240943[] = {get(get(c2_94491, NM(614), SITE(156854)), NM(2052), SITE(156855))}; invoke(t240942, NM(90), SITE(156856), t240943, uint32_t(1)); }); }), Value(Y_94494), Value(function(w17299, "", 1, {Value(a2_94492), Value(R3_94493)}, 2))}; invoke(t240940, NM(6), SITE(156857), t240941, uint32_t(3)); }); });
return undefined;
}
// function 149228
Value w17302(const Call& c) { (void)c;     Value c2_94506 = c[0]; 
if (!equal(get(get(c2_94506, NM(64), SITE(156865)), NM(2105), SITE(156866)), TX(3695))) {
return undefined;
}
(void)({ const Value t240959 = c2_94506; ({ const Value t240960[] = {TX(3695), Value(function(w17303, "", 1, {c2_94506}, 2))}; invoke(t240959, NM(2107), SITE(156867), t240960, uint32_t(2)); }); });
return undefined;
}
// function 149474
Value w17337(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94622 = c[0]; 
const Value t241167 = c2_94622; needObject(t241167); Value P14_94623 = get(t241167, NM(614), SITE(157047)); Value w_94624 = ({ const Value t241168[] = {TX(2731), get(P14_94623, NM(426), SITE(157048))}; construct(G.Way2_4614, t241168, uint32_t(2)); }); Value x_94625 = add(get(P14_94623, NM(108), SITE(157049)), Value(0.02));
(void)({ const Value t241173 = ({ const Value t241171 = ({ const Value t241169 = w_94624; ({ const Value t241170[] = {x_94625, Value(1.0)}; invoke(t241169, NM(898), SITE(157050), t241170, uint32_t(2)); }); }); ({ const Value t241172[] = {Value(1.0)}; invoke(t241171, NM(625), SITE(157051), t241172, uint32_t(1)); }); }); ({ const Value t241174[] = {TX(3827), Value(1.2), made(SHAPE(840), {made(SHAPE(889), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t241173, NM(902), SITE(157052), t241174, uint32_t(3)); }); });
Value t0_94626 = get(w_94624, NM(104), SITE(157053));
(void)({ const Value t241185 = ({ const Value t241183 = ({ const Value t241181 = ({ const Value t241179 = ({ const Value t241177 = ({ const Value t241175 = w_94624; ({ const Value t241176[] = {TX(335), Value(2.4)}; invoke(t241175, NM(902), SITE(157054), t241176, uint32_t(2)); }); }); ({ const Value t241178[] = {TX(664), Value(2.4), made(SHAPE(101), {TX(613), TX(3818)})}; invoke(t241177, NM(902), SITE(157055), t241178, uint32_t(3)); }); }); ({ const Value t241180[] = {get(P14_94623, NM(426), SITE(157056)), Value(0.95), made(SHAPE(101), {TX(613), TX(3818)})}; invoke(t241179, NM(898), SITE(157057), t241180, uint32_t(3)); }); }); ({ const Value t241182[] = {Value(1.0)}; invoke(t241181, NM(625), SITE(157058), t241182, uint32_t(1)); }); }); ({ const Value t241184[] = {TX(752), Value(1.0)}; invoke(t241183, NM(902), SITE(157059), t241184, uint32_t(2)); }); }); invoke(t241185, NM(65), SITE(157060), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_94624, NM(104), SITE(157061)), listed({listed({add(t0_94626, Value(2.6)), TX(2731), TX(14820)})}), listed({listed({t0_94626, TX(1194), Value(3.0), Value(0.8), add(t0_94626, Value(2.4))})}), Value(function(w17338, "at", 1, {w_94624, t0_94626, x_94625}, 2))});
}
// function 149538
Value w17361(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94669 = c[0]; 
const Value t241331 = c2_94669; needObject(t241331); Value P14_94670 = get(t241331, NM(614), SITE(157162)); Value x_94671 = add(get(get(get(P14_94670, NM(6), SITE(157163)), NM(2104), SITE(157164)), NM(0), SITE(157165)), Value(0.1)); Value w_94672 = ({ const Value t241332[] = {TX(2731), get(P14_94670, NM(426), SITE(157166)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t241332, uint32_t(3)); });
(void)({ const Value t241335 = ({ const Value t241333 = w_94672; ({ const Value t241334[] = {x_94671, Value(1.0)}; invoke(t241333, NM(898), SITE(157167), t241334, uint32_t(2)); }); }); ({ const Value t241336[] = {Value(1.0)}; invoke(t241335, NM(625), SITE(157168), t241336, uint32_t(1)); }); });
Value t0_94673 = get(w_94672, NM(104), SITE(157169));
(void)({ const Value t241341 = ({ const Value t241339 = ({ const Value t241337 = w_94672; ({ const Value t241338[] = {TX(3827), Value(1.5), made(SHAPE(840), {made(SHAPE(889), {listed({Value(0.2), Value(0.24)})})})}; invoke(t241337, NM(902), SITE(157170), t241338, uint32_t(3)); }); }); ({ const Value t241340[] = {add(x_94671, Value(0.5)), Value(0.8)}; invoke(t241339, NM(898), SITE(157171), t241340, uint32_t(2)); }); }); ({ const Value t241342[] = {Value(1.0)}; invoke(t241341, NM(625), SITE(157172), t241342, uint32_t(1)); }); });
Value t2_94674 = get(w_94672, NM(104), SITE(157173));
(void)({ const Value t241347 = ({ const Value t241345 = ({ const Value t241343 = w_94672; ({ const Value t241344[] = {TX(3827), Value(1.5), made(SHAPE(840), {made(SHAPE(889), {listed({Value(0.2), Value(0.1)})})})}; invoke(t241343, NM(902), SITE(157174), t241344, uint32_t(3)); }); }); ({ const Value t241346[] = {add(x_94671, Value(0.95)), Value(0.8)}; invoke(t241345, NM(898), SITE(157175), t241346, uint32_t(2)); }); }); ({ const Value t241348[] = {Value(1.0)}; invoke(t241347, NM(625), SITE(157176), t241348, uint32_t(1)); }); });
Value t3_94675 = get(w_94672, NM(104), SITE(157177));
(void)({ const Value t241349 = w_94672; ({ const Value t241350[] = {TX(3827), Value(1.4), made(SHAPE(840), {made(SHAPE(889), {listed({Value(0.2), Value(0.3)})})})}; invoke(t241349, NM(902), SITE(157178), t241350, uint32_t(3)); }); });
Value t1_94676 = get(w_94672, NM(104), SITE(157179));
(void)({ const Value t241355 = ({ const Value t241353 = ({ const Value t241351 = w_94672; ({ const Value t241352[] = {TX(806), Value(1.6)}; invoke(t241351, NM(902), SITE(157180), t241352, uint32_t(2)); }); }); ({ const Value t241354[] = {get(P14_94670, NM(426), SITE(157181)), Value(1.0)}; invoke(t241353, NM(898), SITE(157182), t241354, uint32_t(2)); }); }); invoke(t241355, NM(65), SITE(157183), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_94672, NM(104), SITE(157184)), listed({listed({Value((num(t1_94676) - 3.2)), TX(2731), TX(14830)})}), ({ const Value t241356 = listed({add(t0_94673, Value(0.02)), add(t0_94673, Value(1.5)), t2_94674, add(t2_94674, Value(1.5)), t3_94675, t1_94676}); ({ const Value t241357[] = {Value(function(w17362, "", 2, {}, 2))}; invoke(t241356, NM(41), SITE(157185), t241357, uint32_t(1)); }); }), Value(function(w17363, "at", 1, {w_94672, t0_94673, t1_94676}, 2))});
}
// answer 149628
Value w17400(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_4760;
}
// function 150193
Value w17476(const Call& c) { (void)c;     Value e_94845 = c[0]; 
return get(e_94845, NM(117), SITE(157571));
}
// state3 150882
Value w17549(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_95028 = c[0]; Value s2_95029 = c[1]; Value r_95030 = c[2]; Value touch2_95031 = c[3]; Value n3_95032 = c[4]; 
Value H6_95033 = ({ const Value t242380 = get(get(shop2_95028, NM(529), SITE(157961)), NM(426), SITE(157962)); truthy(t242380) ? t242380 : G.NONE7_4735; });
if (truthy(({ Value t242382; t242382 = ({ const Value t242383 = get(shop2_95028, NM(424), SITE(157963)); if (t242383.none()) goto L242381; get(t242383, NM(904), SITE(157964)); }); L242381: t242382; }))) {
return ({ Obj* t242384 = object(2); copyInto(t242384, ({ const Value t242385[] = {shop2_95028, s2_95029}; call(G.state2_4718, undefined, t242385, uint32_t(2)); })); t242384->put(NM(3746), ({ const Value t242386[] = {({ Obj* t242387 = object(2); copyInto(t242387, s2_95029); t242387->put(NM(26), Value(1.0)); Value{t242387}; })}; call(G.key5_4712, undefined, t242386, uint32_t(1)); })); Value{t242384}; });
}
return made(SHAPE(2433), {Value((truthy(({ const bool t242390 = less(({ const Value t242388[] = {TX(3930)}; call(touch2_95031, undefined, t242388, uint32_t(1)); }), Value(8.0), 0); t242390 ? Value(t242390) : ({ const Value t242389 = get(s2_95029, NM(3754), SITE(157965)); !truthy(t242389) ? t242389 : Value((Jmod(std::floor((num(get(shop2_95028, NM(104), SITE(157966))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t242391[] = {TX(629)}; call(touch2_95031, undefined, t242391, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t242392[] = {TX(3526)}; call(n3_95032, undefined, t242392, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r_95030, TX(14976))), (truthy(lengthOf(get(H6_95033, NM(1897), SITE(157971)), SITE(157972))) ? ({ const Value t242400 = ({ Value t242394; t242394 = ({ const Value t242395 = get(shop2_95028, NM(2086), SITE(157967)); const Value t242396 = get(t242395, NM(1836), SITE(157968)); if (t242396.none()) goto L242393; ({ const Value t242397[] = {({ const Value t242398 = get(H6_95033, NM(1897), SITE(157969)); ({ const Value t242399[] = {Value((-1.0))}; invoke(t242398, NM(6), SITE(157970), t242399, uint32_t(1)); }); })}; call(t242396, t242395, t242397, uint32_t(1)); }); }); L242393: t242394; }); !t242400.none() ? t242400 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t242405 = listed({Value(double(i32((num(get(H6_95033, NM(1899), SITE(157973))) / 5.0)) | i32(0.0))), get(H6_95033, NM(1937), SITE(157974)), get(H6_95033, NM(992), SITE(157975)), lengthOf(get(H6_95033, NM(1897), SITE(157976)), SITE(157977)), lengthOf(get(H6_95033, NM(1344), SITE(157978)), SITE(157979)), get(H6_95033, NM(1375), SITE(157980)), ({ const Value t242403 = ({ const Value t242401 = global(NM(2), SITE(157981)); ({ const Value t242402[] = {get(H6_95033, NM(57), SITE(157982))}; invoke(t242401, NM(421), SITE(157983), t242402, uint32_t(1)); }); }); ({ const Value t242404[] = {TX(26)}; invoke(t242403, NM(42), SITE(157984), t242404, uint32_t(1)); }); })}); ({ const Value t242406[] = {TX(2645)}; invoke(t242405, NM(42), SITE(157985), t242406, uint32_t(1)); }); }), Value(less(({ const Value t242407[] = {TX(1324)}; call(touch2_95031, undefined, t242407, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t242410 = double(i32(num(({ const Value t242408[] = {TX(1324)}; call(n3_95032, undefined, t242408, uint32_t(1)); }))) & i32(1.0)); !truthy(t242410) ? Value(t242410) : Value(less(({ const Value t242409[] = {TX(1324)}; call(touch2_95031, undefined, t242409, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t242411[] = {TX(1324)}; call(touch2_95031, undefined, t242411, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t242412[] = {TX(3530)}; call(touch2_95031, undefined, t242412, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r_95030, TX(14977))), Value(equal(r_95030, TX(14978))), Value(equal(r_95030, TX(1011))), Value(equal(r_95030, TX(2382))), Value(equal(r_95030, TX(14979))), Value(equal(r_95030, TX(14980))), Value(equal(r_95030, TX(14981))), Value(equal(r_95030, TX(199))), Value(equal(r_95030, TX(14982)))});
}
// function 151132
Value w17597(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_95156 = c.fn->held_()[0];  Value c2_95158 = c[0]; 
return (truthy(get(get(c2_95158, NM(614), SITE(158247)), NM(904), SITE(158248))) ? ({ const Value t242798 = get(G.STORIES2_4765, NM(3663), SITE(158246)); const Value t242799 = element(t242798, Value(1.0)); ({ const Value t242800[] = {c2_95158}; call(t242799, t242798, t242800, uint32_t(1)); }); }) : ({ const Value t242801[] = {c2_95158}; call(f3_95156, undefined, t242801, uint32_t(1)); }));
}
// function 151138
Value w17602(const Call& c) { (void)c;      
return Value(1.0);
}
// function 151669
Value w17684(const Call& c) { (void)c;   const double top2_95391 = num(c.fn->held_()[0]);  Value q2_95401 = c[0]; 
return Value(less(element(q2_95401, 1.0), Value((top2_95391 - 0.06)), 1));
}
// function 151669
Value w17685(const Call& c) { (void)c;     Value a3_95402 = c[0]; Value b_95403 = c[1]; 
return (({ Value t243495 = element(b_95403, 0.0); less(t243495, element(a3_95402, 0.0), 1); }) ? b_95403 : a3_95402);
}
// function 152299
Value w17743(const Call& c) { Globals& G = *now_; (void)c;   const Value col_95532 = c.fn->held_()[0]; const Value q2_95531 = c.fn->held_()[1]; const Value down5_95533 = c.fn->held_()[2];  Value x_95534 = c[0]; Value V3_95535 = c[1]; Value X_95536 = c[2]; 
Value k_95537 = get(V3_95535, NM(117), SITE(158775)); Value c2_95538 = ({ const Value t243731[] = {col_95532}; call(G.rgb7_4823, undefined, t243731, uint32_t(1)); }); Value gx_95539 = ({ const Value t243732[] = {Value(({ Value t243733 = get(q2_95531, NM(0), SITE(158776)); (num(t243733) - G.GAP4_4821); }))}; call(X_95536, undefined, t243732, uint32_t(1)); }); double y_95540 = ({ Value t243734 = get(V3_95535, NM(33), SITE(158777)); (num(t243734) - (num(get(q2_95531, NM(33), SITE(158778))) * num(k_95537))); }); Value tx_95541 = ({ const Value t243735[] = {get(q2_95531, NM(0), SITE(158779))}; call(X_95536, undefined, t243735, uint32_t(1)); }); double h4_95542 = ((G.FAN_4822 / 2.0) * num(k_95537)); Value g_95543 = ({ const Value t243736 = x_95534; ({ const Value t243737[] = {gx_95539, Value(0.0), tx_95541, Value(0.0)}; invoke(t243736, NM(233), SITE(158780), t243737, uint32_t(4)); }); });
(void)({ const Value t243738 = g_95543; ({ const Value t243739[] = {Value(0.0), f17744(0.9, c2_95538)}; invoke(t243738, NM(234), SITE(158781), t243739, uint32_t(2)); }); });
(void)({ const Value t243740 = g_95543; ({ const Value t243741[] = {Value(0.25), f17744(0.42, c2_95538)}; invoke(t243740, NM(234), SITE(158782), t243741, uint32_t(2)); }); });
(void)({ const Value t243742 = g_95543; ({ const Value t243743[] = {Value(1.0), f17744(0.1, c2_95538)}; invoke(t243742, NM(234), SITE(158783), t243743, uint32_t(2)); }); });
(void)({ const Value t243744 = g_95543; set(x_95534, NM(49), t243744, SITE(158784)); t243744; });
(void)({ const Value t243745 = x_95534; invoke(t243745, NM(141), SITE(158785), nullptr, uint32_t(0)); });
(void)({ const Value t243746 = x_95534; ({ const Value t243747[] = {gx_95539, Value((y_95540 - (0.008 * num(k_95537))))}; invoke(t243746, NM(148), SITE(158786), t243747, uint32_t(2)); }); });
(void)({ const Value t243748 = x_95534; ({ const Value t243749[] = {tx_95541, Value((y_95540 - h4_95542))}; invoke(t243748, NM(147), SITE(158787), t243749, uint32_t(2)); }); });
(void)({ const Value t243750 = x_95534; ({ const Value t243751[] = {add(tx_95541, Value((0.035 * num(k_95537)))), Value(y_95540), tx_95541, Value((y_95540 + h4_95542))}; invoke(t243750, NM(329), SITE(158788), t243751, uint32_t(4)); }); });
(void)({ const Value t243752 = x_95534; ({ const Value t243753[] = {gx_95539, Value((y_95540 + (0.008 * num(k_95537))))}; invoke(t243752, NM(147), SITE(158789), t243753, uint32_t(2)); }); });
(void)({ const Value t243754 = x_95534; invoke(t243754, NM(146), SITE(158790), nullptr, uint32_t(0)); });
(void)({ const Value t243755 = x_95534; invoke(t243755, NM(143), SITE(158791), nullptr, uint32_t(0)); });
{ double n3_95546 = 0.0;
for (; (n3_95546 < 7.0); (n3_95546 = (n3_95546 + 1.0))) {
{
Value u_95547 = ({ Value t243757 = get(q2_95531, NM(104), SITE(158792)); f47(t243757, 1.5, n3_95546, Value(7.0), undefined); }); double r_95548 = ((0.06 + (0.2 * num(u_95547))) * num(k_95537)); double s2_95549 = std::sin((n3_95546 * 2.7));
(void)({ Value t243758 = add(tx_95541, Value((((0.02 - (num(u_95547) * 0.34)) + (0.1 * s2_95549)) * num(k_95537)))); double t243759 = (y_95540 + (((s2_95549 * 0.16) + (truthy(down5_95533) ? (num(u_95547) * num(add(get(q2_95531, NM(33), SITE(158793)), Value(0.1)))) : ((-num(u_95547)) * 0.18))) * num(k_95537))); f1710(x_95534, t243758, Value(t243759), Value(r_95548), Value(r_95548), c2_95538, Value((0.24 * (1.0 - num(u_95547))))); });
}
} }
return undefined;
}
// arch3 152611
Value w17753(const Call& c) { Globals& G = *now_; (void)c;     Value G15_95578 = c[0]; 
Value d_95579 = ({ const Value t243795[] = {G15_95578}; call(G.side6_4838, undefined, t243795, uint32_t(1)); }); double post2_95580 = (truthy(get(G15_95578, NM(530), SITE(158834))) ? ({ double t243796 = (num(get(G15_95578, NM(1842), SITE(158830))) - 1.32); Jmin(t243796, (num(get(G15_95578, NM(514), SITE(158831))) - 0.14)); }) : ({ Value t243797 = add(get(G15_95578, NM(1842), SITE(158832)), Value(1.32)); Jmax(num(t243797), num(add(get(G15_95578, NM(512), SITE(158833)), Value(0.14)))); })); double out8_95581 = std::fabs((post2_95580 - num(get(G15_95578, NM(1842), SITE(158835)))));
return made(SHAPE(2453), {d_95579, Value(post2_95580), Value(out8_95581)});
}
// onlooker 152846
Value w17756(const Call& c) { (void)c;     Value t_95601 = c[0]; Value c2_95602 = c[1]; Value d_95603 = c[2]; Value t243814 = c[3]; if (t243814.undef()) t243814 = Value(({ Value t243815 = get(get(c2_95602, NM(404), SITE(158845)), NM(110), SITE(158846)); (num(t243815) - (num(d_95603) * 0.9)); })); Value x_95604 = t243814; 
return ({ Value t243816 = (equal(get(c2_95602, NM(889), SITE(158847)), TX(2732)) ? TX(934) : TX(3092)); Value t243817 = (less(t_95601, Value(7.1), 0) ? listed({listed({Value(0.0), x_95604, TX(931)})}) : listed({listed({Value(7.1), x_95604, TX(931)}), listed({Value(8.9), x_95604, TX(51), Value(object())}), listed({Value(9.6), Value((num(x_95604) - (num(d_95603) * 0.6))), TX(652)}), listed({Value(11.3), Value((num(x_95604) - (num(d_95603) * 0.6))), TX(964)})})); f4980(t_95601, t243816, t243817, made(SHAPE(829), {d_95603, Value(1.0)})); });
}
// function 152850
Value w17759(const Call& c) { Globals& G = *now_; (void)c;     Value t_95607 = c[0]; 
return Value((num(t_95607) - G.HALF7_4846));
}
// function 153150
Value w17775(const Call& c) { (void)c;     Value l_95630 = c[0]; 
return element(l_95630, 0.0);
}
// where 153194
Value f17781(Value t_95645, double hole3_95642, Value a2_95641) { Globals& G = *now_; 
return ({ const Value t243858[] = {Value(hole3_95642), a2_95641, (less(t_95645, Value(4.0), 0) ? ({ const Value t243859[] = {Value((num(t_95645) / 4.0))}; call(G.clamp41_4854, undefined, t243859, uint32_t(1)); }) : Value((less(t_95645, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t243860[] = {Value(((num(t_95645) - 7.0) / 5.0))}; call(G.clamp41_4854, undefined, t243860, uint32_t(1)); }))))))}; call(G.mix28_4855, undefined, t243858, uint32_t(3)); });
}
// function 154119
Value w17971(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_96147 = c[0]; 
return ({ const Value t245209 = get(self, NM(3769), SITE(159989)); ({ const Value t245210[] = {n4_96147}; invoke(t245209, NM(10), SITE(159990), t245210, uint32_t(1)); }); });
}
// function 154797
Value w18067(const Call& c) { (void)c;   const Value S37_96369 = c.fn->held_()[0];  Value m4_96431 = c[0]; 
return ({ const bool t246433 = ({ Value t246429 = get(m4_96431, NM(889), SITE(161234)); equal(t246429, get(S37_96369, NM(889), SITE(161235))); }); t246433 ? Value(t246433) : ({ const bool t246432 = equal(get(S37_96369, NM(889), SITE(161236)), TX(3092)); !t246432 ? Value(t246432) : ({ const Value t246430 = regex(TX(15202), ""); ({ const Value t246431[] = {get(m4_96431, NM(889), SITE(161237))}; invoke(t246430, NM(196), SITE(161238), t246431, uint32_t(1)); }); }); }); });
}
// now 155722
Value w18228(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(919), SITE(162153));
}
// function 156302
Value w18318(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97207 = c.fn->held_()[0];  Value a2_97212 = c[0]; Value n3_97213 = c[1]; 
Value o_97214 = ({ const Value t248296 = G.lot3_5008; ({ const Value t248297[] = {c2_97207, n3_97213}; invoke(t248296, NM(81), SITE(162631), t248297, uint32_t(2)); }); });
return (less(o_97214, Value(0.01), 0) ? Value(array()) : listed({listed({a2_97212, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_97214)))}), listed({Value((num(a2_97212) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_97214)))}), listed({a2_97212, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_97214)))})}));
}
// base 156421
Value w18332(const Call& c) { Globals& G = *now_; (void)c;     Value p_97265 = c[0]; Value b_97266 = c[1]; 
Value R3_97267 = ({ const Value t248482[] = {Value(59.0)}; call(G.rng7_4972, undefined, t248482, uint32_t(1)); });
(void)({ const Value t248483[] = {p_97265, b_97266}; call(G.sky_4983, undefined, t248483, uint32_t(2)); });

(void)f18333((-9.9), 5.3, 6.4, TX(15449), TX(15450), TX(14963), p_97265);
(void)f18333(4.6, 5.6, 5.9, TX(15451), TX(15452), TX(15453), p_97265);
(void)({ const Value t248484 = p_97265; ({ const Value t248485[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(15454), Value(0.0)}; invoke(t248484, NM(108), SITE(162757), t248485, uint32_t(6)); }); });
{ double y_97278 = 0.1; double i_97279 = 0.0;
for (; (y_97278 < 7.6); (void)(y_97278 = (y_97278 + 0.42)), (i_97279 = (i_97279 + 1.0))) {
{
(void)({ const Value t248487 = p_97265; ({ const Value t248488[] = {listed({listed({Value((-4.6)), Value(y_97278)}), listed({Value(4.6), Value(y_97278)})}), TX(15455), Value(0.018)}; invoke(t248487, NM(168), SITE(162758), t248488, uint32_t(3)); }); });
{ double a2_97280 = ((-4.6) + (double(i32(i_97279) & i32(1.0)) * 0.5));
for (; (a2_97280 < 4.6); (void)(a2_97280 = (a2_97280 + 1.0))) {
{
(void)({ const Value t248490 = p_97265; ({ const Value t248491[] = {listed({listed({Value(a2_97280), Value(y_97278)}), listed({Value(a2_97280), Value((y_97278 + 0.42))})}), TX(15456), Value(0.014)}; invoke(t248490, NM(168), SITE(162759), t248491, uint32_t(3)); }); });
if (less(call(R3_97267, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t248492 = p_97265; ({ const Value t248493[] = {Value(a2_97280), Value(y_97278), Value(1.0), Value(0.42), (less(call(R3_97267, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15457) : TX(488)), Value(0.0)}; invoke(t248492, NM(108), SITE(162760), t248493, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t248494 = p_97265; ({ const Value t248495[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(15458)}; invoke(t248494, NM(108), SITE(162761), t248495, uint32_t(5)); }); });
(void)({ const Value t248496 = p_97265; ({ const Value t248497[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(15459)}; invoke(t248496, NM(108), SITE(162762), t248497, uint32_t(5)); }); });
(void)({ const Value t248498 = p_97265; ({ const Value t248499[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(15459)}; invoke(t248498, NM(108), SITE(162763), t248499, uint32_t(5)); }); });
for (Walk t248500(listed({Value((-3.75)), Value(2.35)})); t248500.next();) { Value a2_97281 = t248500.now();
{
(void)({ const Value t248501 = p_97265; ({ const Value t248502[] = {Value((num(a2_97281) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(15459)}; invoke(t248501, NM(108), SITE(162764), t248502, uint32_t(5)); }); });
(void)({ const Value t248503 = p_97265; ({ const Value t248504[] = {a2_97281, Value(1.08), Value(1.4), Value(1.6), TX(15460), Value(1.0), Value(0.0), Value(0.03)}; invoke(t248503, NM(108), SITE(162765), t248504, uint32_t(8)); }); });
{ double q2_97282 = 0.2;
for (; (q2_97282 < 1.4); (void)(q2_97282 = (q2_97282 + 0.2))) {
(void)({ const Value t248506 = p_97265; ({ const Value t248507[] = {listed({listed({add(a2_97281, Value(q2_97282)), Value(1.08)}), listed({add(a2_97281, Value(q2_97282)), Value(2.68)})}), TX(15461), Value(0.035)}; invoke(t248506, NM(168), SITE(162766), t248507, uint32_t(3)); }); });
} }
(void)({ const Value t248508 = p_97265; ({ const Value t248509[] = {listed({listed({a2_97281, Value(1.9)}), listed({add(a2_97281, Value(1.4)), Value(1.9)})}), TX(15461), Value(0.035)}; invoke(t248508, NM(168), SITE(162767), t248509, uint32_t(3)); }); });
}
}
for (Walk t248510(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t248510.next();) { Value a2_97283 = t248510.now();
{
(void)({ const Value t248511 = p_97265; ({ const Value t248512[] = {Value((num(a2_97283) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(15459)}; invoke(t248511, NM(108), SITE(162768), t248512, uint32_t(5)); }); });
(void)({ const Value t248513 = p_97265; ({ const Value t248514[] = {a2_97283, Value(4.55), Value(0.88), Value(1.7), TX(15460), Value(1.0), Value(0.0), Value(0.03)}; invoke(t248513, NM(108), SITE(162769), t248514, uint32_t(8)); }); });
(void)({ const Value t248515 = p_97265; ({ const Value t248516[] = {listed({listed({add(a2_97283, Value(0.44)), Value(4.55)}), listed({add(a2_97283, Value(0.44)), Value(6.25)})}), TX(15462), Value(0.04)}; invoke(t248515, NM(168), SITE(162770), t248516, uint32_t(3)); }); });
(void)({ const Value t248517 = p_97265; ({ const Value t248518[] = {listed({listed({a2_97283, Value(5.5)}), listed({add(a2_97283, Value(0.88)), Value(5.5)})}), TX(15462), Value(0.04)}; invoke(t248517, NM(168), SITE(162771), t248518, uint32_t(3)); }); });
}
}
for (Walk t248519(listed({Value((-1.62)), Value(1.18)})); t248519.next();) { Value a2_97284 = t248519.now();
{
(void)({ const Value t248520 = p_97265; ({ const Value t248521[] = {a2_97284, Value(0.3), Value(0.44), Value(2.42), ({ const Value t248522 = p_97265; ({ const Value t248523[] = {a2_97284, Value(0.0), add(a2_97284, Value(0.44)), Value(0.0), listed({Value(0.0), TX(15458)}), listed({Value(0.4), TX(15463)}), listed({Value(1.0), TX(15458)})}; invoke(t248522, NM(201), SITE(162772), t248523, uint32_t(7)); }); })}; invoke(t248520, NM(108), SITE(162773), t248521, uint32_t(5)); }); });
(void)({ const Value t248524 = p_97265; ({ const Value t248525[] = {Value((num(a2_97284) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(15464)}; invoke(t248524, NM(108), SITE(162774), t248525, uint32_t(5)); }); });
(void)({ const Value t248526 = p_97265; ({ const Value t248527[] = {Value((num(a2_97284) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(15464)}; invoke(t248526, NM(108), SITE(162775), t248527, uint32_t(5)); }); });
}
}
(void)({ const Value t248528 = p_97265; ({ const Value t248529[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(15465)}; invoke(t248528, NM(108), SITE(162776), t248529, uint32_t(5)); }); });
for (Walk t248530(listed({Value((-0.98)), Value(0.06)})); t248530.next();) { Value a2_97285 = t248530.now();
{
(void)({ const Value t248531 = p_97265; ({ const Value t248532[] = {a2_97285, Value(0.24), Value(0.92), Value(2.3), TX(15466)}; invoke(t248531, NM(108), SITE(162777), t248532, uint32_t(5)); }); });
for (Walk t248533(listed({Value(0.4), Value(1.2)})); t248533.next();) { Value y_97286 = t248533.now();
(void)({ const Value t248534 = p_97265; ({ const Value t248535[] = {add(a2_97285, Value(0.14)), y_97286, Value(0.64), Value(0.66), TX(15467), TX(15468), Value(0.0), Value(0.014)}; invoke(t248534, NM(108), SITE(162778), t248535, uint32_t(8)); }); });
}
(void)({ const Value t248536 = p_97265; ({ const Value t248537[] = {add(a2_97285, Value((less(a2_97285, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(15469)}; invoke(t248536, NM(94), SITE(162779), t248537, uint32_t(4)); }); });
}
}
(void)({ const Value t248538 = p_97265; ({ const Value t248539[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(15470)}; invoke(t248538, NM(108), SITE(162780), t248539, uint32_t(5)); }); });
(void)({ const Value t248540 = p_97265; ({ const Value t248541[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(15464)}; invoke(t248540, NM(108), SITE(162781), t248541, uint32_t(5)); }); });
(void)({ const Value t248542 = p_97265; ({ const Value t248543[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(15471), TX(3596), Value(0.03), Value(0.035)}; invoke(t248542, NM(108), SITE(162782), t248543, uint32_t(8)); }); });
(void)({ const Value t248544 = p_97265; ({ const Value t248545[] = {element(b_97266, 0.0), Value((-0.12)), Value(({ Value t248546 = element(b_97266, 1.0); (num(t248546) - num(element(b_97266, 0.0))); })), Value(0.24), TX(15472), Value(0.0)}; invoke(t248544, NM(108), SITE(162783), t248545, uint32_t(6)); }); });
{ double a2_97287 = std::floor(num(element(b_97266, 0.0)));
for (; ({ double t248548 = a2_97287; less(Value(t248548), element(b_97266, 1.0), 0); }); (void)(a2_97287 = (a2_97287 + 0.8))) {
(void)({ const Value t248549 = p_97265; ({ const Value t248550[] = {listed({listed({Value(a2_97287), Value((-0.12))}), listed({Value((a2_97287 + 0.06)), Value(0.12)})}), TX(15473), Value(0.014)}; invoke(t248549, NM(168), SITE(162784), t248550, uint32_t(3)); }); });
} }
(void)({ const Value t248551 = p_97265; ({ const Value t248552[] = {element(b_97266, 0.0), Value((-0.26)), Value(({ Value t248553 = element(b_97266, 1.0); (num(t248553) - num(element(b_97266, 0.0))); })), Value(0.15), TX(15474), Value(1.0)}; invoke(t248551, NM(108), SITE(162785), t248552, uint32_t(6)); }); });
(void)({ const Value t248554[] = {p_97265, b_97266, Value((-0.26)), TX(15402), TX(15475), R3_97267, Value(16.0)}; call(G.wet5_4984, undefined, t248554, uint32_t(7)); });
(void)({ const Value t248555[] = {p_97265, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools3_4985, undefined, t248555, uint32_t(2)); });
{ double a2_97288 = (std::floor((num(element(b_97266, 0.0)) / 3.0)) * 3.0);
for (; ({ double t248557 = a2_97288; less(Value(t248557), element(b_97266, 1.0), 0); }); (void)(a2_97288 = (a2_97288 + 3.0))) {
(void)({ const Value t248558 = p_97265; ({ const Value t248559[] = {listed({listed({Value(a2_97288), Value((-1.92))}), listed({Value((a2_97288 + 1.5)), Value((-1.92))}), listed({Value((a2_97288 + 1.46)), Value((-2.06))}), listed({Value((a2_97288 - 0.06)), Value((-2.06))})}), TX(15476), Value(0.0)}; invoke(t248558, NM(584), SITE(162786), t248559, uint32_t(3)); }); });
} }
if (less(element(b_97266, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t248560 = p_97265; ({ const Value t248561[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1661), Value(0.1)}; invoke(t248560, NM(223), SITE(162787), t248561, uint32_t(3)); }); });
(void)({ const Value t248562 = p_97265; ({ const Value t248563[] = {TX(15477), TX(1618)}; invoke(t248562, NM(766), SITE(162788), t248563, uint32_t(2)); }); });
(void)({ const Value t248564 = p_97265; ({ const Value t248565[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(15333)}; invoke(t248564, NM(584), SITE(162789), t248565, uint32_t(2)); }); });
}
}
(void)({ const Value t248566 = p_97265; ({ const Value t248567[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1661), Value(0.1)}; invoke(t248566, NM(223), SITE(162790), t248567, uint32_t(3)); }); });
(void)({ const Value t248568 = p_97265; ({ const Value t248569[] = {TX(15478), TX(1618)}; invoke(t248568, NM(766), SITE(162791), t248569, uint32_t(2)); }); });
(void)({ const Value t248570 = p_97265; ({ const Value t248571[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(15333)}; invoke(t248570, NM(584), SITE(162792), t248571, uint32_t(2)); }); });
return undefined;
}
// function 156549
Value w18349(const Call& c) { (void)c;   Box* s2_97336 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_97336->v = Value(Jmod((num(s2_97336->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 157229
Value w18413(const Call& c) { (void)c;     Value p2_97667 = c[0]; 
return ({ const Value t249675 = p2_97667; ({ const Value t249676[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(15543), Value(0.0)}; invoke(t249675, NM(108), SITE(163863), t249676, uint32_t(6)); }); });
}
// function 157406
Value w18446(const Call& c) { (void)c;   const double w_97771 = num(c.fn->held_()[0]); const double h4_97772 = num(c.fn->held_()[1]); const double mouth2_97775 = num(c.fn->held_()[2]); const double rot_97773 = num(c.fn->held_()[3]);  Value p_97804 = c[0]; 
return ({ const Value t250003 = p_97804; ({ const Value t250004[] = {Value(0.0), Value(0.0), Value(function(w18447, "", 1, {Value(w_97771), Value(h4_97772), Value(mouth2_97775)}, 2)), Value(rot_97773)}; invoke(t250003, NM(410), SITE(164048), t250004, uint32_t(4)); }); });
}
// line 157796
Value w18502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_97987 = c[0]; 
return Value(({ double t250440 = G.LINE3_5060; (t250440 - (0.018 * std::sin((num(u_97987) * M_PI)))); }));
}
// function 157901
Value w18523(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_98058 = num(c.fn->held_()[0]); const Value tip2_98057 = c.fn->held_()[1]; const double H6_98059 = num(c.fn->held_()[2]); const double r_98060 = num(c.fn->held_()[3]); const Value q2_98050 = c.fn->held_()[4]; const Value arm3_98051 = c.fn->held_()[5];  Value p2_98063 = c[0]; 
return ({ const Value t250636 = p2_98063; ({ const Value t250637[] = {Value(((-W8_98058) * num(tip2_98057))), Value(0.0), Value(function(w18524, "", 1, {Value(W8_98058), Value(H6_98059), Value(r_98060), q2_98050, tip2_98057, arm3_98051, self}, 2))}; invoke(t250636, NM(410), SITE(164508), t250637, uint32_t(3)); }); });
}
// constructor 158029
Value w18534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_98091 = c[0]; 
(void)({ const Value t250731[] = {app_98091, TX(15689), listed({TX(4267), TX(683), TX(4153), TX(4148), TX(974), TX(4374), TX(781), TX(4124)})}; superCall(self, c.fn, t250731, uint32_t(3), fresh); });
(void)({ const Value t250732 = get(self, NM(212), SITE(164590)); ({ const Value t250733[] = {TX(15490), TX(15690)}; invoke(t250732, NM(2249), SITE(164591), t250733, uint32_t(2)); }); });
return self;
}
// function 158299
Value w18570(const Call& c) { Globals& G = *now_; (void)c;   const Value u_98284 = c.fn->held_()[0];  const Value t251192 = listOf(c[0]); Value a2_98285 = element(t251192, 0.0); 
return Value((less(u_98284, a2_98285, 1) ? ({ Value t251195 = ({ const Value t251193[] = {Value((num(u_98284) - num(a2_98285))), Value(0.0), Value(0.14)}; call(G.st3_5052, undefined, t251193, uint32_t(3)); }); (num(t251195) * (1.0 - num(({ const Value t251194[] = {Value((num(u_98284) - num(a2_98285))), Value(0.3), Value(1.8)}; call(G.st3_5052, undefined, t251194, uint32_t(3)); })))); }) : 0.0));
}
// function 158404
Value w18590(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_98389 = c.fn->held_()[0];  Value p2_98391 = c[0]; 
(void)({ const Value t251322 = p2_98391; ({ const Value t251323[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(15718), G.INK21_5095, Value(0.03)}; invoke(t251322, NM(108), SITE(164933), t251323, uint32_t(7)); }); });
(void)({ const Value t251324 = p2_98391; ({ const Value t251325[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t251326 = p2_98391; ({ const Value t251327[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5107)}), listed({Value(0.3), TX(13858)}), listed({Value(1.0), TX(15719)})}; invoke(t251326, NM(201), SITE(164934), t251327, uint32_t(7)); }); }), G.INK21_5095, Value(0.03)}; invoke(t251324, NM(108), SITE(164935), t251325, uint32_t(7)); }); });
(void)({ const Value t251328 = p2_98391; ({ const Value t251329[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(15308)}; invoke(t251328, NM(108), SITE(164936), t251329, uint32_t(5)); }); });
(void)({ const Value t251330 = p2_98391; ({ const Value t251331[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(15720), G.INK21_5095, Value(0.02)}; invoke(t251330, NM(108), SITE(164937), t251331, uint32_t(7)); }); });
for (Walk t251332(listed({listed({Value(1.3), TX(15721)}), listed({Value(1.12), TX(15722)})})); t251332.next();) { const Value t251333 = listOf(t251332.now()); Value y2_98392 = element(t251333, 0.0); Value s2_98393 = element(t251333, 1.0);
{
(void)({ const Value t251334 = p2_98391; ({ const Value t251335[] = {Value((-0.22)), y2_98392, Value(0.44), Value(0.13), TX(15723), Value(0.0)}; invoke(t251334, NM(108), SITE(164938), t251335, uint32_t(6)); }); });
(void)({ const Value t251336 = p2_98391; ({ const Value t251337[] = {s2_98393, Value(0.18), add(y2_98392, Value(0.025)), Value(0.1), TX(15724), TX(32), Value(600.0)}; invoke(t251336, NM(104), SITE(164939), t251337, uint32_t(7)); }); });
}
}
for (Walk t251338(listed({listed({Value((-0.16)), TX(15725)}), listed({Value(0.02), TX(4226)}), listed({Value(0.2), TX(15308)})})); t251338.next();) { const Value t251339 = listOf(t251338.now()); Value b_98394 = element(t251339, 0.0); Value c2_98395 = element(t251339, 1.0);
{
(void)({ const Value t251340 = p2_98391; ({ const Value t251341[] = {Value((num(b_98394) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_98395, G.INK21_5095, Value(0.02)}; invoke(t251340, NM(108), SITE(164940), t251341, uint32_t(7)); }); });
(void)({ const Value t251342 = p2_98391; ({ const Value t251343[] = {listed({listed({b_98394, Value(0.68)}), listed({add(b_98394, Value(0.03)), Value(0.44)}), listed({add(b_98394, Value(0.12)), Value(0.4)})}), TX(4839), Value(0.022)}; invoke(t251342, NM(223), SITE(164941), t251343, uint32_t(3)); }); });
}
}
(void)({ const Value t251344 = p2_98391; ({ const Value t251345[] = {Value(0.0), Value(1.84), Value(0.16), TX(15726), G.INK21_5095}; invoke(t251344, NM(94), SITE(164942), t251345, uint32_t(5)); }); });
(void)({ const Value t251346 = p2_98391; ({ const Value t251347[] = {Value(toStr(n3_98389)), Value(0.0), Value(1.76), Value(0.2), TX(15308)}; invoke(t251346, NM(104), SITE(164943), t251347, uint32_t(5)); }); });
return undefined;
}
// function 158450
Value w18593(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98414 = c[0]; 
(void)({ const Value t251411 = p2_98414; ({ const Value t251412[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t251413 = p2_98414; ({ const Value t251414[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1618)}), listed({Value(0.4), TX(1643)}), listed({Value(1.0), TX(6491)})}; invoke(t251413, NM(201), SITE(164965), t251414, uint32_t(7)); }); }), G.INK21_5095, Value(0.03)}; invoke(t251411, NM(108), SITE(164966), t251412, uint32_t(7)); }); });
(void)({ const Value t251415 = p2_98414; ({ const Value t251416[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(15081), G.INK21_5095, Value(0.01)}; invoke(t251415, NM(108), SITE(164967), t251416, uint32_t(7)); }); });
(void)({ const Value t251417 = p2_98414; ({ const Value t251418[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1679)}; invoke(t251417, NM(108), SITE(164968), t251418, uint32_t(5)); }); });
(void)({ const Value t251419 = p2_98414; ({ const Value t251420[] = {Value(0.15), Value(0.42), Value(0.02), TX(15746), Value(0.0)}; invoke(t251419, NM(94), SITE(164969), t251420, uint32_t(5)); }); });
(void)({ const Value t251421 = p2_98414; ({ const Value t251422[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(6592), Value(0.0)}; invoke(t251421, NM(108), SITE(164970), t251422, uint32_t(6)); }); });
return undefined;
}
// function 159176
Value w18705(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98737 = c[0]; 
(void)({ const Value t252281 = p2_98737; ({ const Value t252282[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(6537), G.INK21_5095, Value(0.01)}; invoke(t252281, NM(108), SITE(165324), t252282, uint32_t(7)); }); });
{ Box* i_98738 = box(Value(0.0));
for (bool t252283 = false;; t252283 = true) { if (t252283) { i_98738 = box(i_98738->v); (i_98738->v = Value((num(i_98738->v) + 1.0)));
 } if (!less(i_98738->v, Value(7.0), 0)) break;
(void)({ const Value t252284 = p2_98737; ({ const Value t252285[] = {Value((0.12 + (num(i_98738->v) * 0.15))), Value(0.16), Value(function(w18706, "", 1, {Value(reinterpret_cast<uint64_t>(i_98738), 0)}, 2)), Value(0.0)}; invoke(t252284, NM(410), SITE(165325), t252285, uint32_t(4)); }); });
} }
return undefined;
}
// function 159629
Value w18786(const Call& c) { (void)c;     const Value t252917 = listOf(c[0]); Value t_98928 = element(t252917, 0.0); Value n3_98929 = element(t252917, 1.0); Value v_98930 = element(t252917, 2.0); Value s2_98931 = element(t252917, 3.0); Value b_98932 = element(t252917, 4.0); Value till2_98933 = element(t252917, 5.0); 
return listed({t_98928, n3_98929, Value((num(v_98930) - 3.0)), s2_98931, b_98932, till2_98933});
}
// function 160337
Value w18976(const Call& c) { (void)c;   const Value main_99314 = c.fn->held_()[0];  Value c2_99324 = c[0]; 
return Value((!equal(c2_99324, main_99314) && !equal(({ Value t254371; t254371 = ({ const Value t254372 = get(c2_99324, NM(902), SITE(167124)); if (t254372.none()) goto L254370; element(t254372, 0.0); }); L254370: t254371; }), TX(14536))));
}
// crowd3 160923
Value w19025(const Call& c) { Globals& G = *now_; (void)c;     Value k_99391 = c[0]; Value v_99392 = c[1]; 
return ({ const Value t254751 = ({ const Value t254747 = ({ const bool t254746 = equal(get(G.S36_5175, NM(1000), SITE(167443)), TX(15)); !t254746 ? Value(t254746) : get(get(G.S36_5175, NM(2225), SITE(167444)), NM(1657), SITE(167445)); }); !truthy(t254747) ? t254747 : Value(!truthy(get(G.stand6_5158, NM(1802), SITE(167446)))); }); !truthy(t254751) ? t254751 : ({ const Value t254748 = G.host3_5156; ({ const Value t254749[] = {TX(2576), made(SHAPE(993), {k_99391, Value((num(v_99392) * num(({ Value t254750 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t254750, get(get(G.S36_5175, NM(2225), SITE(167447)), NM(1657), SITE(167448))); }))))})}; invoke(t254748, NM(2207), SITE(167449), t254749, uint32_t(2)); }); }); });
}
// pedals 161040
Value w19032(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_5215 = ({ const Value t254785 = global(NM(1009), SITE(167491)); invoke(t254785, NM(919), SITE(167492), nullptr, uint32_t(0)); }));
(void)({ const Value t254786 = G.host3_5156; ({ const Value t254787[] = {TX(4386), made(SHAPE(999), {(truthy(({ Value t254789; t254789 = ({ const Value t254790 = G.aided_5214; if (t254790.none()) goto L254788; get(t254790, NM(77), SITE(167495)); }); L254788: t254789; })) ? get(G.aided_5214, NM(1785), SITE(167493)) : get(G.S36_5175, NM(1785), SITE(167494))), Value(({ Value t254795 = get(G.S36_5175, NM(515), SITE(167496)); Jmax(num(t254795), num(({ const Value t254794 = ({ Value t254792; t254792 = ({ const Value t254793 = G.aided_5214; if (t254793.none()) goto L254791; get(t254793, NM(515), SITE(167497)); }); L254791: t254792; }); truthy(t254794) ? t254794 : Value(0.0); }))); })), get(G.S36_5175, NM(1845), SITE(167498))})}; invoke(t254786, NM(2207), SITE(167499), t254787, uint32_t(2)); }); });
return undefined;
}
// function 161363
Value w19090(const Call& c) { Globals& G = *now_; (void)c;     Value b_99437 = c[0]; Value i_99438 = c[1]; 
return ({ const Value t255013[] = {b_99437, Value(function(w19091, "", 0, {i_99438}, 2)), Value(function(w19092, "", 0, {}, 2))}; call(G.press2_5224, undefined, t255013, uint32_t(3)); });
}
// function 161363
Value w19091(const Call& c) { Globals& G = *now_; (void)c;   const Value i_99438 = c.fn->held_()[0];   
return ({ const Value t255014 = G.tour_5348; ({ const Value t255015[] = {Value((truthy(i_99438) ? 1.0 : (-1.0)))}; invoke(t255014, NM(2281), SITE(167707), t255015, uint32_t(1)); }); });
}
// function 161414
Value w19108(const Call& c) { Globals& G = *now_; (void)c;   const Value e_99453 = c.fn->held_()[0]; const Value s2_99451 = c.fn->held_()[1];   
return ({ const bool t255077 = equal(get(e_99453, NM(2205), SITE(167759)), s2_99451); !t255077 ? Value(t255077) : ({ const Value t255076[] = {e_99453}; call(G.atLine_5281, undefined, t255076, uint32_t(1)); }); });
}
// function 161522
Value w19123(const Call& c) { (void)c;      
return f5703();
}
// ask 161643
Value w19137(const Call& c) { Globals& G = *now_; (void)c;     Value k_99484 = c[0]; Value name_99485 = c[1]; Value o_99486 = c[2]; Value on13_99487 = c[3]; Value t255193 = c[4]; if (t255193.undef()) t255193 = TX(26); Value note2_99488 = t255193; Value t255194 = c[5]; if (t255194.undef()) t255194 = TX(26); Value mark_99489 = t255194; 
return (truthy(({ const Value t255202[] = {k_99484}; call(G.fixed2_5310, undefined, t255202, uint32_t(1)); })) ? TX(26) : glue({TX(16340), mark_99489, TX(13406), name_99485, TX(4443), (truthy(note2_99488) ? glue({TX(16341), k_99484, TX(16342), name_99485, TX(16059), ({ const Value t255195 = G.shown2_5309; ({ const Value t255196[] = {k_99484}; invoke(t255195, NM(10), SITE(167892), t255196, uint32_t(1)); }); }), TX(16343)}) : TX(26)), TX(16046), (truthy(note2_99488) ? glue({TX(16344), k_99484, TX(13474), (truthy(({ const Value t255197 = G.shown2_5309; ({ const Value t255198[] = {k_99484}; invoke(t255197, NM(10), SITE(167893), t255198, uint32_t(1)); }); })) ? TX(26) : TX(4669)), TX(13481), note2_99488, TX(16013)}) : TX(26)), ({ const Value t255199[] = {k_99484, ({ const Value t255200 = o_99486; ({ const Value t255201[] = {Value(function(w19138, "", 2, {}, 2))}; invoke(t255200, NM(41), SITE(167894), t255201, uint32_t(1)); }); }), on13_99487}; call(G.pick6_5313, undefined, t255199, uint32_t(3)); })}));
}
// function 161645
Value w19141(const Call& c) { (void)c;     Value c2_99493 = c[0]; 
return glue({TX(13383), ({ const Value t255212 = c2_99493; ({ const Value t255213[] = {Value(0.0)}; invoke(t255212, NM(132), SITE(167908), t255213, uint32_t(1)); }); }), TX(1377)});
}
// turn 162232
Value w19285(const Call& c) { Globals& G = *now_; (void)c;     Value v_99661 = c[0]; 
return ({ const Value t256016 = G.host3_5156; ({ const Value t256017[] = {TX(1134), made(SHAPE(58), {v_99661})}; invoke(t256016, NM(2207), SITE(168655), t256017, uint32_t(2)); }); });
}
// function 162380
Value w19332(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_5291, undefined, nullptr, uint32_t(0));
}
// done 163014
Value w19370(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t256330[] = {Value(1.0)}; call(G.greeted_4107, undefined, t256330, uint32_t(1)); });
(void)({ const Value t256331[] = {null}; call(G.point_5362, undefined, t256331, uint32_t(1)); });
return undefined;
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)w122, "germanykit.js:37 text"},
{(const void*)w129, "germanykit.js:65 r"},
{(const void*)f198, "alpsview.js:14 r"},
{(const void*)w253, "germanyland.js:130 function"},
{(const void*)w305, "road.js:138 function"},
{(const void*)f324, "road.js:198 at14"}, {(const void*)w324, "road.js:198 at14"},
{(const void*)f365, "road.js:52 owns"},
{(const void*)f401, "road.js:209 ahead2"}, {(const void*)w401, "road.js:209 ahead2"},
{(const void*)w438, "roadcars.js:75 function"},
{(const void*)f481, "massif.js:33 at14"},
{(const void*)w582, "figure.js:198 fiddle"},
{(const void*)w624, "fauna.js:182 function"},
{(const void*)f689, "wildkin.js:118 run9"},
{(const void*)f754, "roadstop.js:16 near13"}, {(const void*)w754, "roadstop.js:16 near13"},
{(const void*)f803, "restplace.js:23 run9"},
{(const void*)w1001, "stationlocal.js:137 function"},
{(const void*)w1030, "stationlocal.js:159 function"},
{(const void*)w1040, "stationlocal.js:161 function"},
{(const void*)w1175, "stationwild.js:61 function"},
{(const void*)g1213, "stationrest.js:51 function"}, {(const void*)w1213, "stationrest.js:51 function"},
{(const void*)w1232, "stationrest.js:58 function"},
{(const void*)w1233, "stationrest.js:58 function"},
{(const void*)g1365, "stationmoon.js:20 function"}, {(const void*)w1365, "stationmoon.js:20 function"},
{(const void*)g1384, "stationmoon.js:29 function"}, {(const void*)w1384, "stationmoon.js:29 function"},
{(const void*)f1636, "carart.js:1423 wheel5"}, {(const void*)w1636, "carart.js:1423 wheel5"},
{(const void*)f1716, "weatherview.js:24 weatherOn"},
{(const void*)f1727, "shopwrecks.js:34 starSide"}, {(const void*)w1727, "shopwrecks.js:34 starSide"},
{(const void*)w1748, "roadcut.js:19 function"},
{(const void*)f1845, "roadpaint.js:71 wide4"},
{(const void*)f1870, "roadpaint.js:90 on13"}, {(const void*)w1870, "roadpaint.js:90 on13"},
{(const void*)f1912, "lightview.js:17 beams"},
{(const void*)f1961, "roadview.js:342 headland"},
{(const void*)f1975, "roadview.js:363 pave2"},
{(const void*)f2007, "roadview.js:416 winter3"},
{(const void*)f2042, "roadview.js:492 looks"}, {(const void*)w2042, "roadview.js:492 looks"},
{(const void*)w2068, "roadview.js:565 function"},
{(const void*)w2226, "roadview.js:286 function"},
{(const void*)f2301, "alpsland.js:42 gab"},
{(const void*)f2319, "tow.js:13 on"},
{(const void*)w2596, "stalls.js:53 function"},
{(const void*)f2601, "africamarket.js:64 hall3"},
{(const void*)f2620, "asiaview.js:83 h4"},
{(const void*)f2702, "asiaplaces.js:51 mat5"}, {(const void*)w2702, "asiaplaces.js:51 mat5"},
{(const void*)w2741, "asiaplaces.js:133 function"},
{(const void*)f2893, "floridaplaces.js:128 band5"},
{(const void*)f2897, "floridaplaces.js:138 rider6"},
{(const void*)w2939, "moontown.js:138 function"},
{(const void*)f3096, "mooncity.js:193 side7"},
{(const void*)f3153, "moonsky.js:24 r"}, {(const void*)w3153, "moonsky.js:24 r"},
{(const void*)w3282, "dreamview.js:181 function"},
{(const void*)f3401, "japantokyo.js:173 wall4"}, {(const void*)w3401, "japantokyo.js:173 wall4"},
{(const void*)f3472, "japansights.js:18 store3"},
{(const void*)f3492, "japansights.js:58 zojo"}, {(const void*)w3492, "japansights.js:58 zojo"},
{(const void*)f3523, "japanplaces.js:11 W8"},
{(const void*)f3588, "coarse.js:39 towers2"},
{(const void*)w3623, "gallery.js:17 function"},
{(const void*)f3749, "stop.js:15 line8"},
{(const void*)w3779, "form3.js:62 function"},
{(const void*)f3803, "form3.js:123 bf"}, {(const void*)w3803, "form3.js:123 bf"},
{(const void*)w3807, "form3.js:125 function"},
{(const void*)w3823, "form3.js:137 function"},
{(const void*)f3859, "form3.js:117 yy"},
{(const void*)w4209, "solid.js:64 f3"},
{(const void*)f4224, "solid.js:71 sheetOf2"},
{(const void*)w4260, "solid.js:100 function"},
{(const void*)f4350, "traffic.js:442 ustail"},
{(const void*)f4351, "traffic.js:447 longnose"},
{(const void*)w4361, "traffic.js:622 function"},
{(const void*)w4373, "out.js:79 at14"},
{(const void*)w4388, "rows.js:10 function"},
{(const void*)w4390, "rows.js:11 function"},
{(const void*)w4500, "radio.js:22 function"},
{(const void*)f4502, "radio.js:24 much2"},
{(const void*)f4522, "pad.js:66 nearest"},
{(const void*)f4648, "career.js:19 rnd4"},
{(const void*)w4772, "career.js:673 function"},
{(const void*)f4799, "career.js:752 memory"},
{(const void*)w4869, "career.js:866 function"},
{(const void*)w4950, "shoprudy.js:50 function"},
{(const void*)w5115, "shopdrive.js:39 function"},
{(const void*)w5260, "shopshed.js:164 view"},
{(const void*)f5418, "shopacts.js:14 wheels"}, {(const void*)w5418, "shopacts.js:14 wheels"},
{(const void*)w5449, "shopacts.js:56 function"},
{(const void*)w5474, "shopacts.js:89 at"},
{(const void*)w5476, "shopacts.js:91 function"},
{(const void*)w5543, "shopdeal.js:26 function"},
{(const void*)w5616, "shopbig.js:54 function"},
{(const void*)w5625, "shopbig.js:68 function"},
{(const void*)w5759, "report.js:25 push"},
{(const void*)w5808, "roadshape.js:21 nearOf"},
{(const void*)w5932, "draw.js:165 function"},
{(const void*)w5944, "draw.js:191 push"},
{(const void*)w6029, "dials2.js:131 back"},
{(const void*)w6040, "dials2.js:164 live"},
{(const void*)w6188, "dials.js:69 chrome"},
{(const void*)w6286, "dials.js:294 back"},
{(const void*)w6364, "dials.js:392 live"},
{(const void*)w6389, "dials.js:429 setCar"},
{(const void*)w6458, "form.js:10 flush"},
{(const void*)w6476, "form.js:43 translate"},
{(const void*)w6516, "germanyview.js:6 pen"},
{(const void*)w6570, "germanchurches.js:6 tri"},
{(const void*)w6724, "alpsview.js:124 stags"},
{(const void*)w6732, "alpsview.js:132 mower"},
{(const void*)w6748, "alpsview.js:148 skiers"},
{(const void*)w6780, "germanysights.js:26 furnace"},
{(const void*)w6852, "germanysights.js:177 function"},
{(const void*)w6854, "germanysights.js:186 function"},
{(const void*)w7100, "roadcars.js:171 function"},
{(const void*)w7134, "roaddrivers.js:81 at"},
{(const void*)w7226, "roadsolid.js:17 function"},
{(const void*)w7389, "figure.js:37 sit"},
{(const void*)w7580, "roadside.js:77 open"},
{(const void*)w7596, "roadyard.js:12 beside"},
{(const void*)w7601, "roadyard.js:14 verge"},
{(const void*)g7755, "stationlocal.js:25 function"}, {(const void*)w7755, "stationlocal.js:25 function"},
{(const void*)w8011, "stationlife.js:174 function"},
{(const void*)f8043, "stationlife.js:206 at14"},
{(const void*)w8064, "stationlife.js:235 function"},
{(const void*)w8080, "stationlife.js:248 gasflask"},
{(const void*)w8118, "stationlife.js:257 skateboard"},
{(const void*)w8142, "roadsky.js:40 come"},
{(const void*)f8264, "carart.js:1267 at14"},
{(const void*)w8273, "carart.js:1283 VISOR"},
{(const void*)w8425, "roadage.js:90 free4"},
{(const void*)w8507, "cloudpaint.js:131 kh"},
{(const void*)w8756, "weatherview.js:179 grit"},
{(const void*)w8798, "shopthings.js:68 fires"},
{(const void*)w8905, "shopwrecks.js:101 function"},
{(const void*)w8916, "shopwrecks.js:116 mesh"},
{(const void*)w8959, "light.js:16 s8"},
{(const void*)w9287, "alpslittles.js:36 wineyard"},
{(const void*)w9289, "alpslittles.js:38 function"},
{(const void*)w9311, "alpslittles.js:72 flock"},
{(const void*)w9455, "nevadaview.js:257 lyingDog"},
{(const void*)w9494, "nevadaview.js:296 lights"},
{(const void*)w9644, "nevadasights.js:8 function"},
{(const void*)w9708, "nevadasights.js:84 archdam"},
{(const void*)w9737, "nevadasights.js:122 boneyard"},
{(const void*)w9789, "nevadalittles.js:12 day7"},
{(const void*)w9824, "nevadalittles.js:58 slottour"},
{(const void*)w9863, "nevadalittles.js:106 boattrailer"},
{(const void*)w9869, "nevadalittles.js:113 blackbear"},
{(const void*)w9892, "nevadalittles.js:138 convoy"},
{(const void*)w9918, "nevadalittles.js:169 cattleherd"},
{(const void*)w9924, "nevadalittles.js:176 beehives"},
{(const void*)w9996, "nevadacity.js:145 behind3"},
{(const void*)w10173, "africalittles.js:76 footballkids"},
{(const void*)w10188, "africalittles.js:91 camp"},
{(const void*)w10227, "africaview.js:30 function"},
{(const void*)w10266, "africaview.js:65 function"},
{(const void*)w10340, "africamarket.js:15 grain"},
{(const void*)w10384, "africamarket.js:47 function"},
{(const void*)w10402, "asiaview.js:11 pen5"},
{(const void*)w10421, "asiaview.js:33 many3"},
{(const void*)w10455, "asiaview.js:186 plant3"},
{(const void*)w10527, "asiaview.js:329 planters"},
{(const void*)w10583, "asiaplaces.js:27 knolls"},
{(const void*)w10619, "asiaplaces.js:185 function"},
{(const void*)w10707, "africaplaces.js:116 function"},
{(const void*)w10779, "africaplaces.js:203 herders"},
{(const void*)w10812, "africa.js:9 school"},
{(const void*)w10897, "asiabazaar.js:26 function"},
{(const void*)w11055, "floridaview.js:163 function"},
{(const void*)w11067, "floridaview.js:175 stilthouse"},
{(const void*)w11102, "floridaview.js:219 lounger"},
{(const void*)w11119, "floridaview.js:238 function"},
{(const void*)w11130, "floridaview.js:248 bridgefishers"},
{(const void*)f11183, "floridaview.js:351 mat5"},
{(const void*)w11188, "floridaplaces.js:7 dark2"},
{(const void*)w11202, "floridaplaces.js:29 function"},
{(const void*)w11217, "floridaplaces.js:142 rows_"},
{(const void*)f11268, "floridaplaces.js:197 edge5"},
{(const void*)w11376, "floridacity.js:10 each3"},
{(const void*)w11393, "floridacity.js:48 yachtrow"},
{(const void*)w11406, "florida.js:9 key"},
{(const void*)w11444, "florida.js:83 species"},
{(const void*)f11580, "moontown.js:39 r"},
{(const void*)w11614, "moontown.js:73 cloth2"},
{(const void*)w11697, "mooncity.js:123 more"},
{(const void*)f11759, "moonlockview.js:28 r"},
{(const void*)f11806, "moonsights.js:38 hold4"},
{(const void*)w11833, "moonstation.js:66 glass"},
{(const void*)w11896, "dreamview.js:124 rocketgarden"},
{(const void*)w11926, "dream.js:6 N33"},
{(const void*)w12101, "japansights.js:23 function"},
{(const void*)w12113, "japanplaces.js:25 localtrain"},
{(const void*)w12199, "japanlittles.js:18 onFloor"},
{(const void*)w12206, "japanlittles.js:25 walkers3"},
{(const void*)w12225, "japanlittles.js:54 busstop"},
{(const void*)w12268, "japanlittles.js:92 policebox"},
{(const void*)w12344, "japanview.js:7 function"},
{(const void*)w12449, "stamps.js:51 function"},
{(const void*)w12518, "portal.js:8 wing"},
{(const void*)w12536, "sites.js:19 box"},
{(const void*)w12542, "sites.js:28 crowd"},
{(const void*)w12563, "sites.js:54 palm"},
{(const void*)w12581, "sites.js:83 build"},
{(const void*)w12627, "close.js:5 mixc6"},
{(const void*)w12646, "close.js:22 make"},
{(const void*)f12648, "close.js:23 free4"},
{(const void*)w12671, "moon.js:25 function"},
{(const void*)w12706, "moon.js:65 function"},
{(const void*)w12944, "form3.js:12 cross3"},
{(const void*)w12963, "form3.js:95 function"},
{(const void*)w13199, "scene.js:146 fence"},
{(const void*)w13256, "scene.js:212 free"},
{(const void*)w13317, "scene.js:288 function"},
{(const void*)w13531, "traffic.js:279 function"},
{(const void*)w13691, "traffic.js:557 front"},
{(const void*)w13707, "traffic.js:596 back"},
{(const void*)w13720, "traffic.js:612 back"},
{(const void*)w13835, "eight.js:489 bonnet"},
{(const void*)w14029, "street.js:463 bonnet"},
{(const void*)w14214, "cars2.js:374 dash"},
{(const void*)w14258, "hoods.js:24 plain9"},
{(const void*)w14304, "hoods.js:91 draw"},
{(const void*)w14359, "out.js:42 warbird"},
{(const void*)w14483, "moonview.js:51 function"},
{(const void*)f14541, "others.js:27 n3"},
{(const void*)w14569, "fall.js:14 function"},
{(const void*)w14662, "clocks.js:7 css5"},
{(const void*)w14710, "clocks.js:164 on"},
{(const void*)w14924, "cab.js:21 function"},
{(const void*)w14962, "crash.js:1 Wreck"},
{(const void*)w14967, "heat.js:3 ease8"},
{(const void*)w14971, "heat.js:6 paper"},
{(const void*)w15026, "scene.js:159 script"},
{(const void*)f15076, "scene.js:358 T4"},
{(const void*)f15124, "scene.js:585 Y"},
{(const void*)w15210, "ride.js:13 end"},
{(const void*)w15239, "strip.js:4 clamp21"},
{(const void*)w15262, "strip.js:42 flat9"},
{(const void*)w15336, "garage.js:39 function"},
{(const void*)w15342, "garage.js:46 function"},
{(const void*)w15397, "crowd.js:99 function"},
{(const void*)w15429, "crowd.js:227 often"},
{(const void*)w15504, "surroundlife.js:24 function"},
{(const void*)w15528, "surroundlife.js:49 function"},
{(const void*)w15627, "surroundlife.js:154 function"},
{(const void*)w15648, "surroundlife.js:175 function"},
{(const void*)w15719, "surround.js:40 function"},
{(const void*)w15927, "surround.js:286 function"},
{(const void*)w16175, "stage.js:106 function"},
{(const void*)w16374, "tour.js:93 function"},
{(const void*)w16446, "pad.js:27 find"},
{(const void*)w16512, "career.js:78 ours2"},
{(const void*)w16529, "career.js:161 cap2"},
{(const void*)w16593, "career.js:296 labour"},
{(const void*)w16618, "career.js:398 shownPace"},
{(const void*)w16679, "career.js:462 text"},
{(const void*)w16756, "career.js:543 gear"},
{(const void*)w16796, "career.js:594 next"},
{(const void*)w16829, "career.js:658 tripFuel"},
{(const void*)w16937, "career.js:938 function"},
{(const void*)w17015, "careerrun.js:37 function"},
{(const void*)w17116, "shopmarta.js:1 lifting"},
{(const void*)w17165, "shopmarta.js:45 function"},
{(const void*)w17206, "shopollie.js:1 host"},
{(const void*)w17298, "shopollie.js:108 function"},
{(const void*)w17302, "shopollie.js:109 function"},
{(const void*)w17337, "shopollie.js:177 function"},
{(const void*)w17361, "shopollie.js:183 function"},
{(const void*)w17400, "shophome.js:1 answer"},
{(const void*)w17476, "shophome.js:8 function"},
{(const void*)w17549, "shophome.js:103 state3"},
{(const void*)w17597, "shophome.js:144 function"},
{(const void*)w17602, "shophome.js:146 function"},
{(const void*)w17684, "shopshed.js:101 function"},
{(const void*)w17685, "shopshed.js:101 function"},
{(const void*)w17743, "shoppaint.js:22 function"},
{(const void*)w17753, "shopacts.js:60 arch3"},
{(const void*)w17756, "shopacts.js:167 onlooker"},
{(const void*)w17759, "shopacts.js:169 function"},
{(const void*)w17775, "shoplines.js:37 function"},
{(const void*)f17781, "shoplife.js:20 where"},
{(const void*)w17971, "shopsound.js:46 function"},
{(const void*)w18067, "shop.js:98 function"},
{(const void*)w18228, "shopfilm.js:37 now"},
{(const void*)w18318, "firstplaces.js:119 function"},
{(const void*)w18332, "firstplaces.js:143 base"},
{(const void*)w18349, "firstevening.js:7 function"},
{(const void*)w18413, "firstevening.js:146 function"},
{(const void*)w18446, "firstevening.js:177 function"},
{(const void*)w18502, "tin.js:83 line"},
{(const void*)w18523, "tin.js:108 function"},
{(const void*)w18534, "lastweek.js:24 constructor"},
{(const void*)w18570, "lastweek.js:91 function"},
{(const void*)w18590, "weekcard.js:37 function"},
{(const void*)w18593, "weekcard.js:46 function"},
{(const void*)w18705, "weekcard.js:139 function"},
{(const void*)w18786, "weekcard.js:193 function"},
{(const void*)w18976, "careerview.js:249 function"},
{(const void*)w19025, "main.js:155 crowd3"},
{(const void*)w19032, "main.js:194 pedals"},
{(const void*)w19090, "main.js:247 function"},
{(const void*)w19091, "main.js:247 function"},
{(const void*)w19108, "main.js:252 function"},
{(const void*)w19123, "main.js:270 function"},
{(const void*)w19137, "main.js:296 ask"},
{(const void*)w19141, "main.js:298 function"},
{(const void*)w19285, "main.js:420 turn"},
{(const void*)w19332, "main.js:442 function"},
{(const void*)w19370, "main.js:582 done"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
