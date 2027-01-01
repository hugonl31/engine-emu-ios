#include "game.hpp"
// function 9248
Value w26(const Call& c) { Globals& G = *now_; (void)c;   const double r4_8699 = num(c.fn->held_()[0]); Box* y02_8640 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H7_8643 = num(c.fn->held_()[2]); const Value wood5_8637 = c.fn->held_()[3]; const Value out10_8632 = c.fn->held_()[4]; const double s2_8630 = num(c.fn->held_()[5]); const Value leafy_8636 = c.fn->held_()[6];  Value l_8734 = c[0]; Value n3_8735 = c[1]; 
double left_8736 = 0.0;
{ double e_8737 = 0.0; double j_8738 = (num(lengthOf(l_8734, SITE(211))) - 1.0);
for (; ({ double t394 = e_8737; less(Value(t394), lengthOf(l_8734, SITE(212)), 0); }); (void)(j_8738 = ({ const double t392 = e_8737; e_8737 = (t392 + 1.0); t392; }))) {
{
Value p_8739 = element(l_8734, j_8738); Value q2_8740 = element(l_8734, e_8737); double d_8741 = ({ const double t398 = ({ double t397 = ({ Value t395 = element(q2_8740, 0.0); (num(t395) - num(element(p_8739, 0.0))); }); Jhypot(t397, ({ Value t396 = element(q2_8740, 1.0); (num(t396) - num(element(p_8739, 1.0))); })); }); truthy(t398) ? t398 : 0.000001; });
double u_8742 = left_8736;
{ for (; (u_8742 < d_8741); ) {
{
Value x_8743 = ({ const Value t400[] = {element(p_8739, 0.0), element(q2_8740, 0.0), Value((u_8742 / d_8741))}; call(G.mix3_265, undefined, t400, uint32_t(3)); }); Value y_8744 = ({ const Value t401[] = {element(p_8739, 1.0), element(q2_8740, 1.0), Value((u_8742 / d_8741))}; call(G.mix3_265, undefined, t401, uint32_t(3)); }); double k_8745 = ({ double t403 = ({ double t402 = (num(n3_8735) * 97.0); (t402 + (e_8737 * 13.0)); }); (t403 + double(i32(((u_8742 / r4_8699) * 5.0)) | i32(0.0))); }); double z_8746 = (r4_8699 * (0.1 + (0.15 * num(f20(Value(k_8745), 31.0, s2_8630))))); double w_8747 = (r4_8699 * (0.26 + (0.22 * num(f20(Value(k_8745), 32.0, s2_8630)))));
(void)(u_8742 = ({ double t404 = u_8742; (t404 + (w_8747 * (1.3 + (1.6 * num(f20(Value(k_8745), 33.0, s2_8630)))))); }));
if (less(y_8744, add(y02_8640->v, Value((0.06 * H7_8643))), 0)) {
continue;
}
double ax2_8748 = (({ Value t405 = element(q2_8740, 0.0); (num(t405) - num(element(p_8739, 0.0))); }) / d_8741); double ay2_8749 = (({ Value t406 = element(q2_8740, 1.0); (num(t406) - num(element(p_8739, 1.0))); }) / d_8741);
Box* nx_8750 = box(Value(ay2_8749)); Box* ny_8751 = box(Value((-ax2_8748)));
if (truthy(({ Value t407 = add(x_8743, Value((num(nx_8750->v) * 0.02))); f18(t407, add(y_8744, Value((num(ny_8751->v) * 0.02))), y02_8640, leafy_8636); }))) {
{
(void)(nx_8750->v = Value((-num(nx_8750->v))));
(void)(ny_8751->v = Value((-num(ny_8751->v))));
if (truthy(({ Value t408 = add(x_8743, Value((num(nx_8750->v) * 0.02))); f18(t408, add(y_8744, Value((num(ny_8751->v) * 0.02))), y02_8640, leafy_8636); }))) {
continue;
}
}
}
if (truthy(({ const Value t409 = wood5_8637; ({ const Value t410[] = {Value(function(w27, "", 1, {x_8743, Value(reinterpret_cast<uint64_t>(nx_8750), 0), y_8744, Value(reinterpret_cast<uint64_t>(ny_8751), 0)}, 2))}; invoke(t409, NM(73), SITE(213), t410, uint32_t(1)); }); }))) {
continue;
}
double t_8752 = ((num(f20(Value(k_8745), 30.0, s2_8630)) - 0.5) * 0.8);
(void)({ const Value t411 = get(out10_8632, NM(68), SITE(214)); ({ const Value t412[] = {listed({f28((-1.0), (-0.6), x_8743, ax2_8748, w_8747, nx_8750, z_8746, y_8744, ay2_8749, ny_8751), f28(((-0.6) + (t_8752 * 0.3)), 0.8, x_8743, ax2_8748, w_8747, nx_8750, z_8746, y_8744, ay2_8749, ny_8751), f28((0.0 + (t_8752 * 0.4)), 0.72, x_8743, ax2_8748, w_8747, nx_8750, z_8746, y_8744, ay2_8749, ny_8751), f28((0.5 + (t_8752 * 0.4)), 0.95, x_8743, ax2_8748, w_8747, nx_8750, z_8746, y_8744, ay2_8749, ny_8751), f28(1.0, (-0.6), x_8743, ax2_8748, w_8747, nx_8750, z_8746, y_8744, ay2_8749, ny_8751)})}; invoke(t411, NM(2), SITE(215), t412, uint32_t(1)); }); });
}
} }
(void)(left_8736 = (u_8742 - d_8741));
}
} }
return undefined;
}
// car 11466
Value f100(Value q2_9314) { Globals& G = *now_; 
Value s2_9315 = get(q2_9314, NM(103), SITE(480)); Value h4_9316 = element(element(s2_9315, (num(lengthOf(s2_9315, SITE(481))) - 1.0)), 1.0); double w_9317 = num(({ const Value t1042 = global(NM(14), SITE(482)); ({ Arr* t1043 = array(1); spread(t1043, ({ const Value t1044 = s2_9315; ({ const Value t1045[] = {Value(function(w101, "", 1, {}, 2))}; invoke(t1044, NM(16), SITE(483), t1045, uint32_t(1)); }); })); const Value t1043r = invoke(t1042, NM(130), SITE(484), t1043->a, uint32_t(t1043->n)); keep(t1043); t1043r; }); })); Value low9_9318 = element(element(s2_9315, 0.0), 1.0); Value open11_9319 = get(q2_9314, NM(137), SITE(485)); Value W9_9320 = ({ const Value t1046 = get(q2_9314, NM(4), SITE(486)); truthy(t1046) ? t1046 : Value(Jround((2.0 * w_9317))); }); Value near15_9321 = ({ Value t1048 = get(q2_9314, NM(138), SITE(487)); add(t1048, ({ const Value t1047 = get(q2_9314, NM(139), SITE(488)); !t1047.none() ? t1047 : Value(7.0); })); });
return ({ Obj* t1049 = object(11); t1049->put(NM(4), ({ const Value t1050[] = {W9_9320}; call(G.N2_442, undefined, t1050, uint32_t(1)); })); t1049->put(NM(140), ({ const Value t1051 = get(q2_9314, NM(140), SITE(489)); truthy(t1051) ? t1051 : h4_9316; })); t1049->put(NM(138), get(q2_9314, NM(138), SITE(490))); t1049->put(NM(141), s2_9315); t1049->put(NM(142), ({ const Value t1052 = get(q2_9314, NM(142), SITE(491)); truthy(t1052) ? t1052 : G.CAR_465; })); t1049->put(NM(143), ({ const Value t1053[] = {({ const Value t1058 = get(q2_9314, NM(143), SITE(492)); truthy(t1058) ? t1058 : add(Value(w_9317), ({ const Value t1057 = ({ Value t1055; t1055 = ({ const Value t1056 = get(q2_9314, NM(144), SITE(493)); if (t1056.none()) goto L1054; element(t1056, 0.0); }); L1054: t1055; }); !t1057.none() ? t1057 : Value(14.0); })); })}; call(G.N2_442, undefined, t1053, uint32_t(1)); })); copyInto(t1049, (truthy(get(q2_9314, NM(145), SITE(494))) ? made(SHAPE(8), {Value(true)}) : Value(object()))); copyInto(t1049, (truthy(get(q2_9314, NM(146), SITE(496))) ? made(SHAPE(9), {get(q2_9314, NM(146), SITE(495))}) : Value(object()))); copyInto(t1049, ({ const Value t1059 = get(q2_9314, NM(147), SITE(497)); truthy(t1059) ? t1059 : Value(object()); })); t1049->put(NM(148), Value(function(w102, "rear", 1, {q2_9314, low9_9318, Value(w_9317), near15_9321, s2_9315}, 0))); t1049->put(NM(149), Value(function(w104, "front", 1, {q2_9314, low9_9318, s2_9315, open11_9319, Value(w_9317), near15_9321}, 0))); Value{t1049}; });
}
// grade 24498
Value f333(double r0_10933, double r12_10934, Value L5_10935, Value ctx_10712, Value tone3_10730) { 
Value g_10936 = ({ const Value t4918 = ctx_10712; ({ const Value t4919[] = {Value(0.0), Value(0.0), Value(r0_10933), Value(0.0), Value(0.0), Value(r12_10934)}; invoke(t4918, NM(44), SITE(2893), t4919, uint32_t(6)); }); });
for (Walk t4920(L5_10935); t4920.next();) { const Value t4921 = listOf(t4920.now()); Value t_10937 = element(t4921, 0.0); Value h4_10938 = element(t4921, 1.0);
(void)({ const Value t4922 = g_10936; ({ const Value t4923[] = {t_10937, ({ const Value t4924[] = {h4_10938}; call(tone3_10730, undefined, t4924, uint32_t(1)); })}; invoke(t4922, NM(45), SITE(2894), t4923, uint32_t(2)); }); });
}
return g_10936;
}
// edges 37822
Value f382(Value w_11269, Value t_11270) { Globals& G = *now_; 
if (truthy(get(t_11270, NM(479), SITE(3576)))) {
return get(t_11270, NM(479), SITE(3577));
}
Value id_11271 = get(get(w_11269, NM(104), SITE(3578)), NM(80), SITE(3579)); Value c2_11272 = ({ const Value t5902 = w_11269; ({ const Value t5903[] = {Value((num(({ Value t5904 = get(t_11270, NM(103), SITE(3580)); add(t5904, get(t_11270, NM(101), SITE(3581))); })) / 2.0))}; invoke(t5902, NM(480), SITE(3582), t5903, uint32_t(1)); }); });
Value e_11273 = ({ const Value t5905 = element(G.EDGE_1023, id_11271); truthy(t5905) ? t5905 : get(G.EDGE_1023, NM(481), SITE(3583)); });
if ((equal(id_11271, TX(48)) && equal(get(c2_11272, NM(199), SITE(3584)), TX(492)))) {
(void)(e_11273 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_11271, TX(493)) && !truthy(get(get(c2_11272, NM(329), SITE(3585)), NM(256), SITE(3586))))) {
(void)(e_11273 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_11271, TX(47)) && equal(get(c2_11272, NM(199), SITE(3587)), TX(494)))) {
(void)(e_11273 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t5908 = listed({({ Value t5906 = get(t_11270, NM(103), SITE(3588)); add(t5906, element(e_11273, 0.0)); }), Value(({ Value t5907 = get(t_11270, NM(101), SITE(3589)); (num(t5907) - num(element(e_11273, 1.0))); }))}); set(t_11270, NM(479), t5908, SITE(3590)); t5908; });
}
// scatter 39179
Value f428(Value here3_11587, Value space2_11588) { if (missing(space2_11588)) space2_11588 = Value(0.0); 
double damp_11590 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t6369 = get(here3_11587, NM(531), SITE(3977)); !t6369.none() ? t6369 : Value(50000.0); })))))); double veil4_11591 = Jmax(0.0, Jmin(1.0, num(({ const Value t6370 = get(here3_11587, NM(532), SITE(3978)); truthy(t6370) ? t6370 : Value(0.0); })))); double cloud3_11592 = f429(({ const Value t6371 = get(here3_11587, NM(533), SITE(3979)); truthy(t6371) ? t6371 : Value(0.0); }), 0.15, 0.75); double wet7_11593 = f429(({ const Value t6372 = get(here3_11587, NM(489), SITE(3980)); truthy(t6372) ? t6372 : Value(0.0); }), 0.0, 0.25); double a2_11594 = (1.0 - num(space2_11588));
return made(SHAPE(67), {Value((truthy(space2_11588) ? 0.01 : (0.038 + (a2_11594 * (((((0.05 * damp_11590) + (0.035 * veil4_11591)) + (0.06 * cloud3_11592)) + (0.03 * wet7_11593)) + (0.04 * Jmin(1.0, num(({ const Value t6373 = get(here3_11587, NM(534), SITE(3981)); truthy(t6373) ? t6373 : Value(0.0); }))))))))), Value((truthy(space2_11588) ? 0.02 : 0.14)), Value((1.0 - (a2_11594 * Jmin(0.55, (((0.22 * damp_11590) + (0.16 * veil4_11591)) + (0.2 * cloud3_11592))))))});
}
// arc 39521
Value w467(const Call& c) { (void)c; Value self = c.self;  Box* NEW_11748 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11737 = c.fn->held_()[1];  Value x_11817 = c[0]; Value y_11818 = c[1]; Value r4_11819 = c[2]; Value a2_11820 = c[3]; Value b_11821 = c[4]; Value q2_11822 = c[5]; 
(void)({ const Value t6663 = get(get(NEW_11748->v, NM(324), SITE(4166)), NM(220), SITE(4167)); ({ const Value t6664[] = {self, x_11817, y_11818, r4_11819, r4_11819, Value(0.0), a2_11820, b_11821, q2_11822}; invoke(t6663, NM(516), SITE(4168), t6664, uint32_t(9)); }); });
(void)({ const Value t6665 = get(own9_11737, NM(275), SITE(4169)); ({ const Value t6666[] = {self, x_11817, y_11818, r4_11819, a2_11820, b_11821, q2_11822}; invoke(t6665, NM(516), SITE(4170), t6666, uint32_t(7)); }); });
return undefined;
}
// put7 39844
Value f506(Value l_12078, Value q2_12079, double al_12080, Value c2_11875, Value X_11886, Value a2_12059, double T7_12067, Value Y_11887, Value b_12060, Value css12_11876, Value x_11882, Box* ox_11892, double m3_11880, Value dir_11881, double y_11883) { 
if ((!truthy(({ Value t7054; t7054 = ({ const Value t7055 = l_12078; if (t7055.none()) goto L7053; lengthOf(t7055, SITE(4368)); }); L7053: t7054; })) || (al_12080 < 0.03))) {
return undefined;
}
(void)({ const Value t7056 = c2_11875; invoke(t7056, NM(119), SITE(4369), nullptr, uint32_t(0)); });
for (Walk t7057(l_12078); t7057.next();) { Value p_12081 = t7057.now();
{ double e_12082 = 0.0;
for (; ({ double t7059 = e_12082; less(Value(t7059), lengthOf(p_12081, SITE(4370)), 0); }); (e_12082 = (e_12082 + 1.0))) {
(void)({ const Value t7060 = c2_11875; const Value t7061 = element(t7060, (truthy(e_12082) ? TX(257) : TX(258))); ({ const Value t7062[] = {({ Value t7063 = f478(a2_12059, x_11882, ox_11892, m3_11880, dir_11881); add(t7063, Value((num(element(element(p_12081, e_12082), 0.0)) * T7_12067))); }), Value(({ double t7064 = f479(b_12060, y_11883, m3_11880); (t7064 - (num(element(element(p_12081, e_12082), 1.0)) * T7_12067)); }))}; call(t7061, t7060, t7062, uint32_t(2)); }); });
} }
}
(void)({ const Value t7066 = ({ const Value t7065[] = {q2_12079, Value(al_12080)}; call(css12_11876, undefined, t7065, uint32_t(2)); }); set(c2_11875, NM(27), t7066, SITE(4371)); t7066; });
(void)({ const Value t7067 = c2_11875; invoke(t7067, NM(204), SITE(4372), nullptr, uint32_t(0)); });
return undefined;
}
// function 40903
Value w541(const Call& c) { (void)c;     Value R6_12504 = c[0]; 
return Value((truthy(get(R6_12504, NM(90), SITE(4965))) ? 1.0 : 0.0));
}
// cathedral 41502
Value f566(Value K2_12681, Value T6_12682, Value seed2_12683) { Globals& G = *now_; 
Value P15_12684 = f477(K2_12681, ({ const Value t8187[] = {K2_12681, ({ Obj* t8188 = object(2); copyInto(t8188, T6_12682); t8188->put(NM(493), ({ const Value t8189 = get(T6_12682, NM(493), SITE(5118)); truthy(t8189) ? t8189 : Value(150.0); })); Value{t8188}; })}; call(G.lit3_1247, undefined, t8187, uint32_t(2)); }), undefined); Value s2_12685 = ({ const Value t8190[] = {Value(0.94)}; call(G.stone_1248, undefined, t8190, uint32_t(1)); }); Value glass3_12686 = ({ const Value t8191[] = {K2_12681}; call(G.windowsLit_1246, undefined, t8191, uint32_t(1)); }); Value S210_12687 = ({ const Value t8192[] = {Value(0.8)}; call(G.stone_1248, undefined, t8192, uint32_t(1)); });
(void)({ const Value t8197 = ({ const Value t8193 = K2_12681; ({ const Value t8194[] = {({ const Value t8195 = K2_12681; ({ const Value t8196[] = {get(get(K2_12681, NM(207), SITE(5119)), NM(104), SITE(5120)), G.BLACK3_1158, Value(0.4)}; invoke(t8195, NM(556), SITE(5121), t8196, uint32_t(3)); }); }), Value(0.5)}; invoke(t8193, NM(555), SITE(5122), t8194, uint32_t(2)); }); }); set(P15_12684, NM(633), t8197, SITE(5123)); t8197; });
(void)f564(K2_12681, P15_12684, 6.0, 27.0, 157.0, ({ const Value t8198[] = {Value(0.86)}; call(G.stone_1248, undefined, t8198, uint32_t(1)); }));
(void)({ const Value t8199 = P15_12684; ({ const Value t8200[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_12685}; invoke(t8199, NM(476), SITE(5124), t8200, uint32_t(5)); }); });
(void)({ const Value t8201 = P15_12684; ({ const Value t8202[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t8203 = P15_12684; ({ const Value t8204[] = {G.LEAD2_1240}; invoke(t8203, NM(565), SITE(5125), t8204, uint32_t(1)); }); })}; invoke(t8201, NM(562), SITE(5126), t8202, uint32_t(2)); }); });
if (less(get(P15_12684, NM(302), SITE(5127)), Value(0.8), 1)) {
(void)({ const Value t8205 = P15_12684; ({ const Value t8206[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P15_12684, NM(302), SITE(5128))))))}; invoke(t8205, NM(210), SITE(5129), t8206, uint32_t(3)); }); });
}
Value l_12688 = Value(array()); Value pin_12689 = Value(array()); Value fly3_12690 = Value(array());
{ double e_12691 = 0.0;
for (; (e_12691 < 13.0); (e_12691 = (e_12691 + 1.0))) {
{
double a2_12692 = (36.0 + (e_12691 * 7.4));
if (((a2_12692 > 71.0) && (a2_12692 < 92.0))) {
continue;
}
(void)({ const Value t8208 = l_12688; ({ const Value t8209[] = {listed({Value((a2_12692 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t8208, NM(2), SITE(5130), t8209, uint32_t(1)); }); });
if (less(get(P15_12684, NM(302), SITE(5131)), Value(1.4), 1)) {
(void)({ const Value t8210 = l_12688; ({ const Value t8211[] = {listed({Value((a2_12692 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t8210, NM(2), SITE(5132), t8211, uint32_t(1)); }); });
}
(void)({ const Value t8212 = pin_12689; ({ const Value t8213[] = {listed({Value(a2_12692), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t8212, NM(2), SITE(5133), t8213, uint32_t(1)); }); });
(void)({ const Value t8214 = fly3_12690; ({ const Value t8215[] = {listed({listed({Value(a2_12692), Value(34.0)}), listed({Value((a2_12692 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_12692 - 0.1)), Value(28.0)}), listed({Value((a2_12692 + 0.2)), Value(38.0)})})}; invoke(t8214, NM(2), SITE(5134), t8215, uint32_t(2)); }); });
}
} }
(void)({ const Value t8216[] = {P15_12684, l_12688, glass3_12686}; call(G.arches_1244, undefined, t8216, uint32_t(3)); });
(void)({ const Value t8217 = P15_12684; ({ const Value t8218[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_12685}; invoke(t8217, NM(476), SITE(5135), t8218, uint32_t(5)); }); });
(void)({ const Value t8219 = P15_12684; ({ const Value t8220[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t8221 = P15_12684; ({ const Value t8222[] = {G.LEAD2_1240}; invoke(t8221, NM(565), SITE(5136), t8222, uint32_t(1)); }); })}; invoke(t8219, NM(562), SITE(5137), t8220, uint32_t(2)); }); });
(void)({ const Value t8223[] = {P15_12684, (truthy(lengthOf(({ const Value t8228 = l_12688; ({ const Value t8229[] = {Value(function(w567, "", 1, {}, 2))}; invoke(t8228, NM(70), SITE(5141), t8229, uint32_t(1)); }); }), SITE(5142))) ? ({ const Value t8224 = l_12688; ({ const Value t8225[] = {Value(function(w568, "", 1, {}, 2))}; invoke(t8224, NM(70), SITE(5138), t8225, uint32_t(1)); }); }) : ({ const Value t8226 = global(NM(122), SITE(5139)); ({ const Value t8227[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w569, "", 2, {}, 2))}; invoke(t8226, NM(123), SITE(5140), t8227, uint32_t(2)); }); })), glass3_12686}; call(G.arches_1244, undefined, t8223, uint32_t(3)); });
{ double e_12697 = 0.0;
for (; (e_12697 < 13.0); (e_12697 = (e_12697 + 1.0))) {
{
double a2_12698 = (36.0 + (e_12697 * 7.4));
if (((a2_12698 > 71.0) && (a2_12698 < 92.0))) {
continue;
}
(void)({ const Value t8231 = P15_12684; ({ const Value t8232[] = {Value((a2_12698 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_12685, Value(less(get(P15_12684, NM(302), SITE(5143)), Value(1.2), 1))}; invoke(t8231, NM(476), SITE(5144), t8232, uint32_t(6)); }); });
}
} }
(void)({ const Value t8233 = P15_12684; ({ const Value t8234[] = {fly3_12690, S210_12687, Value(Jmax(1.2, (0.8 * num(get(P15_12684, NM(302), SITE(5145))))))}; invoke(t8233, NM(210), SITE(5146), t8234, uint32_t(3)); }); });
(void)({ const Value t8235[] = {P15_12684, pin_12689, S210_12687}; call(G.spikes_1245, undefined, t8235, uint32_t(3)); });
(void)({ const Value t8236 = P15_12684; ({ const Value t8237[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_12685}; invoke(t8236, NM(476), SITE(5147), t8237, uint32_t(5)); }); });
(void)({ const Value t8238 = P15_12684; ({ const Value t8239[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_12685}; invoke(t8238, NM(562), SITE(5148), t8239, uint32_t(2)); }); });
(void)({ const Value t8240[] = {P15_12684, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_12686}; call(G.arches_1244, undefined, t8240, uint32_t(3)); });
(void)({ const Value t8241[] = {P15_12684, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_12687}; call(G.spikes_1245, undefined, t8241, uint32_t(3)); });
if (less(get(P15_12684, NM(302), SITE(5149)), Value(1.2), 1)) {
{
(void)({ const Value t8242 = P15_12684; ({ const Value t8243[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_12687, Value(1.2)}; invoke(t8242, NM(210), SITE(5150), t8243, uint32_t(3)); }); });
(void)({ const Value t8244 = P15_12684; ({ const Value t8245[] = {Value(82.5), Value(52.0), Value(3.0), glass3_12686}; invoke(t8244, NM(349), SITE(5151), t8245, uint32_t(4)); }); });
}
}
(void)({ const Value t8246 = P15_12684; ({ const Value t8247[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_12685}; invoke(t8246, NM(562), SITE(5152), t8247, uint32_t(2)); }); });
(void)({ const Value t8248 = P15_12684; ({ const Value t8249[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t8250 = P15_12684; ({ const Value t8251[] = {G.LEAD2_1240}; invoke(t8250, NM(565), SITE(5153), t8251, uint32_t(1)); }); })}; invoke(t8248, NM(562), SITE(5154), t8249, uint32_t(2)); }); });
(void)({ const Value t8252[] = {P15_12684, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_12686}; call(G.arches_1244, undefined, t8252, uint32_t(3)); });
(void)({ const Value t8253 = P15_12684; ({ const Value t8254[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_12685}; invoke(t8253, NM(562), SITE(5155), t8254, uint32_t(2)); }); });
(void)({ const Value t8255[] = {P15_12684, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_12686}; call(G.arches_1244, undefined, t8255, uint32_t(3)); });
(void)({ const Value t8256[] = {P15_12684, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_12687}; call(G.spikes_1245, undefined, t8256, uint32_t(3)); });
(void)({ const Value t8257 = P15_12684; ({ const Value t8258[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_1240}; invoke(t8257, NM(562), SITE(5156), t8258, uint32_t(2)); }); });
(void)({ const Value t8259[] = {P15_12684, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_1240}; call(G.spikes_1245, undefined, t8259, uint32_t(3)); });
(void)f564(K2_12681, P15_12684, 0.0, 29.0, 157.0, s2_12685);
(void)({ const Value t8260 = P15_12684; ({ const Value t8261[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_12685}; invoke(t8260, NM(476), SITE(5157), t8261, uint32_t(5)); }); });
(void)({ const Value t8262[] = {P15_12684, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_12687}; call(G.spikes_1245, undefined, t8262, uint32_t(3)); });
(void)({ seed2_12683; undefined; });
return undefined;
}
// foot8 43529
double f600(double q2_12943, Value a2_12937, Value y_12891, double W9_12895, Value m3_12889, double H7_12896, Value i_12883) { 
return ((({ Value t8955 = element(a2_12937, 1.0); (num(t8955) - (num(y_12891) - (f596((1.0 + (q2_12943 / W9_12895)), H7_12896, i_12883) * num(m3_12889)))); }) / num(m3_12889)) - 2.0);
}
// function 44509
Value w612(const Call& c) { Globals& G = *now_; (void)c;   const double up6_13064 = num(c.fn->held_()[0]);  Value v_13067 = c[0]; Value i_13068 = c[1]; 
return Value((((num(v_13067) * num(element(G.LAMP_1359, i_13068))) / 255.0) * up6_13064));
}
// ess 48493
Value w663(const Call& c) { (void)c;   const Value d_13363 = c.fn->held_()[0]; Box* over25_13375 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value F6_13368 = c.fn->held_()[2]; Box* x_13372 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* side8_13374 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double stop2_13371 = num(c.fn->held_()[5]); const Value arcs_13369 = c.fn->held_()[6]; Box* psi_13373 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13364 = c.fn->held_()[8]; const Value turn8_13365 = c.fn->held_()[9]; const Value calm2_13370 = c.fn->held_()[10];   
double n3_13411 = (truthy(({ const Value t9903 = d_13363; ({ const Value t9904[] = {Value(0.4)}; invoke(t9903, NM(668), SITE(6148), t9904, uint32_t(1)); }); })) ? 3.0 : 2.0);
{ double i_13412 = 0.0;
for (; ((i_13412 < n3_13411) && !truthy(over25_13375->v)); (i_13412 = (i_13412 + 1.0))) {
{
(void)({ double t9907 = ({ Value t9906 = f659(0.72, 1.12, d_13363); (num(t9906) * num(get(F6_13368, NM(58), SITE(6149)))); }); Value t9908 = f659(0.5, 0.95, d_13363); f657(t9907, t9908, (truthy(i_13412) ? (-1.0) : 0.0), F6_13368, side8_13374, d_13363, x_13372, stop2_13371, over25_13375, arcs_13369, psi_13373, L5_13364, turn8_13365, calm2_13370); });
(void)(x_13372->v = ({ Value t9911 = x_13372->v; add(t9911, ({ const Value t9909 = d_13363; ({ const Value t9910[] = {Value(0.0), Value(28.0)}; invoke(t9909, NM(664), SITE(6150), t9910, uint32_t(2)); }); })); }));
}
} }
(void)f660(get(F6_13368, NM(359), SITE(6151)), d_13363, x_13372);
return undefined;
}
// function 48839
Value w705(const Call& c) { (void)c;   const Value x2_13718 = c.fn->held_()[0]; const Value len3_13717 = c.fn->held_()[1];  Value o_13719 = c[0]; 
return ({ const Value t10599 = get(o_13719, NM(418), SITE(6572)); !truthy(t10599) ? t10599 : Value(({ double t10598 = std::fabs((num(get(o_13719, NM(7), SITE(6573))) - num(x2_13718))); (t10598 < ((num(len3_13717) / 2.0) + 120.0)); })); });
}
// keep4 48540
Value f741(Value map_13845, Value k_13846, Value make6_13847, double max13_13848) { 
Value v_13849 = ({ const Value t10710 = map_13845; ({ const Value t10711[] = {k_13846}; invoke(t10710, NM(75), SITE(6683), t10711, uint32_t(1)); }); });
if (!truthy(v_13849)) {
{
if (less(get(map_13845, NM(111), SITE(6684)), Value(max13_13848), 3)) {
(void)({ const Value t10712 = map_13845; ({ const Value t10713[] = {get(({ const Value t10715 = ({ const Value t10714 = map_13845; invoke(t10714, NM(112), SITE(6685), nullptr, uint32_t(0)); }); invoke(t10715, NM(113), SITE(6686), nullptr, uint32_t(0)); }), NM(114), SITE(6687))}; invoke(t10712, NM(115), SITE(6688), t10713, uint32_t(1)); }); });
}
(void)({ const Value t10716 = map_13845; ({ const Value t10717[] = {k_13846, (v_13849 = ({ const Value t10718[] = {k_13846}; call(make6_13847, undefined, t10718, uint32_t(1)); }))}; invoke(t10716, NM(76), SITE(6689), t10717, uint32_t(2)); }); });
}
}
return v_13849;
}
// upright2 49534
Value f837(Value o_14264, Value dt_14265) { 
(void)({ const Value t11285 = null; set(o_14264, NM(747), t11285, SITE(7133)); t11285; });
if ((!truthy(get(o_14264, NM(787), SITE(7134))) && !truthy(get(o_14264, NM(278), SITE(7135))))) {
{
(void)({ const double t11288 = ({ const double t11287 = ({ const double t11286 = 0.0; set(o_14264, NM(788), Value(t11286), SITE(7136)); t11286; }); set(o_14264, NM(278), Value(t11287), SITE(7137)); t11287; }); set(o_14264, NM(787), Value(t11288), SITE(7138)); t11288; });
return undefined;
}
}
Value g_14266 = made(SHAPE(129), {get(o_14264, NM(787), SITE(7139)), get(o_14264, NM(278), SITE(7140))});
(void)f840(g_14266, 0.0, dt_14265, MISSING);
if (((std::fabs(num(get(g_14266, NM(374), SITE(7141)))) < 0.001) && (std::fabs(num(get(g_14266, NM(278), SITE(7142)))) < 0.02))) {
(void)({ const double t11290 = ({ const double t11289 = 0.0; set(g_14266, NM(278), Value(t11289), SITE(7143)); t11289; }); set(g_14266, NM(374), Value(t11290), SITE(7144)); t11290; });
}
(void)({ const Value t11291 = get(g_14266, NM(374), SITE(7145)); set(o_14264, NM(787), t11291, SITE(7146)); t11291; });
(void)({ const Value t11293 = ({ const Value t11292 = get(g_14266, NM(278), SITE(7147)); set(o_14264, NM(788), t11292, SITE(7148)); t11292; }); set(o_14264, NM(278), t11293, SITE(7149)); t11293; });
return undefined;
}
// rider 49871
Value f850(Value c2_14386, Value o_14387, Value T6_14388, Value ink2_14389, double w_14390, double m3_14391) { Globals& G = *now_; 
Value key7_14392 = ({ const Value t11604[] = {get(o_14387, NM(152), SITE(7348)), get(o_14387, NM(148), SITE(7349))}; call(G.sort_1564, undefined, t11604, uint32_t(2)); }); Value R6_14393 = element(G.RIDER_1570, key7_14392);
if (!truthy(R6_14393)) {
return undefined;
}
if (truthy(get(o_14387, NM(172), SITE(7350)))) {
{
if (truthy(get(R6_14393, NM(803), SITE(7351)))) {
{
(void)({ const Value t11605 = c2_14386; invoke(t11605, NM(35), SITE(7352), nullptr, uint32_t(0)); });
(void)({ const Value t11606 = c2_14386; ({ const Value t11607[] = {Value(0.01), Value(0.01)}; invoke(t11606, NM(188), SITE(7353), t11607, uint32_t(2)); }); });
(void)({ const Value t11608[] = {c2_14386, R6_14393, Value(((-num(({ const Value t11609 = get(o_14387, NM(374), SITE(7354)); truthy(t11609) ? t11609 : Value(0.0); }))) * 1.1)), T6_14388, Value(w_14390)}; call(G.crank6_1576, undefined, t11608, uint32_t(5)); });
(void)({ const Value t11610 = c2_14386; invoke(t11610, NM(40), SITE(7355), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value W9_14394 = ({ const Value t11611 = get(o_14387, NM(504), SITE(7356)); truthy(t11611) ? t11611 : Value(object()); }); double id_14395 = double(i32(num(get(o_14387, NM(80), SITE(7357)))) | i32(0.0)); double turn8_14396 = ((-num(({ const Value t11612 = get(o_14387, NM(374), SITE(7358)); truthy(t11612) ? t11612 : Value(0.0); }))) * 1.1); Value sk_14397 = ({ const Value t11613[] = {({ const Value t11618 = get(W9_14394, NM(284), SITE(7359)); truthy(t11618) ? t11618 : ({ Value t11617 = G.SKIN3_1542; element(t11617, ({ const Value t11614[] = {({ const Value t11616 = ({ Value t11615 = G.LOOK3_1551; element(t11615, get(o_14387, NM(256), SITE(7360))); }); truthy(t11616) ? t11616 : get(G.LOOK3_1551, NM(799), SITE(7361)); }), Value(id_14395), Value(1.0)}; call(G.of_1541, undefined, t11614, uint32_t(3)); })); }); })}; call(T6_14388, undefined, t11613, uint32_t(1)); }); Value jac_14398 = ({ const Value t11619[] = {(truthy(get(W9_14394, NM(406), SITE(7364))) ? get(W9_14394, NM(406), SITE(7362)) : (truthy(get(R6_14393, NM(294), SITE(7363))) ? ({ const Value t11620[] = {listed({TX(680), TX(681), TX(682), TX(683), TX(684), TX(685)}), Value(id_14395), Value(2.0)}; call(G.of_1541, undefined, t11620, uint32_t(3)); }) : ({ const Value t11621[] = {G.JACKET_1545, Value(id_14395), Value(2.0)}; call(G.of_1541, undefined, t11621, uint32_t(3)); })))}; call(T6_14388, undefined, t11619, uint32_t(1)); }); Value leg3_14399 = ({ const Value t11622[] = {(truthy(get(W9_14394, NM(407), SITE(7367))) ? get(W9_14394, NM(407), SITE(7365)) : (truthy(get(R6_14393, NM(294), SITE(7366))) ? TX(447) : ({ const Value t11623[] = {G.LEGS2_1547, Value(id_14395), Value(3.0)}; call(G.of_1541, undefined, t11623, uint32_t(3)); })))}; call(T6_14388, undefined, t11622, uint32_t(1)); }); bool big4_14400 = (m3_14391 > 8.0); Value S44_14401 = ({ const Value t11624[] = {key7_14392, Value(turn8_14396)}; call(G.seated_1574, undefined, t11624, uint32_t(2)); }); Value q2_14402 = (less(get(o_14387, NM(805), SITE(7370)), Value(0.0), 1) ? made(SHAPE(140), {({ const Value t11625[] = {Value(1.0), Value(num(get(o_14387, NM(805), SITE(7368))))}; call(G.min_1535, undefined, t11625, uint32_t(2)); }), ({ const Value t11626[] = {Value((num(({ const Value t11627 = get(o_14387, NM(502), SITE(7369)); truthy(t11627) ? t11627 : Value(0.0); })) * 9.0))}; call(G.sin_1539, undefined, t11626, uint32_t(1)); }), Value(0.0)}) : null); Value dark5_14403 = ({ const Value t11628[] = {TX(686)}; call(T6_14388, undefined, t11628, uint32_t(1)); }); Value ln_14404 = ({ const Value t11629[] = {Value(0.5), Value((w_14390 * 62.0))}; call(G.max_1536, undefined, t11629, uint32_t(2)); });
Value hat3_14405 = ({ const bool t11633 = less(get(R6_14393, NM(281), SITE(7371)), Value(1.0), 1); t11633 ? Value(t11633) : ({ const bool t11632 = !truthy(get(o_14387, NM(297), SITE(7372))); !t11632 ? Value(t11632) : ({ const Value t11631 = get(R6_14393, NM(281), SITE(7373)); truthy(t11631) ? t11631 : Value(less(({ const Value t11630[] = {Value(id_14395), Value(58.0)}; call(G.hash_268, undefined, t11630, uint32_t(2)); }), Value(0.5), 0)); }); }); }); Value hair_14406 = ({ const Value t11634[] = {({ const Value t11635[] = {get(o_14387, NM(256), SITE(7374)), Value(id_14395)}; call(G.hairOf_1548, undefined, t11635, uint32_t(2)); })}; call(T6_14388, undefined, t11634, uint32_t(1)); }); Value helm_14407 = (truthy(hat3_14405) ? ({ const Value t11636[] = {({ const Value t11638 = get(W9_14394, NM(281), SITE(7375)); truthy(t11638) ? t11638 : ({ const Value t11637[] = {G.HELM3_1546, Value(id_14395), Value(4.0)}; call(G.of_1541, undefined, t11637, uint32_t(3)); }); })}; call(T6_14388, undefined, t11636, uint32_t(1)); }) : null); Value L5_14408 = (truthy(q2_14402) ? ({ const Value t11639[] = {get(S44_14401, NM(800), SITE(7376)), made(SHAPE(141), {get(R6_14393, NM(294), SITE(7377)), Value(1.0), ({ const Value t11640[] = {get(S44_14401, NM(800), SITE(7378)), q2_14402}; call(G.greets_634, undefined, t11640, uint32_t(2)); })})}; call(G.lines_646, undefined, t11639, uint32_t(2)); }) : get(S44_14401, NM(207), SITE(7379)));
(void)({ const Value t11641 = c2_14386; invoke(t11641, NM(35), SITE(7380), nullptr, uint32_t(0)); });
(void)({ const Value t11642 = c2_14386; ({ const Value t11643[] = {Value(0.01), Value(0.01)}; invoke(t11642, NM(188), SITE(7381), t11643, uint32_t(2)); }); });
(void)({ Value t11646 = made(SHAPE(142), {jac_14398, leg3_14399, (truthy(get(R6_14393, NM(294), SITE(7382))) ? ({ const Value t11644[] = {TX(687)}; call(T6_14388, undefined, t11644, uint32_t(1)); }) : ({ const Value t11645[] = {TX(676)}; call(T6_14388, undefined, t11645, uint32_t(1)); })), (less(get(R6_14393, NM(281), SITE(7383)), Value(1.0), 1) ? dark5_14403 : sk_14397), (less(get(R6_14393, NM(281), SITE(7384)), Value(1.0), 1) ? dark5_14403 : sk_14397), sk_14397}); f198(c2_14386, L5_14408, t11646, made(SHAPE(143), {(big4_14400 ? null : jac_14398), ink2_14389, ln_14404, ((m3_14391 > 45.0) ? TX(677) : null), get(R6_14393, NM(294), SITE(7385))})); });
if (truthy(get(R6_14393, NM(803), SITE(7386)))) {
(void)({ const Value t11647[] = {c2_14386, R6_14393, Value(turn8_14396), T6_14388, Value(w_14390)}; call(G.crank6_1576, undefined, t11647, uint32_t(5)); });
}
(void)({ Value t11650 = get(S44_14401, NM(800), SITE(7387)); Value t11651 = made(SHAPE(49), {sk_14397, hair_14406, helm_14407}); f195(c2_14386, t11650, t11651, made(SHAPE(144), {(less(get(R6_14393, NM(281), SITE(7388)), Value(1.0), 1) ? listed({call(G.HAT_701, undefined, nullptr, uint32_t(0)), call(G.VISOR2_702, undefined, nullptr, uint32_t(0))}) : null), ink2_14389, ln_14404, null, TX(678), Value((m3_14391 > 24.0)), ({ const Value t11648 = get(R6_14393, NM(294), SITE(7389)); truthy(t11648) ? t11648 : Value((Jmod(id_14395, 3.0) == 0.0)); }), Value((!truthy(hat3_14405) && less(({ const Value t11649[] = {Value(id_14395), Value(55.0)}; call(G.hash_268, undefined, t11649, uint32_t(2)); }), Value(0.35), 0)))})); });
(void)({ const Value t11652 = c2_14386; invoke(t11652, NM(40), SITE(7390), nullptr, uint32_t(0)); });
return undefined;
}
// X 55593
Value f908(double i_14906, Value x02_14867, double SP_14868) { 
return add(x02_14867, Value((i_14906 * SP_14868)));
}
// function 55925
Value w926(const Call& c) { Globals& G = *now_; (void)c;   const Value b_15109 = c.fn->held_()[0]; const Value z_15110 = c.fn->held_()[1]; const Value a2_15108 = c.fn->held_()[2];  Value i_15112 = c[0]; Value j_15113 = c[1]; 
double d_15114 = ({ double t13144 = (((num(add(i_15112, Value(0.5))) / 96.0) * 2.0) - 1.0); (t13144 * G.APART3_1782); }); double y_15115 = ({ double t13145 = G.TALL4_1784; (t13145 * (1.0 - (num(add(j_15113, Value(0.5))) / 20.0))); });
return Value(({ double t13150 = ({ Value t13148 = ({ const Value t13146[] = {Value(d_15114)}; call(G.wave_1790, undefined, t13146, uint32_t(1)); }); (num(t13148) * f921(d_15114, add(b_15109, ({ const Value t13147[] = {Value((num(z_15110) - num(b_15109))), Value(8.0), Value(G.NEAR3_1799)}; call(G.clamp4_264, undefined, t13147, uint32_t(3)); })), y_15115, a2_15108, b_15109)); }); (t13150 * (1.0 - num(({ const Value t13149[] = {Value(y_15115), Value(2.4), Value(G.TALL4_1784)}; call(G.ease_267, undefined, t13149, uint32_t(3)); })))); }));
}
// function 56856
Value w940(const Call& c) { (void)c;   const Value q2_15229 = c.fn->held_()[0];  Value e_15230 = c[0]; 
return Value(equal(element(e_15230, 2.0), q2_15229));
}
// loot 57460
Value w1004(const Call& c) { (void)c;   const Value disc2_15324 = c.fn->held_()[0]; const Value x_15328 = c.fn->held_()[1]; const Value y_15329 = c.fn->held_()[2]; const Value tint4_15320 = c.fn->held_()[3]; const Value line10_15321 = c.fn->held_()[4]; const Value c2_15317 = c.fn->held_()[5]; const Value w_15318 = c.fn->held_()[6];   
(void)({ const Value t14042[] = {add(x_15328, Value(0.04)), Value((num(y_15329) - 0.2)), Value(0.17), ({ const Value t14043[] = {TX(835)}; call(tint4_15320, undefined, t14043, uint32_t(1)); })}; call(disc2_15324, undefined, t14042, uint32_t(4)); });
(void)({ Value t14045 = listed({listed({add(x_15328, Value(0.02)), Value((num(y_15329) - 0.04))}), listed({add(x_15328, Value(0.06)), add(y_15329, Value(0.02))})}); f964(t14045, 0.05, ({ const Value t14044[] = {TX(835)}; call(tint4_15320, undefined, t14044, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
return undefined;
}
// function 58642
Value w1096(const Call& c) { (void)c;   Box* c2_15409 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_15429 = c.fn->held_()[1]; const bool fine2_15424 = truthy(c.fn->held_()[2]);   
double Y_15719 = 0.98;
(void)({ const Value t15383 = c2_15409->v; invoke(t15383, NM(119), SITE(9814), nullptr, uint32_t(0)); });
(void)({ const Value t15384 = c2_15409->v; ({ const Value t15385[] = {Value((-0.28)), Value((Y_15719 + 0.02))}; invoke(t15384, NM(326), SITE(9815), t15385, uint32_t(2)); }); });
(void)({ const Value t15386 = c2_15409->v; ({ const Value t15387[] = {Value(0.12), Value((Y_15719 + 0.03))}; invoke(t15386, NM(276), SITE(9816), t15387, uint32_t(2)); }); });
(void)({ Value t15389 = c2_15409->v; ({ const Value t15388 = get(suit2_15429, NM(510), SITE(9817)); set(t15389, NM(289), t15388, SITE(9818)); t15388; }); });
(void)({ const double t15390 = 0.1; set(c2_15409->v, NM(290), Value(t15390), SITE(9819)); t15390; });
(void)({ const Value t15391 = c2_15409->v; invoke(t15391, NM(291), SITE(9820), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15392 = get(suit2_15429, NM(348), SITE(9821)); !truthy(t15392) ? t15392 : Value(fine2_15424); }))) {
{
(void)({ const Value t15393 = c2_15409->v; invoke(t15393, NM(119), SITE(9822), nullptr, uint32_t(0)); });
(void)({ const Value t15394 = c2_15409->v; ({ const Value t15395[] = {Value((-0.55)), Value(0.74)}; invoke(t15394, NM(326), SITE(9823), t15395, uint32_t(2)); }); });
(void)({ const Value t15396 = c2_15409->v; ({ const Value t15397[] = {Value(0.4), Value(0.72)}; invoke(t15396, NM(276), SITE(9824), t15397, uint32_t(2)); }); });
(void)({ Value t15399 = c2_15409->v; ({ const Value t15398 = get(suit2_15429, NM(348), SITE(9825)); set(t15399, NM(289), t15398, SITE(9826)); t15398; }); });
(void)({ const double t15400 = 0.035; set(c2_15409->v, NM(290), Value(t15400), SITE(9827)); t15400; });
(void)({ const Value t15401 = c2_15409->v; invoke(t15401, NM(291), SITE(9828), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hare 60200
Value f1138(Value c2_16151, Value x_16152, Value y_16153, Value m0_16154, Value o_16155) { Globals& G = *now_; 
Value K2_16156 = f1113(c2_16151, x_16152, y_16153, m0_16154, o_16155); const Value t17341 = K2_16156; needObject(t17341); Value id_16157 = get(t17341, NM(80), SITE(10946)); Value T6_16158 = get(t17341, NM(790), SITE(10947)); Value base11_16159 = get(t17341, NM(481), SITE(10948)); Value near15_16160 = get(t17341, NM(450), SITE(10949)); Value fine2_16161 = get(t17341, NM(285), SITE(10950)); Value close3_16162 = get(t17341, NM(1049), SITE(10951)); Value al_16163 = get(t17341, NM(265), SITE(10952)); Value eat_16164 = get(t17341, NM(990), SITE(10953)); Value far8_16165 = get(t17341, NM(57), SITE(10954)); bool go4_16166 = ({ Value t17342 = get(o_16155, NM(496), SITE(10955)); !equal(t17342, ({ 0.0; undefined; })); }); double f3_16167 = (go4_16166 ? Jmod((Jmod(({ Value t17343 = get(o_16155, NM(496), SITE(10956)); (num(t17343) / G.TAU18_1915); }), 1.0) + 1.0), 1.0) : 0.0); double big4_16168 = (truthy(get(o_16155, NM(617), SITE(10957))) ? 1.0 : 0.62); Value tall2_16169 = (truthy(({ const Value t17345 = get(K2_16156, NM(989), SITE(10959)); truthy(t17345) ? t17345 : eat_16164; })) ? Value(0.0) : (truthy(get(o_16155, NM(256), SITE(10958))) ? Value(0.0) : ({ const Value t17344[] = {T6_16158, id_16157, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_1903, undefined, t17344, uint32_t(8)); }))); Value belly_16170 = ({ const Value t17346[] = {base11_16159, TX(1056), Value(0.7)}; call(G.blend3_1878, undefined, t17346, uint32_t(3)); }); Value tip2_16171 = ({ const Value t17347[] = {base11_16159, TX(1057), Value(0.86)}; call(G.blend3_1878, undefined, t17347, uint32_t(3)); });
Value s2_16172 = (go4_16166 ? ({ const Value t17348[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t17349[] = {Value((f3_16167 * G.TAU18_1915))}; call(G.cos4_1917, undefined, t17349, uint32_t(1)); }))))), Value((0.4 + (0.6 * big4_16168)))}; call(G.mix3_265, undefined, t17348, uint32_t(3)); }) : Value(0.0)); double E2_16173 = (go4_16166 ? (0.5 - (0.5 * num(({ const Value t17350[] = {Value((f3_16167 * G.TAU18_1915))}; call(G.cos4_1917, undefined, t17350, uint32_t(1)); })))) : 0.0); double air_16174 = (go4_16166 ? (big4_16168 * (0.05 + (0.034 * num(({ const Value t17351[] = {Value(((f3_16167 * G.TAU18_1915) * 2.0))}; call(G.cos4_1917, undefined, t17351, uint32_t(1)); }))))) : 0.0); Value B14_16175 = ({ const Value t17355 = (go4_16166 ? ({ const Value t17352[] = {get(G.H__1942, NM(261), SITE(10960)), get(G.H__1942, NM(282), SITE(10961)), Value((E2_16173 * (0.45 + (0.55 * big4_16168))))}; call(G.between2_1926, undefined, t17352, uint32_t(3)); }) : (truthy(eat_16164) ? ({ const Value t17353[] = {get(G.H__1942, NM(244), SITE(10962)), get(G.H__1942, NM(433), SITE(10963)), eat_16164}; call(G.between2_1926, undefined, t17353, uint32_t(3)); }) : ({ const Value t17354[] = {get(G.H__1942, NM(244), SITE(10964)), get(G.H__1942, NM(145), SITE(10965)), tall2_16169}; call(G.between2_1926, undefined, t17354, uint32_t(3)); }))); ({ const Value t17356[] = {Value(function(w1139, "", 1, {Value(air_16174)}, 2))}; invoke(t17355, NM(16), SITE(10966), t17356, uint32_t(1)); }); }); Value st6_16176 = element(B14_16175, 3.0); Value fr_16177 = element(B14_16175, 7.0);


(void)f1141(1.0, c2_16151, go4_16166, B14_16175, fr_16177, tall2_16169, eat_16164, f3_16167, big4_16168);
(void)({ const Value t17357 = K2_16156; invoke(t17357, NM(48), SITE(10967), nullptr, uint32_t(0)); });
(void)({ const Value t17358 = K2_16156; ({ const Value t17359[] = {far8_16165}; invoke(t17358, NM(204), SITE(10968), t17359, uint32_t(1)); }); });
Value t_16180 = listed({Value((num(({ const Value t17360[] = {element(element(B14_16175, 1.0), 0.0), element(element(B14_16175, 2.0), 0.0), Value(0.3)}; call(G.mix3_265, undefined, t17360, uint32_t(3)); })) - 0.012)), ({ const Value t17361[] = {element(element(B14_16175, 1.0), 1.0), element(element(B14_16175, 2.0), 1.0), Value(0.3)}; call(G.mix3_265, undefined, t17361, uint32_t(3)); })});
(void)({ const Value t17362 = c2_16151; invoke(t17362, NM(119), SITE(10969), nullptr, uint32_t(0)); });
(void)({ const Value t17363 = c2_16151; ({ const Value t17364[] = {element(t_16180, 0.0), element(t_16180, 1.0), Value(0.04), Value(0.024), Value((go4_16166 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU18_1915)}; invoke(t17363, NM(324), SITE(10970), t17364, uint32_t(7)); }); });
(void)({ const Value t17365 = K2_16156; invoke(t17365, NM(48), SITE(10971), nullptr, uint32_t(0)); });
(void)({ const Value t17366 = K2_16156; ({ const Value t17367[] = {belly_16170}; invoke(t17366, NM(204), SITE(10972), t17367, uint32_t(1)); }); });
(void)({ const Value t17368 = c2_16151; invoke(t17368, NM(119), SITE(10973), nullptr, uint32_t(0)); });
(void)({ const Value t17369 = c2_16151; ({ const Value t17370[] = {Value((num(element(t_16180, 0.0)) - 0.002)), add(element(t_16180, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_16166 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU18_1915)}; invoke(t17369, NM(324), SITE(10974), t17370, uint32_t(7)); }); });
(void)({ const Value t17371 = K2_16156; ({ const Value t17372[] = {tip2_16171}; invoke(t17371, NM(204), SITE(10975), t17372, uint32_t(1)); }); });
Value N8_16181 = (go4_16166 ? listed({Value((num(element(fr_16177, 0.0)) - 0.012)), add(element(fr_16177, 1.0), Value(0.015))}) : listed({({ const Value t17373[] = {({ const Value t17374[] = {Value(0.128), Value(0.178), eat_16164}; call(G.mix3_265, undefined, t17374, uint32_t(3)); }), Value(0.042), tall2_16169}; call(G.mix3_265, undefined, t17373, uint32_t(3)); }), ({ const Value t17375[] = {({ const Value t17376[] = {Value(0.275), Value(0.165), eat_16164}; call(G.mix3_265, undefined, t17376, uint32_t(3)); }), Value(0.405), tall2_16169}; call(G.mix3_265, undefined, t17375, uint32_t(3)); })})); Value turn8_16182 = (go4_16166 ? Value(((-0.12) + (0.1 * E2_16173))) : ({ Value t17378 = ({ const Value t17377[] = {Value((-0.12)), Value((-0.72)), eat_16164}; call(G.mix3_265, undefined, t17377, uint32_t(3)); }); add(t17378, Value((0.06 * num(tall2_16169)))); }));
if ((go4_16166 || less(tall2_16169, Value(0.3), 0))) {
{
(void)f1141((go4_16166 ? 0.0 : 2.0), c2_16151, go4_16166, B14_16175, fr_16177, tall2_16169, eat_16164, f3_16167, big4_16168);
(void)({ const Value t17379 = K2_16156; invoke(t17379, NM(48), SITE(10976), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t17380 = c2_16151; invoke(t17380, NM(119), SITE(10977), nullptr, uint32_t(0)); });
(void)({ const Value t17381[] = {c2_16151, B14_16175}; call(G.trace3_1925, undefined, t17381, uint32_t(2)); });
(void)({ const Value t17382 = K2_16156; invoke(t17382, NM(48), SITE(10978), nullptr, uint32_t(0)); });
(void)({ const Value t17383 = K2_16156; ({ const Value t17384[] = {base11_16159}; invoke(t17383, NM(204), SITE(10979), t17384, uint32_t(1)); }); });
(void)({ const Value t17385 = K2_16156; ({ const Value t17386[] = {Value(((0.3 + air_16174) + (num(tall2_16169) * 0.1))), Value(0.2), Value(0.13)}; invoke(t17385, NM(1052), SITE(10980), t17386, uint32_t(3)); }); });
if (truthy(fine2_16161)) {
{
(void)({ const Value t17387 = c2_16151; invoke(t17387, NM(119), SITE(10981), nullptr, uint32_t(0)); });
(void)({ const Value t17388[] = {c2_16151, listed({element(B14_16175, 9.0), listed({Value((num(({ const Value t17389[] = {element(element(B14_16175, 9.0), 0.0), element(element(B14_16175, 8.0), 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17389, uint32_t(3)); })) - 0.012)), add(({ const Value t17390[] = {element(element(B14_16175, 9.0), 1.0), element(element(B14_16175, 8.0), 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17390, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t17391[] = {element(element(B14_16175, 9.0), 0.0), element(element(B14_16175, 10.0), 0.0), Value(0.4)}; call(G.mix3_265, undefined, t17391, uint32_t(3)); }), add(({ const Value t17392[] = {element(element(B14_16175, 9.0), 1.0), element(element(B14_16175, 10.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17392, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t17393[] = {element(element(B14_16175, 10.0), 0.0), element(element(B14_16175, 11.0), 0.0), Value(0.4)}; call(G.mix3_265, undefined, t17393, uint32_t(3)); }), add(({ const Value t17394[] = {element(element(B14_16175, 10.0), 1.0), element(element(B14_16175, 11.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17394, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B14_16175, 11.0), 0.0)) - 0.05)), add(element(element(B14_16175, 11.0), 1.0), Value(0.012))}), element(B14_16175, 11.0), element(B14_16175, 10.0)})}; call(G.trace3_1925, undefined, t17388, uint32_t(2)); });
(void)({ const Value t17395 = K2_16156; ({ const Value t17396[] = {({ const Value t17397[] = {base11_16159, TX(1056), Value(0.55)}; call(G.blend3_1878, undefined, t17397, uint32_t(3)); })}; invoke(t17395, NM(204), SITE(10982), t17396, uint32_t(1)); }); });
}
}
if (!go4_16166) {
{
(void)({ const Value t17398 = c2_16151; invoke(t17398, NM(119), SITE(10983), nullptr, uint32_t(0)); });
(void)({ const Value t17399[] = {c2_16151, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace3_1925, undefined, t17399, uint32_t(2)); });
(void)({ const Value t17400 = K2_16156; ({ const Value t17401[] = {base11_16159}; invoke(t17400, NM(204), SITE(10984), t17401, uint32_t(1)); }); });
(void)({ const Value t17402 = K2_16156; ({ const Value t17403[] = {Value(0.24), Value(0.22)}; invoke(t17402, NM(1052), SITE(10985), t17403, uint32_t(2)); }); });
if (truthy(near15_16160)) {
{
(void)({ const Value t17404 = c2_16151; invoke(t17404, NM(119), SITE(10986), nullptr, uint32_t(0)); });
(void)({ const Value t17405 = c2_16151; ({ const Value t17406[] = {Value((-0.2)), Value(0.195)}; invoke(t17405, NM(326), SITE(10987), t17406, uint32_t(2)); }); });
(void)({ const Value t17407 = c2_16151; ({ const Value t17408[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t17407, NM(338), SITE(10988), t17408, uint32_t(6)); }); });
(void)({ const Value t17409 = c2_16151; ({ const Value t17410[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t17409, NM(327), SITE(10989), t17410, uint32_t(4)); }); });
(void)({ const Value t17411 = K2_16156; ({ const Value t17412[] = {TX(1058), Value(0.006)}; invoke(t17411, NM(451), SITE(10990), t17412, uint32_t(2)); }); });
}
}
}
}
if (!go4_16166) {
{
(void)f1141(2.0, c2_16151, go4_16166, B14_16175, fr_16177, tall2_16169, eat_16164, f3_16167, big4_16168);
if (less(tall2_16169, Value(0.3), 3)) {
(void)({ const Value t17413 = K2_16156; invoke(t17413, NM(48), SITE(10991), nullptr, uint32_t(0)); });
}
(void)({ const Value t17414 = K2_16156; ({ const Value t17415[] = {base11_16159}; invoke(t17414, NM(204), SITE(10992), t17415, uint32_t(1)); }); });
(void)({ const Value t17416 = K2_16156; ({ const Value t17417[] = {Value((0.24 + (num(tall2_16169) * 0.16))), Value(0.16)}; invoke(t17416, NM(1052), SITE(10993), t17417, uint32_t(2)); }); });
(void)f1141(0.0, c2_16151, go4_16166, B14_16175, fr_16177, tall2_16169, eat_16164, f3_16167, big4_16168);
(void)({ const Value t17418 = K2_16156; invoke(t17418, NM(48), SITE(10994), nullptr, uint32_t(0)); });
(void)({ const Value t17419 = K2_16156; ({ const Value t17420[] = {({ const Value t17421[] = {base11_16159, TX(1056), Value(0.12)}; call(G.blend3_1878, undefined, t17421, uint32_t(3)); })}; invoke(t17419, NM(204), SITE(10995), t17420, uint32_t(1)); }); });
if (truthy(({ const Value t17422 = near15_16160; !truthy(t17422) ? t17422 : Value(less(tall2_16169, Value(0.3), 0)); }))) {
{
(void)({ const Value t17423 = c2_16151; invoke(t17423, NM(119), SITE(10996), nullptr, uint32_t(0)); });
(void)({ const Value t17424 = c2_16151; ({ const Value t17425[] = {Value(0.085), Value(0.1)}; invoke(t17424, NM(326), SITE(10997), t17425, uint32_t(2)); }); });
(void)({ const Value t17426 = c2_16151; ({ const Value t17427[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t17426, NM(327), SITE(10998), t17427, uint32_t(4)); }); });
(void)({ const Value t17428 = K2_16156; ({ const Value t17429[] = {TX(1059), Value(0.006)}; invoke(t17428, NM(451), SITE(10999), t17429, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f1141(0.0, c2_16151, go4_16166, B14_16175, fr_16177, tall2_16169, eat_16164, f3_16167, big4_16168);
(void)({ const Value t17430 = K2_16156; ({ const Value t17431[] = {base11_16159}; invoke(t17430, NM(204), SITE(11000), t17431, uint32_t(1)); }); });
(void)({ const Value t17432 = K2_16156; ({ const Value t17433[] = {Value((0.24 + air_16174)), Value(0.16)}; invoke(t17432, NM(1052), SITE(11001), t17433, uint32_t(2)); }); });
}
}
(void)({ const Value t17434 = c2_16151; invoke(t17434, NM(119), SITE(11002), nullptr, uint32_t(0)); });
(void)({ Value t17439 = listed({listed({({ const Value t17435[] = {element(element(B14_16175, 5.0), 0.0), element(element(B14_16175, 7.0), 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17435, uint32_t(3)); }), ({ const Value t17436[] = {element(element(B14_16175, 5.0), 1.0), element(element(B14_16175, 8.0), 1.0), Value(0.4)}; call(G.mix3_265, undefined, t17436, uint32_t(3)); })}), listed({Value((num(({ const Value t17437[] = {element(fr_16177, 0.0), element(N8_16181, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17437, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t17438[] = {element(fr_16177, 1.0), element(N8_16181, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17438, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_16181, 0.0), Value(0.004)), add(element(N8_16181, 1.0), Value(0.018))})}); f1060(c2_16151, t17439, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t17440 = K2_16156; ({ const Value t17441[] = {base11_16159}; invoke(t17440, NM(204), SITE(11003), t17441, uint32_t(1)); }); });
(void)({ const Value t17442 = c2_16151; invoke(t17442, NM(35), SITE(11004), nullptr, uint32_t(0)); });
(void)({ const Value t17443 = c2_16151; ({ const Value t17444[] = {element(N8_16181, 0.0), element(N8_16181, 1.0)}; invoke(t17443, NM(187), SITE(11005), t17444, uint32_t(2)); }); });
(void)({ const Value t17445 = c2_16151; ({ const Value t17446[] = {turn8_16182}; invoke(t17445, NM(279), SITE(11006), t17446, uint32_t(1)); }); });
double hs_16183 = (truthy(get(K2_16156, NM(1050), SITE(11007))) ? 1.2 : 1.0);
(void)({ const Value t17447 = c2_16151; ({ const Value t17448[] = {Value(hs_16183), Value(hs_16183)}; invoke(t17447, NM(188), SITE(11008), t17448, uint32_t(2)); }); });
double fl_16184 = (truthy(near15_16160) ? (({ Value t17451 = ({ const Value t17449[] = {T6_16158, id_16157, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1903, undefined, t17449, uint32_t(8)); }); (num(t17451) * num(({ const Value t17450[] = {Value((num(T6_16158) * 30.0))}; call(G.sin5_1916, undefined, t17450, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_16186 = (go4_16166 ? (2.62 - (0.25 * E2_16173)) : ({ double t17454 = ({ Value t17453 = ({ const Value t17452[] = {Value(1.92), Value(2.15), eat_16164}; call(G.mix3_265, undefined, t17452, uint32_t(3)); }); (num(t17453) - (0.14 * num(tall2_16169))); }); (t17454 - (num(turn8_16182) * 0.8)); }));
(void)f1142(((A3_16186 - 0.26) - fl_16184), 0.016, K2_16156, o_16155, c2_16151, base11_16159, fine2_16161, tip2_16171, near15_16160);
if (truthy(fine2_16161)) {
{
(void)({ const double t17455 = (num(al_16163) * num(get(K2_16156, NM(452), SITE(11009)))); set(c2_16151, NM(30), Value(t17455), SITE(11010)); t17455; });
(void)({ const Value t17456 = get(K2_16156, NM(49), SITE(11011)); set(c2_16151, NM(289), t17456, SITE(11012)); t17456; });
(void)({ const double t17457 = (num(get(K2_16156, NM(1048), SITE(11013))) * 2.0); set(c2_16151, NM(290), Value(t17457), SITE(11014)); t17457; });
(void)({ const Value t17458 = c2_16151; ({ const Value t17459[] = {G.HH_1943}; invoke(t17458, NM(291), SITE(11015), t17459, uint32_t(1)); }); });
(void)({ const Value t17460 = al_16163; set(c2_16151, NM(30), t17460, SITE(11016)); t17460; });
}
}
(void)({ const Value t17461 = base11_16159; set(c2_16151, NM(27), t17461, SITE(11017)); t17461; });
(void)({ const Value t17462 = c2_16151; ({ const Value t17463[] = {G.HH_1943}; invoke(t17462, NM(204), SITE(11018), t17463, uint32_t(1)); }); });
if (truthy(fine2_16161)) {
{
(void)({ const Value t17464 = c2_16151; invoke(t17464, NM(119), SITE(11019), nullptr, uint32_t(0)); });
(void)({ const Value t17465[] = {c2_16151, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace3_1925, undefined, t17465, uint32_t(2)); });
(void)({ const Value t17466 = K2_16156; ({ const Value t17467[] = {belly_16170}; invoke(t17466, NM(204), SITE(11020), t17467, uint32_t(1)); }); });
(void)({ const Value t17468 = c2_16151; invoke(t17468, NM(119), SITE(11021), nullptr, uint32_t(0)); });
(void)({ const Value t17469 = c2_16151; ({ const Value t17470[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU18_1915)}; invoke(t17469, NM(324), SITE(11022), t17470, uint32_t(7)); }); });
(void)({ const Value t17471 = K2_16156; ({ const Value t17472[] = {({ const Value t17473[] = {base11_16159, TX(1056), Value(0.42)}; call(G.blend3_1878, undefined, t17473, uint32_t(3)); })}; invoke(t17471, NM(204), SITE(11023), t17472, uint32_t(1)); }); });
}
}
(void)f1142((A3_16186 + fl_16184), 0.0, K2_16156, o_16155, c2_16151, base11_16159, fine2_16161, tip2_16171, near15_16160);
(void)({ const Value t17474 = K2_16156; ({ const Value t17475[] = {Value(0.052), Value(0.036), Value(0.0132), TX(1060)}; invoke(t17474, NM(287), SITE(11024), t17475, uint32_t(4)); }); });
if (truthy(near15_16160)) {
{
(void)({ const Value t17476 = c2_16151; invoke(t17476, NM(119), SITE(11025), nullptr, uint32_t(0)); });
(void)({ const Value t17477 = c2_16151; ({ const Value t17478[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU18_1915)}; invoke(t17477, NM(324), SITE(11026), t17478, uint32_t(7)); }); });
(void)({ const Value t17479 = K2_16156; ({ const Value t17480[] = {TX(1061)}; invoke(t17479, NM(204), SITE(11027), t17480, uint32_t(1)); }); });
(void)({ const Value t17481 = c2_16151; invoke(t17481, NM(119), SITE(11028), nullptr, uint32_t(0)); });
(void)({ const Value t17482 = c2_16151; ({ const Value t17483[] = {Value(0.119), Value(0.004)}; invoke(t17482, NM(326), SITE(11029), t17483, uint32_t(2)); }); });
(void)({ const Value t17484 = c2_16151; ({ const Value t17485[] = {Value(0.112), Value(((-0.008) - (truthy(eat_16164) ? (0.004 * num(({ const Value t17486[] = {Value((num(T6_16158) * 22.0))}; call(G.sin5_1916, undefined, t17486, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t17484, NM(327), SITE(11030), t17485, uint32_t(4)); }); });
(void)({ const Value t17487 = K2_16156; ({ const Value t17488[] = {TX(1062), Value(0.004)}; invoke(t17487, NM(451), SITE(11031), t17488, uint32_t(2)); }); });
if (truthy(close3_16162)) {
{
(void)({ const Value t17489 = c2_16151; invoke(t17489, NM(119), SITE(11032), nullptr, uint32_t(0)); });
for (Walk t17490(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t17490.next();) { Value e_16229 = t17490.now();
{
(void)({ const Value t17491 = c2_16151; ({ const Value t17492[] = {Value(0.1), Value((0.0 + (num(e_16229) * 0.3)))}; invoke(t17491, NM(326), SITE(11033), t17492, uint32_t(2)); }); });
(void)({ const Value t17493 = c2_16151; ({ const Value t17494[] = {Value(0.12), add(Value((-0.012)), e_16229), Value(0.15), Value(((-0.016) + (num(e_16229) * 1.8)))}; invoke(t17493, NM(327), SITE(11034), t17494, uint32_t(4)); }); });
}
}
(void)({ const Value t17495 = K2_16156; ({ const Value t17496[] = {TX(1063), Value(0.0025)}; invoke(t17495, NM(451), SITE(11035), t17496, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t17497 = c2_16151; invoke(t17497, NM(40), SITE(11036), nullptr, uint32_t(0)); });
(void)({ const Value t17498 = c2_16151; invoke(t17498, NM(40), SITE(11037), nullptr, uint32_t(0)); });
return undefined;
}
Value w1138(const Call& c) { (void)c;  return Value(f1138(c[0], c[1], c[2], c[3], c[4])); }
// drive2 61118
Value f1164(Value q2_16400, Value U2_16401, Value ds_16402, Value v_16403, Value len3_16404, Value soft9_16405, Value tightest_16406) { Globals& G = *now_; if (missing(soft9_16405)) soft9_16405 = Value(2.5); if (missing(tightest_16406)) tightest_16406 = ({ const Value t18038[] = {len3_16404}; call(G.tight_2018, undefined, t18038, uint32_t(1)); }); 
double e_16407 = (G.BACK2_2017 * num(len3_16404)); double ru_16408 = ({ Value t18040 = get(q2_16400, NM(125), SITE(11443)); (num(t18040) - (e_16407 * num(({ const Value t18039[] = {get(q2_16400, NM(847), SITE(11444))}; call(G.sin6_1993, undefined, t18039, uint32_t(1)); })))); }); double rs_16409 = ({ Value t18042 = get(q2_16400, NM(103), SITE(11445)); (num(t18042) - (e_16407 * num(({ const Value t18041[] = {get(q2_16400, NM(847), SITE(11446))}; call(G.cos5_1994, undefined, t18041, uint32_t(1)); })))); }); Value R6_16410 = (less(v_16403, Value(3.3), 0) ? tightest_16406 : ({ const Value t18043[] = {tightest_16406, Value(((num(v_16403) * num(v_16403)) / num(soft9_16405)))}; call(G.max6_1996, undefined, t18043, uint32_t(2)); })); double E2_16411 = (num(U2_16401) - ru_16408);
Value turn8_16412 = undefined;
if (less(ds_16402, Value(0.0), 1)) {
{
Value ahead3_16414 = ({ const Value t18044[] = {Value(({ double t18047 = (0.8 * num(len3_16404)); (t18047 * num(({ const Value t18045[] = {Value(1.0), Value((num(tightest_16406) / num(({ const Value t18046[] = {len3_16404}; call(G.tight_2018, undefined, t18046, uint32_t(1)); }))))}; call(G.min6_1995, undefined, t18045, uint32_t(2)); }))); })), Value((less(v_16403, Value(4.0), 1) ? (num(v_16403) * 1.1) : 0.0))}; call(G.max6_1996, undefined, t18044, uint32_t(2)); }); double a2_16415 = ({ double t18053 = std::atan2(E2_16411, num(({ const Value t18048[] = {({ const Value t18049[] = {Value(0.2), Value(({ double t18052 = (num(ahead3_16414) * num(ahead3_16414)); (t18052 - Jpow(num(({ const Value t18050[] = {({ const Value t18051[] = {Value(E2_16411)}; call(G.abs5_1992, undefined, t18051, uint32_t(1)); }), Value((0.9 * num(ahead3_16414)))}; call(G.min6_1995, undefined, t18050, uint32_t(2)); })), 2.0)); }))}; call(G.max6_1996, undefined, t18049, uint32_t(2)); })}; call(G.sqrt4_1998, undefined, t18048, uint32_t(1)); }))); (t18053 - num(get(q2_16400, NM(847), SITE(11447)))); });
(void)(turn8_16412 = ({ const Value t18054[] = {Value(((-num(ds_16402)) / num(R6_16410))), ({ const Value t18055[] = {Value((num(ds_16402) / num(R6_16410))), Value((({ double t18059 = (2.0 * num(({ const Value t18056[] = {Value(a2_16415)}; call(G.sin6_1993, undefined, t18056, uint32_t(1)); }))); (t18059 / num(({ const Value t18057[] = {ahead3_16414, ({ const Value t18058[] = {Value(E2_16411)}; call(G.abs5_1992, undefined, t18058, uint32_t(1)); })}; call(G.max6_1996, undefined, t18057, uint32_t(2)); }))); }) * num(ds_16402)))}; call(G.min6_1995, undefined, t18055, uint32_t(2)); })}; call(G.max6_1996, undefined, t18054, uint32_t(2)); }));
}
} else {
{
Value most2_16416 = (less(({ const Value t18065[] = {Value(E2_16411)}; call(G.abs5_1992, undefined, t18065, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t18060[] = {Value(0.6), ({ const Value t18061[] = {({ const Value t18062[] = {Value(0.5), Value((1.0 - ({ Value t18064 = ({ const Value t18063[] = {Value(E2_16411)}; call(G.abs5_1992, undefined, t18063, uint32_t(1)); }); (num(t18064) / (num(R6_16410) * 1.3)); })))}; call(G.max6_1996, undefined, t18062, uint32_t(2)); })}; call(G.acos_1997, undefined, t18061, uint32_t(1)); })}; call(G.min6_1995, undefined, t18060, uint32_t(2)); })); double want_16417 = ((-num(({ const Value t18066[] = {Value(E2_16411)}; call(G.sign_1999, undefined, t18066, uint32_t(1)); }))) * num(most2_16416));
(void)(turn8_16412 = ({ const Value t18067[] = {Value((num(ds_16402) / num(R6_16410))), ({ const Value t18068[] = {Value(((-num(ds_16402)) / num(R6_16410))), Value((want_16417 - num(get(q2_16400, NM(847), SITE(11448)))))}; call(G.min6_1995, undefined, t18068, uint32_t(2)); })}; call(G.max6_1996, undefined, t18067, uint32_t(2)); }));
}
}
(void)({ const Value t18069 = q2_16400; const Value t18071 = get(t18069, NM(847), SITE(11449)); const Value t18072 = add(t18071, turn8_16412); set(t18069, NM(847), t18072, SITE(11450)); t18072; });
bool done2_16413 = (less(({ const Value t18073[] = {Value(E2_16411)}; call(G.abs5_1992, undefined, t18073, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t18074[] = {get(q2_16400, NM(847), SITE(11451))}; call(G.abs5_1992, undefined, t18074, uint32_t(1)); }), Value(0.02), 0));
if (done2_16413) {
(void)({ const double t18075 = 0.0; set(q2_16400, NM(847), Value(t18075), SITE(11452)); t18075; });
}
(void)({ const double t18078 = (rs_16409 + ({ Value t18077 = add(ds_16402, Value(e_16407)); (num(t18077) * num(({ const Value t18076[] = {get(q2_16400, NM(847), SITE(11453))}; call(G.cos5_1994, undefined, t18076, uint32_t(1)); }))); })); set(q2_16400, NM(103), Value(t18078), SITE(11454)); t18078; });
(void)({ const Value t18081 = (done2_16413 ? U2_16401 : Value((ru_16408 + ({ Value t18080 = add(ds_16402, Value(e_16407)); (num(t18080) * num(({ const Value t18079[] = {get(q2_16400, NM(847), SITE(11455))}; call(G.sin6_1993, undefined, t18079, uint32_t(1)); }))); })))); set(q2_16400, NM(125), t18081, SITE(11456)); t18081; });
return q2_16400;
}
// side8 61364
Value f1170(double s3_16475, Value R6_16455, Value D11_16459) { Globals& G = *now_; 
Value e_16476 = Value(0.0);
for (Walk t18213(get(R6_16455, NM(154), SITE(11559))); t18213.next();) { const Value t18214 = listOf(t18213.now()); Value x2_16477 = element(t18214, 0.0); Value w_16478 = element(t18214, 2.0);
if (((s3_16475 < 0.0) ? less(x2_16477, D11_16459, 0) : less(add(x2_16477, w_16478), D11_16459, 1))) {
(void)(e_16476 = ({ const Value t18215[] = {e_16476, Value(((s3_16475 < 0.0) ? (num(D11_16459) - num(x2_16477)) : (num(add(x2_16477, w_16478)) - num(D11_16459))))}; call(G.max7_2048, undefined, t18215, uint32_t(2)); }));
}
}
return e_16476;
}
// function 63323
Value w1279(const Call& c) { (void)c;   const Value c2_17090 = c.fn->held_()[0]; const Value draw5_17112 = c.fn->held_()[1]; const Value B14_17113 = c.fn->held_()[2];   
(void)({ const Value t19680 = c2_17090; invoke(t19680, NM(35), SITE(12538), nullptr, uint32_t(0)); });
(void)({ const Value t19681[] = {B14_17113}; call(draw5_17112, undefined, t19681, uint32_t(1)); });
(void)({ const Value t19682 = c2_17090; invoke(t19682, NM(40), SITE(12539), nullptr, uint32_t(0)); });
return undefined;
}
// board 63546
Value f1318(Value K2_17277, Value B14_17278, Value look7_17279, Value P15_17280, Value r4_17281) { Globals& G = *now_; 
double x_17282 = G.BOARD2_2110;
for (Walk t20032(listed({Value((-0.95)), Value(0.95)})); t20032.next();) { Value q2_17283 = t20032.now();
(void)({ const Value t20033 = B14_17278; ({ const Value t20034[] = {Value((num(add(Value(x_17282), q2_17283)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t20035[] = {({ const Value t20036 = get(look7_17279, NM(53), SITE(12751)); ({ const Value t20037[] = {Value(function(w1319, "", 1, {}, 2))}; invoke(t20036, NM(16), SITE(12752), t20037, uint32_t(1)); }); })}; call(P15_17280, undefined, t20035, uint32_t(1)); })}; invoke(t20033, NM(120), SITE(12753), t20034, uint32_t(5)); }); });
}
(void)({ const Value t20038 = B14_17278; ({ const Value t20039[] = {Value((x_17282 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t20040[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P15_17280, undefined, t20040, uint32_t(1)); })}; invoke(t20038, NM(120), SITE(12754), t20039, uint32_t(5)); }); });
(void)({ const Value t20041 = B14_17278; ({ const Value t20042[] = {listed({listed({Value((x_17282 - 0.8)), Value(0.85)}), listed({Value((x_17282 - 0.8)), Value(1.5)}), listed({Value((x_17282 - 0.3)), Value(1.72)}), listed({Value((x_17282 + 0.2)), Value(1.4)}), listed({Value((x_17282 + 0.8)), Value(1.6)}), listed({Value((x_17282 + 0.8)), Value(0.85)})}), ({ const Value t20043[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P15_17280, undefined, t20043, uint32_t(1)); }), Value(false)}; invoke(t20041, NM(581), SITE(12755), t20042, uint32_t(3)); }); });
(void)({ const Value t20044 = B14_17278; ({ const Value t20045[] = {listed({listed({listed({Value((x_17282 - 0.8)), Value(1.2)}), listed({Value((x_17282 - 0.2)), Value(1.05)}), listed({Value((x_17282 + 0.3)), Value(1.3)}), listed({Value((x_17282 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t20044, NM(210), SITE(12756), t20045, uint32_t(4)); }); });
(void)({ const Value t20046 = B14_17278; ({ const Value t20047[] = {add(Value((x_17282 - 0.5)), ({ const Value t20048[] = {Value(12.0)}; call(r4_17281, undefined, t20048, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t20049 = K2_17277; ({ const Value t20050[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t20049, NM(555), SITE(12757), t20050, uint32_t(2)); }); })}; invoke(t20046, NM(349), SITE(12758), t20047, uint32_t(4)); }); });
(void)({ const Value t20051 = B14_17278; ({ const Value t20052[] = {listed({listed({Value((x_17282 - 1.2)), Value(2.16)}), listed({Value(x_17282), Value(2.55)}), listed({Value((x_17282 + 1.2)), Value(2.16)})}), ({ const Value t20053[] = {get(look7_17279, NM(565), SITE(12759))}; call(P15_17280, undefined, t20053, uint32_t(1)); })}; invoke(t20051, NM(581), SITE(12760), t20052, uint32_t(2)); }); });
return undefined;
}
// function 64082
Value w1372(const Call& c) { (void)c;     Value S44_17425 = c[0]; 
return ({ Obj* t20916 = object(5); copyInto(t20916, ({ const Value t20917 = S44_17425; ({ const Value t20918[] = {TX(1119)}; invoke(t20917, NM(425), SITE(13205), t20918, uint32_t(1)); }); })); t20916->put(NM(297), Value(2.0)); t20916->put(NM(469), TX(1418)); t20916->put(NM(462), Value(1.0)); t20916->put(NM(890), TX(776)); Value{t20916}; });
}
// function 64601
static Sleeper g1462(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17605 = c[0]; 
const Value t22002 = listOf(({ const Value t22001[] = {S44_17605, listed({TX(1165), TX(1119), TX(1126)}), Value(2.0)}; call(G.group2_2133, undefined, t22001, uint32_t(3)); })); Value a2_17606 = element(t22002, 0.0); Value b_17607 = element(t22002, 1.0);
(void)(co_await Each{({ const Value t22003 = S44_17605; ({ const Value t22004[] = {({ const Value t22005 = a2_17606; ({ const Value t22006[] = {add(get(S44_17605, NM(7), SITE(13980)), Value(1.5)), get(S44_17605, NM(493), SITE(13981))}; invoke(t22005, NM(1127), SITE(13982), t22006, uint32_t(2)); }); }), ({ const Value t22007 = b_17607; ({ const Value t22008[] = {Value((num(get(S44_17605, NM(7), SITE(13983))) - 1.5)), get(S44_17605, NM(493), SITE(13984))}; invoke(t22007, NM(1127), SITE(13985), t22008, uint32_t(2)); }); })}; invoke(t22003, NM(292), SITE(13986), t22004, uint32_t(2)); }); })});
(void)({ const double t22009 = (-1.0); set(a2_17606, NM(370), Value(t22009), SITE(13987)); t22009; });
(void)({ const double t22010 = 1.0; set(b_17607, NM(370), Value(t22010), SITE(13988)); t22010; });
Value o_17608 = ({ const Value t22011 = S44_17605; ({ const Value t22012[] = {TX(1400), get(S44_17605, NM(7), SITE(13989)), get(S44_17605, NM(493), SITE(13990)), made(SHAPE(279), {TX(1493)})}; invoke(t22011, NM(411), SITE(13991), t22012, uint32_t(4)); }); });
{ double i_17609 = 0.0;
for (; (i_17609 < 10.0); (i_17609 = (i_17609 + 1.0))) {
{
const Value t22014 = listOf((truthy(double(i32(i_17609) & i32(1.0))) ? listed({a2_17606, b_17607}) : listed({b_17607, a2_17606}))); Value p_17610 = element(t22014, 0.0); Value q2_17611 = element(t22014, 1.0);
(void)({ const Value t22015 = S44_17605; ({ const Value t22016[] = {TX(1400), Value((-24.0)), p_17610}; invoke(t22015, NM(1113), SITE(13992), t22016, uint32_t(3)); }); });
(void)({ const Value t22017 = S44_17605; ({ const Value t22018[] = {({ const Value t22019 = p_17610; ({ const Value t22020[] = {({ const Value t22021 = S44_17605; ({ const Value t22022[] = {TX(1212), TX(1404), TX(1494)}; invoke(t22021, NM(1128), SITE(13993), t22022, uint32_t(3)); }); }), Value(0.8)}; invoke(t22019, NM(1131), SITE(13994), t22020, uint32_t(2)); }); })}; invoke(t22017, NM(453), SITE(13995), t22018, uint32_t(1)); }); });
double t_17612 = 0.0;
while ((t_17612 < 1.0)) {
{
(void)(t_17612 = ({ double t22023 = t_17612; (t22023 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t22027 = ({ Value t22026 = get(p_17610, NM(7), SITE(13996)); add(t22026, Value(({ double t22025 = ({ Value t22024 = get(q2_17611, NM(7), SITE(13997)); (num(t22024) - num(get(p_17610, NM(7), SITE(13998)))); }); (t22025 * t_17612); }))); }); set(o_17608, NM(7), t22027, SITE(13999)); t22027; });
(void)({ const double t22029 = (0.7 + ({ double t22028 = (7.0 * t_17612); (t22028 * (1.0 - t_17612)); })); set(o_17608, NM(145), Value(t22029), SITE(14000)); t22029; });
}
}
}
} }
(void)({ const double t22030 = 0.0; set(o_17608, NM(145), Value(t22030), SITE(14001)); t22030; });
(void)(co_await Each{({ const Value t22031 = S44_17605; ({ const Value t22032[] = {({ const Value t22033 = a2_17606; ({ const Value t22034[] = {TX(1179), Value(2.0)}; invoke(t22033, NM(1131), SITE(14002), t22034, uint32_t(2)); }); }), ({ const Value t22035 = b_17607; ({ const Value t22036[] = {TX(1382), Value(2.0)}; invoke(t22035, NM(1131), SITE(14003), t22036, uint32_t(2)); }); })}; invoke(t22031, NM(292), SITE(14004), t22032, uint32_t(2)); }); })});
(void)({ const bool t22037 = true; set(o_17608, NM(1135), Value(t22037), SITE(14005)); t22037; });
(void)(co_await Each{({ const Value t22038 = S44_17605; ({ const Value t22039[] = {({ const Value t22040 = a2_17606; ({ const Value t22041[] = {Value(1.0)}; invoke(t22040, NM(143), SITE(14006), t22041, uint32_t(1)); }); }), ({ const Value t22042 = b_17607; ({ const Value t22043[] = {Value((-1.0))}; invoke(t22042, NM(143), SITE(14007), t22043, uint32_t(1)); }); })}; invoke(t22038, NM(292), SITE(14008), t22039, uint32_t(2)); }); })});
co_return undefined;
}
Value w1462(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1462(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64756
static Sleeper g1491(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17664 = c[0]; 
Value v_17665 = (co_await Each{({ const Value t22359 = S44_17664; ({ const Value t22360[] = {made(SHAPE(278), {TX(1387), TX(1504), Value((num(({ const Value t22361 = get(get(S44_17664, NM(1136), SITE(14227)), NM(1073), SITE(14228)); !t22361.none() ? t22361 : Value(0.0); })) - 5.0))})}; invoke(t22359, NM(1137), SITE(14229), t22360, uint32_t(1)); }); })});
if (!truthy(v_17665)) {
co_return undefined;
}
(void)({ const Value t22362 = S44_17664; ({ const Value t22363[] = {TX(1505), Value((-14.0)), v_17665}; invoke(t22362, NM(1113), SITE(14230), t22363, uint32_t(3)); }); });
Value l_17666 = Value(array());
{ Box* i_17667 = box(Value(0.0));
for (bool t22364 = false;; t22364 = true) { if (t22364) { i_17667 = box(i_17667->v); (i_17667->v = Value((num(i_17667->v) + 1.0)));
 } if (!less(i_17667->v, Value(6.0), 0)) break;
{
(void)({ const Value t22365 = l_17666; ({ const Value t22366[] = {({ const Value t22367 = v_17665; ({ const Value t22368[] = {({ const Value t22369 = S44_17664; ({ const Value t22370[] = {TX(1119), TX(1342), TX(1342), TX(1165), TX(53)}; invoke(t22369, NM(1128), SITE(14231), t22370, uint32_t(5)); }); }), Value((0.4 + (num(i_17667->v) * 0.15)))}; invoke(t22367, NM(143), SITE(14232), t22368, uint32_t(2)); }); })}; invoke(t22365, NM(2), SITE(14233), t22366, uint32_t(1)); }); });
Value a2_17668 = element(l_17666, i_17667->v);
(void)({ const Value t22371 = S44_17664; ({ const Value t22372[] = {({ const Value t22373 = Value(function(w1492, "", 0, {a2_17668, v_17665, Value(reinterpret_cast<uint64_t>(i_17667), 0), S44_17664}, 0)); call(t22373, undefined, nullptr, uint32_t(0)); })}; invoke(t22371, NM(453), SITE(14234), t22372, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22374 = S44_17664; ({ const Value t22375[] = {Value(0.9)}; invoke(t22374, NM(1069), SITE(14235), t22375, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t22376 = S44_17664; ({ const Value t22377[] = {Value(24.0)}; invoke(t22376, NM(1069), SITE(14236), t22377, uint32_t(1)); }); })});
(void)({ const Value t22378 = S44_17664; ({ const Value t22379[] = {TX(1506), Value((-14.0)), v_17665}; invoke(t22378, NM(1113), SITE(14237), t22379, uint32_t(3)); }); });
for (Walk t22380(l_17666); t22380.next();) { Value a2_17669 = t22380.now();
(void)({ const Value t22381 = S44_17664; ({ const Value t22382[] = {({ const Value t22383 = v_17665; ({ const Value t22384[] = {a2_17669, Value(0.6)}; invoke(t22383, NM(1138), SITE(14238), t22384, uint32_t(2)); }); })}; invoke(t22381, NM(453), SITE(14239), t22382, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t22385 = S44_17664; ({ const Value t22386[] = {Value(function(w1493, "", 0, {l_17666}, 2)), Value(60.0)}; invoke(t22385, NM(1142), SITE(14240), t22386, uint32_t(2)); }); })});
(void)({ const Value t22387 = v_17665; invoke(t22387, NM(1139), SITE(14241), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22388 = S44_17664; ({ const Value t22389[] = {Value(1.4)}; invoke(t22388, NM(1069), SITE(14242), t22389, uint32_t(1)); }); })});
(void)({ const Value t22390 = v_17665; invoke(t22390, NM(1140), SITE(14243), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65404
Value w1575(const Call& c) { (void)c;   const Value S44_17861 = c.fn->held_()[0];  Value r4_17867 = c[0]; Value i_17868 = c[1]; 
return ({ const Value t23861 = r4_17867; ({ const Value t23862[] = {Value(({ double t23863 = (num(get(S44_17861, NM(7), SITE(15205))) - 0.3); (t23863 - (num(i_17868) * 0.5)); })), Value((num(get(S44_17861, NM(493), SITE(15206))) - 0.06)), made(SHAPE(270), {Value(1.0)})}; invoke(t23861, NM(1127), SITE(15207), t23862, uint32_t(3)); }); });
}
// function 65921
static Sleeper g1629(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_17981 = c.fn->held_()[0]; const Value S44_17979 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24912 = k_17981; ({ const Value t24913[] = {add(element(get(S44_17979, NM(603), SITE(15945)), 1.0), Value(8.0)), get(k_17981, NM(493), SITE(15946)), made(SHAPE(270), {Value(1.35)})}; invoke(t24912, NM(1127), SITE(15947), t24913, uint32_t(3)); }); })});
(void)({ const bool t24914 = true; set(k_17981, NM(1135), Value(t24914), SITE(15948)); t24914; });
co_return undefined;
}
Value w1629(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1629(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66346
Value w1677(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18091 = c.fn->held_()[0]; const Value k_18094 = c.fn->held_()[1]; const Value T6_18093 = c.fn->held_()[2];  Value i_18096 = c[0]; 
return ({ const Value t25680 = S44_18091; ({ const Value t25681[] = {k_18094, null, made(SHAPE(274), {({ Value t25682 = add(get(T6_18093, NM(7), SITE(16445)), Value(2.4)); add(t25682, Value((num(i_18096) * 0.5))); }), Value(({ double t25683 = (G.TZ_2106 - 0.5); (t25683 + (num(i_18096) * 0.12)); })), Value((equal(k_18094, TX(1451)) ? 0.8 : 0.85))})}; invoke(t25680, NM(1130), SITE(16446), t25681, uint32_t(3)); }); });
}
// function 66660
Value w1723(const Call& c) { (void)c;   const Value b_18203 = c.fn->held_()[0];  Value a2_18213 = c[0]; Value i_18214 = c[1]; 
(void)({ Value t26384 = element(b_18203, i_18214); ({ const Value t26383 = ({ Value t26382 = get(a2_18213, NM(7), SITE(16887)); add(t26382, Value((num(get(a2_18213, NM(370), SITE(16888))) * 0.5))); }); set(t26384, NM(7), t26383, SITE(16889)); t26383; }); });
(void)({ Value t26386 = element(b_18203, i_18214); ({ const Value t26385 = get(a2_18213, NM(370), SITE(16890)); set(t26386, NM(370), t26385, SITE(16891)); t26385; }); });
return undefined;
}
// function 67205
static Sleeper g1776(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18395 = c[0]; 
Value l_18396 = listed({({ const Value t27564 = S44_18395; ({ const Value t27565[] = {({ const Value t27566 = S44_18395; ({ const Value t27567[] = {TX(1119), TX(53), TX(1342)}; invoke(t27566, NM(1128), SITE(17649), t27567, uint32_t(3)); }); }), ({ const Value t27568 = S44_18395; ({ const Value t27569[] = {TX(13), TX(9)}; invoke(t27568, NM(1128), SITE(17650), t27569, uint32_t(2)); }); })}; invoke(t27564, NM(1129), SITE(17651), t27565, uint32_t(2)); }); }), ({ const Value t27570 = S44_18395; ({ const Value t27571[] = {({ const Value t27572 = S44_18395; ({ const Value t27573[] = {TX(1342), TX(1118), TX(1165)}; invoke(t27572, NM(1128), SITE(17652), t27573, uint32_t(3)); }); }), TX(13)}; invoke(t27570, NM(1129), SITE(17653), t27571, uint32_t(2)); }); })});
(void)({ const Value t27574 = l_18396; ({ const Value t27575[] = {Value(function(w1777, "", 1, {}, 2))}; invoke(t27574, NM(21), SITE(17654), t27575, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27576 = S44_18395; ({ const Value t27577[] = {({ const Value t27578 = element(l_18396, 0.0); ({ const Value t27579[] = {Value((num(get(S44_18395, NM(7), SITE(17655))) - 0.4)), get(S44_18395, NM(493), SITE(17656)), G.slow2_2145}; invoke(t27578, NM(1127), SITE(17657), t27579, uint32_t(3)); }); }), ({ const Value t27580 = element(l_18396, 1.0); ({ const Value t27581[] = {add(get(S44_18395, NM(7), SITE(17658)), Value(0.5)), get(S44_18395, NM(493), SITE(17659)), G.slow2_2145}; invoke(t27580, NM(1127), SITE(17660), t27581, uint32_t(3)); }); })}; invoke(t27576, NM(292), SITE(17661), t27577, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27582 = S44_18395; ({ const Value t27583[] = {({ const Value t27584 = element(l_18396, 0.0); ({ const Value t27585[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27584, NM(1131), SITE(17662), t27585, uint32_t(3)); }); }), ({ const Value t27586 = element(l_18396, 1.0); ({ const Value t27587[] = {TX(1209), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27586, NM(1131), SITE(17663), t27587, uint32_t(3)); }); })}; invoke(t27582, NM(292), SITE(17664), t27583, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27588 = S44_18395; ({ const Value t27589[] = {({ const Value t27590 = element(l_18396, 0.0); ({ const Value t27591[] = {TX(1129), Value(4.0)}; invoke(t27590, NM(1131), SITE(17665), t27591, uint32_t(2)); }); }), ({ const Value t27592 = element(l_18396, 1.0); ({ const Value t27593[] = {TX(1071), Value(4.0), made(SHAPE(181), {TX(1075)})}; invoke(t27592, NM(1131), SITE(17666), t27593, uint32_t(3)); }); })}; invoke(t27588, NM(292), SITE(17667), t27589, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27594[] = {S44_18395, element(l_18396, 0.0), element(l_18396, 1.0), ({ const Value t27595 = S44_18395; ({ const Value t27596[] = {Value(8.0), Value(18.0)}; invoke(t27595, NM(126), SITE(17668), t27596, uint32_t(2)); }); })}; call(G.chat_7498, undefined, t27594, uint32_t(4)); })});
(void)(co_await Each{({ const Value t27597 = S44_18395; ({ Arr* t27598 = array(1); spread(t27598, ({ const Value t27599 = l_18396; ({ const Value t27600[] = {Value(function(w1778, "", 1, {}, 2))}; invoke(t27599, NM(16), SITE(17669), t27600, uint32_t(1)); }); })); const Value t27598r = invoke(t27597, NM(292), SITE(17670), t27598->a, uint32_t(t27598->n)); keep(t27598); t27598r; }); })});
co_return undefined;
}
Value w1776(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1776(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// walkies 67698
static Sleeper g1816(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18540 = c[0]; Value car3_18541 = c[1]; 
(void)(co_await Each{({ const Value t28482 = S44_18540; ({ const Value t28483[] = {({ const Value t28484 = S44_18540; ({ const Value t28485[] = {Value(2.0), Value(6.0)}; invoke(t28484, NM(126), SITE(18258), t28485, uint32_t(2)); }); })}; invoke(t28482, NM(1069), SITE(18259), t28483, uint32_t(1)); }); })});
Value o_18542 = ({ const Value t28486 = car3_18541; ({ const Value t28487[] = {({ const Value t28488 = S44_18540; ({ const Value t28489[] = {TX(1342), TX(1119), TX(1165), TX(1118)}; invoke(t28488, NM(1128), SITE(18260), t28489, uint32_t(4)); }); }), Value(0.8)}; invoke(t28486, NM(143), SITE(18261), t28487, uint32_t(2)); }); }); Value L5_18543 = get(get(S44_18540, NM(219), SITE(18262)), NM(104), SITE(18263)); Value k_18544 = (truthy(({ const Value t28493 = S44_18540; ({ const Value t28494[] = {Value(0.8)}; invoke(t28493, NM(124), SITE(18265), t28494, uint32_t(1)); }); })) ? ({ const Value t28490[] = {S44_18540}; call(G.breed_2154, undefined, t28490, uint32_t(1)); }) : ({ const Value t28491 = S44_18540; ({ const Value t28492[] = {((equal(L5_18543, TX(56)) || equal(L5_18543, TX(49))) ? listed({TX(1142), TX(1366), TX(1167), TX(1164)}) : (equal(L5_18543, TX(560)) ? listed({TX(1366), TX(1164), TX(1167), TX(1366)}) : (equal(L5_18543, TX(509)) ? listed({TX(1482), TX(1366), TX(1483), TX(1484)}) : (equal(L5_18543, TX(47)) ? listed({TX(1051), TX(1366), TX(1473), TX(1164)}) : (equal(L5_18543, TX(48)) ? listed({TX(1474), TX(1366), TX(81), TX(1142)}) : listed({TX(1142), TX(1482), TX(1366)}))))))}; invoke(t28491, NM(1128), SITE(18264), t28492, uint32_t(1)); }); })); Value d_18545 = ({ const Value t28495 = S44_18540; ({ const Value t28496[] = {k_18544, o_18542}; invoke(t28495, NM(1130), SITE(18266), t28496, uint32_t(2)); }); }); Value spot7_18546 = ({ const Value t28497 = S44_18540; ({ const Value t28498[] = {Value(({ Value t28501 = get(car3_18541, NM(7), SITE(18267)); (num(t28501) - num(({ const Value t28499 = S44_18540; ({ const Value t28500[] = {Value(3.0), Value(7.0)}; invoke(t28499, NM(126), SITE(18268), t28500, uint32_t(2)); }); }))); })), ({ Value t28504 = get(car3_18541, NM(7), SITE(18269)); add(t28504, ({ const Value t28502 = S44_18540; ({ const Value t28503[] = {Value(3.0), Value(7.0)}; invoke(t28502, NM(126), SITE(18270), t28503, uint32_t(2)); }); })); })}; invoke(t28497, NM(1128), SITE(18271), t28498, uint32_t(2)); }); }); Value z_18547 = (truthy(({ const Value t28505 = S44_18540; ({ const Value t28506[] = {Value(0.6)}; invoke(t28505, NM(124), SITE(18274), t28506, uint32_t(1)); }); })) ? get(G.Z_2151, NM(1180), SITE(18272)) : get(G.Z_2151, NM(158), SITE(18273)));
if (truthy(({ const Value t28507 = S44_18540; ({ const Value t28508[] = {Value(0.4)}; invoke(t28507, NM(124), SITE(18275), t28508, uint32_t(1)); }); }))) {
(void)({ const Value t28509[] = {S44_18540, d_18545}; call(G.bark_2155, undefined, t28509, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t28510 = o_18542; ({ const Value t28511[] = {(equal(z_18547, get(G.Z_2151, NM(158), SITE(18276))) ? Value((less(spot7_18546, Value(0.0), 0) ? Jmin(num(spot7_18546), (-12.0)) : Jmax(num(spot7_18546), 17.5))) : spot7_18546), z_18547}; invoke(t28510, NM(1127), SITE(18277), t28511, uint32_t(2)); }); })});
(void)({ const Value t28512 = TX(498); set(o_18542, NM(361), t28512, SITE(18278)); t28512; });
(void)({ const Value t28513 = TX(498); set(o_18542, NM(84), t28513, SITE(18279)); t28513; });
(void)(co_await Each{({ const Value t28514[] = {S44_18540, d_18545, ({ const Value t28515 = S44_18540; ({ const Value t28516[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t28515, NM(1128), SITE(18280), t28516, uint32_t(3)); }); })}; call(G.sniff_7492, undefined, t28514, uint32_t(3)); })});
(void)(co_await Each{({ const Value t28517[] = {S44_18540, d_18545}; call(G.pee_7493, undefined, t28517, uint32_t(2)); })});
if (truthy(({ const Value t28518 = S44_18540; ({ const Value t28519[] = {Value(0.4)}; invoke(t28518, NM(124), SITE(18281), t28519, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28520[] = {S44_18540, d_18545, Value(1.0)}; call(G.sniff_7492, undefined, t28520, uint32_t(3)); })});
Value p_18548 = (co_await Each{({ const Value t28521[] = {S44_18540, d_18545, Value((truthy(({ const Value t28522 = G.SMALL3_2153; ({ const Value t28523[] = {k_18544}; invoke(t28522, NM(84), SITE(18282), t28523, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_7494, undefined, t28521, uint32_t(3)); })});
(void)({ const Value t28524 = TX(500); set(o_18542, NM(361), t28524, SITE(18283)); t28524; });
(void)({ const Value t28525 = ({ 0.0; undefined; }); set(o_18542, NM(84), t28525, SITE(18284)); t28525; });
(void)(co_await Each{({ const Value t28526[] = {S44_18540, o_18542, p_18548}; call(G.pickup_7495, undefined, t28526, uint32_t(3)); })});
}
}
(void)({ const Value t28527 = TX(500); set(o_18542, NM(361), t28527, SITE(18285)); t28527; });
(void)({ const Value t28528 = ({ 0.0; undefined; }); set(o_18542, NM(84), t28528, SITE(18286)); t28528; });
(void)({ const bool t28529 = false; set(d_18545, NM(1132), Value(t28529), SITE(18287)); t28529; });
if (truthy(({ const Value t28530 = S44_18540; ({ const Value t28531[] = {Value(0.35)}; invoke(t28530, NM(124), SITE(18288), t28531, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28532 = o_18542; ({ const Value t28533[] = {add(get(car3_18541, NM(7), SITE(18289)), Value(1.8)), get(car3_18541, NM(271), SITE(18290))}; invoke(t28532, NM(1127), SITE(18291), t28533, uint32_t(2)); }); })});
Value b_18549 = ({ const Value t28534 = S44_18540; ({ const Value t28535[] = {TX(1279), add(get(o_18542, NM(7), SITE(18292)), Value(0.6)), Value((num(get(o_18542, NM(493), SITE(18293))) - 0.05))}; invoke(t28534, NM(411), SITE(18294), t28535, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28536 = o_18542; ({ const Value t28537[] = {TX(804), Value(1.2), made(SHAPE(181), {TX(1259)})}; invoke(t28536, NM(1131), SITE(18295), t28537, uint32_t(3)); }); })});
(void)({ const bool t28538 = true; set(d_18545, NM(1132), Value(t28538), SITE(18296)); t28538; });
(void)(co_await Each{({ const Value t28539 = d_18545; ({ const Value t28540[] = {Value((num(get(b_18549, NM(7), SITE(18297))) - 0.5)), Value((num(get(o_18542, NM(493), SITE(18298))) - 0.06))}; invoke(t28539, NM(1127), SITE(18299), t28540, uint32_t(2)); }); })});
(void)({ const double t28541 = 1.0; set(d_18545, NM(370), Value(t28541), SITE(18300)); t28541; });
(void)({ const double t28542 = 0.9; set(d_18545, NM(990), Value(t28542), SITE(18301)); t28542; });
(void)({ const Value t28543 = S44_18540; ({ const Value t28544[] = {TX(1369), Value((-26.0)), d_18545}; invoke(t28543, NM(1113), SITE(18302), t28544, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28545 = o_18542; ({ const Value t28546[] = {TX(1209), ({ const Value t28547 = S44_18540; ({ const Value t28548[] = {Value(4.0), Value(8.0)}; invoke(t28547, NM(126), SITE(18303), t28548, uint32_t(2)); }); })}; invoke(t28545, NM(1131), SITE(18304), t28546, uint32_t(2)); }); })});
(void)({ const double t28549 = 0.0; set(d_18545, NM(990), Value(t28549), SITE(18305)); t28549; });
(void)({ const bool t28550 = false; set(d_18545, NM(1132), Value(t28550), SITE(18306)); t28550; });
(void)({ const bool t28551 = true; set(b_18549, NM(1135), Value(t28551), SITE(18307)); t28551; });
}
}
(void)(co_await Each{({ const Value t28552 = car3_18541; ({ const Value t28553[] = {o_18542, Value(0.8)}; invoke(t28552, NM(1138), SITE(18308), t28553, uint32_t(2)); }); })});
co_return undefined;
}
Value w1816(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1816(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68804
static Sleeper g1824(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18585 = c[0]; 
const Value t28686 = listOf(({ const Value t28685[] = {S44_18585, TX(1119), Value(2.0)}; call(G.group5_2164, undefined, t28685, uint32_t(3)); })); Value a2_18586 = element(t28686, 0.0); Value b_18587 = element(t28686, 1.0); Value t_18588 = ({ const Value t28687 = S44_18585; ({ const Value t28688[] = {TX(1770), Value((num(get(S44_18585, NM(7), SITE(18388))) - 1.8)), get(S44_18585, NM(493), SITE(18389))}; invoke(t28687, NM(411), SITE(18390), t28688, uint32_t(3)); }); });
(void)({ const bool t28689 = true; set(t_18588, NM(1158), Value(t28689), SITE(18391)); t28689; });
(void)(co_await Each{({ const Value t28690 = a2_18586; ({ const Value t28691[] = {Value((num(get(S44_18585, NM(7), SITE(18392))) - 2.2)), get(S44_18585, NM(493), SITE(18393)), G.slow3_2163}; invoke(t28690, NM(1127), SITE(18394), t28691, uint32_t(3)); }); })});
(void)({ const bool t28692 = false; set(t_18588, NM(1158), Value(t28692), SITE(18395)); t28692; });
(void)({ const double t28693 = 1.0; set(a2_18586, NM(370), Value(t28693), SITE(18396)); t28693; });
(void)({ const Value t28694 = TX(1389); set(b_18587, NM(84), t28694, SITE(18397)); t28694; });
(void)({ const Value t28695 = S44_18585; ({ const Value t28696[] = {({ const Value t28697 = b_18587; ({ const Value t28698[] = {add(get(S44_18585, NM(7), SITE(18398)), Value(2.4)), get(S44_18585, NM(493), SITE(18399)), G.slow3_2163}; invoke(t28697, NM(1127), SITE(18400), t28698, uint32_t(3)); }); })}; invoke(t28695, NM(453), SITE(18401), t28696, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28699 = a2_18586; ({ const Value t28700[] = {TX(117), Value(5.0)}; invoke(t28699, NM(1131), SITE(18402), t28700, uint32_t(2)); }); })});
(void)({ const double t28701 = (-1.0); set(b_18587, NM(370), Value(t28701), SITE(18403)); t28701; });
{ double i_18589 = 0.0;
for (; ({ double t28705 = i_18589; less(Value(t28705), ({ const Value t28703 = S44_18585; ({ const Value t28704[] = {Value(2.0), Value(3.0)}; invoke(t28703, NM(1128), SITE(18404), t28704, uint32_t(2)); }); }), 0); }); (i_18589 = (i_18589 + 1.0))) {
{
(void)(co_await Each{({ const Value t28706 = S44_18585; ({ const Value t28707[] = {({ const Value t28708 = a2_18586; ({ const Value t28709[] = {TX(1414), ({ const Value t28710 = S44_18585; ({ const Value t28711[] = {Value(3.0), Value(5.0)}; invoke(t28710, NM(126), SITE(18405), t28711, uint32_t(2)); }); })}; invoke(t28708, NM(1131), SITE(18406), t28709, uint32_t(2)); }); }), ({ const Value t28712 = b_18587; ({ const Value t28713[] = {TX(1375), Value(4.0), made(SHAPE(181), {TX(1389)})}; invoke(t28712, NM(1131), SITE(18407), t28713, uint32_t(3)); }); })}; invoke(t28706, NM(292), SITE(18408), t28707, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28714 = a2_18586; ({ const Value t28715[] = {({ const Value t28716 = S44_18585; ({ const Value t28717[] = {TX(1413), TX(925)}; invoke(t28716, NM(1128), SITE(18409), t28717, uint32_t(2)); }); }), Value(1.4)}; invoke(t28714, NM(1131), SITE(18410), t28715, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28718 = b_18587; ({ const Value t28719[] = {({ Value t28722 = get(b_18587, NM(7), SITE(18411)); add(t28722, ({ const Value t28720 = S44_18585; ({ const Value t28721[] = {Value((-0.5)), Value(0.6)}; invoke(t28720, NM(126), SITE(18412), t28721, uint32_t(2)); }); })); }), get(S44_18585, NM(493), SITE(18413)), G.slow3_2163}; invoke(t28718, NM(1127), SITE(18414), t28719, uint32_t(3)); }); })});
(void)({ const double t28723 = (-1.0); set(b_18587, NM(370), Value(t28723), SITE(18415)); t28723; });
}
} }
(void)(co_await Each{({ const Value t28724 = a2_18586; ({ const Value t28725[] = {TX(1376), Value(4.0), made(SHAPE(181), {TX(1139)})}; invoke(t28724, NM(1131), SITE(18416), t28725, uint32_t(3)); }); })});
(void)({ const bool t28726 = true; set(t_18588, NM(1135), Value(t28726), SITE(18417)); t28726; });
(void)(co_await Each{({ const Value t28727 = S44_18585; ({ const Value t28728[] = {({ const Value t28729 = a2_18586; ({ const Value t28730[] = {Value(1.0), G.slow3_2163}; invoke(t28729, NM(143), SITE(18418), t28730, uint32_t(2)); }); }), ({ const Value t28731 = b_18587; ({ const Value t28732[] = {Value(1.0), G.slow3_2163}; invoke(t28731, NM(143), SITE(18419), t28732, uint32_t(2)); }); })}; invoke(t28727, NM(292), SITE(18420), t28728, uint32_t(2)); }); })});
co_return undefined;
}
Value w1824(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1824(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68896
static Sleeper g1845(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18629 = c[0]; 
const Value t28939 = listOf(({ const Value t28938[] = {S44_18629, TX(1126), Value(2.0), TX(13), Value(1.7)}; call(G.group5_2164, undefined, t28938, uint32_t(5)); })); Value a2_18630 = element(t28939, 0.0); Value b_18631 = element(t28939, 1.0); Value c2_18632 = ({ const Value t28940 = S44_18629; ({ const Value t28941[] = {TX(1119), TX(13)}; invoke(t28940, NM(1129), SITE(18544), t28941, uint32_t(2)); }); }); Value g_18633 = ({ const Value t28942 = S44_18629; ({ const Value t28943[] = {TX(1771), Value((num(get(a2_18630, NM(7), SITE(18545))) - 0.85)), get(S44_18629, NM(493), SITE(18546)), made(SHAPE(8), {Value(0.5)})}; invoke(t28942, NM(411), SITE(18547), t28943, uint32_t(4)); }); });
(void)({ const Value t28947 = ({ const Value t28946 = ({ const Value t28945 = ({ const Value t28944 = TX(1375); set(b_18631, NM(361), t28944, SITE(18548)); t28944; }); set(a2_18630, NM(361), t28945, SITE(18549)); t28945; }); set(b_18631, NM(723), t28946, SITE(18550)); t28946; }); set(a2_18630, NM(723), t28947, SITE(18551)); t28947; });
(void)({ const Value t28948 = c2_18632; const Value t28950 = get(t28948, NM(7), SITE(18552)); const double t28951 = (num(t28950) - 5.0); set(t28948, NM(7), Value(t28951), SITE(18553)); t28951; });
Value tie_18634 = ({ const Value t28952 = S44_18629; ({ const Value t28953[] = {({ const Value t28954 = Value(function(w1846, "", 0, {g_18633, a2_18630, b_18631}, 0)); call(t28954, undefined, nullptr, uint32_t(0)); })}; invoke(t28952, NM(453), SITE(18554), t28953, uint32_t(1)); }); });
(void)({ tie_18634; undefined; });
(void)(co_await Each{({ const Value t28955 = S44_18629; ({ const Value t28956[] = {({ const Value t28957 = a2_18630; ({ const Value t28958[] = {add(get(S44_18629, NM(7), SITE(18555)), Value(0.85)), get(S44_18629, NM(493), SITE(18556)), made(SHAPE(292), {Value(0.6), Value(true)})}; invoke(t28957, NM(1127), SITE(18557), t28958, uint32_t(3)); }); }), ({ const Value t28959 = b_18631; ({ const Value t28960[] = {Value((num(get(S44_18629, NM(7), SITE(18558))) - 0.85)), get(S44_18629, NM(493), SITE(18559)), made(SHAPE(292), {Value(0.6), Value(true)})}; invoke(t28959, NM(1127), SITE(18560), t28960, uint32_t(3)); }); })}; invoke(t28955, NM(292), SITE(18561), t28956, uint32_t(2)); }); })});
(void)({ const double t28961 = 0.02; set(g_18633, NM(145), Value(t28961), SITE(18562)); t28961; });
(void)({ const double t28963 = ({ const double t28962 = 0.0; set(b_18631, NM(723), Value(t28962), SITE(18563)); t28962; }); set(a2_18630, NM(723), Value(t28963), SITE(18564)); t28963; });
(void)(co_await Each{({ const Value t28964 = S44_18629; ({ const Value t28965[] = {({ const Value t28966 = a2_18630; ({ const Value t28967[] = {TX(1507), Value(3.0)}; invoke(t28966, NM(1131), SITE(18565), t28967, uint32_t(2)); }); }), ({ const Value t28968 = b_18631; ({ const Value t28969[] = {TX(1129), Value(3.0)}; invoke(t28968, NM(1131), SITE(18566), t28969, uint32_t(2)); }); })}; invoke(t28964, NM(292), SITE(18567), t28965, uint32_t(2)); }); })});
(void)({ const Value t28970 = S44_18629; ({ const Value t28971[] = {({ const Value t28972 = c2_18632; ({ const Value t28973[] = {Value((num(get(S44_18629, NM(7), SITE(18568))) - 2.4)), get(S44_18629, NM(493), SITE(18569)), G.slow3_2163}; invoke(t28972, NM(1127), SITE(18570), t28973, uint32_t(3)); }); })}; invoke(t28970, NM(453), SITE(18571), t28971, uint32_t(1)); }); });
(void)({ const double t28974 = 1.0; set(g_18633, NM(66), Value(t28974), SITE(18572)); t28974; });
(void)({ const Value t28975 = S44_18629; ({ const Value t28976[] = {TX(1583), Value((-20.0)), g_18633}; invoke(t28975, NM(1113), SITE(18573), t28976, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28977 = S44_18629; ({ const Value t28978[] = {({ const Value t28979 = a2_18630; ({ const Value t28980[] = {TX(286), Value(1.6)}; invoke(t28979, NM(1131), SITE(18574), t28980, uint32_t(2)); }); }), ({ const Value t28981 = b_18631; ({ const Value t28982[] = {TX(286), Value(1.6)}; invoke(t28981, NM(1131), SITE(18575), t28982, uint32_t(2)); }); })}; invoke(t28977, NM(292), SITE(18576), t28978, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28983 = c2_18632; ({ const Value t28984[] = {TX(925), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t28983, NM(1131), SITE(18577), t28984, uint32_t(3)); }); })});
(void)({ const double t28985 = 0.0; set(g_18633, NM(66), Value(t28985), SITE(18578)); t28985; });
(void)({ const double t28986 = 0.5; set(g_18633, NM(145), Value(t28986), SITE(18579)); t28986; });
(void)({ const Value t28988 = ({ const Value t28987 = TX(1375); set(b_18631, NM(723), t28987, SITE(18580)); t28987; }); set(a2_18630, NM(723), t28988, SITE(18581)); t28988; });
(void)(co_await Each{({ const Value t28989 = S44_18629; ({ const Value t28990[] = {({ const Value t28991 = a2_18630; ({ const Value t28992[] = {add(element(get(S44_18629, NM(603), SITE(18582)), 1.0), Value(4.0)), get(S44_18629, NM(493), SITE(18583)), made(SHAPE(292), {Value(1.0), Value(true)})}; invoke(t28991, NM(1127), SITE(18584), t28992, uint32_t(3)); }); }), ({ const Value t28993 = b_18631; ({ const Value t28994[] = {add(element(get(S44_18629, NM(603), SITE(18585)), 1.0), Value(2.3)), get(S44_18629, NM(493), SITE(18586)), made(SHAPE(292), {Value(1.0), Value(true)})}; invoke(t28993, NM(1127), SITE(18587), t28994, uint32_t(3)); }); }), ({ const Value t28995 = Value(function(w1847, "", 0, {S44_18629, c2_18632}, 0)); call(t28995, undefined, nullptr, uint32_t(0)); })}; invoke(t28989, NM(292), SITE(18588), t28990, uint32_t(3)); }); })});
(void)({ const bool t28998 = ({ const bool t28997 = ({ const bool t28996 = true; set(b_18631, NM(1135), Value(t28996), SITE(18589)); t28996; }); set(a2_18630, NM(1135), Value(t28997), SITE(18590)); t28997; }); set(g_18633, NM(1135), Value(t28998), SITE(18591)); t28998; });
(void)(co_await Each{({ const Value t28999 = c2_18632; ({ const Value t29000[] = {Value(1.0), G.slow3_2163}; invoke(t28999, NM(143), SITE(18592), t29000, uint32_t(2)); }); })});
co_return undefined;
}
Value w1845(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1845(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69042
Value w1862(const Call& c) { (void)c;   const Value S44_18672 = c.fn->held_()[0];  Value a2_18676 = c[0]; Value i_18677 = c[1]; 
return ({ const Value t29302 = a2_18676; ({ const Value t29303[] = {add(Value((num(get(S44_18672, NM(7), SITE(18802))) - 2.2)), i_18677), get(S44_18672, NM(493), SITE(18803))}; invoke(t29302, NM(1127), SITE(18804), t29303, uint32_t(2)); }); });
}
// function 72717
Value w1959(const Call& c) { Globals& G = *now_; (void)c;   Box* row9_19247 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near15_19246 = c.fn->held_()[1]; const Value o_19229 = c.fn->held_()[2]; const Value flat12_19233 = c.fn->held_()[3]; const Value ox_19244 = c.fn->held_()[4]; const Value oy_19245 = c.fn->held_()[5]; const Value knit_19243 = c.fn->held_()[6]; const Value melt_19240 = c.fn->held_()[7]; const Value foot8_19232 = c.fn->held_()[8]; const Value fine2_19236 = c.fn->held_()[9]; const Value rough_19234 = c.fn->held_()[10]; const Value wisp_19237 = c.fn->held_()[11]; const Value fray_19241 = c.fn->held_()[12]; const Value soft9_19235 = c.fn->held_()[13]; const Value bump3_19242 = c.fn->held_()[14]; const Value dark5_19238 = c.fn->held_()[15]; const Value high4_19239 = c.fn->held_()[16];  Value x_19248 = c[0]; Value y_19249 = c[1]; 
if (!equal(y_19249, row9_19247->v)) {
{
(void)(row9_19247->v = y_19249);
(void)({ const double t30829 = 0.0; set(near15_19246, NM(82), Value(t30829), SITE(20115)); t30829; });
for (Walk t30830(o_19229); t30830.next();) { Value q3_19262 = t30830.now();
if (({ double t30831 = std::fabs((num(y_19249) - num(element(q3_19262, 1.0)))); (t30831 < ((num(element(q3_19262, 2.0)) / num(flat12_19233)) * 1.5)); })) {
(void)({ const Value t30832 = near15_19246; ({ const Value t30833[] = {q3_19262}; invoke(t30832, NM(2), SITE(20116), t30833, uint32_t(1)); }); });
}
}
}
}
Value s1_19250 = ({ const Value t30834[] = {add(Value((num(x_19248) * 0.55)), ox_19244), add(Value((num(y_19249) * 0.55)), oy_19245)}; call(G.fb_2264, undefined, t30834, uint32_t(2)); }); Value s2_19251 = ({ const Value t30835[] = {add(Value((num(x_19248) * 1.7)), oy_19245), add(Value((num(y_19249) * 1.7)), ox_19244)}; call(G.fb_2264, undefined, t30835, uint32_t(2)); }); Value xx_19252 = ({ Value t30836 = add(x_19248, Value((0.06 * num(s1_19250)))); add(t30836, Value((0.025 * num(s2_19251)))); }); Value yy_19253 = ({ Value t30837 = add(y_19249, Value((0.045 * num(s1_19250)))); add(t30837, Value((0.015 * num(s2_19251)))); });
Value q2_19254 = Value((-3.0)); Value z_19255 = Value((less(knit_19243, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t30838(near15_19246); t30838.next();) { const Value t30839 = listOf(t30838.now()); Value cx_19263 = element(t30839, 0.0); Value cy_19264 = element(t30839, 1.0); Value r4_19265 = element(t30839, 2.0); Value f3_19266 = element(t30839, 3.0);
{
double dx_19267 = ((num(xx_19252) - num(cx_19263)) / num(r4_19265)); double dy_19268 = (((num(yy_19253) - num(cy_19264)) * num(flat12_19233)) / num(r4_19265)); double d_19269 = ((1.0 - (dx_19267 * dx_19267)) - (dy_19268 * dy_19268));
if ((d_19269 < (-1.6))) {
continue;
}
(void)(q2_19254 = ({ const Value t30840[] = {q2_19254, Value(d_19269), melt_19240}; call(G.join_2271, undefined, t30840, uint32_t(3)); }));
if (less(knit_19243, Value(0.06), 1)) {
(void)(z_19255 = ({ const Value t30841[] = {z_19255, Value(({ double t30842 = (0.7 * num(f3_19266)); (t30842 + (num(r4_19265) * ((1.05 * d_19269) - 0.55))); })), knit_19243}; call(G.join_2271, undefined, t30841, uint32_t(3)); }));
} else {
if ((d_19269 > 0.0)) {
(void)(z_19255 = ({ const Value t30843[] = {z_19255, add(f3_19266, Value((num(r4_19265) * std::sqrt(d_19269)))), knit_19243}; call(G.join_2271, undefined, t30843, uint32_t(3)); }));
}
}
}
}
if (less(q2_19254, Value((-0.95)), 0)) {
{
(void)(G.A_2266 = (G.H3_2267 = (G.O_2268 = Value(0.0))));
return undefined;
}
}
Value up6_19256 = ({ const Value t30844[] = {Value(((num(y_19249) - num(foot8_19232)) / 0.14))}; call(G.clamp4_264, undefined, t30844, uint32_t(1)); }); Value g_19257 = ({ const Value t30845[] = {add(Value(((num(x_19248) * num(fine2_19236)) * 0.42)), ox_19244), add(Value(((num(y_19249) * num(fine2_19236)) * 0.42)), oy_19245)}; call(G.wo_2265, undefined, t30845, uint32_t(2)); }); Value g2_19258 = ({ const Value t30846[] = {add(Value((num(x_19248) * num(fine2_19236))), oy_19245), add(Value((num(y_19249) * num(fine2_19236))), ox_19244)}; call(G.wo_2265, undefined, t30846, uint32_t(2)); }); Value s3_19259 = ({ const Value t30847[] = {add(Value((num(x_19248) * 4.1)), ox_19244), add(Value((num(y_19249) * 4.1)), oy_19245)}; call(G.fb_2264, undefined, t30847, uint32_t(2)); });
(void)(q2_19254 = ({ Value t30852 = q2_19254; add(t30852, Value(({ double t30851 = ({ double t30850 = ({ double t30849 = (num(rough_19234) * ({ double t30848 = ((num(g_19257) - 0.52) * 0.95); (t30848 + ((num(g2_19258) - 0.5) * 0.5)); })); (t30849 * (0.35 + (0.65 * num(up6_19256)))); }); (t30850 + (num(wisp_19237) * num(s2_19251))); }); (t30851 + (num(fray_19241) * num(s3_19259))); }))); }));
Value base11_19260 = ({ Value t30853 = add(foot8_19232, Value((0.016 * num(s1_19250)))); add(t30853, Value((0.014 * num(s2_19251)))); }); Value body3_19261 = ({ const Value t30854[] = {q2_19254, Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t30854, uint32_t(3)); });
(void)(G.A_2266 = Value(({ Value t30858 = ({ const Value t30855[] = {q2_19254, Value((-0.08)), add(soft9_19235, Value((0.2 * (1.0 - num(up6_19256)))))}; call(G.ease_267, undefined, t30855, uint32_t(3)); }); (num(t30858) * num(({ const Value t30856[] = {y_19249, Value((num(base11_19260) - 0.03)), ({ Value t30857 = add(base11_19260, Value(0.045)); add(t30857, Value((0.03 * num(wisp_19237)))); })}; call(G.ease_267, undefined, t30856, uint32_t(3)); }))); })));
(void)(G.H3_2267 = ({ Value t30861 = z_19255; add(t30861, Value(({ double t30860 = ((({ double t30859 = (0.07 * num(g_19257)); (t30859 + (0.026 * num(g2_19258))); }) * num(bump3_19242)) * num(rough_19234)); (t30860 * (0.4 + (0.6 * num(body3_19261)))); }))); }));
(void)(G.O_2268 = Value(({ double t30865 = ({ double t30864 = ({ double t30863 = (num(dark5_19238) * (1.0 - num(({ const Value t30862[] = {y_19249, foot8_19232, add(foot8_19232, Value((0.42 * num(high4_19239))))}; call(G.ease_267, undefined, t30862, uint32_t(3)); })))); (t30863 * (0.55 + (0.45 * num(body3_19261)))); }); (t30864 + ((0.2 * (1.0 - num(g_19257))) * num(body3_19261))); }); (t30865 + (0.05 * num(s2_19251))); })));
return undefined;
}
// function 74801
Value w2009(const Call& c) { (void)c;   const double k_20222 = num(c.fn->held_()[0]);  Value v_20223 = c[0]; Value j_20224 = c[1]; 
return ((Jmod(num(j_20224), 4.0) < 2.0) ? v_20223 : Value((num(v_20223) * k_20222)));
}
// find2 75476
Value f2020(double a2_20264, double b_20265, Value world_20258, double day17_20259, double el2_20260) { 
if ((({ double t32544 = f2019(a2_20264, world_20258, day17_20259, el2_20260); (t32544 * f2019(b_20265, world_20258, day17_20259, el2_20260)); }) > 0.0)) {
return null;
}
bool up6_20266 = (f2019(b_20265, world_20258, day17_20259, el2_20260) > 0.0);
{ double i_20267 = 0.0;
for (; (i_20267 < 24.0); (i_20267 = (i_20267 + 1.0))) {
{
double m3_20268 = (({ double t32546 = a2_20264; (t32546 + b_20265); }) / 2.0);
if (((f2019(m3_20268, world_20258, day17_20259, el2_20260) > 0.0) == up6_20266)) {
(void)(b_20265 = m3_20268);
} else {
(void)(a2_20264 = m3_20268);
}
}
} }
return Value((({ double t32547 = a2_20264; (t32547 + b_20265); }) / 2.0));
}
// function 79297
Value w2108(const Call& c) { (void)c;   const Value o_20762 = c.fn->held_()[0]; const Value c2_20763 = c.fn->held_()[1];  Value p_20896 = c[0]; Value x_20897 = c[1]; Value y_20898 = c[2]; Value k_20899 = c[3]; 
if ((equal(get(p_20896, NM(152), SITE(21715)), TX(85)) || equal(get(p_20896, NM(152), SITE(21716)), TX(86)))) {
(void)f2107(p_20896, x_20897, y_20898, k_20899, false, o_20762, c2_20763);
}
return undefined;
}
// function 80026
Value w2183(const Call& c) { (void)c;     Value q2_21281 = c[0]; 
return Value((f2182(q2_21281) && f2180(q2_21281)));
}
// shrubs 83818
Value f2377(Value z_23202, Value sets2_23203, Box* land2_22030, Box* f3_22033, Box* dz_22025, Box* s2_22035, Box* carX_22043, Value box11_22013, Box* right2_22047, Value world_22014, Box* blocked_22170, Box* PX_22048, Box* PY_22049, Box* smear_22114, Box* mo_22019, Box* L5_22070, Box* airy2_22111, Box* LEAFS2_22098, Box* tone3_22113, Box* frost_22103, Box* WX_22071, Box* c2_22012, Box* tunnels_22166, Box* stations_22167, Box* yh_22045, Box* H0_22042, Value st6_22015, Box* here3_22040, Box* snowy7_22102, Box* white2_22064, Box* ground8_22106, Box* behind6_22055, Box* sunX_22054, Box* w_22017) { Globals& G = *now_; 
Value C7_23204 = ({ const Value t39168 = land2_22030->v; Value t39167 = get(t39168, NM(1538), SITE(24893)); if (!truthy(t39167)) { t39167 = construct(global(NM(679), SITE(24895)), nullptr, uint32_t(0)); set(t39168, NM(1538), t39167, SITE(24894)); } t39167; }); Value tiny_23205 = ({ const Value t39170 = G.drawRoad_7594; Value t39169 = get(t39170, NM(1539), SITE(24896)); if (!truthy(t39169)) { t39169 = construct(global(NM(679), SITE(24898)), nullptr, uint32_t(0)); set(t39170, NM(1539), t39169, SITE(24897)); } t39169; });
for (Walk t39171((less(z_23202, Value(100.0), 1) ? listed({Value(150.0), Value(134.0), Value(120.0), Value(108.0)}) : (less(z_23202, Value(80.0), 1) ? listed({Value(95.0), Value(88.0), Value(81.0), Value(75.0)}) : (less(z_23202, Value(60.0), 1) ? listed({Value(68.0), Value(64.0), Value(60.0), Value(57.0)}) : listed({Value(53.0), Value(49.0)}))))); t39171.next();) { Value zz_23209 = t39171.now();
{
double m3_23210 = (num(f3_22033->v) / num(add(zz_23209, dz_22025->v))); double G22_23211 = (6.2 + (Jmax(0.0, (num(zz_23209) - 60.0)) * 0.035));
Value K2_23212 = ({ const Value t39172 = C7_23204; ({ const Value t39173[] = {zz_23209}; invoke(t39172, NM(75), SITE(24899), t39173, uint32_t(1)); }); });
if (!truthy(K2_23212)) {
(void)({ const Value t39174 = C7_23204; ({ const Value t39175[] = {zz_23209, (K2_23212 = made(SHAPE(410), {({ const Value t39177 = ({ const Value t39176[] = {Value(1024.0)}; construct(global(NM(1403), SITE(24900)), t39176, uint32_t(1)); }); ({ const Value t39178[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t39177, NM(204), SITE(24901), t39178, uint32_t(1)); }); }), Value(array())}))}; invoke(t39174, NM(76), SITE(24902), t39175, uint32_t(2)); }); });
}
double a2_23213 = std::floor(((num(s2_22035->v) - (((num(carX_22043->v) - num(get(box11_22013, NM(7), SITE(24903)))) + 60.0) / m3_23210)) / G22_23211)); double b_23214 = std::ceil((num(add(s2_22035->v, Value((((num(right2_22047->v) - num(carX_22043->v)) + 60.0) / m3_23210)))) / G22_23211));
{ Box* q2_23215 = box(Value(a2_23213));
for (bool t39179 = false;; t39179 = true) { if (t39179) { q2_23215 = box(q2_23215->v); (q2_23215->v = Value((num(q2_23215->v) + 1.0)));
 } if (!less(q2_23215->v, Value(b_23214), 2)) break;
{
double at19_23216 = double(i32(num(q2_23215->v)) & i32(1023.0));
if (({ Value t39180 = element(get(K2_23212, NM(495), SITE(24904)), at19_23216); !equal(t39180, q2_23215->v); })) {
{
(void)({ Value t39182 = get(K2_23212, NM(495), SITE(24905)); ({ const Value t39181 = q2_23215->v; put(t39182, Value(at19_23216), t39181); t39181; }); });
double X_23226 = (num(({ Value t39183 = add(q2_23215->v, Value(0.5)); add(t39183, Value((0.6 * (num(f2378(0.0, world_22014, q2_23215, zz_23209)) - 0.5)))); })) * G22_23211); Value T7_23227 = ({ const Value t39184[] = {world_22014, Value(X_23226)}; call(G.shrubsAt_1502, undefined, t39184, uint32_t(2)); }); Value u_23228 = f2378(1.0, world_22014, q2_23215, zz_23209); Value k2_23229 = ({ const Value t39187 = T7_23227; !truthy(t39187) ? t39187 : ({ const Value t39185 = element(T7_23227, 1.0); ({ const Value t39186[] = {Value(function(w2379, "", 1, {u_23228}, 2))}; invoke(t39185, NM(208), SITE(24906), t39186, uint32_t(1)); }); }); });
(void)({ const Value t39188 = null; put(get(K2_23212, NM(296), SITE(24907)), Value(at19_23216), t39188); t39188; });
if (truthy(({ const Value t39198 = ({ const Value t39195 = ({ const bool t39192 = ((((!truthy(T7_23227) || (({ Value t39189 = f2378(2.0, world_22014, q2_23215, zz_23209); (num(t39189) * num(element(T7_23227, 0.0))); }) > 3.3)) || less(zz_23209, add(f2615(Value(X_23226), world_22014), Value(2.5)), 0)) || (less(element(k2_23229, 3.0), Value(2.3), 1) && less(zz_23209, Value(62.0), 0))) || f2628(Value(X_23226), tunnels_22166, stations_22167)); t39192 ? Value(t39192) : ({ const Value t39190 = get(land2_22030->v, NM(615), SITE(24908)); ({ const Value t39191[] = {Value(X_23226), zz_23209}; invoke(t39190, NM(754), SITE(24909), t39191, uint32_t(2)); }); }); }); truthy(t39195) ? t39195 : Value(less(({ const Value t39193 = land2_22030->v; ({ const Value t39194[] = {Value(X_23226), zz_23209}; invoke(t39193, NM(599), SITE(24910), t39194, uint32_t(2)); }); }), Value(1.5), 1)); }); truthy(t39198) ? t39198 : lengthOf(({ const Value t39196 = world_22014; ({ const Value t39197[] = {Value((X_23226 - 3.0)), Value((X_23226 + 3.0)), TX(492)}; invoke(t39196, NM(100), SITE(24911), t39197, uint32_t(3)); }); }), SITE(24912)); }))) {
continue;
}
(void)({ Value t39203 = get(K2_23212, NM(296), SITE(24914)); ({ const Value t39202 = made(SHAPE(469), {Value(X_23226), ({ const Value t39199 = land2_22030->v; ({ const Value t39200[] = {Value(X_23226), zz_23209}; invoke(t39199, NM(81), SITE(24913), t39200, uint32_t(2)); }); }), element(k2_23229, 0.0), ({ const Value t39201[] = {element(k2_23229, 2.0), element(k2_23229, 3.0), f2378(3.0, world_22014, q2_23215, zz_23209)}; call(G.mix3_265, undefined, t39201, uint32_t(3)); }), f2378(4.0, world_22014, q2_23215, zz_23209), Value(double(i32((num(f2378(5.0, world_22014, q2_23215, zz_23209)) * 3.0)) | i32(0.0)))}); put(t39203, Value(at19_23216), t39202); t39202; }); });
}
}
Value o_23217 = element(get(K2_23212, NM(296), SITE(24915)), at19_23216);
if ((!truthy(o_23217) || !truthy(({ Value t39204 = G.SHAPES2_2661; element(t39204, get(o_23217, NM(91), SITE(24916))); })))) {
continue;
}
double tall2_23218 = (num(get(o_23217, NM(227), SITE(24917))) * m3_23210); Value px3_23219 = f2571(get(o_23217, NM(477), SITE(24918)), zz_23209, carX_22043, s2_22035, f3_22033, dz_22025); Value l_23220 = ({ Value t39205 = G.SHAPES2_2661; element(t39205, get(o_23217, NM(91), SITE(24919))); }); Value sh4_23221 = element(l_23220, std::floor(({ Value t39206 = get(o_23217, NM(1128), SITE(24920)); (num(t39206) * num(lengthOf(l_23220, SITE(24921)))); })));
if ((less(px3_23219, Value((num(get(box11_22013, NM(7), SITE(24922))) - tall2_23218)), 0) || less(px3_23219, add(right2_22047->v, Value(tall2_23218)), 1))) {
continue;
}
Value key7_23222 = ({ Value t39209 = get(o_23217, NM(91), SITE(24923)); add(t39209, ({ const Value t39207 = global(NM(1540), SITE(24924)); ({ const Value t39208[] = {add(Value(48.0), get(o_23217, NM(632), SITE(24925)))}; invoke(t39207, NM(1541), SITE(24926), t39208, uint32_t(1)); }); })); }); Value to2_23223 = ((tall2_23218 < (truthy(get(sh4_23221, NM(1542), SITE(24927))) ? 40.0 : 14.0)) ? tiny_23205 : sets2_23203);
Value d_23224 = ({ const Value t39210 = to2_23223; ({ const Value t39211[] = {key7_23222}; invoke(t39210, NM(75), SITE(24928), t39211, uint32_t(1)); }); });
if (!truthy(d_23224)) {
(void)({ const Value t39212 = to2_23223; ({ const Value t39213[] = {key7_23222, (d_23224 = Value(array()))}; invoke(t39212, NM(76), SITE(24929), t39213, uint32_t(2)); }); });
}
(void)({ const Value t39214 = d_23224; ({ const Value t39215[] = {({ const Value t39219 = ({ const Value t39218 = ({ const bool t39216 = (tall2_23218 < 8.0); !t39216 ? Value(t39216) : get(sh4_23221, NM(57), SITE(24930)); }); truthy(t39218) ? t39218 : ({ const bool t39217 = (tall2_23218 < 40.0); !t39217 ? Value(t39217) : get(sh4_23221, NM(1542), SITE(24931)); }); }); truthy(t39219) ? t39219 : sh4_23221; }), px3_23219, Value((f2572(get(o_23217, NM(542), SITE(24932)), zz_23209, yh_22045, H0_22042, f3_22033, dz_22025) + 1.0)), Value(tall2_23218), q2_23215->v}; invoke(t39214, NM(2), SITE(24933), t39215, uint32_t(5)); }); });
}
} }
}
}
double blur3_23206 = ({ double t39220 = (num(smear_22114->v) * num(f3_22033->v)); (t39220 / num(add(z_23202, dz_22025->v))); }); Value soft9_23207 = (truthy(({ const Value t39223 = mo_22019->v; !truthy(t39223) ? t39223 : Value(less(z_23202, Value(200.0), 0)); })) ? ({ const Value t39221 = mo_22019->v; ({ const Value t39222[] = {Value((num(f3_22033->v) / num(add(z_23202, dz_22025->v))))}; invoke(t39221, NM(211), SITE(24934), t39222, uint32_t(1)); }); }) : Value(0.0)); double tk_23208 = ((blur3_23206 < 12.0) ? ({ double t39224 = (num(get(L5_22070->v, NM(1439), SITE(24935))) * (1.0 - (blur3_23206 / 12.0))); (t39224 * (1.0 - (0.6 * f2590(z_23202, st6_22015, here3_22040)))); }) : 0.0);
for (Walk t39225(tiny_23205); t39225.next();) { const Value t39226 = listOf(t39225.now()); Value key7_23232 = element(t39226, 0.0); Value l_23233 = element(t39226, 1.0);
{
if (!truthy(lengthOf(l_23233, SITE(24936)))) {
continue;
}
Value name_23234 = ({ const Value t39227 = key7_23232; ({ const Value t39228[] = {Value(0.0), Value((-1.0))}; invoke(t39227, NM(74), SITE(24937), t39228, uint32_t(2)); }); }); double u_23235 = (0.86 + (0.14 * (num(({ const Value t39229 = key7_23232; ({ const Value t39230[] = {Value((num(lengthOf(key7_23232, SITE(24938))) - 1.0))}; invoke(t39229, NM(513), SITE(24939), t39230, uint32_t(1)); }); })) - 48.0))); Value leaf4_23236 = ({ const Value t39231 = element(LEAFS2_22098->v, name_23234); truthy(t39231) ? t39231 : get(LEAFS2_22098->v, NM(15), SITE(24940)); }); Value day17_23237 = ({ const Value t39232 = L5_22070->v; ({ const Value t39233[] = {({ const Value t39234 = leaf4_23236; ({ const Value t39235[] = {Value(function(w2380, "", 1, {Value(u_23235)}, 2))}; invoke(t39234, NM(16), SITE(24941), t39235, uint32_t(1)); }); })}; invoke(t39232, NM(193), SITE(24942), t39233, uint32_t(1)); }); }); Value paint4_23238 = ({ const Value t39236[] = {f2592(z_23202, f2588(day17_23237, Value(0.45), snowy7_22102, white2_22064), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), get(L5_22070->v, NM(104), SITE(24943)), Value((0.5 * (1.0 - num(get(L5_22070->v, NM(576), SITE(24944))))))}; call(G.mixc3_2555, undefined, t39236, uint32_t(3)); });
if (less(soft9_23207, Value(1.5), 1)) {
{
if (truthy(WX_22071->v)) {
(void)(G.BEND_2670 = ({ const Value t39237 = WX_22071->v; ({ const Value t39238[] = {carX_22043->v, Value(0.0), name_23234}; invoke(t39237, NM(708), SITE(24945), t39238, uint32_t(3)); }); }));
}
(void)({ const Value t39239[] = {c2_22012->v, G.css2_2554, G.area4_2671, l_23233, soft9_23207, paint4_23238, name_23234}; call(G.soften_339, undefined, t39239, uint32_t(7)); });
(void)(G.BEND_2670 = Value(0.0));
(void)({ const double t39240 = 0.0; set(l_23233, NM(82), Value(t39240), SITE(24946)); t39240; });
continue;
}
}
for (Walk t39241((((tk_23208 > 0.02) && !truthy(get(element(l_23233, 0.0), NM(162), SITE(24947)))) ? listed({Value(1.0), Value(0.0)}) : listed({Value(0.0)}))); t39241.next();) { Value e_23240 = t39241.now();
{
(void)({ const Value t39242 = c2_22012->v; invoke(t39242, NM(119), SITE(24948), nullptr, uint32_t(0)); });
{ double i_23241 = 0.0;
for (; ({ double t39244 = i_23241; less(Value(t39244), lengthOf(l_23233, SITE(24949)), 0); }); (void)(i_23241 = (i_23241 + 5.0))) {
{
Value T7_23242 = element(l_23233, (i_23241 + 3.0)); double v2_23243 = ({ double t39245 = (num(e_23240) * tk_23208); (t39245 * Jmin(2.4, (0.7 + (num(T7_23242) * 0.016)))); });
if (truthy(WX_22071->v)) {
(void)(G.BEND_2670 = ({ const Value t39246 = WX_22071->v; ({ const Value t39247[] = {element(l_23233, (i_23241 + 1.0)), element(l_23233, (i_23241 + 4.0)), name_23234}; invoke(t39246, NM(708), SITE(24950), t39247, uint32_t(3)); }); }));
}
(void)({ const Value t39248[] = {c2_22012->v, element(l_23233, i_23241), Value(({ Value t39249 = element(l_23233, (i_23241 + 1.0)); (num(t39249) - (v2_23243 * f2574(element(l_23233, (i_23241 + 1.0)), behind6_22055, sunX_22054, w_22017))); })), add(element(l_23233, (i_23241 + 2.0)), Value((v2_23243 * 0.45))), T7_23242, Value((1.0 + (blur3_23206 / ((num(T7_23242) * 0.5) + 4.0))))}; call(G.area4_2671, undefined, t39248, uint32_t(6)); });
}
} }
(void)({ Value t39256 = c2_22012->v; ({ const Value t39255 = ({ const Value t39250[] = {(truthy(e_23240) ? ({ const Value t39251[] = {paint4_23238, ({ const Value t39252[] = {({ const Value t39253 = L5_22070->v; ({ const Value t39254[] = {leaf4_23236}; invoke(t39253, NM(66), SITE(24951), t39254, uint32_t(1)); }); }), get(L5_22070->v, NM(349), SITE(24952)), Value(0.68)}; call(G.mixc3_2555, undefined, t39252, uint32_t(3)); }), Value((0.25 + (0.72 * tk_23208)))}; call(G.mixc3_2555, undefined, t39251, uint32_t(3)); }) : paint4_23238)}; call(G.css2_2554, undefined, t39250, uint32_t(1)); }); set(t39256, NM(27), t39255, SITE(24953)); t39255; }); });
(void)({ const Value t39257[] = {Value(function(w2381, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2))}; call(G.plain2_1087, undefined, t39257, uint32_t(1)); });
}
}
(void)(G.BEND_2670 = Value(0.0));
(void)({ const double t39258 = 0.0; set(l_23233, NM(82), Value(t39258), SITE(24954)); t39258; });
}
}
return undefined;
}
// along4 85004
Value f2458(Value a2_23868, Value b_23869, Value d_23870) { 
Value l_23871 = listed({a2_23868});
{ double i_23872 = (std::floor((num(a2_23868) / num(d_23870))) + 1.0);
for (; ({ double t41086 = (i_23872 * num(d_23870)); (t41086 < (num(b_23869) - 0.01)); }); (i_23872 = (i_23872 + 1.0))) {
if (({ double t41087 = (i_23872 * num(d_23870)); less(Value(t41087), add(a2_23868, Value(0.01)), 1); })) {
(void)({ const Value t41088 = l_23871; ({ const Value t41089[] = {Value((i_23872 * num(d_23870)))}; invoke(t41088, NM(2), SITE(26026), t41089, uint32_t(1)); }); });
}
} }
(void)({ const Value t41090 = l_23871; ({ const Value t41091[] = {b_23869}; invoke(t41090, NM(2), SITE(26027), t41091, uint32_t(1)); }); });
return l_23871;
}
Value w2458(const Call& c) { (void)c;  return Value(f2458(c[0], c[1], c[2])); }
// bed3 85544
double f2502(double y_24091, double X_24092, Box* PY_22049, Value world_22014, double TZ2_24064, Value a2_24065, Box* yh_22045, Box* H0_22042, Box* f3_22033, Box* dz_22025) { Globals& G = *now_; 
return f2572(Value(({ double t41791 = ({ double t41789 = ((f2503(Value(X_24092), world_22014, a2_24065) - 7.0) + (y_24091 * 1.15)); (t41789 + (1.9 * num(({ const Value t41788[] = {get(world_22014, NM(492), SITE(26432)), Value(680.0), Value(((X_24092 / 60.0) + (y_24091 * 0.13)))}; call(G.noise_269, undefined, t41788, uint32_t(3)); })))); }); (t41791 + (0.5 * num(({ const Value t41790[] = {get(world_22014, NM(492), SITE(26433)), Value((684.0 + y_24091)), Value((X_24092 / 11.0))}; call(G.noise_269, undefined, t41790, uint32_t(3)); })))); })), Value(TZ2_24064), yh_22045, H0_22042, f3_22033, dz_22025);
}
// slab4 85612
Value f2506(Value X0__24123, Value X1__24124, double h0_24125, Value h1_24126, Value col_24127, double al_24128, Box* PX_22048, double TZ2_24064, Box* smear_22114, Box* k_22032, Box* PY_22049, Box* c2_22012, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Value world_22014, Box* yh_22045, Box* H0_22042) { Globals& G = *now_; 
double x02_24129 = ({ Value t41809 = f2571(X0__24123, Value(TZ2_24064), carX_22043, s2_22035, f3_22033, dz_22025); (num(t41809) - ((num(smear_22114->v) * num(k_22032->v)) * 0.35)); }); Value x12_24130 = ({ Value t41810 = f2571(X1__24124, Value(TZ2_24064), carX_22043, s2_22035, f3_22033, dz_22025); add(t41810, Value(((num(smear_22114->v) * num(k_22032->v)) * 0.35))); }); double y_24131 = f2572(f2504(Value((num(add(X0__24123, X1__24124)) / 2.0)), world_22014), Value(TZ2_24064), yh_22045, H0_22042, f3_22033, dz_22025);
(void)({ Value t41815 = c2_22012->v; ({ const Value t41814 = ({ const Value t41811[] = {col_24127, Value(({ double t41813 = (al_24128 * ({ Value t41812 = f2571(X1__24124, Value(TZ2_24064), carX_22043, s2_22035, f3_22033, dz_22025); (num(t41812) - num(f2571(X0__24123, Value(TZ2_24064), carX_22043, s2_22035, f3_22033, dz_22025))); })); (t41813 / Jpow(Jmax(0.01, (num(x12_24130) - x02_24129)), 1.0)); }))}; call(G.css2_2554, undefined, t41811, uint32_t(2)); }); set(t41815, NM(27), t41814, SITE(26442)); t41814; }); });
(void)({ const Value t41816 = c2_22012->v; ({ const Value t41817[] = {Value(x02_24129), Value((y_24131 - (num(h1_24126) * num(k_22032->v)))), Value((num(x12_24130) - x02_24129)), Value(((num(h1_24126) - h0_24125) * num(k_22032->v)))}; invoke(t41816, NM(46), SITE(26443), t41817, uint32_t(4)); }); });
return undefined;
}
// function 85702
Value w2510(const Call& c) { (void)c;   Box* X_24169 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_24180 = c[0]; 
return Value((((equal(get(i_24180, NM(83), SITE(26476)), TX(61)) || equal(get(i_24180, NM(83), SITE(26477)), TX(495))) && ({ Value t41894 = X_24169->v; less(t41894, Value((num(get(i_24180, NM(103), SITE(26478))) - 5.0)), 1); })) && ({ Value t41895 = X_24169->v; less(t41895, add(get(i_24180, NM(101), SITE(26479)), Value(5.0)), 0); })));
}
// PX 81926
Value f2571(Value X_24637, Value z_24638, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025) { 
return add(carX_22043->v, Value(({ double t43068 = ((num(X_24637) - num(s2_22035->v)) * num(f3_22033->v)); (t43068 / num(add(z_24638, dz_22025->v))); })));
}
Value w2571(const Call& c) { (void)c; Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2571(c[0], c[1], carX_22043, s2_22035, f3_22033, dz_22025)); }
// function 86617
Value w2708(const Call& c) { (void)c;   const Value q2_25258 = c.fn->held_()[0]; const double per_25211 = num(c.fn->held_()[1]);  Value o_25259 = c[0]; 
return ({ const Value t43944 = ({ const Value t43942 = ({ const bool t43940 = !equal(o_25259, q2_25258); !t43940 ? Value(t43940) : get(o_25259, NM(1622), SITE(27855)); }); !truthy(t43942) ? t43942 : Value((std::fabs(({ Value t43941 = get(o_25259, NM(103), SITE(27856)); (num(t43941) - num(get(q2_25258, NM(103), SITE(27857)))); })) < (13.5 * per_25211))); }); !truthy(t43944) ? t43944 : Value(({ Value t43943 = get(o_25259, NM(61), SITE(27858)); less(t43943, get(q2_25258, NM(61), SITE(27859)), 1); })); });
}
// hut4 91831
Value f2852(Value K2_26212, Value x_26213, Value y_26214, Value m3_26215, Value o_26216) { Globals& G = *now_; 
const Value t45836 = K2_26212; needObject(t45836); Value c2_26217 = get(t45836, NM(186), SITE(29048)); Value css12_26218 = get(t45836, NM(555), SITE(29049)); Value mixc18_26219 = get(t45836, NM(556), SITE(29050)); Value L5_26220 = get(t45836, NM(207), SITE(29051)); Value R6_26222 = get(({ const Value t45837 = get(K2_26212, NM(500), SITE(29052)); ({ const Value t45838[] = {get(o_26216, NM(477), SITE(29053)), Value(12.0)}; invoke(t45837, NM(81), SITE(29054), t45838, uint32_t(2)); }); }), NM(650), SITE(29055));
(void)({ const Value t45843 = ({ const Value t45839[] = {({ const Value t45840[] = {get(K2_26212, NM(49), SITE(29056)), get(L5_26220, NM(579), SITE(29057)), ({ const Value t45841 = K2_26212; ({ const Value t45842[] = {get(o_26216, NM(493), SITE(29058))}; invoke(t45841, NM(589), SITE(29059), t45842, uint32_t(1)); }); })}; call(mixc18_26219, undefined, t45840, uint32_t(3)); }), Value(0.5)}; call(css12_26218, undefined, t45839, uint32_t(2)); }); set(c2_26217, NM(289), t45843, SITE(29060)); t45843; });
(void)({ const double t45844 = 0.7; set(c2_26217, NM(290), Value(t45844), SITE(29061)); t45844; });
Value W9_26228 = undefined;
if ((equal(R6_26222, TX(2103)) || equal(R6_26222, TX(52)))) {
{
(void)(W9_26228 = Value((15.0 + (5.0 * num(f2853(2.0, K2_26212, o_26216))))));
bool two11_26237 = less(f2853(3.0, K2_26212, o_26216), Value(0.5), 0); double H7_26238 = (two11_26237 ? 5.8 : 3.0); Value wall6_26239 = ({ Value t45845 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t45845, double(i32((num(f2853(4.0, K2_26212, o_26216)) * 4.0)) | i32(0.0))); }); Value tile2_26240 = ({ Value t45846 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t45846, double(i32((num(f2853(5.0, K2_26212, o_26216)) * 3.0)) | i32(0.0))); });
(void)({ Value t45847 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H7_26238)}), listed({W9_26228, Value(H7_26238)}), listed({W9_26228, Value((-1.0))})}); f2858(t45847, f2854(wall6_26239, css12_26218, mixc18_26219, K2_26212, o_26216, L5_26220), c2_26217, o_26216, x_26213, m3_26215, y_26214); });
(void)({ Value t45848 = listed({listed({Value((-0.7)), Value(H7_26238)}), listed({Value(2.4), Value((H7_26238 + 2.0))}), listed({Value((num(W9_26228) - 2.4)), Value((H7_26238 + 2.0))}), listed({add(W9_26228, Value(0.7)), Value(H7_26238)})}); f2858(t45848, f2855(tile2_26240, K2_26212, css12_26218, mixc18_26219, o_26216, L5_26220), c2_26217, o_26216, x_26213, m3_26215, y_26214); });
if (two11_26237) {
{
(void)({ Value t45849 = listed({listed({W9_26228, Value((-1.0))}), listed({W9_26228, Value(2.8)}), listed({add(W9_26228, Value(6.0)), Value(2.8)}), listed({add(W9_26228, Value(6.0)), Value((-1.0))})}); f2858(t45849, f2854(wall6_26239, css12_26218, mixc18_26219, K2_26212, o_26216, L5_26220), c2_26217, o_26216, x_26213, m3_26215, y_26214); });
(void)({ Value t45850 = listed({listed({W9_26228, Value(2.8)}), listed({W9_26228, Value(4.2)}), listed({add(W9_26228, Value(5.0)), Value(4.2)}), listed({add(W9_26228, Value(6.6)), Value(2.8)})}); f2858(t45850, f2855(tile2_26240, K2_26212, css12_26218, mixc18_26219, o_26216, L5_26220), c2_26217, o_26216, x_26213, m3_26215, y_26214); });
}
}
(void)({ Value t45851 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W9_26228, Value(9.0)), Value(1.2)}), listed({add(W9_26228, Value(9.0)), Value((-1.0))})}); f2858(t45851, f2854(listed({Value(188.0), Value(164.0), Value(136.0)}), css12_26218, mixc18_26219, K2_26212, o_26216, L5_26220), c2_26217, o_26216, x_26213, m3_26215, y_26214); });
}
} else {
if ((equal(R6_26222, TX(2104)) || equal(R6_26222, TX(2105)))) {
{
(void)(W9_26228 = Value((9.0 + (4.0 * num(f2853(2.0, K2_26212, o_26216))))));
Value log_26241 = ({ Value t45852 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t45852, double(i32((num(f2853(3.0, K2_26212, o_26216)) * 3.0)) | i32(0.0))); });
(void)({ Value t45853 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_26228) / 2.0)), Value((3.0 + (num(W9_26228) * 0.42)))}), listed({W9_26228, Value(3.0)}), listed({W9_26228, Value((-1.0))})}); f2858(t45853, f2854(log_26241, css12_26218, mixc18_26219, K2_26212, o_26216, L5_26220), c2_26217, o_26216, x_26213, m3_26215, y_26214); });
(void)({ Value t45854 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W9_26228) / 2.0)), Value((3.9 + (num(W9_26228) * 0.42)))}), listed({add(W9_26228, Value(1.0)), Value(2.4)}), listed({Value((num(W9_26228) / 2.0)), Value((3.0 + (num(W9_26228) * 0.42)))})}); f2858(t45854, f2855(listed({Value(92.0), Value(104.0), Value(92.0)}), K2_26212, css12_26218, mixc18_26219, o_26216, L5_26220), c2_26217, o_26216, x_26213, m3_26215, y_26214); });
(void)({ Value t45855 = listed({listed({Value((num(W9_26228) * 0.68)), Value(4.0)}), listed({Value((num(W9_26228) * 0.68)), Value((4.6 + (num(W9_26228) * 0.34)))}), listed({Value((num(W9_26228) * 0.8)), Value((4.6 + (num(W9_26228) * 0.34)))}), listed({Value((num(W9_26228) * 0.8)), Value(4.0)})}); f2858(t45855, f2854(listed({Value(140.0), Value(134.0), Value(126.0)}), css12_26218, mixc18_26219, K2_26212, o_26216, L5_26220), c2_26217, o_26216, x_26213, m3_26215, y_26214); });
}
} else {
if (equal(R6_26222, TX(2106))) {
{
(void)(W9_26228 = Value((12.0 + (3.0 * num(f2853(2.0, K2_26212, o_26216))))));
(void)({ Value t45857 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W9_26228, Value(3.4)}), listed({W9_26228, Value((-0.6))})}); f2858(t45857, f2854(({ Value t45856 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t45856, double(i32((num(f2853(3.0, K2_26212, o_26216)) * 3.0)) | i32(0.0))); }), css12_26218, mixc18_26219, K2_26212, o_26216, L5_26220), c2_26217, o_26216, x_26213, m3_26215, y_26214); });
(void)({ Value t45859 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W9_26228) - 2.0)), Value(6.0)}), listed({add(W9_26228, Value(0.6)), Value(3.3)})}); f2858(t45859, f2855(({ Value t45858 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t45858, double(i32((num(f2853(4.0, K2_26212, o_26216)) * 3.0)) | i32(0.0))); }), K2_26212, css12_26218, mixc18_26219, o_26216, L5_26220), c2_26217, o_26216, x_26213, m3_26215, y_26214); });
if (less(f2853(5.0, K2_26212, o_26216), Value(0.7), 0)) {
{
(void)({ Value t45860 = listed({listed({add(W9_26228, Value(5.0)), Value((-0.6))}), listed({add(W9_26228, Value(5.0)), Value(5.0)}), listed({add(W9_26228, Value(11.0)), Value(8.6)}), listed({add(W9_26228, Value(17.0)), Value(5.0)}), listed({add(W9_26228, Value(17.0)), Value((-0.6))})}); f2858(t45860, f2854((less(f2853(6.0, K2_26212, o_26216), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css12_26218, mixc18_26219, K2_26212, o_26216, L5_26220), c2_26217, o_26216, x_26213, m3_26215, y_26214); });
(void)({ Value t45861 = listed({listed({add(W9_26228, Value(4.4)), Value(4.7)}), listed({add(W9_26228, Value(11.0)), Value(9.2)}), listed({add(W9_26228, Value(17.6)), Value(4.7)}), listed({add(W9_26228, Value(11.0)), Value(8.4)})}); f2858(t45861, f2855(listed({Value(150.0), Value(146.0), Value(138.0)}), K2_26212, css12_26218, mixc18_26219, o_26216, L5_26220), c2_26217, o_26216, x_26213, m3_26215, y_26214); });
}
}
}
} else {
if (equal(R6_26222, TX(2107))) {
{
(void)(W9_26228 = Value((7.0 + (3.0 * num(f2853(2.0, K2_26212, o_26216))))));
Value wall6_26242 = ({ Value t45862 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t45862, double(i32((num(f2853(3.0, K2_26212, o_26216)) * 4.0)) | i32(0.0))); });
(void)({ Value t45863 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_26228) / 2.0)), Value(5.2)}), listed({W9_26228, Value(3.0)}), listed({W9_26228, Value((-2.0))})}); f2858(t45863, f2854(wall6_26242, css12_26218, mixc18_26219, K2_26212, o_26216, L5_26220), c2_26217, o_26216, x_26213, m3_26215, y_26214); });
(void)({ Value t45864 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W9_26228) / 2.0)), Value(5.7)}), listed({add(W9_26228, Value(0.6)), Value(2.7)}), listed({Value((num(W9_26228) / 2.0)), Value(5.1)})}); f2858(t45864, f2855(listed({Value(134.0), Value(112.0), Value(98.0)}), K2_26212, css12_26218, mixc18_26219, o_26216, L5_26220), c2_26217, o_26216, x_26213, m3_26215, y_26214); });
}
} else {
{
(void)(W9_26228 = Value((12.0 + (5.0 * num(f2853(2.0, K2_26212, o_26216))))));
(void)({ Value t45866 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W9_26228, Value(2.7)}), listed({W9_26228, Value((-0.6))})}); f2858(t45866, f2854(({ Value t45865 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t45865, double(i32((num(f2853(3.0, K2_26212, o_26216)) * 3.0)) | i32(0.0))); }), css12_26218, mixc18_26219, K2_26212, o_26216, L5_26220), c2_26217, o_26216, x_26213, m3_26215, y_26214); });
(void)({ Value t45868 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W9_26228) - 1.0)), Value(3.6)}), listed({add(W9_26228, Value(0.5)), Value(2.7)})}); f2858(t45868, f2855(({ Value t45867 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t45867, double(i32((num(f2853(4.0, K2_26212, o_26216)) * 2.0)) | i32(0.0))); }), K2_26212, css12_26218, mixc18_26219, o_26216, L5_26220), c2_26217, o_26216, x_26213, m3_26215, y_26214); });
}
}
}
}
}
if (less(get(o_26216, NM(66), SITE(29062)), Value(0.01), 1)) {
{
Value s2_26243 = ({ const Value t45869[] = {Value((1.4 * num(m3_26215))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t45869, uint32_t(3)); });
(void)({ const Value t45871 = ({ const Value t45870[] = {G.WARM4_1157, get(o_26216, NM(66), SITE(29063))}; call(css12_26218, undefined, t45870, uint32_t(2)); }); set(c2_26217, NM(27), t45871, SITE(29064)); t45871; });
(void)({ const Value t45872 = c2_26217; ({ const Value t45873[] = {f2856(Value((num(W9_26228) * 0.2)), x_26213, m3_26215), Value(f2857(Value(2.2), y_26214, m3_26215)), s2_26243, s2_26243}; invoke(t45872, NM(46), SITE(29065), t45873, uint32_t(4)); }); });
if (less(f2853(8.0, K2_26212, o_26216), Value(0.6), 0)) {
(void)({ const Value t45874 = c2_26217; ({ const Value t45875[] = {f2856(Value((num(W9_26228) * 0.6)), x_26213, m3_26215), Value(f2857(Value(2.2), y_26214, m3_26215)), s2_26243, s2_26243}; invoke(t45874, NM(46), SITE(29066), t45875, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2852(const Call& c) { (void)c;  return Value(f2852(c[0], c[1], c[2], c[3], c[4])); }
// h4 91832
Value f2853(double q2_26229, Value K2_26212, Value o_26216) { Globals& G = *now_; 
return ({ const Value t45876[] = {get(get(K2_26212, NM(500), SITE(29067)), NM(492), SITE(29068)), Value((763.0 + q2_26229)), get(o_26216, NM(495), SITE(29069)), get(o_26216, NM(126), SITE(29070))}; call(G.hash_268, undefined, t45876, uint32_t(4)); });
}
// g 96966
double f2960(Value X_26893, Value K2_26869) { 
return ({ Value t47422 = ({ const Value t47418 = get(K2_26869, NM(500), SITE(29992)); ({ const Value t47419[] = {X_26893}; invoke(t47418, NM(42), SITE(29993), t47419, uint32_t(1)); }); }); (num(t47422) - num(({ const Value t47420 = get(K2_26869, NM(500), SITE(29994)); ({ const Value t47421[] = {get(K2_26869, NM(103), SITE(29995))}; invoke(t47420, NM(42), SITE(29996), t47421, uint32_t(1)); }); }))); });
}
// dark5 99306
bool f2998(Value c2_27158) { 
return less(({ Value t48040 = ({ Value t48039 = element(c2_27158, 0.0); add(t48039, element(c2_27158, 1.0)); }); add(t48040, element(c2_27158, 2.0)); }), Value(470.0), 0);
}
// X 99351
Value w3004(const Call& c) { (void)c;   const Value P15_27142 = c.fn->held_()[0];  Value a2_27177 = c[0]; 
return ({ const Value t48065 = P15_27142; ({ const Value t48066[] = {a2_27177}; invoke(t48065, NM(477), SITE(30338), t48066, uint32_t(1)); }); });
}
// dress3 102876
Value f3137(Value K2_28252, Value o_28253, Value z_28254, Value H7_28255) { Globals& G = *now_; 
if (!truthy(({ const Value t50224 = G.DRESSED_3243; ({ const Value t50225[] = {get(o_28253, NM(152), SITE(31666))}; invoke(t50224, NM(84), SITE(31667), t50225, uint32_t(1)); }); }))) {
return undefined;
}
Value x_28256 = ({ const Value t50226 = K2_28252; ({ const Value t50227[] = {get(o_28253, NM(103), SITE(31668)), z_28254}; invoke(t50226, NM(592), SITE(31669), t50227, uint32_t(2)); }); }); double m3_28257 = ({ Value t50228 = get(K2_28252, NM(116), SITE(31670)); (num(t50228) / num(add(z_28254, get(K2_28252, NM(587), SITE(31671))))); }); Value y_28258 = ({ const Value t50229 = K2_28252; ({ const Value t50230[] = {({ const Value t50231[] = {get(o_28253, NM(103), SITE(31672))}; call(H7_28255, undefined, t50231, uint32_t(1)); }), z_28254}; invoke(t50229, NM(593), SITE(31673), t50230, uint32_t(2)); }); }); const Value t50232 = K2_28252; needObject(t50232); Value c2_28259 = get(t50232, NM(186), SITE(31674)); Value L5_28260 = get(t50232, NM(207), SITE(31675)); Value time_28261 = get(t50232, NM(502), SITE(31676));
if (((less(x_28256, Value((num(get(get(K2_28252, NM(476), SITE(31677)), NM(7), SITE(31678))) - (9.0 * m3_28257))), 0) || less(x_28256, add(get(K2_28252, NM(595), SITE(31679)), Value((9.0 * m3_28257))), 1)) || (m3_28257 < 4.0))) {
return undefined;
}
double id_28262 = std::fabs(num(({ const Value t50233 = get(o_28253, NM(80), SITE(31680)); !t50233.none() ? t50233 : Value(Jround(num(get(o_28253, NM(103), SITE(31681))))); })));
(void)({ const Value t50234 = c2_28259; invoke(t50234, NM(35), SITE(31682), nullptr, uint32_t(0)); });
(void)({ const Value t50235 = c2_28259; ({ const Value t50236[] = {x_28256, y_28258}; invoke(t50235, NM(187), SITE(31683), t50236, uint32_t(2)); }); });
(void)({ const Value t50237 = c2_28259; ({ const Value t50238[] = {Value((-std::atan((({ Value t50241 = ({ const Value t50239[] = {add(get(o_28253, NM(103), SITE(31684)), Value(1.0))}; call(H7_28255, undefined, t50239, uint32_t(1)); }); (num(t50241) - num(({ const Value t50240[] = {Value((num(get(o_28253, NM(103), SITE(31685))) - 1.0))}; call(H7_28255, undefined, t50240, uint32_t(1)); }))); }) / 2.0))))}; invoke(t50237, NM(279), SITE(31686), t50238, uint32_t(1)); }); });
Value ink2_28264 = ({ const Value t50242 = K2_28252; ({ const Value t50243[] = {get(K2_28252, NM(49), SITE(31687)), Value(0.85)}; invoke(t50242, NM(555), SITE(31688), t50243, uint32_t(2)); }); }); Value P15_28265 = ({ const Value t50244[] = {K2_28252, Value(0.0), Value(0.0), Value(m3_28257), ink2_28264, get(o_28253, NM(370), SITE(31689))}; call(G.pen5_3174, undefined, t50244, uint32_t(6)); }); Value on14_28267 = (truthy(get(o_28253, NM(442), SITE(31691))) ? Value(0.0) : get(L5_28260, NM(65), SITE(31690))); Value n12_28268 = ({ Value t50246 = G.NEON3_3169; element(t50246, ({ Value t50245 = G.COLS3_3170; element(t50245, double(i32((num(f3138(1.0, id_28262)) * 7.0)) | i32(0.0))); })); }); Value n22_28269 = ({ Value t50248 = G.NEON3_3169; element(t50248, ({ Value t50247 = G.COLS3_3170; element(t50247, double(i32((num(f3138(2.0, id_28262)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t50249 = 0.9; set(c2_28259, NM(290), Value(t50249), SITE(31692)); t50249; });

if ((equal(get(o_28253, NM(152), SITE(31693)), TX(2190)) || equal(get(o_28253, NM(152), SITE(31694)), TX(2191)))) {
{
Value A3_28277 = (equal(get(o_28253, NM(152), SITE(31695)), TX(2191)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f3138(3.0, id_28262), Value(0.8), 0) && less(on14_28267, Value(0.15), 1))) {
{
(void)({ double t50251 = (({ Value t50250 = element(A3_28277, 1.0); (num(t50250) - num(element(A3_28277, 0.0))); }) * 0.7); f3140(t50251, n22_28269, (0.7 * num(on14_28267)), c2_28259, K2_28252, m3_28257); });
(void)({ const Value t50252[] = {K2_28252, P15_28265, listed({listed({listed({element(A3_28277, 0.0), element(A3_28277, 2.0)}), listed({element(A3_28277, 1.0), element(A3_28277, 2.0)})})}), n12_28268, Value(1.2), on14_28267}; call(G.tube6_3176, undefined, t50252, uint32_t(6)); });
(void)({ const Value t50253[] = {K2_28252, P15_28265, listed({listed({listed({element(A3_28277, 0.0), element(A3_28277, 3.0)}), listed({element(A3_28277, 1.0), element(A3_28277, 3.0)})})}), n22_28269, Value(1.2), on14_28267}; call(G.tube6_3176, undefined, t50253, uint32_t(6)); });
}
}
if (less(on14_28267, Value(0.15), 1)) {
{ double e_28278 = 0.0;
for (; (e_28278 < 7.0); (e_28278 = (e_28278 + 1.0))) {
{
(void)({ const Value t50260 = ({ const Value t50255 = K2_28252; ({ const Value t50256[] = {({ Value t50259 = G.NEON3_3169; element(t50259, ({ Value t50258 = G.COLS3_3170; element(t50258, Jmod(({ double t50257 = e_28278; (t50257 + std::floor((num(time_28261) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on14_28267)))}; invoke(t50255, NM(555), SITE(31696), t50256, uint32_t(2)); }); }); set(c2_28259, NM(27), t50260, SITE(31697)); t50260; });
(void)({ const Value t50261 = c2_28259; ({ const Value t50262[] = {Value((num(({ const Value t50263 = P15_28265; ({ const Value t50264[] = {({ const Value t50265[] = {element(A3_28277, 0.0), element(A3_28277, 1.0), Value((e_28278 / 6.0))}; call(G.mix3_265, undefined, t50265, uint32_t(3)); })}; invoke(t50263, NM(477), SITE(31698), t50264, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t50266 = P15_28265; ({ const Value t50267[] = {add(element(A3_28277, 2.0), Value(0.1))}; invoke(t50266, NM(560), SITE(31699), t50267, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t50261, NM(46), SITE(31700), t50262, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_28253, NM(152), SITE(31701)), TX(2190))) {
{
(void)({ const Value t50268 = P15_28265; ({ const Value t50269[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t50270 = K2_28252; ({ const Value t50271[] = {({ const Value t50272 = K2_28252; ({ const Value t50273[] = {({ const Value t50274 = L5_28260; ({ const Value t50275[] = {n12_28268}; invoke(t50274, NM(193), SITE(31702), t50275, uint32_t(1)); }); }), G.BLACK12_3166, Value(0.25)}; invoke(t50272, NM(556), SITE(31703), t50273, uint32_t(3)); }); }), Value(0.9)}; invoke(t50270, NM(555), SITE(31704), t50271, uint32_t(2)); }); })}; invoke(t50268, NM(747), SITE(31705), t50269, uint32_t(3)); }); });
if (less(f3138(4.0, id_28262), Value(0.45), 0)) {
{
for (Walk t50276(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t50276.next();) { const Value t50277 = listOf(t50276.now()); Value a2_28279 = element(t50277, 0.0); Value w_28280 = element(t50277, 1.0); Value h4_28281 = element(t50277, 2.0); Value q2_28282 = element(t50277, 3.0);
(void)({ const Value t50278 = P15_28265; ({ const Value t50279[] = {a2_28279, Value(2.34), w_28280, h4_28281, f3139(q2_28282, MISSING, K2_28252)}; invoke(t50278, NM(476), SITE(31706), t50279, uint32_t(5)); }); });
}
(void)({ const Value t50280 = P15_28265; ({ const Value t50281[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t50280, NM(210), SITE(31707), t50281, uint32_t(1)); }); });
}
} else {
if ((less(f3138(5.0, id_28262), Value(0.16), 0) && !truthy(get(o_28253, NM(442), SITE(31708))))) {
for (Walk t50282(listed({Value((-1.6)), Value((-0.7))})); t50282.next();) { Value a2_28283 = t50282.now();
{
(void)({ const Value t50283 = P15_28265; ({ const Value t50284[] = {listed({listed({Value((num(a2_28283) - 0.2)), Value(2.34)}), listed({Value((num(a2_28283) - 0.16)), Value(2.8)}), listed({add(a2_28283, Value(0.16)), Value(2.8)}), listed({add(a2_28283, Value(0.2)), Value(2.34)})}), f3139((less(a2_28283, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K2_28252)}; invoke(t50283, NM(562), SITE(31709), t50284, uint32_t(2)); }); });
(void)({ const Value t50285 = P15_28265; ({ const Value t50286[] = {a2_28283, Value(2.95), Value(0.12), f3139(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28252)}; invoke(t50285, NM(349), SITE(31710), t50286, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_28253, NM(152), SITE(31711)), TX(2192))) {
{
(void)({ const Value t50287 = P15_28265; ({ const Value t50288[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f3139(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K2_28252), Value(Jmax(1.2, (0.1 * m3_28257)))}; invoke(t50287, NM(210), SITE(31712), t50288, uint32_t(3)); }); });
(void)({ const Value t50289 = P15_28265; ({ const Value t50290[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f3139(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K2_28252)}; invoke(t50289, NM(476), SITE(31713), t50290, uint32_t(5)); }); });
if ((less(f3138(1.0, id_28262), Value(0.4), 0) && !truthy(get(o_28253, NM(172), SITE(31714))))) {
{
(void)({ const Value t50291 = P15_28265; ({ const Value t50292[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f3139(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K2_28252), Value(Jmax(2.0, (0.2 * m3_28257)))}; invoke(t50291, NM(210), SITE(31715), t50292, uint32_t(3)); }); });
(void)({ const Value t50293 = P15_28265; ({ const Value t50294[] = {Value((-2.82)), Value(2.02), Value(0.12), f3139(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28252)}; invoke(t50293, NM(349), SITE(31716), t50294, uint32_t(4)); }); });
(void)({ const Value t50295 = P15_28265; ({ const Value t50296[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f3139(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28252), Value(Jmax(1.2, (0.09 * m3_28257)))}; invoke(t50295, NM(210), SITE(31717), t50296, uint32_t(3)); }); });
}
}
if (less(f3138(2.0, id_28262), Value(0.45), 0)) {
{ double e_28284 = 0.0;
for (; (e_28284 < 3.0); (e_28284 = (e_28284 + 1.0))) {
(void)({ const Value t50298 = P15_28265; ({ const Value t50299[] = {Value(((-2.3) + (e_28284 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t50300[] = {Value(id_28262), Value(e_28284)}; call(G.hash_268, undefined, t50300, uint32_t(2)); }))))), f3139(({ Value t50301 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t50301, e_28284); }), MISSING, K2_28252)}; invoke(t50298, NM(476), SITE(31718), t50299, uint32_t(5)); }); });
} }
}
if (less(on14_28267, Value(0.15), 1)) {
{
(void)({ const Value t50302[] = {K2_28252, P15_28265, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n12_28268, Value(1.2), on14_28267}; call(G.tube6_3176, undefined, t50302, uint32_t(6)); });
(void)({ const Value t50305 = ({ const Value t50303 = K2_28252; ({ const Value t50304[] = {G.WARM15_3165, Value((0.2 * num(on14_28267)))}; invoke(t50303, NM(555), SITE(31719), t50304, uint32_t(2)); }); }); set(c2_28259, NM(27), t50305, SITE(31720)); t50305; });
(void)({ const Value t50306 = c2_28259; ({ const Value t50307[] = {Value(({ Value t50312 = ({ const Value t50308 = P15_28265; ({ const Value t50309[] = {Value((-2.5))}; invoke(t50308, NM(477), SITE(31721), t50309, uint32_t(1)); }); }); Jmin(num(t50312), num(({ const Value t50310 = P15_28265; ({ const Value t50311[] = {Value((-0.6))}; invoke(t50310, NM(477), SITE(31722), t50311, uint32_t(1)); }); }))); })), ({ const Value t50313 = P15_28265; ({ const Value t50314[] = {Value(2.05)}; invoke(t50313, NM(560), SITE(31723), t50314, uint32_t(1)); }); }), Value((1.9 * m3_28257)), Value(m3_28257)}; invoke(t50306, NM(46), SITE(31724), t50307, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_28253, NM(152), SITE(31725)), TX(175))) {
{
Value A3_28285 = (equal(get(o_28253, NM(148), SITE(31727)), TX(307)) ? null : (equal(get(o_28253, NM(148), SITE(31726)), TX(2193)) ? listed({Value((-1.84)), Value(0.54), Value(1.86)}) : listed({Value((-1.52)), Value(0.86), Value(1.74)})));
if (truthy(A3_28285)) {
{ double e_28286 = 0.0;
for (; (e_28286 < 9.0); (e_28286 = (e_28286 + 1.0))) {
(void)({ const Value t50316 = P15_28265; ({ const Value t50317[] = {({ Value t50320 = element(A3_28285, 0.0); add(t50320, Value((({ double t50319 = (e_28286 + 0.5); (t50319 * ({ Value t50318 = element(A3_28285, 1.0); (num(t50318) - num(element(A3_28285, 0.0))); })); }) / 9.0))); }), element(A3_28285, 2.0), Value(((0.5 * ({ Value t50321 = element(A3_28285, 1.0); (num(t50321) - num(element(A3_28285, 0.0))); })) / 9.0)), f3139(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K2_28252), Value(false)}; invoke(t50316, NM(349), SITE(31728), t50317, uint32_t(5)); }); });
} }
}
if (truthy(({ const bool t50322 = less(on14_28267, Value(0.15), 1); !t50322 ? Value(t50322) : A3_28285; }))) {
{
(void)({ const Value t50323[] = {K2_28252, P15_28265, listed({listed({listed({element(A3_28285, 0.0), add(element(A3_28285, 2.0), Value(0.16))}), listed({element(A3_28285, 1.0), add(element(A3_28285, 2.0), Value(0.16))})})}), n12_28268, Value(1.2), on14_28267}; call(G.tube6_3176, undefined, t50323, uint32_t(6)); });
(void)f3140(2.2, n22_28269, (0.6 * num(on14_28267)), c2_28259, K2_28252, m3_28257);
}
}
}
} else {
if (equal(get(o_28253, NM(152), SITE(31729)), TX(2194))) {
{
Value q1_28287 = ({ Value t50324 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t50324, double(i32((num(f3138(1.0, id_28262)) * 4.0)) | i32(0.0))); });
(void)({ const Value t50325 = P15_28265; ({ const Value t50326[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f3139(q1_28287, 0.15, K2_28252), Value(Jmax(1.2, (0.13 * m3_28257)))}; invoke(t50325, NM(210), SITE(31730), t50326, uint32_t(3)); }); });
{ double e_28288 = 0.0;
for (; (e_28288 < 5.0); (e_28288 = (e_28288 + 1.0))) {
{
double a2_28289 = ((-3.6) + (e_28288 * 1.2));
(void)({ const Value t50328 = P15_28265; ({ const Value t50329[] = {listed({listed({Value((a2_28289 - 0.34)), Value(1.78)}), listed({Value(a2_28289), Value(2.16)}), listed({Value((a2_28289 + 0.34)), Value(1.78)}), listed({Value(a2_28289), Value(1.4)})}), f3139(({ Value t50330 = G.FRUIT3_3236; element(t50330, Jmod((id_28262 + e_28288), 5.0)); }), 0.15, K2_28252), Value(false)}; invoke(t50328, NM(562), SITE(31731), t50329, uint32_t(3)); }); });
if ((m3_28257 > 8.0)) {
(void)({ const Value t50331 = P15_28265; ({ const Value t50332[] = {Value(a2_28289), Value(1.78), Value(0.1), f3139(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K2_28252), Value(false)}; invoke(t50331, NM(349), SITE(31732), t50332, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t50333 = P15_28265; ({ const Value t50334[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f3139(q1_28287, 0.15, K2_28252)}; invoke(t50333, NM(476), SITE(31733), t50334, uint32_t(5)); }); });
if (less(on14_28267, Value(0.15), 1)) {
{ double e_28290 = 0.0;
for (; (e_28290 < 5.0); (e_28290 = (e_28290 + 1.0))) {
{
(void)({ const Value t50339 = ({ const Value t50336 = K2_28252; ({ const Value t50337[] = {({ Value t50338 = listed({get(G.NEON3_3169, NM(1107), SITE(31734)), get(G.NEON3_3169, NM(24), SITE(31735)), get(G.NEON3_3169, NM(97), SITE(31736))}); element(t50338, Jmod(e_28290, 3.0)); }), on14_28267}; invoke(t50336, NM(555), SITE(31737), t50337, uint32_t(2)); }); }); set(c2_28259, NM(27), t50339, SITE(31738)); t50339; });
(void)({ const Value t50340 = c2_28259; ({ const Value t50341[] = {Value((num(({ const Value t50342 = P15_28265; ({ const Value t50343[] = {Value((2.4 + (e_28290 * 0.26)))}; invoke(t50342, NM(477), SITE(31739), t50343, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t50344 = P15_28265; ({ const Value t50345[] = {Value(3.02)}; invoke(t50344, NM(560), SITE(31740), t50345, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t50340, NM(46), SITE(31741), t50341, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_28253, NM(172), SITE(31742))) && !truthy(get(o_28253, NM(442), SITE(31743))))) {
{
Value k_28291 = f3138(6.0, id_28262); Value l_28292 = (truthy(get(o_28253, NM(1685), SITE(31744))) ? null : ({ const Value t50346[] = {Value(id_28262)}; call(G.loadOf_391, undefined, t50346, uint32_t(1)); }));
if (equal(l_28292, TX(93))) {
{
(void)({ const Value t50347 = P15_28265; ({ const Value t50348[] = {Value((-0.44)), Value(1.46), Value(0.13), f3139(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K2_28252), Value(true)}; invoke(t50347, NM(349), SITE(31745), t50348, uint32_t(5)); }); });
(void)({ const Value t50349 = P15_28265; ({ const Value t50350[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f3139((less(f3138(7.0, id_28262), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K2_28252)}; invoke(t50349, NM(562), SITE(31746), t50350, uint32_t(2)); }); });
(void)({ const Value t50351 = P15_28265; ({ const Value t50352[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f3139(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K2_28252)}; invoke(t50351, NM(562), SITE(31747), t50352, uint32_t(2)); }); });
(void)({ const Value t50353 = P15_28265; ({ const Value t50354[] = {Value(0.34), Value(1.24), Value(0.11), f3139(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K2_28252), Value(true)}; invoke(t50353, NM(349), SITE(31748), t50354, uint32_t(5)); }); });
(void)({ const Value t50355 = P15_28265; ({ const Value t50356[] = {Value((-0.2)), Value(1.3), Value(0.1), f3139(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K2_28252), Value(true)}; invoke(t50355, NM(349), SITE(31749), t50356, uint32_t(5)); }); });
}
} else {
if (equal(l_28292, TX(71))) {
for (Walk t50357(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t50357.next();) { const Value t50358 = listOf(t50357.now()); Value a2_28293 = element(t50358, 0.0); Value b_28294 = element(t50358, 1.0); Value w_28295 = element(t50358, 2.0); Value h4_28296 = element(t50358, 3.0); Value q2_28297 = element(t50358, 4.0);
{
(void)({ const Value t50359 = P15_28265; ({ const Value t50360[] = {a2_28293, b_28294, w_28295, h4_28296, f3139(q2_28297, MISSING, K2_28252)}; invoke(t50359, NM(476), SITE(31750), t50360, uint32_t(5)); }); });
(void)({ const Value t50361 = P15_28265; ({ const Value t50362[] = {listed({listed({listed({add(a2_28293, Value((num(w_28295) / 2.0))), b_28294}), listed({add(a2_28293, Value((num(w_28295) / 2.0))), add(b_28294, h4_28296)})})}), ({ const Value t50363 = K2_28252; ({ const Value t50364[] = {G.BLACK12_3166, Value(0.4)}; invoke(t50363, NM(555), SITE(31751), t50364, uint32_t(2)); }); }), Value(0.7)}; invoke(t50361, NM(210), SITE(31752), t50362, uint32_t(3)); }); });
}
}
} else {
if (equal(l_28292, TX(77))) {
{
(void)({ const Value t50365 = P15_28265; ({ const Value t50366[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f3139(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K2_28252)}; invoke(t50365, NM(476), SITE(31753), t50366, uint32_t(5)); }); });
(void)({ const Value t50367 = P15_28265; ({ const Value t50368[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t50369 = K2_28252; ({ const Value t50370[] = {G.BLACK12_3166, Value(0.5)}; invoke(t50369, NM(555), SITE(31754), t50370, uint32_t(2)); }); }), Value(0.8)}; invoke(t50367, NM(210), SITE(31755), t50368, uint32_t(3)); }); });
}
} else {
if (equal(l_28292, TX(81))) {
{
(void)({ const Value t50371 = P15_28265; ({ const Value t50372[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f3139(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K2_28252)}; invoke(t50371, NM(476), SITE(31756), t50372, uint32_t(5)); }); });
(void)({ const Value t50373 = P15_28265; ({ const Value t50374[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f3139(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K2_28252)}; invoke(t50373, NM(747), SITE(31757), t50374, uint32_t(2)); }); });
(void)({ const Value t50375 = P15_28265; ({ const Value t50376[] = {({ const Value t50377 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t50378[] = {Value(function(w3141, "", 1, {}, 2))}; invoke(t50377, NM(16), SITE(31758), t50378, uint32_t(1)); }); }), f3139(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K2_28252), Value(1.0)}; invoke(t50375, NM(210), SITE(31759), t50376, uint32_t(3)); }); });
}
} else {
if (equal(l_28292, TX(87))) {
{
Value l2_28300 = Value(array());
{ double e_28302 = 0.0;
for (; (e_28302 < 15.0); (e_28302 = (e_28302 + 1.0))) {
{
const Value t50380 = listOf(f3142(e_28302, id_28262, time_28261)); Value a2_28303 = element(t50380, 0.0); Value b_28304 = element(t50380, 1.0);
(void)({ const Value t50381 = l2_28300; ({ const Value t50382[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_28303, Value((num(b_28304) - 0.16))})})}; invoke(t50381, NM(2), SITE(31760), t50382, uint32_t(1)); }); });
}
} }
(void)({ const Value t50383 = P15_28265; ({ const Value t50384[] = {l2_28300, ink2_28264, Value(0.5)}; invoke(t50383, NM(210), SITE(31761), t50384, uint32_t(3)); }); });
{ double e_28305 = 0.0;
for (; (e_28305 < 15.0); (e_28305 = (e_28305 + 1.0))) {
{
const Value t50386 = listOf(f3142(e_28305, id_28262, time_28261)); Value a2_28306 = element(t50386, 0.0); Value b_28307 = element(t50386, 1.0);
(void)({ const Value t50387 = P15_28265; ({ const Value t50388[] = {a2_28306, b_28307, Value(0.19), ({ const Value t50389 = K2_28252; ({ const Value t50390[] = {({ const Value t50391 = K2_28252; ({ const Value t50392[] = {({ const Value t50393 = L5_28260; ({ const Value t50394[] = {({ Value t50396 = G.NEON3_3169; element(t50396, ({ Value t50395 = G.COLS3_3170; element(t50395, Jmod(e_28305, 7.0)); })); })}; invoke(t50393, NM(193), SITE(31762), t50394, uint32_t(1)); }); }), G.BLACK12_3166, Value(0.1)}; invoke(t50391, NM(556), SITE(31763), t50392, uint32_t(3)); }); }), Value(0.95)}; invoke(t50389, NM(555), SITE(31764), t50390, uint32_t(2)); }); }), Value(true)}; invoke(t50387, NM(349), SITE(31765), t50388, uint32_t(5)); }); });
}
} }
}
} else {
if (equal(l_28292, TX(84))) {
{

(void)({ const Value t50397 = P15_28265; ({ const Value t50398[] = {f3143(1.0, 13.0, id_28262), f3139(listed({Value(112.0), Value(142.0), Value(76.0)}), 0.15, K2_28252), Value(true)}; invoke(t50397, NM(562), SITE(31766), t50398, uint32_t(3)); }); });
{ double e_28315 = 0.0;
for (; (e_28315 < 11.0); (e_28315 = (e_28315 + 1.0))) {
{
double a2_28316 = ((-1.2) + (0.088 * e_28315)); double b_28317 = ({ double t50401 = (truthy(double(i32(e_28315) & i32(1.0))) ? 1.24 : 0.98); (t50401 + (0.1 * num(({ const Value t50400[] = {Value(id_28262), Value(e_28315), Value(6.0)}; call(G.hash_268, undefined, t50400, uint32_t(3)); })))); }); double t_28318 = (0.3 * (a2_28316 + 0.76));
(void)({ const Value t50402 = P15_28265; ({ const Value t50403[] = {listed({listed({Value((a2_28316 - 0.06)), Value(b_28317)}), listed({Value(((a2_28316 - 0.05) + t_28318)), Value((b_28317 + 0.24))}), listed({Value(((a2_28316 + 0.08) + t_28318)), Value((b_28317 + 0.25))}), listed({Value((a2_28316 + 0.06)), Value(b_28317)})}), f3139((truthy(Jmod(e_28315, 3.0)) ? listed({Value(134.0), Value(162.0), Value(92.0)}) : listed({Value(98.0), Value(126.0), Value(66.0)})), 0.15, K2_28252), Value(false)}; invoke(t50402, NM(562), SITE(31767), t50403, uint32_t(3)); }); });
if (!(Jmod(e_28315, 3.0) == 1.0)) {
(void)({ const Value t50404 = P15_28265; ({ const Value t50405[] = {Value(((a2_28316 + 0.02) + t_28318)), Value((b_28317 + 0.26)), Value(0.055), f3139(listed({Value(214.0), Value(112.0), Value(122.0)}), 0.1, K2_28252), Value(false)}; invoke(t50404, NM(349), SITE(31768), t50405, uint32_t(5)); }); });
}
}
} }
}
} else {
if (truthy(get(o_28253, NM(297), SITE(31769)))) {
(void)({ const Value t50406[] = {K2_28252, ({ const Value t50407 = P15_28265; ({ const Value t50408[] = {Value((-0.1))}; invoke(t50407, NM(477), SITE(31770), t50408, uint32_t(1)); }); }), Value(0.0), Value(m3_28257), Value(1.59), Value(0.25), Value(30.0)}; call(G.hat2_3224, undefined, t50406, uint32_t(7)); });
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
(void)({ const Value t50409 = c2_28259; invoke(t50409, NM(40), SITE(31771), nullptr, uint32_t(0)); });
return undefined;
}
Value w3137(const Call& c) { (void)c;  return Value(f3137(c[0], c[1], c[2], c[3])); }
// function 110527
Value w3285(const Call& c) { (void)c;   const Value c2_29722 = c.fn->held_()[0]; const Value P15_29714 = c.fn->held_()[1]; const Value a2_29715 = c.fn->held_()[2]; const Value h4_29716 = c.fn->held_()[3];  const Value t53356 = listOf(c[0]); Value x_29727 = element(t53356, 0.0); Value y_29728 = element(t53356, 1.0); Value i_29729 = c[1]; 
return ({ const Value t53357 = c2_29722; const Value t53358 = element(t53357, (truthy(i_29729) ? TX(257) : TX(258))); ({ const Value t53359[] = {({ const Value t53360 = P15_29714; ({ const Value t53361[] = {add(a2_29715, Value((num(x_29727) * num(h4_29716))))}; invoke(t53360, NM(477), SITE(33415), t53361, uint32_t(1)); }); }), ({ const Value t53362 = P15_29714; ({ const Value t53363[] = {Value((num(y_29728) * num(h4_29716)))}; invoke(t53362, NM(560), SITE(33416), t53363, uint32_t(1)); }); })}; call(t53358, t53357, t53359, uint32_t(2)); }); });
}
// tar2 111240
Value f3300(Value K2_29803) { Globals& G = *now_; 
if (truthy(({ const bool t53502 = !truthy(({ const Value t53501[] = {K2_29803, TX(492)}; call(G.either_3444, undefined, t53501, uint32_t(2)); })); t53502 ? Value(t53502) : get(K2_29803, NM(503), SITE(33527)); }))) {
return undefined;
}
const Value t53503 = K2_29803; needObject(t53503); Value world_29804 = get(t53503, NM(500), SITE(33528)); Value box11_29805 = get(t53503, NM(476), SITE(33529)); Value right2_29806 = get(t53503, NM(595), SITE(33530)); Value PX_29807 = get(t53503, NM(592), SITE(33531)); Value f3_29808 = get(t53503, NM(116), SITE(33532)); Value dz_29809 = get(t53503, NM(587), SITE(33533)); Value s2_29810 = get(t53503, NM(103), SITE(33534)); Value z_29811 = add(get(K2_29803, NM(1593), SITE(33535)), Value(3.6)); double m3_29812 = (num(f3_29808) / num(add(z_29811, dz_29809))); double G22_29813 = 7.4; double a2_29814 = (std::floor(((num(s2_29810) - (({ Value t53505 = ({ const Value t53504[] = {s2_29810, z_29811}; call(PX_29807, undefined, t53504, uint32_t(2)); }); (num(t53505) - num(get(box11_29805, NM(7), SITE(33536)))); }) / m3_29812)) / G22_29813)) - 1.0); double b_29815 = (std::ceil((num(add(s2_29810, Value(((num(right2_29806) - num(({ const Value t53506[] = {s2_29810, z_29811}; call(PX_29807, undefined, t53506, uint32_t(2)); }))) / m3_29812)))) / G22_29813)) + 1.0);
{ Box* i_29816 = box(Value(a2_29814));
for (bool t53507 = false;; t53507 = true) { if (t53507) { i_29816 = box(i_29816->v); (i_29816->v = Value((num(i_29816->v) + 1.0)));
 } if (!less(i_29816->v, Value(b_29815), 2)) break;
{
double X_29817 = (num(i_29816->v) * G22_29813); Value t_29820 = ({ const Value t53508[] = {K2_29803, Value(X_29817), Value((X_29817 + 9.0))}; call(G.homeAt_1029, undefined, t53508, uint32_t(3)); });
if (((!truthy(t_29820) || !truthy(({ const Value t53509 = K2_29803; ({ const Value t53510[] = {Value(X_29817), Value(20.0)}; invoke(t53509, NM(598), SITE(33537), t53510, uint32_t(2)); }); }))) || ({ Value t53513 = f3301(0.0, world_29804, i_29816); less(t53513, Value((equal(get(({ const Value t53511 = world_29804; ({ const Value t53512[] = {Value(X_29817), Value(12.0)}; invoke(t53511, NM(81), SITE(33538), t53512, uint32_t(2)); }); }), NM(650), SITE(33539)), TX(2246)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_29821 = ({ Value t53514 = listed({Value(0.0), TX(265), TX(265), Value(1.0), TX(139), TX(186), Value(12.0), TX(1735), TX(138), TX(187)}); element(t53514, double(i32((f3302(1.0, i_29816, world_29804) * 10.0)) | i32(0.0))); });
(void)({ const Value t53515[] = {K2_29803, made(SHAPE(520), {k_29821, Value(X_29817), Value((less(f3301(2.0, world_29804, i_29816), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t53516 = G.COATS5_3426; element(t53516, double(i32((f3302(3.0, i_29816, world_29804) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_29811, Value(function(w3303, "", 1, {world_29804}, 2))}; call(G.park_3425, undefined, t53515, uint32_t(4)); });
}
} }
return undefined;
}
Value w3300(const Call& c) { (void)c;  return Value(f3300(c[0])); }
// r4 117071
Value f3450(double i_31090, double sd_31079) { Globals& G = *now_; 
return ({ const Value t56557[] = {Value(sd_31079), Value(80.0), Value(i_31090)}; call(G.hash_268, undefined, t56557, uint32_t(3)); });
}
// census 118365
Value f3596(Value w_31941, Value Q6_31942, Value a2_31943, Value b_31944, Value rec_31945, Value st6_31946) { Globals& G = *now_; if (missing(st6_31946)) st6_31946 = Value(object()); 
double mid6_31947 = (num(add(a2_31943, b_31944)) / 2.0); Value K2_31948 = ({ Obj* t58684 = object(25); t58684->put(NM(1720), rec_31945); t58684->put(NM(500), w_31941); t58684->put(NM(103), Value(mid6_31947)); t58684->put(NM(498), a2_31943); t58684->put(NM(499), b_31944); t58684->put(NM(476), made(SHAPE(33), {a2_31943, Value((-1000000.0))})); t58684->put(NM(595), b_31944); t58684->put(NM(591), Value(0.0)); t58684->put(NM(856), Value(0.0)); t58684->put(NM(116), Value(1.0)); t58684->put(NM(587), Value(0.0)); t58684->put(NM(857), Value(0.0)); t58684->put(NM(592), Value(function(w3597, "PX", 1, {}, 2))); t58684->put(NM(593), Value(function(w3598, "PY", 1, {}, 2))); t58684->put(NM(527), Value(function(w3599, "span", 2, {a2_31943, b_31944}, 2))); t58684->put(NM(186), G.NOTHING_3724); t58684->put(NM(555), Value(function(w3600, "css", 0, {}, 2))); t58684->put(NM(556), Value(function(w3601, "mixc", 1, {}, 2))); t58684->put(NM(49), listed({Value(0.0), Value(0.0), Value(0.0)})); t58684->put(NM(645), Value(0.0)); t58684->put(NM(488), Value(13.0)); t58684->put(NM(502), Value(20.0)); t58684->put(NM(450), Value(array())); t58684->put(NM(207), made(SHAPE(580), {Value(function(w3602, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t58684, st6_31946); Value{t58684}; });
if (truthy(get(Q6_31942, NM(619), SITE(36604)))) {
(void)f3522(K2_31948, Q6_31942);
} else {
(void)({ Value t58685 = get(Q6_31942, NM(57), SITE(36605)); f3579(K2_31948, Q6_31942, t58685, Value(1000000000.0), Value(0.0), Value(function(w3603, "", 1, {}, 2))); });
}
if (!truthy(get(st6_31946, NM(158), SITE(36606)))) {
(void)f3454(K2_31948, Q6_31942);
}
return undefined;
}
// function 119443
Value w3664(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32514 = c.fn->held_()[0]; const double i_32515 = num(c.fn->held_()[1]);   
Value l_32516 = Value(array()); Value u_32517 = ({ const Value t59861[] = {q2_32514, Value(i_32515)}; call(G.role_3759, undefined, t59861, uint32_t(2)); }); double n3_32518 = (equal(u_32517, Value(3.0)) ? 5.0 : (equal(u_32517, Value(4.0)) ? 2.0 : 1.0)); Value a2_32519 = add(element(get(q2_32514, NM(1710), SITE(37284)), i_32515), Value(7.0)); double w_32520 = (({ Value t59862 = element(get(q2_32514, NM(1710), SITE(37285)), (i_32515 + 1.0)); (num(t59862) - num(element(get(q2_32514, NM(1710), SITE(37286)), i_32515))); }) - 14.0); double sd_32521 = ((num(({ const Value t59863[] = {q2_32514}; call(G.sum2_3771, undefined, t59863, uint32_t(1)); })) * 10.0) + i_32515);
{ Box* e_32522 = box(Value(0.0));
for (bool t59864 = false;; t59864 = true) { if (t59864) { e_32522 = box(e_32522->v); (e_32522->v = Value((num(e_32522->v) + 1.0)));
 } if (!less(e_32522->v, Value(n3_32518), 0)) break;
{
Value X_32524 = add(a2_32519, Value(((w_32520 * num(({ Value t59865 = add(e_32522->v, Value(0.2)); add(t59865, Value((0.6 * num(f3665(1.0, sd_32521, e_32522))))); }))) / n3_32518)));
(void)({ const Value t59866 = l_32516; ({ const Value t59867[] = {made(SHAPE(590), {X_32524, Value((37.1 + (0.4 * num(f3665(2.0, sd_32521, e_32522))))), Value(std::floor((num(f3665(3.0, sd_32521, e_32522)) * 1000000.0))), Value((less(f3665(4.0, sd_32521, e_32522), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_32517, Value(3.0), 0) || (equal(u_32517, Value(3.0)) && (Jmod(num(e_32522->v), 2.0) == 0.0)))), (equal(u_32517, Value(3.0)) ? ({ Value t59868 = listed({TX(497), TX(499), TX(1209), TX(498), TX(497)}); element(t59868, e_32522->v); }) : ({ Value t59869 = listed({TX(1376), TX(1209), TX(925), TX(117)}); element(t59869, std::floor((4.0 * num(f3665(5.0, sd_32521, e_32522))))); })), Value((equal(u_32517, Value(3.0)) && equal(e_32522->v, Value(1.0)))), Value(equal(u_32517, Value(4.0)))})}; invoke(t59866, NM(2), SITE(37287), t59867, uint32_t(1)); }); });
if ((equal(u_32517, Value(3.0)) && equal(e_32522->v, Value(0.0)))) {
(void)({ const Value t59870 = l_32516; ({ const Value t59871[] = {made(SHAPE(591), {add(X_32524, Value(1.1)), Value(37.3), Value(std::floor((num(f3665(6.0, sd_32521, e_32522)) * 1000000.0))), Value((-1.0)), TX(497)})}; invoke(t59870, NM(2), SITE(37288), t59871, uint32_t(1)); }); });
}
if ((equal(u_32517, Value(3.0)) && equal(e_32522->v, Value(3.0)))) {
(void)({ const Value t59872 = l_32516; ({ const Value t59873[] = {made(SHAPE(592), {Value((num(X_32524) - 1.0)), Value(37.2), Value(std::floor((num(f3665(7.0, sd_32521, e_32522)) * 1000000.0))), Value(1.0), TX(499), Value(1.0)})}; invoke(t59872, NM(2), SITE(37289), t59873, uint32_t(1)); }); });
}
}
} }
return l_32516;
}
// Hs 120754
double f3718(double u_32936, Value R6_32924, Value h4_32930) { 
return (((num(R6_32924) * num(h4_32930)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_32936 * u_32936)))));
}
// X2 122473
Value f3778(double X_33371, Value K2_33303, Value z_33305, Value p0_33343, Value z2_33339) { 
return ({ Value t61703 = get(K2_33303, NM(103), SITE(38420)); add(t61703, Value(({ double t61702 = ({ double t61701 = (num(({ const Value t61699 = K2_33303; ({ const Value t61700[] = {Value(X_33371), z_33305}; invoke(t61699, NM(592), SITE(38421), t61700, uint32_t(2)); }); })) - num(p0_33343)); (t61701 * num(add(z2_33339, get(K2_33303, NM(587), SITE(38422))))); }); (t61702 / num(get(K2_33303, NM(116), SITE(38423)))); }))); });
}
// street5 122628
Value f3786(Value K2_33451, double Z7_33452, double G22_33453, Value looks_33454, Value draw5_33455, Value o_33456) { Globals& G = *now_; if (missing(o_33456)) o_33456 = Value(object()); 
const Value t61784 = K2_33451; needObject(t61784); Value world_33457 = get(t61784, NM(500), SITE(38473)); Value box11_33458 = get(t61784, NM(476), SITE(38474)); Value right2_33459 = get(t61784, NM(595), SITE(38475)); Value PX_33460 = get(t61784, NM(592), SITE(38476)); Value PY_33461 = get(t61784, NM(593), SITE(38477)); Value f3_33462 = get(t61784, NM(116), SITE(38478)); Value dz_33463 = get(t61784, NM(587), SITE(38479)); Value s2_33464 = get(t61784, NM(103), SITE(38480)); Value around2_33465 = get(t61784, NM(450), SITE(38481)); Value clearOf_33466 = get(t61784, NM(598), SITE(38482)); Value c2_33467 = get(t61784, NM(186), SITE(38483)); double m3_33468 = (num(f3_33462) / num(add(Value(Z7_33452), dz_33463))); double a2_33469 = (std::floor(((num(s2_33464) - ((({ Value t61786 = ({ const Value t61785[] = {s2_33464, Value(Z7_33452)}; call(PX_33460, undefined, t61785, uint32_t(2)); }); (num(t61786) - num(get(box11_33458, NM(7), SITE(38484)))); }) + 30.0) / m3_33468)) / G22_33453)) - 1.0); double b_33470 = std::ceil((num(add(s2_33464, Value((((num(right2_33459) - num(({ const Value t61787[] = {s2_33464, Value(Z7_33452)}; call(PX_33460, undefined, t61787, uint32_t(2)); }))) + 30.0) / m3_33468)))) / G22_33453)); Value ink2_33471 = ({ const Value t61788 = K2_33451; ({ const Value t61789[] = {get(K2_33451, NM(49), SITE(38485)), Value(0.5)}; invoke(t61788, NM(555), SITE(38486), t61789, uint32_t(2)); }); }); Value B14_33472 = get(get(get(K2_33451, NM(500), SITE(38487)), NM(104), SITE(38488)), NM(1183), SITE(38489)); Value sights9_33473 = ({ const Value t61790 = around2_33465; ({ const Value t61791[] = {Value(function(w3787, "", 1, {}, 2))}; invoke(t61790, NM(70), SITE(38490), t61791, uint32_t(1)); }); });
(void)({ const double t61792 = 0.8; set(c2_33467, NM(290), Value(t61792), SITE(38491)); t61792; });
for (Walk t61793(({ const Value t61796 = ({ const Value t61794 = global(NM(122), SITE(38492)); ({ const Value t61795[] = {made(SHAPE(6), {Value(((b_33470 - a2_33469) + 1.0))}), Value(function(w3788, "", 2, {Value(a2_33469)}, 2))}; invoke(t61794, NM(123), SITE(38493), t61795, uint32_t(2)); }); }); ({ const Value t61797[] = {Value(function(w3789, "", 2, {Value(G22_33453), s2_33464}, 2))}; invoke(t61796, NM(78), SITE(38494), t61797, uint32_t(1)); }); })); t61793.next();) { Value i_33479 = t61793.now();
{
double X_33480 = (num(i_33479) * G22_33453); double mid6_33481 = (X_33480 + (G22_33453 / 2.0)); Value l_33482 = ({ const Value t61798[] = {K2_33451, Value(mid6_33481)}; call(G.lookAt2_3961, undefined, t61798, uint32_t(2)); });
if (truthy(({ const Value t61811 = ({ const bool t61805 = ((!truthy(l_33482) || !truthy(({ const Value t61799 = looks_33454; ({ const Value t61800[] = {get(l_33482, NM(256), SITE(38495))}; invoke(t61799, NM(443), SITE(38496), t61800, uint32_t(1)); }); }))) || !truthy(({ const Value t61801[] = {Value(mid6_33481), Value(((G22_33453 / 2.0) + 9.0))}; call(clearOf_33466, undefined, t61801, uint32_t(2)); }))); t61805 ? Value(t61805) : ({ const bool t61804 = !truthy(get(o_33456, NM(292), SITE(38497))); !t61804 ? Value(t61804) : ({ const Value t61802 = sights9_33473; ({ const Value t61803[] = {Value(function(w3790, "", 1, {Value(mid6_33481), B14_33472, Value(G22_33453)}, 2))}; invoke(t61802, NM(73), SITE(38498), t61803, uint32_t(1)); }); }); }); }); truthy(t61811) ? t61811 : ({ Value t61807; t61807 = ({ const Value t61808 = o_33456; const Value t61809 = get(t61808, NM(1757), SITE(38499)); if (t61809.none()) goto L61806; ({ const Value t61810[] = {Value(mid6_33481), l_33482}; call(t61809, t61808, t61810, uint32_t(2)); }); }); L61806: t61807; }); }))) {
continue;
}
Value H7_33483 = ((Z7_33452 < 52.0) ? ({ const Value t61812 = world_33457; ({ const Value t61813[] = {Value(mid6_33481)}; invoke(t61812, NM(42), SITE(38500), t61813, uint32_t(1)); }); }) : Value(({ Value t61818 = ({ const Value t61814 = world_33457; ({ const Value t61815[] = {Value(mid6_33481)}; invoke(t61814, NM(42), SITE(38501), t61815, uint32_t(1)); }); }); Jmin(num(t61818), num(add(({ const Value t61816 = get(K2_33451, NM(104), SITE(38502)); ({ const Value t61817[] = {Value(mid6_33481), Value(Z7_33452)}; invoke(t61816, NM(81), SITE(38503), t61817, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t61819[] = {K2_33451, ({ const Value t61820[] = {K2_33451, ({ const Value t61821[] = {Value(X_33480), Value(Z7_33452)}; call(PX_33460, undefined, t61821, uint32_t(2)); }), add(({ const Value t61822[] = {H7_33483, Value(Z7_33452)}; call(PY_33461, undefined, t61822, uint32_t(2)); }), Value(1.0)), Value(m3_33468), ink2_33471}; call(G.pen6_3895, undefined, t61820, uint32_t(5)); }), Value(function(w3791, "", 1, {world_33457, Value(Z7_33452), i_33479}, 2)), i_33479, Value(G22_33453), Value(X_33480), l_33482}; call(draw5_33455, undefined, t61819, uint32_t(7)); });
}
}
return undefined;
}
// function 122783
Value w3797(const Call& c) { (void)c;   const Value key7_33491 = c.fn->held_()[0];  Value q2_33548 = c[0]; 
return ({ const Value t61929 = element(q2_33548, key7_33491); truthy(t61929) ? t61929 : Value(0.0); });
}
// function 123689
Value w3893(const Call& c) { (void)c;   const double p_34227 = num(c.fn->held_()[0]); const Value q2_34228 = c.fn->held_()[1];  Value e_34229 = c[0]; 
return Value(((equal(get(e_34229, NM(83), SITE(39448)), TX(54)) || equal(get(e_34229, NM(83), SITE(39449)), TX(55))) ? (std::fabs((p_34227 - num(get(e_34229, NM(103), SITE(39442))))) < 110.0) : (((!equal(get(e_34229, NM(83), SITE(39443)), TX(616)) && !equal(get(e_34229, NM(83), SITE(39444)), TX(492))) && less(q2_34228, Value((num(get(e_34229, NM(103), SITE(39445))) - 6.0)), 1)) && less(Value(p_34227), add(({ const Value t63791 = get(e_34229, NM(101), SITE(39446)); !t63791.none() ? t63791 : get(e_34229, NM(103), SITE(39447)); }), Value(6.0)), 0))));
}
// function 123750
Value w3902(const Call& c) { (void)c;   const Value PX_34276 = c.fn->held_()[0]; const Value K2_34272 = c.fn->held_()[1];  const Value t63896 = listOf(c[0]); Value X_34286 = element(t63896, 0.0); 
Value x_34287 = ({ const Value t63897[] = {X_34286, Value(40.0)}; call(PX_34276, undefined, t63897, uint32_t(2)); });
return Value((less(x_34287, Value((num(get(get(K2_34272, NM(476), SITE(39524)), NM(7), SITE(39525))) - 60.0)), 1) && less(x_34287, add(get(K2_34272, NM(595), SITE(39526)), Value(60.0)), 0)));
}
// either3 127291
Value f4018(Value k_35246, Value A3_35243, Value B14_35244) { 
return ({ const Value t66551 = element(A3_35243, k_35246); truthy(t66551) ? t66551 : element(B14_35244, k_35246); });
}
// leaf4 128977
Value f4024(Value q2_35315) { 
return ({ const Value t66658 = ({ const Value t66655 = ({ const Value t66653 = q2_35315; !truthy(t66653) ? t66653 : Value(({ Value t66652 = element(q2_35315, 1.0); less(t66652, Value((num(element(q2_35315, 0.0)) * 1.12)), 1); })); }); !truthy(t66655) ? t66655 : Value(({ Value t66654 = element(q2_35315, 1.0); less(t66654, Value((num(element(q2_35315, 2.0)) * 1.3)), 1); })); }); !truthy(t66658) ? t66658 : Value(less(({ Value t66657 = ({ Value t66656 = element(q2_35315, 0.0); add(t66656, element(q2_35315, 1.0)); }); add(t66657, element(q2_35315, 2.0)); }), Value(330.0), 0)); });
}
// strip6 129463
Value f4099(Value a2_35865, Value b2_35866, Box* last4_35828, Value now4_35842, Value L5_35802, Value m3_35857) { 
for (Walk t67371(listed({listed({last4_35828->v, a2_35865}), listed({last4_35828->v, b2_35866}), listed({now4_35842, b2_35866}), listed({last4_35828->v, a2_35865}), listed({now4_35842, b2_35866}), listed({now4_35842, a2_35865})})); t67371.next();) { const Value t67372 = listOf(t67371.now()); Value t_35867 = element(t67372, 0.0); Value k_35868 = element(t67372, 1.0);
(void)f4098(t_35867, k_35868, L5_35802, m3_35857);
}
return undefined;
}
// function 130140
Value w4217(const Call& c) { (void)c;   const double X_36602 = num(c.fn->held_()[0]);  Value q2_36620 = c[0]; 
return Value((std::fabs((X_36602 - num(get(q2_36620, NM(103), SITE(42417))))) < 150.0));
}
// q2 130408
Value f4270(Value v_37027, Box* e_37025, double l_37023, Value B14_37006, Value to2_37024) { 
Value u_37028 = add(Value(((num(add(e_37025->v, Value(0.5))) * l_37023) / 7.0)), v_37027);
return listed({({ Value t69393 = element(B14_37006, 0.0); add(t69393, Value((num(element(to2_37024, 0.0)) * num(u_37028)))); }), ({ Value t69394 = element(B14_37006, 1.0); add(t69394, Value((num(element(to2_37024, 1.0)) * num(u_37028)))); }), ({ Value t69395 = element(B14_37006, 2.0); add(t69395, Value((num(element(to2_37024, 2.0)) * num(u_37028)))); })});
}
Value w4270(const Call& c) { (void)c; Box* e_37025 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double l_37023 = num(c.fn->held_()[1]); const Value B14_37006 = c.fn->held_()[2]; const Value to2_37024 = c.fn->held_()[3]; return Value(f4270(c[0], e_37025, l_37023, B14_37006, to2_37024)); }
// function 132104
Value w4404(const Call& c) { (void)c;     Value u_38041 = c[0]; 
return Value((1.0 - num(u_38041)));
}
// flag3 132236
Value f4417(Value q2_38161, double h4_38162, double high4_38163, Value word5_38164, Value col_38165, Value ink2_38166, Value L5_37876, Value C7_37883, Value sc_37875, Value out10_37877) { Globals& G = *now_; 
Value G22_38167 = ({ const Value t71304[] = {word5_38164}; call(G.strokes_1022, undefined, t71304, uint32_t(1)); }); double k_38168 = (high4_38163 * 0.6); double wide4_38169 = ((num(get(G22_38167, NM(4), SITE(43937))) * k_38168) + (high4_38163 * 0.34)); Value e_38170 = get(q2_38161, NM(271), SITE(43938));
for (Walk t71305(listed({Value((-1.0)), Value(1.0)})); t71305.next();) { Value dir_38171 = t71305.now();
{
Value p_38172 = f4385(({ Value t71306 = get(q2_38161, NM(477), SITE(43939)); add(t71306, Value((num(dir_38171) * 0.07))); }), C7_37883, sc_37875, out10_37877); double o0_38173 = ({ Value t71307 = f4387(p_38172, e_38170); (num(t71307) - (num(e_38170) * (0.06 + wide4_38169))); }); Value lo_38174 = (less(e_38170, Value(0.0), 1) ? Value(o0_38173) : add(f4387(p_38172, e_38170), Value(0.06)));
(void)({ const Value t71308 = L5_37876; ({ const Value t71309[] = {f4386(p_38172, lo_38174, Value(h4_38162), out10_37877), f4386(p_38172, add(lo_38174, Value(wide4_38169)), Value(h4_38162), out10_37877), f4386(p_38172, add(lo_38174, Value(wide4_38169)), Value((h4_38162 + high4_38163)), out10_37877), f4386(p_38172, lo_38174, Value((h4_38162 + high4_38163)), out10_37877), col_38165, Value(2.0)}; invoke(t71308, NM(1749), SITE(43940), t71309, uint32_t(6)); }); });
Value f3_38175 = f4385(({ Value t71310 = get(q2_38161, NM(477), SITE(43941)); add(t71310, Value((num(dir_38171) * 0.1))); }), C7_37883, sc_37875, out10_37877); bool flip4_38176 = less(dir_38171, Value(0.0), 1);
for (Walk t71311(get(G22_38167, NM(117), SITE(43942))); t71311.next();) { const Value t71312 = listOf(t71311.now()); Value x02_38177 = element(t71312, 0.0); Value y02_38178 = element(t71312, 1.0); Value x12_38179 = element(t71312, 2.0); Value y12_38180 = element(t71312, 3.0); Value th2_38181 = element(t71312, 4.0);
{
double dx_38184 = (num(x12_38179) - num(x02_38177)); double dy_38185 = (num(y12_38180) - num(y02_38178)); double z_38186 = ({ const double t71313 = Jhypot(dx_38184, dy_38185); truthy(t71313) ? t71313 : 1.0; }); double nx_38187 = ((((-dy_38185) / z_38186) * num(th2_38181)) / 2.0); double ny_38188 = (((dx_38184 / z_38186) * num(th2_38181)) / 2.0); double ex_38189 = (((dx_38184 / z_38186) * num(th2_38181)) * 0.5); double ey_38190 = (((dy_38185 / z_38186) * num(th2_38181)) * 0.5);
(void)({ const Value t71314 = L5_37876; ({ const Value t71315[] = {({ Value t71316 = f4418(Value(((num(x02_38177) - ex_38189) + nx_38187)), lo_38174, flip4_38176, wide4_38169, high4_38163, k_38168); f4386(f3_38175, t71316, Value(f4419(Value(((num(y02_38178) - ey_38190) + ny_38188)), h4_38162, high4_38163, k_38168)), out10_37877); }), ({ Value t71317 = f4418(add(add(x12_38179, Value(ex_38189)), Value(nx_38187)), lo_38174, flip4_38176, wide4_38169, high4_38163, k_38168); f4386(f3_38175, t71317, Value(f4419(add(add(y12_38180, Value(ey_38190)), Value(ny_38188)), h4_38162, high4_38163, k_38168)), out10_37877); }), ({ Value t71318 = f4418(Value((num(add(x12_38179, Value(ex_38189))) - nx_38187)), lo_38174, flip4_38176, wide4_38169, high4_38163, k_38168); f4386(f3_38175, t71318, Value(f4419(Value((num(add(y12_38180, Value(ey_38190))) - ny_38188)), h4_38162, high4_38163, k_38168)), out10_37877); }), ({ Value t71319 = f4418(Value(((num(x02_38177) - ex_38189) - nx_38187)), lo_38174, flip4_38176, wide4_38169, high4_38163, k_38168); f4386(f3_38175, t71319, Value(f4419(Value(((num(y02_38178) - ey_38190) - ny_38188)), h4_38162, high4_38163, k_38168)), out10_37877); }), ink2_38166, Value(2.0)}; invoke(t71314, NM(1749), SITE(43943), t71315, uint32_t(6)); }); });
}
}
}
}
return made(SHAPE(324), {Value(wide4_38169)});
}
// function 134652
Value w4472(const Call& c) { (void)c;   const Value L5_38433 = c.fn->held_()[0]; const Value R6_38434 = c.fn->held_()[1]; const Value out10_38432 = c.fn->held_()[2];  Value i_38592 = c[0]; Value X_38593 = c[1]; Value h4_38594 = c[2]; 
for (Walk t71900(listed({listed({L5_38433, Value(1.0), Value(0.0)}), listed({R6_38434, Value((-1.0)), Value(1.0)})})); t71900.next();) { const Value t71901 = listOf(t71900.now()); Value e_38595 = element(t71901, 0.0); Value g_38596 = element(t71901, 1.0); Value j_38597 = element(t71901, 2.0);
if (less(({ const Value t71902[] = {j_38597}; call(h4_38594, undefined, t71902, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_38598 = ((0.7 + (1.3 * num(({ const Value t71903[] = {j_38597, Value(1.0)}; call(h4_38594, undefined, t71903, uint32_t(2)); })))) * num(g_38596)); double l_38599 = (5.0 + (7.0 * num(({ const Value t71904[] = {j_38597, Value(2.0)}; call(h4_38594, undefined, t71904, uint32_t(2)); })))); Value x_38600 = add(X_38593, Value((4.0 * num(({ const Value t71905[] = {j_38597, Value(3.0)}; call(h4_38594, undefined, t71905, uint32_t(2)); })))));
for (Walk t71906(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t71906.next();) { const Value t71907 = listOf(t71906.now()); Value k_38601 = element(t71907, 0.0); Value c2_38602 = element(t71907, 1.0); Value z_38603 = element(t71907, 2.0);
{
(void)({ const Value t71908 = out10_38432; ({ const Value t71909[] = {made(SHAPE(686), {listed({listed({add(x_38600, Value(((l_38599 * (1.0 - num(k_38601))) * 0.4))), e_38595}), listed({add(x_38600, Value((l_38599 * num(k_38601)))), e_38595}), listed({add(x_38600, Value(((l_38599 * num(k_38601)) * 0.74))), add(e_38595, Value(((w_38598 * num(k_38601)) * 0.7)))}), listed({add(x_38600, Value((l_38599 * (0.2 + (0.2 * (1.0 - num(k_38601))))))), add(e_38595, Value((w_38598 * num(k_38601))))})}), c2_38602, z_38603, j_38597})}; invoke(t71908, NM(2), SITE(44155), t71909, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 134696
Value w4481(const Call& c) { (void)c;   const Value L5_38433 = c.fn->held_()[0]; const Value R6_38434 = c.fn->held_()[1]; const Value out10_38432 = c.fn->held_()[2];  Value i_38643 = c[0]; Value X_38644 = c[1]; Value h4_38645 = c[2]; 
if (less(({ const Value t71944[] = {Value(0.0)}; call(h4_38645, undefined, t71944, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_38646 = ({ Value t71946 = add(L5_38433, Value(1.0)); add(t71946, Value((7.6 * num(({ const Value t71945[] = {Value(1.0)}; call(h4_38645, undefined, t71945, uint32_t(1)); }))))); }); double k_38647 = ((num(({ const Value t71947[] = {Value(2.0)}; call(h4_38645, undefined, t71947, uint32_t(1)); })) - 0.5) * 5.0); double g_38648 = (5.0 + (9.0 * num(({ const Value t71948[] = {Value(3.0)}; call(h4_38645, undefined, t71948, uint32_t(1)); }))));
for (Walk t71949(listed({Value(0.0), Value(1.45)})); t71949.next();) { Value e_38649 = t71949.now();
{
Value l_38650 = Value(array());
{ double j_38651 = 0.0;
for (; (j_38651 < 6.0); (j_38651 = (j_38651 + 1.0))) {
{
double u_38652 = (j_38651 / 5.0);
Value oo_38653 = add(add(o_38646, e_38649), Value(((k_38647 * u_38652) * u_38652)));
(void)({ const Value t71951 = l_38650; ({ const Value t71952[] = {listed({add(X_38644, Value((g_38648 * u_38652))), Value(Jmax(num(L5_38433), Jmin(num(R6_38434), num(oo_38653))))})}; invoke(t71951, NM(2), SITE(44161), t71952, uint32_t(1)); }); });
}
} }
(void)({ const Value t71953 = out10_38432; ({ const Value t71954[] = {made(SHAPE(684), {l_38650, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t71953, NM(2), SITE(44162), t71954, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// look 134821
Value w4493(const Call& c) { Globals& G = *now_; (void)c;   const Value w_38711 = c.fn->held_()[0];   
return made(SHAPE(689), {({ const Value t72104 = get(({ const Value t72103[] = {w_38711}; call(G.siteOf_4402, undefined, t72103, uint32_t(1)); }), NM(168), SITE(44247)); truthy(t72104) ? t72104 : listed({Value(102.0), Value(103.0), Value(105.0)}); })});
}
// put7 134826
Value f4495(Value p_38735, double nx_38736, double nz_38737, double h4_38738, Value c2_38739, Value V5_38718) { 
return ({ const Value t72116 = V5_38718; ({ const Value t72117[] = {element(p_38735, 0.0), element(p_38735, 1.0), element(p_38735, 2.0), Value(nx_38736), Value(nz_38737), Value(h4_38738), c2_38739}; invoke(t72116, NM(2), SITE(44252), t72117, uint32_t(7)); }); });
}
// function 134942
Value w4515(const Call& c) { (void)c;   const Value w_38711 = c.fn->held_()[0];  Value q2_38865 = c[0]; 
return listed({({ Value t72246 = element(q2_38865, 0.0); add(t72246, get(get(w_38711, NM(482), SITE(44292)), NM(103), SITE(44293))); }), Value((-num(element(q2_38865, 1.0))))});
}
// P15 135110
Value f4533(Value q2_39048, double x_39049, Value y_39050, Value at19_39032, Value p_39031) { 
return ({ const Value t72450[] = {q2_39048, Value(x_39049), add(get(p_39031, NM(542), SITE(44401)), y_39050)}; call(at19_39032, undefined, t72450, uint32_t(3)); });
}
// place4 135281
Value f4546(Value T6_39194, Value L5_39195, Value sc_39196, Value i_39197, Value out10_39198) { Globals& G = *now_; 
const Value t72673 = T6_39194; needObject(t72673); Value a2_39199 = get(t72673, NM(60), SITE(44537)); Value up6_39200 = get(t72673, NM(145), SITE(44538)); Value flat12_39201 = get(t72673, NM(212), SITE(44539)); Value box11_39202 = get(t72673, NM(476), SITE(44540)); Value m3_39203 = get(i_39197, NM(103), SITE(44541)); Value R6_39204 = ({ const Value t72674[] = {get(sc_39196, NM(4), SITE(44542)), i_39197}; call(G.lookOf3_2116, undefined, t72674, uint32_t(2)); }); Value W9_39205 = ({ const Value t72675 = get(R6_39204, NM(53), SITE(44543)); truthy(t72675) ? t72675 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark5_39207 = f4549(W9_39205, 0.74); Value roof6_39208 = ({ const Value t72676 = get(R6_39204, NM(565), SITE(44544)); truthy(t72676) ? t72676 : listed({Value(120.0), Value(78.0), Value(62.0)}); }); Value top3_39209 = ({ const Value t72677 = sc_39196; ({ const Value t72678[] = {roof6_39208}; invoke(t72677, NM(584), SITE(44545), t72678, uint32_t(1)); }); }); double IN3_39210 = 0.05;

for (Walk t72679(({ Arr* t72681 = array(3); spread(t72681, ({ const Value t72682 = G.TABLES_2104; ({ const Value t72683[] = {Value(function(w4552, "", 1, {}, 2))}; invoke(t72682, NM(16), SITE(44546), t72683, uint32_t(1)); }); })); t72681->push(listed({Value((-30.0)), Value(26.0)})); t72681->push(listed({Value(21.0), Value(26.0)})); Value{t72681}; })); t72679.next();) { const Value t72680 = listOf(t72679.now()); Value q2_39256 = element(t72680, 0.0); Value o_39257 = element(t72680, 1.0);
{
Value s2_39258 = add(m3_39203, q2_39256); Value g_39259 = ({ const Value t72684[] = {s2_39258, o_39257}; call(up6_39200, undefined, t72684, uint32_t(2)); });
(void)({ const Value t72685[] = {Value((num(s2_39258) - 0.56)), add(s2_39258, Value(0.56)), Value((num(o_39257) - 0.9)), add(o_39257, Value(0.9)), add(g_39259, Value(0.7)), add(g_39259, Value(0.78)), W9_39205}; call(box11_39202, undefined, t72685, uint32_t(7)); });
for (Walk t72686(listed({Value((-0.62)), Value(0.62)})); t72686.next();) { Value e_39260 = t72686.now();
(void)({ const Value t72687[] = {Value((num(s2_39258) - 0.3)), add(s2_39258, Value(0.3)), Value((num(add(o_39257, e_39260)) - 0.06)), add(add(o_39257, e_39260), Value(0.06)), Value((num(g_39259) - IN3_39210)), add(g_39259, Value(0.7)), dark5_39207}; call(box11_39202, undefined, t72687, uint32_t(7)); });
}
for (Walk t72688(listed({Value((-1.05)), Value(1.05)})); t72688.next();) { Value e_39261 = t72688.now();
{
(void)({ const Value t72689[] = {Value((num(add(s2_39258, e_39261)) - 0.2)), add(add(s2_39258, e_39261), Value(0.2)), Value((num(o_39257) - 0.9)), add(o_39257, Value(0.9)), add(g_39259, Value(0.41)), add(g_39259, Value(0.48)), W9_39205}; call(box11_39202, undefined, t72689, uint32_t(7)); });
for (Walk t72690(listed({Value((-0.7)), Value(0.7)})); t72690.next();) { Value z_39262 = t72690.now();
(void)({ const Value t72691[] = {Value((num(add(s2_39258, e_39261)) - 0.14)), add(add(s2_39258, e_39261), Value(0.14)), Value((num(add(o_39257, z_39262)) - 0.05)), add(add(o_39257, z_39262), Value(0.05)), Value((num(g_39259) - IN3_39210)), add(g_39259, Value(0.41)), dark5_39207}; call(box11_39202, undefined, t72691, uint32_t(7)); });
}
}
}
if (truthy(get(R6_39204, NM(239), SITE(44547)))) {
(void)f4547(s2_39258, o_39257, g_39259, R6_39204, W9_39205, box11_39202, IN3_39210, L5_39195, a2_39199, roof6_39208, sc_39196, flat12_39201, top3_39209);
}
}
}
Value F6_39213 = get(G.WC_2107, NM(493), SITE(44548)); Value y02_39214 = add(({ const Value t72692[] = {add(m3_39203, get(G.WC_2107, NM(58), SITE(44549))), Value((num(F6_39213) - 0.5))}; call(up6_39200, undefined, t72692, uint32_t(2)); }), Value(0.03));
(void)({ const Value t72693[] = {Value((num(add(m3_39203, get(G.WC_2107, NM(60), SITE(44550)))) - 0.4)), add(add(m3_39203, get(G.WC_2107, NM(129), SITE(44551))), Value(0.4)), Value((num(F6_39213) - 1.6)), add(F6_39213, Value(0.1)), G.WALK3_4441, y02_39214, Value(5.0)}; call(flat12_39201, undefined, t72693, uint32_t(7)); });
(void)({ const Value t72694 = get(out10_39198, NM(663), SITE(44552)); ({ const Value t72695[] = {made(SHAPE(696), {TX(1111), i_39197, add(m3_39203, get(G.WC_2107, NM(58), SITE(44553))), add(m3_39203, get(G.WC_2107, NM(58), SITE(44554))), Value(1.0), listed({Value(({ double t72696 = (num(get(G.WC_2107, NM(60), SITE(44555))) - 0.4); (t72696 - num(get(G.WC_2107, NM(58), SITE(44556)))); })), Value(({ Value t72697 = add(get(G.WC_2107, NM(129), SITE(44557)), Value(0.4)); (num(t72697) - num(get(G.WC_2107, NM(58), SITE(44558)))); })), y02_39214}), Value(1.0)})}; invoke(t72694, NM(2), SITE(44559), t72695, uint32_t(1)); }); });
(void)({ const Value t72698 = get(out10_39198, NM(197), SITE(44560)); ({ const Value t72699[] = {made(SHAPE(674), {({ const Value t72700[] = {add(add(m3_39203, get(G.WC_2107, NM(1073), SITE(44561))), Value(0.8)), Value((num(F6_39213) - 0.6)), Value(2.5)}; call(a2_39199, undefined, t72700, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t72701[] = {add(add(m3_39203, get(G.WC_2107, NM(1073), SITE(44562))), Value(0.8)), Value((num(F6_39213) - 1.5)), Value(0.05)}; call(a2_39199, undefined, t72701, uint32_t(3)); })})}; invoke(t72698, NM(2), SITE(44563), t72699, uint32_t(1)); }); });
{
Value g_39263 = ({ const Value t72702[] = {add(m3_39203, Value(G.BIN_2109)), Value(24.5)}; call(up6_39200, undefined, t72702, uint32_t(2)); });
for (Walk t72703(listed({listed({Value((-0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value(0.2), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t72703.next();) { const Value t72704 = listOf(t72703.now()); Value x_39264 = element(t72704, 0.0); Value c2_39265 = element(t72704, 1.0);
{
(void)({ const Value t72705[] = {add(add(m3_39203, Value(G.BIN_2109)), x_39264), add(add(add(m3_39203, Value(G.BIN_2109)), x_39264), Value(0.42)), Value(24.3), Value(24.72), Value((num(g_39263) - IN3_39210)), add(g_39263, Value(0.84)), c2_39265}; call(box11_39202, undefined, t72705, uint32_t(7)); });
(void)({ const Value t72706[] = {Value((num(add(add(m3_39203, Value(G.BIN_2109)), x_39264)) - 0.03)), add(add(add(m3_39203, Value(G.BIN_2109)), x_39264), Value(0.45)), Value(24.27), Value(24.75), add(g_39263, Value(0.84)), add(g_39263, Value(0.95)), listed({Value(58.0), Value(64.0), Value(66.0)})}; call(box11_39202, undefined, t72706, uint32_t(7)); });
}
}
}
{
Value s2_39266 = add(m3_39203, Value(G.BOARD2_2110)); double o_39267 = 25.4; Value g_39268 = ({ const Value t72707[] = {s2_39266, Value(o_39267)}; call(up6_39200, undefined, t72707, uint32_t(2)); });
for (Walk t72708(listed({Value((-0.95)), Value(0.95)})); t72708.next();) { Value q2_39273 = t72708.now();
(void)({ const Value t72709[] = {Value((num(add(s2_39266, q2_39273)) - 0.05)), add(add(s2_39266, q2_39273), Value(0.05)), Value((o_39267 - 0.05)), Value((o_39267 + 0.05)), Value((num(g_39268) - IN3_39210)), add(g_39268, Value(2.2)), dark5_39207}; call(box11_39202, undefined, t72709, uint32_t(7)); });
}
(void)({ const Value t72710[] = {Value((num(s2_39266) - 0.9)), add(s2_39266, Value(0.9)), Value((o_39267 - 0.04)), Value((o_39267 + 0.04)), add(g_39268, Value(0.75)), add(g_39268, Value(2.0)), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box11_39202, undefined, t72710, uint32_t(7)); });
(void)({ const Value t72711 = L5_39195; ({ const Value t72712[] = {f4553(0.8, (-0.05), 0.85, a2_39199, s2_39266, o_39267, g_39268), f4553((-0.8), (-0.05), 0.85, a2_39199, s2_39266, o_39267, g_39268), f4553((-0.8), (-0.05), 1.6, a2_39199, s2_39266, o_39267, g_39268), f4553(0.8, (-0.05), 1.6, a2_39199, s2_39266, o_39267, g_39268), listed({Value(132.0), Value(158.0), Value(116.0)}), Value(3.0)}; invoke(t72711, NM(1749), SITE(44564), t72712, uint32_t(6)); }); });
(void)({ const Value t72713 = L5_39195; ({ const Value t72714[] = {f4553(0.8, (-0.06), 1.1, a2_39199, s2_39266, o_39267, g_39268), f4553((-0.8), (-0.06), 1.16, a2_39199, s2_39266, o_39267, g_39268), f4553((-0.8), (-0.06), 1.2, a2_39199, s2_39266, o_39267, g_39268), f4553(0.8, (-0.06), 1.14, a2_39199, s2_39266, o_39267, g_39268), listed({Value(196.0), Value(74.0), Value(60.0)}), Value(3.0)}; invoke(t72713, NM(1749), SITE(44565), t72714, uint32_t(6)); }); });
for (Walk t72715(listed({Value((-1.0)), Value(1.0)})); t72715.next();) { Value k_39274 = t72715.now();
{
(void)({ const Value t72716 = L5_39195; ({ const Value t72717[] = {f4553((num(k_39274) * 1.2), (-0.36), 2.16, a2_39199, s2_39266, o_39267, g_39268), f4553((num(k_39274) * 1.2), 0.36, 2.16, a2_39199, s2_39266, o_39267, g_39268), f4553(0.0, 0.36, 2.55, a2_39199, s2_39266, o_39267, g_39268), f4553(0.0, (-0.36), 2.55, a2_39199, s2_39266, o_39267, g_39268), f4549(top3_39209, (less(k_39274, Value(0.0), 0) ? 1.0 : 0.86)), Value(3.0)}; invoke(t72716, NM(1749), SITE(44566), t72717, uint32_t(6)); }); });
(void)({ const Value t72718 = L5_39195; ({ const Value t72719[] = {f4553((-1.2), (num(k_39274) * 0.36), 2.16, a2_39199, s2_39266, o_39267, g_39268), f4553(1.2, (num(k_39274) * 0.36), 2.16, a2_39199, s2_39266, o_39267, g_39268), f4553(0.0, (num(k_39274) * 0.36), 2.55, a2_39199, s2_39266, o_39267, g_39268), f4553(0.0, (num(k_39274) * 0.36), 2.55, a2_39199, s2_39266, o_39267, g_39268), f4549(roof6_39208, 0.9), Value(3.0)}; invoke(t72718, NM(1749), SITE(44567), t72719, uint32_t(6)); }); });
}
}
(void)({ const Value t72720 = L5_39195; ({ const Value t72721[] = {f4553((-1.2), (-0.36), 2.16, a2_39199, s2_39266, o_39267, g_39268), f4553((-1.2), 0.36, 2.16, a2_39199, s2_39266, o_39267, g_39268), f4553(1.2, 0.36, 2.16, a2_39199, s2_39266, o_39267, g_39268), f4553(1.2, (-0.36), 2.16, a2_39199, s2_39266, o_39267, g_39268), f4549(roof6_39208, 0.55), Value(3.0)}; invoke(t72720, NM(1749), SITE(44568), t72721, uint32_t(6)); }); });
}
{
Value s2_39275 = add(m3_39203, Value(G.SCOPE_2111)); Value g_39276 = ({ const Value t72722[] = {s2_39275, Value(27.4)}; call(up6_39200, undefined, t72722, uint32_t(2)); });
(void)({ const Value t72723[] = {Value((num(s2_39275) - 0.06)), add(s2_39275, Value(0.06)), Value(27.34), Value(27.46), Value((num(g_39276) - IN3_39210)), add(g_39276, Value(1.15)), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box11_39202, undefined, t72723, uint32_t(7)); });
(void)({ const Value t72724[] = {Value((num(s2_39275) - 0.14)), add(s2_39275, Value(0.14)), Value(27.1), Value(27.75), add(g_39276, Value(1.15)), add(g_39276, Value(1.42)), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box11_39202, undefined, t72724, uint32_t(7)); });
}
if (truthy(get(R6_39204, NM(1103), SITE(44569)))) {
{
double o_39277 = 26.6; Value g_39278 = ({ const Value t72725[] = {Value((num(m3_39203) - 21.0)), Value(o_39277)}; call(up6_39200, undefined, t72725, uint32_t(2)); }); Value wood5_39279 = listed({Value(150.0), Value(112.0), Value(74.0)}); Value red_39280 = listed({Value(190.0), Value(74.0), Value(58.0)});
for (Walk t72726(listed({Value((-23.8)), Value((-20.5))})); t72726.next();) { Value x_39281 = t72726.now();
for (Walk t72727(listed({Value((-0.6)), Value(0.6)})); t72727.next();) { Value z_39282 = t72727.now();
(void)({ Value t72729 = listed({x_39281, add(Value(o_39277), z_39282), Value((num(({ const Value t72728[] = {add(m3_39203, x_39281), add(Value(o_39277), z_39282)}; call(up6_39200, undefined, t72728, uint32_t(2)); })) - IN3_39210))}); f4550(t72729, listed({x_39281, Value(o_39277), add(g_39278, Value(2.2))}), 0.05, wood5_39279, a2_39199, m3_39203, L5_39195); });
}
}
(void)({ Value t72730 = listed({Value((-23.9)), Value(o_39277), add(g_39278, Value(2.2))}); f4550(t72730, listed({Value((-20.4)), Value(o_39277), add(g_39278, Value(2.2))}), 0.06, wood5_39279, a2_39199, m3_39203, L5_39195); });
for (Walk t72731(listed({Value((-22.9)), Value((-21.5))})); t72731.next();) { Value x_39283 = t72731.now();
{
for (Walk t72732(listed({Value((-0.2)), Value(0.2)})); t72732.next();) { Value q2_39284 = t72732.now();
(void)({ Value t72733 = listed({add(x_39283, q2_39284), Value(o_39277), add(g_39278, Value(2.2))}); Value t72734 = listed({add(x_39283, q2_39284), Value(o_39277), add(g_39278, Value(0.5))}); f4550(t72733, t72734, 0.012, listed({Value(60.0), Value(62.0), Value(64.0)}), a2_39199, m3_39203, L5_39195); });
}
(void)({ const Value t72735[] = {Value((num(add(m3_39203, x_39283)) - 0.24)), add(add(m3_39203, x_39283), Value(0.24)), Value((o_39277 - 0.1)), Value((o_39277 + 0.1)), add(g_39278, Value(0.46)), add(g_39278, Value(0.52)), red_39280}; call(box11_39202, undefined, t72735, uint32_t(7)); });
}
}
for (Walk t72736(listed({Value((-0.25)), Value(0.25)})); t72736.next();) { Value z_39285 = t72736.now();
(void)({ Value t72737 = listed({Value((-19.2)), add(Value(o_39277), z_39285), Value((num(g_39278) - IN3_39210))}); f4550(t72737, listed({Value((-18.75)), add(Value(o_39277), z_39285), add(g_39278, Value(1.7))}), 0.035, wood5_39279, a2_39199, m3_39203, L5_39195); });
}
for (Walk t72738(listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)})); t72738.next();) { Value h4_39286 = t72738.now();
(void)({ Value t72739 = listed({Value(((-19.2) + (0.27 * num(h4_39286)))), Value((o_39277 - 0.25)), add(g_39278, h4_39286)}); f4550(t72739, listed({Value(((-19.2) + (0.27 * num(h4_39286)))), Value((o_39277 + 0.25)), add(g_39278, h4_39286)}), 0.022, wood5_39279, a2_39199, m3_39203, L5_39195); });
}
for (Walk t72740(listed({listed({Value((-18.8)), Value(1.68), Value((-18.5)), Value(1.68)}), listed({Value((-18.5)), Value(1.68), Value((-17.4)), Value(0.34)}), listed({Value((-17.4)), Value(0.34), Value((-16.9)), Value(0.02)})})); t72740.next();) { const Value t72741 = listOf(t72740.now()); Value x02_39287 = element(t72741, 0.0); Value h0_39288 = element(t72741, 1.0); Value x12_39289 = element(t72741, 2.0); Value h1_39290 = element(t72741, 3.0);
{
(void)({ const Value t72742 = L5_39195; ({ const Value t72743[] = {({ const Value t72744[] = {add(m3_39203, x02_39287), Value((o_39277 - 0.25)), add(g_39278, h0_39288)}; call(a2_39199, undefined, t72744, uint32_t(3)); }), ({ const Value t72745[] = {add(m3_39203, x02_39287), Value((o_39277 + 0.25)), add(g_39278, h0_39288)}; call(a2_39199, undefined, t72745, uint32_t(3)); }), ({ const Value t72746[] = {add(m3_39203, x12_39289), Value((o_39277 + 0.25)), add(g_39278, h1_39290)}; call(a2_39199, undefined, t72746, uint32_t(3)); }), ({ const Value t72747[] = {add(m3_39203, x12_39289), Value((o_39277 - 0.25)), add(g_39278, h1_39290)}; call(a2_39199, undefined, t72747, uint32_t(3)); }), red_39280, Value(3.0)}; invoke(t72742, NM(1749), SITE(44570), t72743, uint32_t(6)); }); });
for (Walk t72748(listed({Value((-0.25)), Value(0.25)})); t72748.next();) { Value z_39291 = t72748.now();
(void)({ const Value t72749 = L5_39195; ({ const Value t72750[] = {({ const Value t72751[] = {add(m3_39203, x02_39287), add(Value(o_39277), z_39291), add(g_39278, h0_39288)}; call(a2_39199, undefined, t72751, uint32_t(3)); }), ({ const Value t72752[] = {add(m3_39203, x12_39289), add(Value(o_39277), z_39291), add(g_39278, h1_39290)}; call(a2_39199, undefined, t72752, uint32_t(3)); }), ({ const Value t72753[] = {add(m3_39203, x12_39289), add(Value(o_39277), z_39291), add(add(g_39278, h1_39290), Value(0.14))}; call(a2_39199, undefined, t72753, uint32_t(3)); }), ({ const Value t72754[] = {add(m3_39203, x02_39287), add(Value(o_39277), z_39291), add(add(g_39278, h0_39288), Value(0.14))}; call(a2_39199, undefined, t72754, uint32_t(3)); }), f4549(red_39280, 0.8), Value(3.0)}; invoke(t72749, NM(1749), SITE(44571), t72750, uint32_t(6)); }); });
}
}
}
(void)({ Value t72755 = listed({Value((-17.1)), Value(o_39277), Value((num(g_39278) - IN3_39210))}); f4550(t72755, listed({Value((-17.1)), Value(o_39277), add(g_39278, Value(0.28))}), 0.05, wood5_39279, a2_39199, m3_39203, L5_39195); });
(void)({ Value t72756 = listed({Value((-18.55)), Value(o_39277), Value((num(g_39278) - IN3_39210))}); f4550(t72756, listed({Value((-18.55)), Value(o_39277), add(g_39278, Value(1.66))}), 0.05, wood5_39279, a2_39199, m3_39203, L5_39195); });
}
}
if (truthy(get(R6_39204, NM(1104), SITE(44572)))) {
{
double o_39292 = 28.0;
{ double q2_39297 = 0.0;
for (; (q2_39297 < 10.0); (q2_39297 = (q2_39297 + 1.0))) {
{
Value s2_39298 = add(m3_39203, Value(f4554(q2_39297)));
(void)({ const Value t72758[] = {Value((num(s2_39298) - 0.06)), add(s2_39298, Value(0.06)), Value((o_39292 - 0.06)), Value((o_39292 + 0.06)), Value((num(f4555(q2_39297, up6_39200, m3_39203, o_39292)) - 0.1)), add(f4555(q2_39297, up6_39200, m3_39203, o_39292), Value(0.95)), listed({Value(126.0), Value(98.0), Value(70.0)})}; call(box11_39202, undefined, t72758, uint32_t(7)); });
if ((q2_39297 < 9.0)) {
for (Walk t72759(listed({Value(0.46), Value(0.84)})); t72759.next();) { Value h4_39299 = t72759.now();
(void)({ Value t72760 = listed({Value(f4554(q2_39297)), Value((o_39292 - 0.08)), add(f4555(q2_39297, up6_39200, m3_39203, o_39292), h4_39299)}); Value t72761 = listed({Value(f4554((q2_39297 + 1.0))), Value((o_39292 - 0.08)), add(f4555((q2_39297 + 1.0), up6_39200, m3_39203, o_39292), h4_39299)}); f4550(t72760, t72761, 0.05, listed({Value(138.0), Value(106.0), Value(76.0)}), a2_39199, m3_39203, L5_39195); });
}
}
}
} }
}
}
return undefined;
}
// sideWindows 137574
Value f4602(Value s2_39595, Value D11_39596) { Globals& G = *now_; 
Value e_39597 = get(s2_39595, NM(569), SITE(45537)); Value k_39598 = ({ const Value t73743 = e_39597; ({ const Value t73744[] = {Value(function(w4603, "", 1, {}, 2))}; invoke(t73743, NM(70), SITE(45538), t73744, uint32_t(1)); }); }); Value m3_39599 = (less(lengthOf(k_39598, SITE(45539)), Value(1.0), 1) ? k_39598 : e_39597); Value w_39600 = ({ const Value t73745[] = {({ const Value t73746 = m3_39599; ({ const Value t73747[] = {Value(function(w4604, "", 1, {}, 2))}; invoke(t73746, NM(16), SITE(45540), t73747, uint32_t(1)); }); })}; call(G.mid22_4528, undefined, t73745, uint32_t(1)); }); Value h4_39601 = ({ const Value t73748[] = {({ const Value t73749 = m3_39599; ({ const Value t73750[] = {Value(function(w4605, "", 1, {}, 2))}; invoke(t73749, NM(16), SITE(45541), t73750, uint32_t(1)); }); })}; call(G.mid22_4528, undefined, t73748, uint32_t(1)); }); Value ys_39602 = ({ const Value t73757 = ({ Arr* t73751 = array(1); spread(t73751, ({ const Value t73752[] = {({ const Value t73755 = ({ const Value t73753 = e_39597; ({ const Value t73754[] = {Value(function(w4606, "", 1, {h4_39601}, 2))}; invoke(t73753, NM(70), SITE(45542), t73754, uint32_t(1)); }); }); ({ const Value t73756[] = {Value(function(w4607, "", 1, {}, 2))}; invoke(t73755, NM(16), SITE(45543), t73756, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45544)), t73752, uint32_t(1)); })); Value{t73751}; }); ({ const Value t73758[] = {Value(function(w4608, "", 2, {}, 2))}; invoke(t73757, NM(78), SITE(45545), t73758, uint32_t(1)); }); }); Value st6_39603 = ({ const Value t73759 = ys_39602; ({ const Value t73760[] = {Value(function(w4609, "", 2, {ys_39602}, 2))}; invoke(t73759, NM(70), SITE(45546), t73760, uint32_t(1)); }); }); Value xs_39604 = ({ const Value t73763 = ({ const Value t73761 = e_39597; ({ const Value t73762[] = {Value(function(w4610, "", 1, {}, 2))}; invoke(t73761, NM(16), SITE(45547), t73762, uint32_t(1)); }); }); ({ const Value t73764[] = {Value(function(w4611, "", 2, {}, 2))}; invoke(t73763, NM(78), SITE(45548), t73764, uint32_t(1)); }); }); Value g_39605 = ({ const Value t73767 = ({ const Value t73765 = xs_39604; ({ const Value t73766[] = {Value(function(w4612, "", 2, {xs_39604}, 2))}; invoke(t73765, NM(16), SITE(45549), t73766, uint32_t(1)); }); }); ({ const Value t73768[] = {Value(function(w4613, "", 1, {w_39600}, 2))}; invoke(t73767, NM(70), SITE(45550), t73768, uint32_t(1)); }); });
Value dy_39606 = ({ const Value t73769[] = {(less(lengthOf(st6_39603, SITE(45553)), Value(1.0), 1) ? ({ const Value t73770[] = {({ const Value t73773 = ({ const Value t73771 = st6_39603; ({ const Value t73772[] = {Value(1.0)}; invoke(t73771, NM(74), SITE(45551), t73772, uint32_t(1)); }); }); ({ const Value t73774[] = {Value(function(w4614, "", 2, {st6_39603}, 2))}; invoke(t73773, NM(16), SITE(45552), t73774, uint32_t(1)); }); })}; call(G.mid22_4528, undefined, t73770, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_39601) * 1.5))), Value(6.0)}; call(G.clamp4_264, undefined, t73769, uint32_t(3)); });
Value dx_39607 = ({ const Value t73775[] = {(truthy(lengthOf(g_39605, SITE(45554))) ? ({ const Value t73776[] = {g_39605}; call(G.mid22_4528, undefined, t73776, uint32_t(1)); }) : Value(3.0)), Value((num(w_39600) * 1.5)), Value(6.0)}; call(G.clamp4_264, undefined, t73775, uint32_t(3)); });
double nc_39608 = Jmax(1.0, Jround(((num(D11_39596) - 0.8) / num(dx_39607))));
double y02_39609 = ({ Value t73777 = element(ys_39602, 0.0); (num(t73777) - (0.3 * num(dy_39606))); });
return made(SHAPE(703), {Value(y02_39609), dy_39606, Value(nc_39608), listed({Value((255.0 * Jmin(0.8, ((num(w_39600) * nc_39608) / num(D11_39596))))), Value((255.0 * Jmin(0.66, (num(h4_39601) / num(dy_39606))))), Value(Jmax(1.0, Jmin(200.0, Jround(((num(get(s2_39595, NM(369), SITE(45555))) - y02_39609) / num(dy_39606)))))), Value((num(({ const Value t73778[] = {get(s2_39595, NM(126), SITE(45556)), Value(Jround((num(get(s2_39595, NM(4), SITE(45557))) * 9.0)))}; call(G.hash_268, undefined, t73778, uint32_t(2)); })) * 255.0))})});
}
// function 137575
Value w4612(const Call& c) { (void)c;   const Value xs_39604 = c.fn->held_()[0];  Value x_39622 = c[0]; Value i_39623 = c[1]; 
return Value((truthy(i_39623) ? (num(x_39622) - num(element(xs_39604, (num(i_39623) - 1.0)))) : 0.0));
}
// r4 138011
double f4710(Value z_40137, Value card5_40099, double k_40105, double q2_40111) { 
return Jround((((num(get(card5_40099, NM(369), SITE(46231))) - num(z_40137)) * k_40105) / q2_40111));
}
// at19 138331
Value f4752(Value x_40415, Value b_40416, Value off3_40401, Value cols3_40406, Value sc_40397, Value mid6_40400, double sg_40402, Value out10_40399) { Globals& G = *now_; 
Value p_40417 = f4751(x_40415, cols3_40406, sc_40397, mid6_40400, sg_40402, out10_40399); Value o_40418 = ({ const Value t74905[] = {p_40417, add(off3_40401, b_40416)}; call(G.lay3_4147, undefined, t74905, uint32_t(2)); });
return listed({({ Value t74906 = get(p_40417, NM(7), SITE(46486)); add(t74906, element(o_40418, 0.0)); }), ({ Value t74907 = get(p_40417, NM(493), SITE(46487)); add(t74907, element(o_40418, 1.0)); })});
}
Value w4752(const Call& c) { (void)c; const Value off3_40401 = c.fn->held_()[0]; const Value cols3_40406 = c.fn->held_()[1]; const Value sc_40397 = c.fn->held_()[2]; const Value mid6_40400 = c.fn->held_()[3]; const double sg_40402 = num(c.fn->held_()[4]); const Value out10_40399 = c.fn->held_()[5]; return Value(f4752(c[0], c[1], off3_40401, cols3_40406, sc_40397, mid6_40400, sg_40402, out10_40399)); }
// function 143978
Value w5040(const Call& c) { (void)c;   const Value q2_42284 = c.fn->held_()[0];  Value x_42287 = c[0]; 
return Value((Jround((num(x_42287) - num(element(get(q2_42284, NM(7), SITE(48411)), 0.0)))) * 4.0));
}
// function 144288
Value w5095(const Call& c) { (void)c;   const Value wide0_42463 = c.fn->held_()[0];  Value __42538 = c[0]; Value i_42539 = c[1]; 
double r4_42540 = Jmin(Jmin(9.0, num(i_42539)), ((num(lengthOf(wide0_42463, SITE(49176))) - 1.0) - num(i_42539)));
Value s2_42541 = Value(0.0);
{ double e_42542 = (-r4_42540);
for (; (e_42542 <= r4_42540); (e_42542 = (e_42542 + 1.0))) {
(void)(s2_42541 = ({ Value t79172 = s2_42541; add(t79172, element(wide0_42463, add(i_42539, Value(e_42542)))); }));
} }
return Value((num(s2_42541) / ((2.0 * r4_42540) + 1.0)));
}
// fore2 144522
bool f5144(double i2_42831, Value skin4_42699, Value kind3_42700, Value nor_42690, Value m3_42689, Value ring7_42686, Value E2_42415) { Globals& G = *now_; 
if (truthy(skin4_42699)) {
return equal(element(kind3_42700, i2_42831), Value(2.0));
}
Value a2_42832 = ({ Value t79418 = element(nor_42690, i2_42831); element(t79418, (num(m3_42689) - 1.0)); }); Value b_42833 = ({ Value t79419 = element(nor_42690, (i2_42831 + 1.0)); element(t79419, (num(m3_42689) - 1.0)); }); Value N8_42834 = ({ const Value t79420[] = {listed({Value(0.0), ({ Value t79421 = element(a2_42832, 1.0); add(t79421, element(b_42833, 1.0)); }), ({ Value t79422 = element(a2_42832, 2.0); add(t79422, element(b_42833, 2.0)); })})}; call(G.norm2_4753, undefined, t79420, uint32_t(1)); }); bool over25_42835 = ({ double t79427 = (num(({ Value t79425 = element(({ Value t79423 = element(ring7_42686, i2_42831); element(t79423, (num(m3_42689) - 1.0)); }), 1.0); add(t79425, element(({ Value t79424 = element(ring7_42686, (i2_42831 + 1.0)); element(t79424, (num(m3_42689) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t79427), add(({ const Value t79426 = get(E2_42415, NM(138), SITE(49289)); truthy(t79426) ? t79426 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_42834, 2.0), Value((over25_42835 ? 0.16 : 0.5)), 1) && (({ Value t79428 = element(N8_42834, 2.0); less(t79428, Value((num(element(N8_42834, 1.0)) * 0.9)), 1); }) || over25_42835));
}
// function 147083
Value w5297(const Call& c) { (void)c;   const double cr_43654 = num(c.fn->held_()[0]); Box* Y_43658 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_43655 = num(c.fn->held_()[2]);  Value q2_43664 = c[0]; Value i_43665 = c[1]; 
return Value(({ double t80096 = (num(q2_43664) * cr_43654); (t80096 + (num(element(Y_43658->v, i_43665)) * sr_43655)); }));
}
// function 156155
Value w5413(const Call& c) { (void)c;   const double d_44612 = num(c.fn->held_()[0]);  Value p_44614 = c[0]; 
return Value(less(p_44614, Value(d_44612), 3));
}
// big3 164551
Value w5474(const Call& c) { Globals& G = *now_; (void)c;     Value x_45043 = c[0]; Value L5_45044 = c[1]; Value l_45045 = c[2]; Value e_45046 = c[3]; Value y_45047 = c[4]; Value t82939 = c[5]; if (t82939.undef()) t82939 = Value(object()); const Value t82940 = t82939; needObject(t82940); Value t82941 = get(t82940, NM(493), SITE(51679)); if (t82941.undef()) t82941 = Value(23.0); Value z_45048 = t82941; Value t82942 = get(t82940, NM(2065), SITE(51680)); if (t82942.undef()) t82942 = Value(29.0); Value zp_45049 = t82942; Value t82943 = get(t82940, NM(1268), SITE(51681)); if (t82943.undef()) t82943 = TX(2921); Value grey2_45050 = t82943; Value go4_45051 = get(t82940, NM(1127), SITE(51682)); 
Value P15_45052 = ({ const Value t82944[] = {L5_45044, TX(2897)}; call(G.of3_5445, undefined, t82944, uint32_t(2)); }); Value V5_45053 = ({ const Value t82946 = go4_45051; truthy(t82946) ? t82946 : ({ const Value t82945[] = {L5_45044, TX(1001)}; call(G.of3_5445, undefined, t82945, uint32_t(2)); }); }); double name_45055 = (truthy(go4_45051) ? 13.0 : Jmin(13.5, (num(z_45048) * 0.62))); Value pn_45056 = add(f5475(get(P15_45052, NM(126), SITE(51683)), Value(name_45055), 500.0, x_45043), Value(5.0)); Value pw_45057 = f5475(get(P15_45052, NM(4), SITE(51684)), zp_45049, 600.0, x_45043);
if (truthy(go4_45051)) {
{
Value u_45064 = f5475(get(go4_45051, NM(125), SITE(51685)), Value(name_45055), 500.0, x_45043); Value n4_45065 = f5475(get(go4_45051, NM(174), SITE(51686)), z_45048, 600.0, x_45043);
(void)({ const Value t82947[] = {x_45043, get(go4_45051, NM(125), SITE(51687)), Value((num(e_45046) - num(u_45064))), y_45047, Value(name_45055), grey2_45050}; call(G.label_60, undefined, t82947, uint32_t(6)); });
(void)({ Value t82949 = get(go4_45051, NM(174), SITE(51688)); double t82950 = ((num(e_45046) - num(u_45064)) - 3.0); Value t82951 = ({ const Value t82948[] = {z_45048, Value(600.0)}; call(G.F_31, undefined, t82948, uint32_t(2)); }); f4(x_45043, t82949, Value(t82950), y_45047, t82951, get(G.C_30, NM(39), SITE(51689)), undefined); });
(void)({ const Value t82952[] = {x_45043, get(go4_45051, NM(126), SITE(51690)), Value(({ double t82953 = (((num(e_45046) - num(u_45064)) - 9.0) - num(n4_45065)); (t82953 - num(f5475(get(go4_45051, NM(126), SITE(51691)), Value(name_45055), 500.0, x_45043))); })), y_45047, Value(name_45055), grey2_45050}; call(G.label_60, undefined, t82952, uint32_t(6)); });
}
}
(void)({ const Value t82954[] = {x_45043, get(P15_45052, NM(126), SITE(51692)), l_45045, y_45047, Value(name_45055), grey2_45050}; call(G.label_60, undefined, t82954, uint32_t(6)); });
(void)({ Value t82956 = get(P15_45052, NM(174), SITE(51693)); Value t82957 = add(l_45045, pn_45056); Value t82958 = ({ const Value t82955[] = {zp_45049, Value(600.0)}; call(G.F_31, undefined, t82955, uint32_t(2)); }); f4(x_45043, t82956, t82957, y_45047, t82958, get(G.C_30, NM(39), SITE(51694)), TX(13)); });
if (truthy(go4_45051)) {
return undefined;
}
Value n3_45058 = undefined; Value f3_45059 = undefined; Value w_45060 = undefined;
for (Walk t82959(listed({listed({get(V5_45053, NM(126), SITE(51695)), Value(1.0)}), listed({get(V5_45053, NM(302), SITE(51696)), Value(1.0)}), listed({get(V5_45053, NM(302), SITE(51697)), Value(0.9)}), listed({get(V5_45053, NM(302), SITE(51698)), Value(0.8)}), listed({get(V5_45053, NM(302), SITE(51699)), Value(0.7)})})); t82959.next();) { const Value t82960 = listOf(t82959.now()); Value t_45066 = element(t82960, 0.0); Value k_45067 = element(t82960, 1.0);
{
(void)(n3_45058 = t_45066);
(void)(f3_45059 = Value((num(z_45048) * num(k_45067))));
(void)(w_45060 = add(({ Value t82962 = ({ const Value t82961[] = {x_45043, V5_45053, Value(0.0), Value(0.0), f3_45059, grey2_45050, Value(0.0)}; call(G.sweep_5444, undefined, t82961, uint32_t(7)); }); add(t82962, f5475(n3_45058, Value(name_45055), 500.0, x_45043)); }), Value(6.0)));
if (({ Value t82963 = w_45060; less(t82963, Value(((((num(e_45046) - num(l_45045)) - num(pn_45056)) - num(pw_45057)) - 8.0)), 2); })) {
break;
}
}
}
(void)({ const Value t82964[] = {x_45043, n3_45058, Value((num(e_45046) - num(w_45060))), y_45047, Value(name_45055), ({ const Value t82965 = get(V5_45053, NM(186), SITE(51700)); truthy(t82965) ? t82965 : grey2_45050; })}; call(G.label_60, undefined, t82964, uint32_t(6)); });
(void)({ const Value t82966[] = {x_45043, V5_45053, add(({ double t82967 = (num(e_45046) - num(w_45060)); add(Value(t82967), f5475(n3_45058, Value(name_45055), 500.0, x_45043)); }), Value(6.0)), y_45047, f3_45059, grey2_45050}; call(G.sweep_5444, undefined, t82966, uint32_t(6)); });
return undefined;
}
// lines5 164633
Value f5485(Value x_45122, Value R6_45123, Value l_45124, Value e_45125, Value y_45126, Value dy_45127, Value grey2_45128, Value fz_45129) { if (missing(fz_45129)) fz_45129 = Value(13.5); 

(void)({ const Value t83034 = R6_45123; ({ const Value t83035[] = {Value(function(w5487, "", 2, {y_45126, dy_45127, fz_45129, e_45125, l_45124, x_45122, grey2_45128}, 2))}; invoke(t83034, NM(21), SITE(51739), t83035, uint32_t(1)); }); });
return undefined;
}
Value w5485(const Call& c) { (void)c;  return Value(f5485(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 170898
Value w5566(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45598 = c.fn->held_()[0]; const Value s2_45597 = c.fn->held_()[1];  Value k2_45605 = c[0]; 
return ({ const bool t83957 = ({ Value t83956 = get(element(G.KITS_130, k2_45605), NM(6), SITE(52682)); equal(t83956, get(c2_45598, NM(495), SITE(52683))); }); !t83957 ? Value(t83957) : element(f5593(s2_45597), k2_45605); });
}
// open11 170513
bool f5594(Value s2_45685, Value k_45686) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_130, k_45686), NM(1764), SITE(52932))) || ({ Value t84180 = get(s2_45685, NM(91), SITE(52933)); less(t84180, Value((12.0 * num(get(element(G.KITS_130, k_45686), NM(2162), SITE(52934))))), 3); }));
}
// n3 171910
double f5682(Value s2_45940, Value D11_45847) { 
return (truthy(get(s2_45940, NM(2196), SITE(53530))) ? (({ Value t84816 = ({ const Value t84814 = D11_45847; ({ const Value t84815[] = {s2_45940}; invoke(t84814, NM(1455), SITE(53527), t84815, uint32_t(1)); }); }); (num(t84816) - num(get(get(s2_45940, NM(2196), SITE(53528)), NM(81), SITE(53529)))); }) + 1.0) : 0.0);
}
Value w5682(const Call& c) { (void)c; const Value D11_45847 = c.fn->held_()[0]; return Value(f5682(c[0], D11_45847)); }
// you 172779
Value f5769(Value k_46259, Value s2_46247, Value out10_46255) { 
if (!truthy(element(get(s2_46247, NM(38), SITE(54294)), k_46259))) {
(void)({ const Value t85627 = out10_46255; ({ const Value t85628[] = {k_46259}; invoke(t85627, NM(2), SITE(54295), t85628, uint32_t(1)); }); });
}
return undefined;
}
// function 172902
Value w5784(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46315 = c.fn->held_()[0];  Value f4_46319 = c[0]; 
return ({ const Value t85769 = ({ const Value t85767 = ({ const Value t85764 = element(G.BEGINS_5744, f4_46319); !truthy(t85764) ? t85764 : Value(!truthy(({ const Value t85763[] = {car3_46315, f4_46319}; call(G.has8_5787, undefined, t85763, uint32_t(2)); }))); }); !truthy(t85767) ? t85767 : Value(({ Value t85766 = element(car3_46315, ({ Value t85765 = G.FIELD5_5745; element(t85765, get(element(G.FAULTS_5738, f4_46319), NM(1945), SITE(54385))); })); less(t85766, element(G.BEGINS_5744, f4_46319), 0); })); }); !truthy(t85769) ? t85769 : Value(less(element(car3_46315, ({ Value t85768 = G.FIELD5_5745; element(t85768, get(element(G.FAULTS_5738, f4_46319), NM(1945), SITE(54386))); })), Value(0.0), 1)); });
}
// function 173219
Value w5834(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46465 = c.fn->held_()[0];  Value c2_46469 = c[0]; 
return ({ const Value t86350 = ({ const Value t86349[] = {s2_46465, c2_46469}; call(G.ready6_5817, undefined, t86349, uint32_t(2)); }); !truthy(t86350) ? t86350 : Value(!truthy(get(c2_46469, NM(2145), SITE(54901)))); });
}
// function 174483
Value w5879(const Call& c) { (void)c;     Value x_46636 = c[0]; 
return get(x_46636, NM(126), SITE(55493));
}
// function 174871
Value w5912(const Call& c) { (void)c;   const Value car3_46764 = c.fn->held_()[0];  Value x_46781 = c[0]; 
return Value(!equal(x_46781, car3_46764));
}
// x 174894
Value f5915(Value v_46796) { Globals& G = *now_; 
return (looseEqual(v_46796, null) ? TX(2919) : ({ const Value t87628[] = {v_46796, Value(3.0)}; call(G.sec5_5707, undefined, t87628, uint32_t(2)); }));
}
// close 174951
Value f5917(Value s2_46805) { Globals& G = *now_; 
if (truthy(({ const Value t87669 = get(s2_46805, NM(2074), SITE(56282)); !truthy(t87669) ? t87669 : Value(equal(({ Value t87667; t87667 = ({ const Value t87668 = get(get(s2_46805, NM(2239), SITE(56283)), NM(602), SITE(56284)); if (t87668.none()) goto L87666; get(t87668, NM(489), SITE(56285)); }); L87666: t87667; }), TX(3556))); }))) {
(void)({ Value t87672 = get(s2_46805, NM(2074), SITE(56286)); ({ const Value t87671 = ({ const Value t87670[] = {s2_46805}; call(G.stamp2_5819, undefined, t87670, uint32_t(1)); }); set(t87672, NM(575), t87671, SITE(56287)); t87671; }); });
}
Value e_46806 = get(s2_46805, NM(2239), SITE(56288)); Value car3_46807 = ({ const Value t87674 = ({ const Value t87673[] = {s2_46805}; call(G.carOf2_5916, undefined, t87673, uint32_t(1)); }); truthy(t87674) ? t87674 : made(SHAPE(971), {get(e_46806, NM(495), SITE(56289)), Value((-1.0)), Value(array())}); }); Value lines7_46808 = Value(array()); Value c2_46809 = ({ Value t87675 = G.CARS6_5716; element(t87675, get(car3_46807, NM(495), SITE(56290))); });
Value got_46810 = Value(0.0); Value name_46811 = ({ const Value t87676[] = {get(car3_46807, NM(495), SITE(56291)), ({ const Value t87677[] = {e_46806, car3_46807}; call(G.foreign_5728, undefined, t87677, uint32_t(2)); })}; call(G.ours2_5725, undefined, t87676, uint32_t(2)); });
if ((((equal(get(e_46806, NM(83), SITE(56292)), TX(981)) || equal(get(e_46806, NM(83), SITE(56293)), TX(3490))) || equal(get(e_46806, NM(83), SITE(56294)), TX(3355))) || equal(get(e_46806, NM(83), SITE(56295)), TX(3579)))) {
{
if (equal(get(e_46806, NM(83), SITE(56296)), TX(981))) {
(void)f5928(s2_46805, e_46806);
}
double idx_46812 = (truthy(get(e_46806, NM(2250), SITE(56301))) ? 0.0 : Jmax(1.0, ({ double t87679 = ({ Value t87678 = get(e_46806, NM(1168), SITE(56297)); (num(t87678) - num(get(e_46806, NM(15), SITE(56298)))); }); (t87679 + ((equal(get(e_46806, NM(1912), SITE(56299)), TX(2895)) || equal(get(e_46806, NM(1912), SITE(56300)), TX(3305))) ? 0.0 : 1.0)); }))); Value p_46813 = (truthy(({ const Value t87681 = get(e_46806, NM(2219), SITE(56303)); truthy(t87681) ? t87681 : get(e_46806, NM(2250), SITE(56304)); })) ? ({ const Value t87680 = element(get(e_46806, NM(2232), SITE(56302)), idx_46812); truthy(t87680) ? t87680 : Value(0.0); }) : Value(0.0));
if (truthy(p_46813)) {
(void)(got_46810 = f5763(s2_46805, p_46813, undefined, undefined));
}
if (truthy(get(e_46806, NM(2250), SITE(56305)))) {
{
(void)({ const Value t87682[] = {s2_46805, get(e_46806, NM(145), SITE(56306))}; call(G.known3_5786, undefined, t87682, uint32_t(2)); });
Value w_46814 = ({ const Value t87684 = ({ const Value t87683 = get(e_46806, NM(2294), SITE(56307)); truthy(t87683) ? t87683 : get(e_46806, NM(2327), SITE(56308)); }); truthy(t87684) ? t87684 : (truthy(get(e_46806, NM(1571), SITE(56310))) ? TX(2646) : get(e_46806, NM(83), SITE(56309))); });
if (truthy(({ Value t87686; t87686 = ({ const Value t87687 = get(e_46806, NM(2194), SITE(56311)); if (t87687.none()) goto L87685; get(t87687, NM(203), SITE(56312)); }); L87685: t87686; }))) {
{
if (!truthy(({ const Value t87690 = ({ const Value t87688 = global(NM(50), SITE(56313)); ({ const Value t87689[] = {get(s2_46805, NM(2279), SITE(56314))}; invoke(t87688, NM(1411), SITE(56315), t87689, uint32_t(1)); }); }); ({ const Value t87691[] = {global(NM(332), SITE(56316))}; invoke(t87690, NM(73), SITE(56317), t87691, uint32_t(1)); }); }))) {
(void)({ const double t87692 = 1.0; set(get(s2_46805, NM(2142), SITE(56318)), NM(2373), Value(t87692), SITE(56319)); t87692; });
}
}
} else {
if (truthy(get(get(s2_46805, NM(2142), SITE(56320)), NM(2373), SITE(56321)))) {
(void)({ const double t87693 = 0.0; set(get(s2_46805, NM(2142), SITE(56322)), NM(2373), Value(t87693), SITE(56323)); t87693; });
}
}
(void)({ Value t87696 = get(s2_46805, NM(2279), SITE(56325)); ({ const Value t87695 = add(({ const Value t87694 = element(get(s2_46805, NM(2279), SITE(56324)), w_46814); truthy(t87694) ? t87694 : Value(0.0); }), Value(1.0)); put(t87696, w_46814, t87695); t87695; }); });
(void)f5841(s2_46805, TX(264), undefined);
}
}
if (!truthy(get(e_46806, NM(2146), SITE(56326)))) {
(void)f5841(s2_46805, TX(767), undefined);
}
if (truthy(({ const bool t87697 = equal(get(e_46806, NM(83), SITE(56327)), TX(981)); !t87697 ? Value(t87697) : get(e_46806, NM(2250), SITE(56328)); }))) {
(void)({ const Value t87698[] = {s2_46805, e_46806, TX(3153), Value(5.0)}; call(G.gain_5929, undefined, t87698, uint32_t(4)); });
} else {
if (truthy(({ const bool t87699 = equal(get(e_46806, NM(83), SITE(56329)), TX(981)); !t87699 ? Value(t87699) : get(e_46806, NM(2364), SITE(56330)); }))) {
(void)({ const Value t87700[] = {s2_46805, e_46806, TX(3153), Value(2.0)}; call(G.gain_5929, undefined, t87700, uint32_t(4)); });
}
}
(void)({ const Value t87701[] = {s2_46805, f5929(s2_46805, e_46806, car3_46807, got_46810), (truthy(get(e_46806, NM(2250), SITE(56331))) ? TX(3060) : TX(2))}; call(G.note_5782, undefined, t87701, uint32_t(3)); });
}
}
if (equal(get(e_46806, NM(83), SITE(56332)), TX(3553))) {
{
Value g_46815 = get(e_46806, NM(127), SITE(56333)); Value m3_46816 = ({ Value t87702 = get(s2_46805, NM(2165), SITE(56334)); element(t87702, get(g_46815, NM(1913), SITE(56335))); }); Value r4_46817 = ({ Value t87703 = G.RIVALS_5769; element(t87703, get(g_46815, NM(1913), SITE(56336))); });
if (truthy(({ const Value t87704 = get(e_46806, NM(2374), SITE(56337)); !truthy(t87704) ? t87704 : Value(!truthy(get(e_46806, NM(1312), SITE(56338)))); }))) {
{
(void)({ const Value t87705[] = {s2_46805, Value((-3.0))}; call(G.known3_5786, undefined, t87705, uint32_t(2)); });
(void)({ const Value t87706[] = {s2_46805, glue({TX(3744), get(r4_46817, NM(126), SITE(56339)), TX(3745)}), TX(3029)}; call(G.note_5782, undefined, t87706, uint32_t(3)); });
}
} else {
if (truthy(get(g_46815, NM(1027), SITE(56340)))) {
{
(void)({ Value t87708 = get(s2_46805, NM(2142), SITE(56341)); ({ const double t87707 = 1.0; put(t87708, add(TX(2255), get(s2_46805, NM(678), SITE(56342))), Value(t87707)); t87707; }); });
if (truthy(get(e_46806, NM(2250), SITE(56343)))) {
{
Value n3_46818 = f5764(s2_46805, get(r4_46817, NM(495), SITE(56344)), Value(0.35));
(void)({ const double t87709 = 0.0; set(n3_46818, NM(2149), Value(t87709), SITE(56345)); t87709; });
(void)({ const Value t87715 = ({ const Value t87711 = ({ Value t87710 = G.PAINTS_371; element(t87710, get(r4_46817, NM(495), SITE(56346))); }); ({ const Value t87712[] = {({ const Value t87713[] = {get(r4_46817, NM(495), SITE(56347)), ({ const Value t87714[] = {get(r4_46817, NM(126), SITE(56348))}; call(G.idOf_384, undefined, t87714, uint32_t(1)); }), null}; call(G.other_387, undefined, t87713, uint32_t(3)); })}; invoke(t87711, NM(229), SITE(56349), t87712, uint32_t(1)); }); }); set(n3_46818, NM(1223), t87715, SITE(56350)); t87715; });
(void)({ const Value t87716 = get(s2_46805, NM(1508), SITE(56351)); ({ const Value t87717[] = {n3_46818}; invoke(t87716, NM(2), SITE(56352), t87717, uint32_t(1)); }); });
(void)({ const Value t87719 = add(({ const Value t87718[] = {s2_46805}; call(G.stamp2_5819, undefined, t87718, uint32_t(1)); }), Value(8.0)); set(m3_46816, NM(143), t87719, SITE(56353)); t87719; });
(void)({ const double t87720 = 5.0; set(m3_46816, NM(2281), Value(t87720), SITE(56354)); t87720; });
(void)({ const Value t87721[] = {s2_46805, Value(8.0)}; call(G.known3_5786, undefined, t87721, uint32_t(2)); });
(void)({ const Value t87722[] = {s2_46805, glue({TX(3746), get(r4_46817, NM(126), SITE(56355)), TX(3747), get(e_46806, NM(2360), SITE(56356)), TX(67), ({ const Value t87723[] = {({ const Value t87724[] = {r4_46817}; call(G.he_5777, undefined, t87724, uint32_t(1)); })}; call(G.cap3_5779, undefined, t87723, uint32_t(1)); }), TX(3748), ({ const Value t87725[] = {r4_46817}; call(G.his_5778, undefined, t87725, uint32_t(1)); }), TX(67), ({ const Value t87726[] = {get(r4_46817, NM(495), SITE(56357)), TX(3749), TX(3750)}; call(G.by2_5733, undefined, t87726, uint32_t(3)); }), TX(3751), ({ const Value t87727[] = {get(r4_46817, NM(495), SITE(56358))}; call(G.a_5734, undefined, t87727, uint32_t(1)); }), TX(2883)}), TX(3060)}; call(G.note_5782, undefined, t87722, uint32_t(3)); });
}
} else {
{
(void)({ const Value t87730 = ({ const Value t87728 = get(s2_46805, NM(1508), SITE(56359)); ({ const Value t87729[] = {Value(function(w5918, "", 1, {car3_46807}, 2))}; invoke(t87728, NM(70), SITE(56360), t87729, uint32_t(1)); }); }); set(s2_46805, NM(1508), t87730, SITE(56361)); t87730; });
(void)({ const bool t87731 = true; set(e_46806, NM(1135), Value(t87731), SITE(56362)); t87731; });
(void)({ const Value t87732[] = {s2_46805, Value(3.0)}; call(G.known3_5786, undefined, t87732, uint32_t(2)); });
(void)({ const Value t87733[] = {s2_46805, glue({TX(3746), get(r4_46817, NM(126), SITE(56363)), TX(3747), get(e_46806, NM(2360), SITE(56364)), TX(3752), ({ const Value t87734[] = {get(car3_46807, NM(495), SITE(56365)), TX(3749), TX(3750)}; call(G.by2_5733, undefined, t87734, uint32_t(3)); }), TX(3753)}), TX(3029)}; call(G.note_5782, undefined, t87733, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_46806, NM(2250), SITE(56366)))) {
{
(void)(got_46810 = f5763(s2_46805, get(g_46815, NM(2303), SITE(56367)), TX(3754), Value(false)));
(void)({ const Value t87735 = m3_46816; const Value t87737 = get(t87735, NM(2232), SITE(56368)); const double t87738 = (num(t87737) - num(get(g_46815, NM(2303), SITE(56369)))); set(t87735, NM(2232), Value(t87738), SITE(56370)); t87738; });
(void)({ const Value t87740 = add(({ const Value t87739 = get(m3_46816, NM(2375), SITE(56371)); truthy(t87739) ? t87739 : Value(0.0); }), Value(1.0)); set(m3_46816, NM(2375), t87740, SITE(56372)); t87740; });
(void)({ Value t87744 = get(s2_46805, NM(2142), SITE(56375)); ({ const Value t87743 = ({ const Value t87741[] = {add(({ const Value t87742 = get(get(s2_46805, NM(2142), SITE(56373)), NM(1587), SITE(56374)); truthy(t87742) ? t87742 : Value(0.0); }), Value(1.0))}; call(G.r2_5702, undefined, t87741, uint32_t(1)); }); set(t87744, NM(1587), t87743, SITE(56376)); t87743; }); });
(void)({ const Value t87745[] = {s2_46805, Value(1.5)}; call(G.known3_5786, undefined, t87745, uint32_t(2)); });
(void)({ const Value t87748 = ({ Value t87747 = ({ const Value t87746[] = {s2_46805}; call(G.stamp2_5819, undefined, t87746, uint32_t(1)); }); add(t87747, Value((less(get(m3_46816, NM(2375), SITE(56377)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_46816, NM(2283), t87748, SITE(56378)); t87748; });
if (less(get(m3_46816, NM(2375), SITE(56379)), Value(3.0), 3)) {
(void)({ const double t87749 = 0.0; set(m3_46816, NM(2375), Value(t87749), SITE(56380)); t87749; });
}
(void)({ const Value t87750[] = {s2_46805, ({ Value t87762 = ({ const Value t87751[] = {s2_46805, TX(3755), listed({glue({TX(3473), ({ const Value t87752[] = {got_46810}; call(G.money_5705, undefined, t87752, uint32_t(1)); }), TX(3756), get(r4_46817, NM(126), SITE(56381)), TX(3757), get(e_46806, NM(2360), SITE(56382))}), glue({get(r4_46817, NM(126), SITE(56383)), TX(2834), ({ const Value t87753[] = {get(g_46815, NM(2303), SITE(56384))}; call(G.money_5705, undefined, t87753, uint32_t(1)); }), TX(3758), get(e_46806, NM(2360), SITE(56385)), TX(67), ({ const Value t87754[] = {({ const Value t87755[] = {r4_46817}; call(G.he_5777, undefined, t87755, uint32_t(1)); })}; call(G.cap3_5779, undefined, t87754, uint32_t(1)); }), TX(3759)}), glue({TX(3760), get(r4_46817, NM(126), SITE(56386)), TX(3037), get(e_46806, NM(2360), SITE(56387)), TX(67), ({ const Value t87756[] = {got_46810}; call(G.money_5705, undefined, t87756, uint32_t(1)); }), TX(3761)})})}; call(G.say3_5714, undefined, t87751, uint32_t(3)); }); add(t87762, (({ Value t87761 = get(m3_46816, NM(2283), SITE(56388)); less(t87761, add(({ const Value t87760[] = {s2_46805}; call(G.stamp2_5819, undefined, t87760, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(67), ({ const Value t87757[] = {({ const Value t87758[] = {r4_46817}; call(G.he_5777, undefined, t87758, uint32_t(1)); })}; call(G.cap3_5779, undefined, t87757, uint32_t(1)); }), TX(3762), ({ const Value t87759[] = {r4_46817}; call(G.he_5777, undefined, t87759, uint32_t(1)); }), TX(3763)}) : TX(2))); }), TX(3060)}; call(G.note_5782, undefined, t87750, uint32_t(3)); });
}
} else {
{
(void)f5762(s2_46805, Value((-num(get(g_46815, NM(2303), SITE(56389))))), TX(3754));
(void)({ const Value t87763 = m3_46816; const Value t87765 = get(t87763, NM(2232), SITE(56390)); const Value t87766 = add(t87765, get(g_46815, NM(2303), SITE(56391))); set(t87763, NM(2232), t87766, SITE(56392)); t87766; });
(void)({ const double t87767 = 0.0; set(m3_46816, NM(2375), Value(t87767), SITE(56393)); t87767; });
(void)({ const Value t87769 = add(({ const Value t87768[] = {s2_46805}; call(G.stamp2_5819, undefined, t87768, uint32_t(1)); }), Value(1.0)); set(m3_46816, NM(2283), t87769, SITE(56394)); t87769; });
(void)({ const Value t87770[] = {s2_46805, ({ const Value t87771[] = {s2_46805, TX(3764), listed({glue({TX(3765), ({ const Value t87772[] = {get(g_46815, NM(2303), SITE(56395))}; call(G.money_5705, undefined, t87772, uint32_t(1)); }), TX(3102), get(r4_46817, NM(126), SITE(56396)), TX(3037), get(e_46806, NM(2360), SITE(56397))}), glue({get(r4_46817, NM(126), SITE(56398)), TX(3766), ({ const Value t87773[] = {get(g_46815, NM(2322), SITE(56399))}; call(G.sec5_5707, undefined, t87773, uint32_t(1)); }), TX(3037), (less(get(r4_46817, NM(2320), SITE(56401)), Value(0.05), 1) ? add(add(TX(3767), ({ const Value t87774[] = {get(g_46815, NM(2322), SITE(56400))}; call(G.sec5_5707, undefined, t87774, uint32_t(1)); })), TX(3037)) : TX(3768)), get(e_46806, NM(2360), SITE(56402)), TX(67), ({ const Value t87775[] = {get(g_46815, NM(2303), SITE(56403))}; call(G.money_5705, undefined, t87775, uint32_t(1)); }), TX(3769)}), glue({TX(3770), ({ const Value t87776[] = {get(g_46815, NM(2303), SITE(56404))}; call(G.money_5705, undefined, t87776, uint32_t(1)); }), TX(3037), get(e_46806, NM(2360), SITE(56405)), TX(67), ({ const Value t87777[] = {({ const Value t87778[] = {r4_46817}; call(G.he_5777, undefined, t87778, uint32_t(1)); })}; call(G.cap3_5779, undefined, t87777, uint32_t(1)); }), TX(3771)})})}; call(G.say3_5714, undefined, t87771, uint32_t(3)); }), TX(3029)}; call(G.note_5782, undefined, t87770, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_46806, NM(83), SITE(56406)), TX(3552))) {
{
Value l_46820 = ({ const Value t87781 = ({ const Value t87779 = get(e_46806, NM(2088), SITE(56407)); ({ const Value t87780[] = {Value(function(w5919, "", 1, {}, 2))}; invoke(t87779, NM(70), SITE(56408), t87780, uint32_t(1)); }); }); ({ const Value t87782[] = {Value(function(w5920, "", 1, {}, 2))}; invoke(t87781, NM(16), SITE(56409), t87782, uint32_t(1)); }); });
Value best0_46821 = ({ const Value t87783 = get(e_46806, NM(2331), SITE(56410)); !t87783.none() ? t87783 : Value(99.0); });
if (truthy(({ const Value t87792 = lengthOf(l_46820, SITE(56411)); !truthy(t87792) ? t87792 : Value((({ Value t87786 = ({ const Value t87784 = global(NM(14), SITE(56412)); ({ Arr* t87785 = array(1); spread(t87785, l_46820); const Value t87785r = invoke(t87784, NM(134), SITE(56413), t87785->a, uint32_t(t87785->n)); keep(t87785); t87785r; }); }); less(t87786, Value((num(best0_46821) - 0.03)), 0); }) || (({ Value t87791 = ({ const Value t87787 = global(NM(14), SITE(56414)); ({ Arr* t87788 = array(1); spread(t87788, l_46820); const Value t87788r = invoke(t87787, NM(130), SITE(56415), t87788->a, uint32_t(t87788->n)); keep(t87788); t87788r; }); }); (num(t87791) - num(({ const Value t87789 = global(NM(14), SITE(56416)); ({ Arr* t87790 = array(1); spread(t87790, l_46820); const Value t87790r = invoke(t87789, NM(134), SITE(56417), t87790->a, uint32_t(t87790->n)); keep(t87790); t87790r; }); }))); }) > 0.45))); }))) {
{
double best2_46824 = num(({ const Value t87793 = global(NM(14), SITE(56418)); ({ Arr* t87794 = array(1); spread(t87794, l_46820); const Value t87794r = invoke(t87793, NM(134), SITE(56419), t87794->a, uint32_t(t87794->n)); keep(t87794); t87794r; }); })); double sp_46825 = (num(({ const Value t87795 = global(NM(14), SITE(56420)); ({ Arr* t87796 = array(1); spread(t87796, l_46820); const Value t87796r = invoke(t87795, NM(130), SITE(56421), t87796->a, uint32_t(t87796->n)); keep(t87796); t87796r; }); })) - best2_46824);
(void)({ const Value t87797[] = {s2_46805, ({ const Value t87798[] = {s2_46805, TX(3552), listed({glue({TX(3772), lengthOf(l_46820, SITE(56422)), TX(3773), (less(lengthOf(l_46820, SITE(56423)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3774), name_46811, TX(3775), ({ const Value t87799[] = {Value(best2_46824)}; call(G.sec5_5707, undefined, t87799, uint32_t(1)); }), (less(lengthOf(l_46820, SITE(56424)), Value(2.0), 1) ? glue({TX(3776), ({ const Value t87800[] = {Value(sp_46825)}; call(G.sec5_5707, undefined, t87800, uint32_t(1)); })}) : TX(2)), TX(2883)}), glue({TX(3777), ({ const Value t87801[] = {Value(best2_46824)}; call(G.sec5_5707, undefined, t87801, uint32_t(1)); }), TX(3778), name_46811, TX(3037), (truthy(get(e_46806, NM(2334), SITE(56425))) ? TX(3779) : TX(3780))}), glue({lengthOf(l_46820, SITE(56426)), TX(3773), (less(lengthOf(l_46820, SITE(56427)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2981), ({ const Value t87802[] = {Value(best2_46824)}; call(G.sec5_5707, undefined, t87802, uint32_t(1)); }), TX(3781)})})}; call(G.say3_5714, undefined, t87798, uint32_t(3)); })}; call(G.note_5782, undefined, t87797, uint32_t(2)); });
}
}
if (truthy(({ const Value t87805 = get(e_46806, NM(2146), SITE(56428)); !truthy(t87805) ? t87805 : Value(!truthy(({ const Value t87803 = get(e_46806, NM(2237), SITE(56429)); ({ const Value t87804[] = {Value(function(w5921, "", 1, {}, 2))}; invoke(t87803, NM(73), SITE(56430), t87804, uint32_t(1)); }); }))); }))) {
(void)({ const Value t87806[] = {s2_46805, glue({TX(3208), name_46811, TX(3782), ({ const Value t87810 = ({ Value t87808; t87808 = ({ const Value t87809 = get(e_46806, NM(1883), SITE(56431)); if (t87809.none()) goto L87807; element(t87809, 0.0); }); L87807: t87808; }); truthy(t87810) ? t87810 : TX(2); })}), TX(3029)}; call(G.note_5782, undefined, t87806, uint32_t(3)); });
}
}
}
if (equal(get(e_46806, NM(83), SITE(56432)), TX(3550))) {
{
Value d_46827 = (equal(get(e_46806, NM(1450), SITE(56433)), Value(4.0)) ? TX(3783) : TX(3784));
if (truthy(get(e_46806, NM(2250), SITE(56434)))) {
{
(void)(got_46810 = f5763(s2_46805, Value((750.0 + (num(get(c2_46809, NM(2245), SITE(56435))) * 0.004))), undefined, undefined));
(void)({ const Value t87811[] = {s2_46805, Value(6.0)}; call(G.known3_5786, undefined, t87811, uint32_t(2)); });
(void)({ const Value t87812[] = {s2_46805, glue({TX(3785), d_46827, TX(3786), ({ const Value t87813[] = {get(car3_46807, NM(495), SITE(56436))}; call(G.a_5734, undefined, t87813, uint32_t(1)); }), TX(3787), ({ const Value t87814[] = {get(({ Value t87815 = get(s2_46805, NM(1215), SITE(56437)); element(t87815, glue({get(car3_46807, NM(495), SITE(56438)), TX(2883), get(e_46806, NM(1450), SITE(56439))})); }), NM(2089), SITE(56440)), Value(3.0)}; call(G.sec5_5707, undefined, t87814, uint32_t(2)); }), TX(3037), ({ const Value t87816[] = {got_46810}; call(G.money_5705, undefined, t87816, uint32_t(1)); }), TX(3788)}), TX(3060)}; call(G.note_5782, undefined, t87812, uint32_t(3)); });
}
} else {
(void)({ const Value t87817[] = {s2_46805, glue({TX(3789), d_46827, TX(3037), ({ const Value t87818 = get(e_46806, NM(2360), SITE(56441)); truthy(t87818) ? t87818 : TX(3790); })})}; call(G.note_5782, undefined, t87817, uint32_t(2)); });
}
}
}
if (equal(get(e_46806, NM(83), SITE(56442)), TX(767))) {
{
Value bent2_46828 = ({ const Value t87819 = get(e_46806, NM(2237), SITE(56443)); ({ const Value t87820[] = {Value(function(w5922, "", 1, {}, 2))}; invoke(t87819, NM(73), SITE(56444), t87820, uint32_t(1)); }); });
if (truthy(({ const bool t87821 = !truthy(bent2_46828); !t87821 ? Value(t87821) : get(e_46806, NM(1312), SITE(56445)); }))) {
{
(void)(got_46810 = f5763(s2_46805, ({ Value t87822 = get(e_46806, NM(2232), SITE(56446)); element(t87822, (truthy(get(e_46806, NM(2250), SITE(56447))) ? 0.0 : 1.0)); }), TX(3350), Value(false)));
(void)({ const Value t87823[] = {s2_46805, Value((truthy(get(e_46806, NM(2250), SITE(56448))) ? 8.0 : 5.0))}; call(G.known3_5786, undefined, t87823, uint32_t(2)); });
(void)({ const Value t87824[] = {s2_46805, glue({TX(3791), name_46811, TX(3037), (truthy(get(({ const Value t87828 = get(e_46806, NM(2088), SITE(56452)); ({ const Value t87829[] = {Value((-1.0))}; invoke(t87828, NM(81), SITE(56453), t87829, uint32_t(1)); }); }), NM(2089), SITE(56454))) ? add(({ const Value t87825[] = {get(({ const Value t87826 = get(e_46806, NM(2088), SITE(56449)); ({ const Value t87827[] = {Value((-1.0))}; invoke(t87826, NM(81), SITE(56450), t87827, uint32_t(1)); }); }), NM(2089), SITE(56451))}; call(G.sec5_5707, undefined, t87825, uint32_t(1)); }), TX(3792)) : TX(2)), (truthy(get(e_46806, NM(2250), SITE(56455))) ? TX(3793) : TX(3794)), TX(3795), ({ const Value t87830[] = {get(e_46806, NM(2034), SITE(56456))}; call(G.carName_5722, undefined, t87830, uint32_t(1)); }), TX(3037), ({ const Value t87831[] = {s2_46805, TX(767), listed({TX(3796), TX(3797), TX(3798)})}; call(G.say3_5714, undefined, t87831, uint32_t(3)); })}), TX(3060)}; call(G.note_5782, undefined, t87824, uint32_t(3)); });
}
} else {
(void)({ const Value t87832[] = {s2_46805, glue({TX(3799), name_46811, TX(3800)}), TX(3029)}; call(G.note_5782, undefined, t87832, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t87837 = ({ const Value t87836 = ({ const Value t87835 = ({ const Value t87834 = ({ const Value t87833 = get(e_46806, NM(2146), SITE(56457)); !truthy(t87833) ? t87833 : Value(!truthy(get(e_46806, NM(1135), SITE(56458)))); }); !truthy(t87834) ? t87834 : Value(!truthy(get(e_46806, NM(1119), SITE(56459)))); }); !truthy(t87835) ? t87835 : c2_46809; }); !truthy(t87836) ? t87836 : Value(!equal(get(c2_46809, NM(83), SITE(56460)), TX(3354))); }); !truthy(t87837) ? t87837 : Value(!truthy(get(car3_46807, NM(2166), SITE(56461)))); }))) {
{
(void)f5762(s2_46805, Value((-G.TOW3_5765)), TX(3302));
(void)({ const Value t87838 = lines7_46808; ({ const Value t87839[] = {glue({TX(3801), ({ const Value t87840[] = {Value(G.TOW3_5765)}; call(G.money_5705, undefined, t87840, uint32_t(1)); }), TX(2883)})}; invoke(t87838, NM(2), SITE(56462), t87839, uint32_t(1)); }); });
if (!equal(get(e_46806, NM(83), SITE(56463)), TX(3552))) {
(void)({ const Value t87841[] = {s2_46805, ({ const Value t87848 = glue({TX(3802), ({ const Value t87842[] = {Value(G.TOW3_5765)}; call(G.money_5705, undefined, t87842, uint32_t(1)); }), TX(3037), ({ const Value t87847 = ({ Value t87844; t87844 = ({ const Value t87845 = get(e_46806, NM(1883), SITE(56464)); if (t87845.none()) goto L87843; ({ const Value t87846[] = {Value(function(w5923, "", 1, {}, 2))}; invoke(t87845, NM(208), SITE(56465), t87846, uint32_t(1)); }); }); L87843: t87844; }); truthy(t87847) ? t87847 : TX(2); })}); invoke(t87848, NM(328), SITE(56466), nullptr, uint32_t(0)); }), TX(3029)}; call(G.note_5782, undefined, t87841, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t87852 = ({ const Value t87849 = get(e_46806, NM(2146), SITE(56467)); !truthy(t87849) ? t87849 : get(car3_46807, NM(2166), SITE(56468)); }); !truthy(t87852) ? t87852 : Value(!truthy(({ const Value t87850 = get(e_46806, NM(2237), SITE(56469)); ({ const Value t87851[] = {Value(function(w5924, "", 1, {}, 2))}; invoke(t87850, NM(73), SITE(56470), t87851, uint32_t(1)); }); }))); }))) {
{
Value b_46832 = f5909(s2_46805, car3_46807, Value((num(({ const Value t87856 = ({ Value t87854; t87854 = ({ const Value t87855 = c2_46809; if (t87855.none()) goto L87853; get(t87855, NM(2133), SITE(56471)); }); L87853: t87854; }); truthy(t87856) ? t87856 : Value(0.0); })) * 0.25)));
(void)({ const Value t87857[] = {s2_46805, glue({TX(3803), (truthy(get(e_46806, NM(87), SITE(56472))) ? TX(3804) : TX(3684)), TX(67), name_46811, TX(3037), (truthy(b_46832) ? glue({({ const Value t87858[] = {b_46832}; call(G.money_5705, undefined, t87858, uint32_t(1)); }), TX(3805)}) : TX(3688))}), TX(3029)}; call(G.note_5782, undefined, t87857, uint32_t(3)); });
if (truthy(b_46832)) {
(void)({ const Value t87859 = lines7_46808; ({ const Value t87860[] = {glue({({ const Value t87861[] = {b_46832}; call(G.money_5705, undefined, t87861, uint32_t(1)); }), TX(3806)})}; invoke(t87859, NM(2), SITE(56473), t87860, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t87863 = ({ const Value t87862 = get(s2_46805, NM(2196), SITE(56474)); !truthy(t87862) ? t87862 : Value(equal(get(e_46806, NM(1571), SITE(56475)), TX(49))); }); !truthy(t87863) ? t87863 : Value(!truthy(get(e_46806, NM(1902), SITE(56476)))); }))) {
(void)({ Value t87865 = get(get(s2_46805, NM(2196), SITE(56478)), NM(116), SITE(56479)); ({ const Value t87864 = get(e_46806, NM(2219), SITE(56477)); set(t87865, NM(90), t87864, SITE(56480)); t87864; }); });
}
if (truthy(get(e_46806, NM(2362), SITE(56481)))) {
{
Value m3_46833 = get(get(s2_46805, NM(2165), SITE(56482)), NM(2376), SITE(56483));
(void)({ const double t87866 = 5.0; set(m3_46833, NM(2281), Value(t87866), SITE(56484)); t87866; });
(void)({ const Value t87867[] = {s2_46805, TX(3807)}; call(G.note_5782, undefined, t87867, uint32_t(2)); });
}
}
if (truthy(({ const Value t87870 = get(e_46806, NM(1063), SITE(56485)); !truthy(t87870) ? t87870 : Value(!truthy(({ const Value t87868 = get(e_46806, NM(2237), SITE(56486)); ({ const Value t87869[] = {Value(function(w5925, "", 1, {}, 2))}; invoke(t87868, NM(73), SITE(56487), t87869, uint32_t(1)); }); }))); }))) {
{
({ const Value t87871 = s2_46805; const Value t87873 = get(t87871, NM(1969), SITE(56488)); const double t87874 = (num(t87873) + 1.0); set(t87871, NM(1969), Value(t87874), SITE(56489)); t87874; });
if (less(get(s2_46805, NM(1969), SITE(56490)), Value(8.0), 3)) {
{
(void)({ const double t87875 = 0.0; set(s2_46805, NM(1969), Value(t87875), SITE(56491)); t87875; });
(void)({ const double t87876 = Jmax(0.0, (num(get(s2_46805, NM(2270), SITE(56492))) - 1.0)); set(s2_46805, NM(2270), Value(t87876), SITE(56493)); t87876; });
}
}
}
}
if (truthy(({ const Value t87882 = ({ const Value t87880 = ({ const Value t87877 = get(s2_46805, NM(2087), SITE(56494)); !truthy(t87877) ? t87877 : Value(equal(get(e_46806, NM(2236), SITE(56495)), TX(3613))); }); !truthy(t87880) ? t87880 : ({ const Value t87878 = listed({TX(3552), TX(3553)}); ({ const Value t87879[] = {get(e_46806, NM(83), SITE(56496))}; invoke(t87878, NM(443), SITE(56497), t87879, uint32_t(1)); }); }); }); !truthy(t87882) ? t87882 : ({ const Value t87881 = get(e_46806, NM(2146), SITE(56498)); truthy(t87881) ? t87881 : get(e_46806, NM(2194), SITE(56499)); }); }))) {
(void)({ const Value t87883 = lines7_46808; ({ const Value t87884[] = {TX(3808)}; invoke(t87883, NM(2), SITE(56500), t87884, uint32_t(1)); }); });
}
(void)({ const Value t87898 = made(SHAPE(972), {({ const Value t87885 = get(e_46806, NM(2194), SITE(56501)); truthy(t87885) ? t87885 : null; }), (truthy(get(e_46806, NM(1563), SITE(56509))) ? (truthy(get(e_46806, NM(2250), SITE(56502))) ? TX(3809) : TX(3810)) : (truthy(({ const bool t87888 = equal(get(e_46806, NM(83), SITE(56506)), TX(3553)); !t87888 ? Value(t87888) : ({ const Value t87886 = get(e_46806, NM(2088), SITE(56507)); ({ const Value t87887[] = {Value(function(w5926, "", 1, {}, 2))}; invoke(t87886, NM(73), SITE(56508), t87887, uint32_t(1)); }); }); })) ? (truthy(get(e_46806, NM(2250), SITE(56505))) ? TX(2881) : (truthy(get(get(e_46806, NM(127), SITE(56503)), NM(1027), SITE(56504))) ? TX(3811) : TX(3812))) : TX(2))), ({ const Value t87889[] = {get(e_46806, NM(2238), SITE(56510))}; call(G.added_5783, undefined, t87889, uint32_t(1)); }), get(e_46806, NM(91), SITE(56511)), Value(!!truthy(get(e_46806, NM(2250), SITE(56512)))), ({ const Value t87890 = get(e_46806, NM(2360), SITE(56513)); truthy(t87890) ? t87890 : TX(2); }), ({ Arr* t87891 = array(2); spread(t87891, ({ const Value t87892 = get(e_46806, NM(1883), SITE(56514)); truthy(t87892) ? t87892 : Value(array()); })); spread(t87891, lines7_46808); Value{t87891}; }), got_46810, get(e_46806, NM(2219), SITE(56515)), ({ const Value t87895 = ({ const Value t87893 = get(e_46806, NM(2088), SITE(56516)); ({ const Value t87894[] = {Value((-8.0))}; invoke(t87893, NM(74), SITE(56517), t87894, uint32_t(1)); }); }); ({ const Value t87896[] = {Value(function(w5927, "", 1, {e_46806}, 2))}; invoke(t87895, NM(16), SITE(56518), t87896, uint32_t(1)); }); }), ({ const Value t87897 = get(e_46806, NM(1869), SITE(56519)); truthy(t87897) ? t87897 : TX(2); })}); set(s2_46805, NM(2206), t87898, SITE(56520)); t87898; });
if (truthy(({ const Value t87904 = get(s2_46805, NM(2087), SITE(56521)); !truthy(t87904) ? t87904 : ({ const bool t87903 = !truthy(({ const Value t87899 = listed({TX(3552), TX(3553)}); ({ const Value t87900[] = {get(e_46806, NM(83), SITE(56522))}; invoke(t87899, NM(443), SITE(56523), t87900, uint32_t(1)); }); })); t87903 ? Value(t87903) : ({ const bool t87902 = equal(get(e_46806, NM(2236), SITE(56524)), TX(3613)); !t87902 ? Value(t87902) : ({ const Value t87901 = get(e_46806, NM(2146), SITE(56525)); truthy(t87901) ? t87901 : get(e_46806, NM(2194), SITE(56526)); }); }); }); }))) {
(void)({ const Value t87905 = null; set(s2_46805, NM(2087), t87905, SITE(56527)); t87905; });
}
(void)({ const Value t87906 = null; set(s2_46805, NM(2239), t87906, SITE(56528)); t87906; });
return undefined;
}
// function 178001
Value w6181(const Call& c) { (void)c;   const Value d_47693 = c.fn->held_()[0];  Value q2_47702 = c[0]; 
return Value((num(q2_47702) * (0.2 + (0.8 * num(d_47693)))));
}
// function 178013
Value w6186(const Call& c) { (void)c;   const Value t_47692 = c.fn->held_()[0]; const Value d_47693 = c.fn->held_()[1];  Value p3_47713 = c[0]; 
double pk_47714 = ((Jmod(num(t_47692), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_47692) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t90245 = p3_47713; ({ const Value t90246[] = {TX(4375), f6178(listed({Value(172.0), Value(96.0), Value(52.0)}), d_47693), Value(0.0)}; invoke(t90245, NM(550), SITE(58168), t90246, uint32_t(3)); }); });
(void)({ const Value t90247 = p3_47713; ({ const Value t90248[] = {Value(0.065), Value((0.11 - pk_47714)), Value(0.024), f6178(listed({Value(172.0), Value(96.0), Value(52.0)}), d_47693), Value(0.0)}; invoke(t90247, NM(171), SITE(58169), t90248, uint32_t(5)); }); });
(void)({ const Value t90249 = p3_47713; ({ const Value t90250[] = {Value(0.07), Value((0.135 - pk_47714)), Value(0.01), f6178(listed({Value(200.0), Value(44.0), Value(36.0)}), d_47693), Value(0.0)}; invoke(t90249, NM(171), SITE(58170), t90250, uint32_t(5)); }); });
for (Walk t90251(listed({Value((-0.01)), Value(0.02)})); t90251.next();) { Value a2_47715 = t90251.now();
(void)({ const Value t90252 = p3_47713; ({ const Value t90253[] = {listed({listed({a2_47715, Value(0.03)}), listed({a2_47715, Value((-0.01))})}), f6178(listed({Value(200.0), Value(150.0), Value(60.0)}), d_47693), Value(0.006)}; invoke(t90252, NM(117), SITE(58171), t90253, uint32_t(3)); }); });
}
return undefined;
}
// at 178320
Value w6211(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47790 = num(c.fn->held_()[0]); const Value clear2_47791 = c.fn->held_()[1]; const Value G22_47788 = c.fn->held_()[2]; const Value d_47789 = c.fn->held_()[3]; const Value mx_47793 = c.fn->held_()[4];  Value t_47794 = c[0]; 
Value y_47795 = ({ const Value t90378[] = {Value(y02_47790), clear2_47791, ({ const Value t90379[] = {t_47794, Value(0.25), Value(2.7)}; call(G.S35_6054, undefined, t90379, uint32_t(3)); })}; call(G.mix21_6050, undefined, t90378, uint32_t(3)); }); Value x_47796 = ({ Value t90382 = get(G22_47788, NM(2133), SITE(58261)); add(t90382, Value(({ double t90381 = (num(d_47789) * 1.0); (t90381 * num(({ const Value t90380[] = {t_47794, Value(3.0), Value(4.4)}; call(G.S35_6054, undefined, t90380, uint32_t(3)); }))); }))); }); double pull2_47797 = (truthy(({ const Value t90383[] = {t_47794, Value(0.25), Value(2.7)}; call(G.on5_6055, undefined, t90383, uint32_t(3)); })) ? 1.0 : 0.0); double sw_47798 = (less(t_47794, Value(3.0), 1) ? ({ double t90384 = (0.04 * std::sin(((num(t_47794) - 3.0) * 5.0))); (t90384 * std::exp(((-(num(t_47794) - 3.0)) * 0.7))); }) : 0.0); Value m3_47799 = ({ Value t90385 = listed({listed({Value(0.0), mx_47793, TX(4390)}), listed({Value(2.9), mx_47793, TX(4390)}), listed({Value(4.4), add(mx_47793, Value((num(d_47789) * 0.35))), TX(1209)})}); f6103(t_47794, TX(3158), t90385, made(SHAPE(272), {Value((-num(d_47789)))})); });
if (less(t_47794, Value(2.8), 0)) {
(void)({ const Value t90386[] = {m3_47799, Value((({ double t90387 = (num(get(G22_47788, NM(2133), SITE(58262))) * num(d_47789)); Jmax(t90387, ((num(mx_47793) * num(d_47789)) - 0.55)); }) * num(d_47789))), t_47794}; call(G.haul3_6107, undefined, t90386, uint32_t(3)); });
}
if (truthy(({ const Value t90388[] = {t_47794, Value(2.9), Value(4.4)}; call(G.on5_6055, undefined, t90388, uint32_t(3)); }))) {
{
(void)({ const double t90389 = (-num(d_47789)); set(m3_47799, NM(370), Value(t90389), SITE(58263)); t90389; });
(void)({ const double t90390 = (((-(num(get(m3_47799, NM(7), SITE(58264))) - num(mx_47793))) * num(d_47789)) / 0.42); set(m3_47799, NM(496), Value(t90390), SITE(58265)); t90390; });
(void)({ const double t90391 = 1.0; set(m3_47799, NM(400), Value(t90391), SITE(58266)); t90391; });
(void)({ const Value t90392 = made(SHAPE(160), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_47799, NM(876), t90392, SITE(58267)); t90392; });
}
}
return made(SHAPE(1022), {made(SHAPE(1023), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_47799}), listed({({ const Value t90393[] = {G22_47788, get(G22_47788, NM(495), SITE(58268)), y_47795, x_47796, get(G22_47788, NM(542), SITE(58269)), t_47794, Value(pull2_47797), made(SHAPE(1024), {Value(sw_47798)}), d_47789}; call(G.slung_6106, undefined, t90393, uint32_t(9)); })}), (truthy(pull2_47797) ? listed({({ const Value t90394[] = {add(x_47796, Value((num(d_47789) * 0.1))), Value((({ double t90395 = (num(get(G22_47788, NM(2133), SITE(58270))) * num(d_47789)); Jmax(t90395, ((num(mx_47793) * num(d_47789)) - 0.55)); }) * num(d_47789))), t_47794}; call(G.handchain_6109, undefined, t90394, uint32_t(3)); })}) : Value(array()))});
}
// inG 178652
bool f6230(Value a2_47907, Value y_47908, double E2_47904, double W9_47880) { 
return (less(y_47908, Value(E2_47904), 0) || less(y_47908, Value(((E2_47904 + (((W9_47880 / 2.0) - std::fabs((num(a2_47907) - (W9_47880 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 178836
Value w6253(const Call& c) { (void)c;     Value p3_47974 = c[0]; 
(void)({ const Value t90992 = p3_47974; ({ const Value t90993[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(4428)}; invoke(t90992, NM(61), SITE(58558), t90993, uint32_t(5)); }); });
(void)({ const Value t90994 = p3_47974; ({ const Value t90995[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(4428)}; invoke(t90994, NM(61), SITE(58559), t90995, uint32_t(5)); }); });
(void)({ const Value t90996 = p3_47974; ({ const Value t90997[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4470), Value(0.0)}; invoke(t90996, NM(61), SITE(58560), t90997, uint32_t(6)); }); });
return undefined;
}
// function 179504
Value w6291(const Call& c) { (void)c;   const Value H7_48027 = c.fn->held_()[0];  Value p2_48091 = c[0]; 
(void)({ const Value t91418 = p2_48091; ({ const Value t91419[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4566)}; invoke(t91418, NM(61), SITE(58796), t91419, uint32_t(5)); }); });
(void)({ const Value t91420 = p2_48091; ({ const Value t91421[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4567), Value(0.0)}; invoke(t91420, NM(61), SITE(58797), t91421, uint32_t(6)); }); });
(void)({ const Value t91422 = p2_48091; ({ const Value t91423[] = {TX(4568), Value(0.15), Value(0.33), Value(0.055), TX(4376)}; invoke(t91422, NM(174), SITE(58798), t91423, uint32_t(5)); }); });
{ double n3_48092 = 0.0;
for (; (n3_48092 < 6.0); (n3_48092 = (n3_48092 + 1.0))) {
(void)({ const Value t91425 = p2_48091; ({ const Value t91426[] = {listed({listed({Value(0.04), Value((0.28 - (n3_48092 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_48092 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_48092 * 0.035)))})}), TX(4569), Value(0.005)}; invoke(t91425, NM(117), SITE(58799), t91426, uint32_t(3)); }); });
} }
(void)({ const Value t91427 = p2_48091; ({ const Value t91428[] = {(less(get(H7_48027, NM(1215), SITE(58801)), Value(1.0), 1) ? add(get(H7_48027, NM(1215), SITE(58800)), TX(4570)) : TX(4571)), Value(0.15), Value(0.03), Value(0.05), TX(4549)}; invoke(t91427, NM(174), SITE(58802), t91428, uint32_t(5)); }); });
return undefined;
}
// function 179586
Value w6309(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_48017 = c.fn->held_()[0]; const Value H7_48027 = c.fn->held_()[1];  Value p2_48116 = c[0]; 
(void)({ const Value t91539 = p2_48116; ({ const Value t91540[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t91539, NM(239), SITE(58855), t91540, uint32_t(3)); }); });
for (Walk t91541(listed({Value(0.02), Value(0.36), Value(0.7)})); t91541.next();) { Value a2_48121 = t91541.now();
(void)({ const Value t91542 = p2_48116; ({ const Value t91543[] = {a2_48121, Value(0.0), Value(0.08), Value(0.09), TX(4296)}; invoke(t91542, NM(61), SITE(58856), t91543, uint32_t(5)); }); });
}
(void)({ const Value t91544 = p2_48116; ({ const Value t91545[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(4360)}; invoke(t91544, NM(61), SITE(58857), t91545, uint32_t(5)); }); });
Value e_48117 = ({ const Value t91546 = get(s2_48017, NM(2446), SITE(58858)); !t91546.none() ? t91546 : Value(7.0); }); const Value t91548 = listOf(({ const Value t91547[] = {e_48117}; call(G.engineSize_2425, undefined, t91547, uint32_t(1)); })); Value W9_48118 = element(t91548, 0.0); Value Hh_48119 = element(t91548, 1.0); double z_48120 = ({ double t91549 = (0.72 / num(W9_48118)); Jmin(Jmin(1.0, t91549), (0.72 / num(Hh_48119))); });
(void)({ const Value t91550 = p2_48116; ({ const Value t91551[] = {Value(0.4), Value(0.12), Value(function(w6310, "", 1, {e_48117}, 2)), Value(0.0), Value(z_48120)}; invoke(t91550, NM(664), SITE(58859), t91551, uint32_t(5)); }); });
(void)({ const Value t91552 = p2_48116; ({ const Value t91553[] = {glue({TX(4595), Value((0.2 + (num(Hh_48119) * z_48120))), TX(4011), Value((0.22 + (num(Hh_48119) * z_48120))), TX(4596), Value((0.2 + (num(Hh_48119) * z_48120))), TX(4597)}), TX(4598), TX(4599), Value(0.006)}; invoke(t91552, NM(550), SITE(58860), t91553, uint32_t(4)); }); });
(void)({ const Value t91554 = p2_48116; ({ const Value t91555[] = {Value(0.62), Value(0.3), Value(function(w6311, "", 1, {}, 2)), Value((-0.08))}; invoke(t91554, NM(664), SITE(58861), t91555, uint32_t(4)); }); });
if (less(lengthOf(get(H7_48027, NM(2183), SITE(58862)), SITE(58863)), Value(1.0), 1)) {
(void)({ const Value t91556 = p2_48116; ({ const Value t91557[] = {glue({TX(4600), Value((num(lengthOf(get(H7_48027, NM(2183), SITE(58864)), SITE(58865))) - 1.0)), TX(4601)}), Value(0.4), Value(0.025), Value(0.036), TX(4308)}; invoke(t91556, NM(174), SITE(58866), t91557, uint32_t(5)); }); });
}
return undefined;
}
// function 180657
Value w6371(const Call& c) { (void)c;   const Value u_48283 = c.fn->held_()[0]; const Value t_48282 = c.fn->held_()[1];  Value p2_48289 = c[0]; 
return f6345(p2_48289, Value(0.62), Value(1.42), u_48283, 0.98, 0.95, t_48282);
}
// function 180716
Value w6385(const Call& c) { (void)c;   const Value G22_48307 = c.fn->held_()[0]; const double dx_48322 = num(c.fn->held_()[1]);  Value m3_48325 = c[0]; Value n3_48326 = c[1]; 
(void)({ const double t92159 = (({ Value t92158 = get(G22_48307, NM(394), SITE(59172)); (num(t92158) - (truthy(n3_48326) ? 0.28 : 0.62)); }) + dx_48322); set(m3_48325, NM(7), Value(t92159), SITE(59173)); t92159; });
(void)({ const double t92160 = 1.0; set(m3_48325, NM(370), Value(t92160), SITE(59174)); t92160; });
(void)({ const double t92161 = (((dx_48322 / 0.42) * 1.0) + (num(n3_48326) * 1.3)); set(m3_48325, NM(496), Value(t92161), SITE(59175)); t92161; });
(void)({ const Value t92162 = made(SHAPE(1046), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_48325, NM(876), t92162, SITE(59176)); t92162; });
(void)({ const double t92163 = 1.0; set(m3_48325, NM(400), Value(t92163), SITE(59177)); t92163; });
(void)({ const Value t92164 = TX(1600); set(m3_48325, NM(361), t92164, SITE(59178)); t92164; });
(void)({ const double t92165 = (truthy(n3_48326) ? 0.0 : 1.0); set(m3_48325, NM(493), Value(t92165), SITE(59179)); t92165; });
return undefined;
}
// function 180751
Value w6392(const Call& c) { Globals& G = *now_; (void)c;   const Value l_48342 = c.fn->held_()[0];  Value p2_48349 = c[0]; 
(void)({ const Value t92205 = p2_48349; ({ const Value t92206[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4699), G.INK14_6190, Value(0.004)}; invoke(t92205, NM(61), SITE(59217), t92206, uint32_t(7)); }); });
(void)({ const Value t92207 = l_48342; ({ const Value t92208[] = {Value(function(w6393, "", 2, {p2_48349}, 2))}; invoke(t92207, NM(21), SITE(59218), t92208, uint32_t(1)); }); });
(void)({ const Value t92209 = p2_48349; ({ const Value t92210[] = {Value(0.095), Value(0.05), Value(0.02), TX(4448), G.INK14_6190, Value(0.004)}; invoke(t92209, NM(171), SITE(59219), t92210, uint32_t(6)); }); });
return undefined;
}
// function 181081
Value w6496(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48668 = c[0]; 
return ({ const Value t92682[] = {p2_48668, Value(0.28)}; call(G.cheese_6196, undefined, t92682, uint32_t(2)); });
}
// function 181502
Value w6574(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48991 = c.fn->held_()[0];  Value p2_49004 = c[0]; 
(void)({ const Value t93338 = p2_49004; ({ const Value t93339[] = {Value((-0.5)), Value(0.0), G.creeper_2420}; invoke(t93338, NM(664), SITE(59965), t93339, uint32_t(3)); }); });
(void)({ const Value t93340 = p2_49004; ({ const Value t93341[] = {Value(0.0), Value(0.1), Value(function(w6575, "", 1, {G22_48991}, 2)), Value(0.0), Value(0.72)}; invoke(t93340, NM(664), SITE(59966), t93341, uint32_t(5)); }); });
return undefined;
}
// look4 181694
Value f6621(Value c2_49168) { Globals& G = *now_; 
const Value t93605 = c2_49168; needObject(t93605); Value G22_49169 = get(t93605, NM(703), SITE(60116)); Value d_49170 = ({ const Value t93606[] = {G22_49169}; call(G.side7_6256, undefined, t93606, uint32_t(1)); }); double mx_49171 = ({ Value t93608 = ({ const Value t93607[] = {G22_49169}; call(G.lean5_6257, undefined, t93607, uint32_t(1)); }); (num(t93608) - (num(d_49170) * 0.05)); }); bool mix_2_49172 = equal(get(c2_49168, NM(1390), SITE(60117)), TX(2557));
return made(SHAPE(1003), {TX(625), listed({Value((mx_49171 - (num(d_49170) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_49168, NM(425), SITE(60118)), (mix_2_49172 ? TX(2557) : TX(2582))})}), listed({listed({Value(0.06), TX(4815)}), listed({Value(3.63), TX(4810)})}), Value(function(w6622, "at", 1, {c2_49168, Value(mix_2_49172), Value(mx_49171), d_49170, G22_49169}, 0))});
}
Value w6621(const Call& c) { (void)c;  return Value(f6621(c[0])); }
// function 182475
Value w6648(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_49270 = c.fn->held_()[0]; const Value told5_49272 = c.fn->held_()[1]; const Value q2_49269 = c.fn->held_()[2];  Value k_49279 = c[0]; 
return ({ const bool t93830 = ((num(n3_49270) - num(({ const Value t93825 = element(told5_49272, k_49279); !t93825.none() ? t93825 : Value((-99.0)); }))) > 5.0); !t93830 ? Value(t93830) : ({ const bool t93829 = !truthy(element(element(G.STORIES3_6280, k_49279), 2.0)); t93829 ? Value(t93829) : ({ const Value t93826 = element(G.STORIES3_6280, k_49279); const Value t93827 = element(t93826, Value(2.0)); ({ const Value t93828[] = {q2_49269}; call(t93827, t93826, t93828, uint32_t(1)); }); }); }); });
}
// edge7 184001
Value f6663(double k_49375, double N8_49373, Box* n3_49369, Value at19_49364, Value mid6_49370, double half6_49371, Value R6_49360, double deep4_49372) { 
Value l_49376 = Value(array());
{ double m3_49377 = 0.0;
for (; (m3_49377 <= N8_49373); (m3_49377 = (m3_49377 + 1.0))) {
{
double u_49378 = (((m3_49377 / N8_49373) * 2.0) - 1.0); double w_49379 = (std::sqrt((1.0 - (u_49378 * u_49378))) * (0.7 + ({ double t93948 = (0.3 * std::sin(({ double t93946 = (m3_49377 * 1.15); (t93946 + (num(n3_49369->v) * 1.7)); }))); (t93948 * std::cos(num(({ double t93947 = (m3_49377 * 0.6); add(Value(t93947), n3_49369->v); })))); })));
(void)({ const Value t93949 = l_49376; ({ const Value t93950[] = {({ const Value t93951[] = {add(mid6_49370, Value(((u_49378 * half6_49371) * ((k_49375 > 0.9) ? 1.0 : 0.8)))), add(add(R6_49360, Value(0.002)), Value(((deep4_49372 * k_49375) * w_49379)))}; call(at19_49364, undefined, t93951, uint32_t(2)); })}; invoke(t93949, NM(2), SITE(60322), t93950, uint32_t(1)); }); });
}
} }
{ double m3_49380 = N8_49373;
for (; (m3_49380 >= 0.0); (void)(m3_49380 = (m3_49380 - 2.0))) {
(void)({ const Value t93953 = l_49376; ({ const Value t93954[] = {({ const Value t93955[] = {add(mid6_49370, Value((((((m3_49380 / N8_49373) * 2.0) - 1.0) * half6_49371) * ((k_49375 > 0.9) ? 1.0 : 0.8)))), Value((num(R6_49360) - 0.004))}; call(at19_49364, undefined, t93955, uint32_t(2)); })}; invoke(t93953, NM(2), SITE(60323), t93954, uint32_t(1)); }); });
} }
return l_49376;
}
// worn3 184044
Value f6664(Value p_49385, Value G22_49386, Value m3_49387, Value t_49388) { Globals& G = *now_; 
Value L5_49389 = get(G22_49386, NM(1067), SITE(60324)); Value A3_49390 = ({ Value t93956 = G.ART2_708; element(t93956, get(G22_49386, NM(495), SITE(60325))); }); Value gl_49391 = get(A3_49390, NM(228), SITE(60326)); double low9_49392 = num((truthy(({ const Value t93967 = gl_49391; !truthy(t93967) ? t93967 : L5_49389; })) ? ({ const Value t93957 = global(NM(14), SITE(60327)); ({ Arr* t93958 = array(1); spread(t93958, ({ const Value t93965 = ({ const Value t93963 = ({ const Value t93961 = (truthy(({ const Value t93959 = global(NM(122), SITE(60328)); ({ const Value t93960[] = {gl_49391}; invoke(t93959, NM(785), SITE(60329), t93960, uint32_t(1)); }); })) ? gl_49391 : listed({gl_49391})); ({ const Value t93962[] = {Value(function(w6665, "", 1, {}, 2))}; invoke(t93961, NM(206), SITE(60330), t93962, uint32_t(1)); }); }); ({ const Value t93964[] = {Value(function(w6667, "", 1, {L5_49389}, 2))}; invoke(t93963, NM(70), SITE(60331), t93964, uint32_t(1)); }); }); ({ const Value t93966[] = {Value(function(w6668, "", 1, {}, 2))}; invoke(t93965, NM(16), SITE(60332), t93966, uint32_t(1)); }); })); const Value t93958r = invoke(t93957, NM(134), SITE(60333), t93958->a, uint32_t(t93958->n)); keep(t93958); t93958r; }); }) : Value(0.0)));
if (truthy(({ const Value t93973 = ({ const Value t93972 = ({ const Value t93971 = get(m3_49387, NM(390), SITE(60334)); !truthy(t93971) ? t93971 : ({ Value t93969; t93969 = ({ const Value t93970 = L5_49389; if (t93970.none()) goto L93968; get(t93970, NM(117), SITE(60335)); }); L93968: t93969; }); }); !truthy(t93972) ? t93972 : get(L5_49389, NM(61), SITE(60336)); }); !truthy(t93973) ? t93973 : get(G22_49386, NM(1137), SITE(60337)); }))) {
{
double y12_49397 = Jmin((low9_49392 - 0.03), (num(get(G22_49386, NM(227), SITE(60338))) * 0.66)); double y02_49399 = num(add(({ const Value t93974 = global(NM(14), SITE(60339)); ({ Arr* t93975 = array(1); spread(t93975, ({ const Value t93976 = listed({get(L5_49389, NM(117), SITE(60340)), get(L5_49389, NM(61), SITE(60341))}); ({ const Value t93977[] = {Value(function(w6671, "", 1, {}, 2))}; invoke(t93976, NM(16), SITE(60342), t93977, uint32_t(1)); }); })); const Value t93975r = invoke(t93974, NM(130), SITE(60343), t93975->a, uint32_t(t93975->n)); keep(t93975); t93975r; }); }), Value(0.015))); double N8_49400 = 8.0; Value a2_49401 = Value(array()); Value b_49402 = Value(array());
{ double n3_49411 = 0.0;
for (; (n3_49411 <= N8_49400); (n3_49411 = (n3_49411 + 1.0))) {
{
Value y_49412 = ({ const Value t93979[] = {Value(y02_49399), Value(y12_49397), Value((n3_49411 / N8_49400))}; call(G.mix29_6332, undefined, t93979, uint32_t(3)); });
(void)({ const Value t93980 = a2_49401; ({ const Value t93981[] = {listed({add(f6669(get(L5_49389, NM(117), SITE(60344)), y_49412), Value(0.012)), y_49412})}; invoke(t93980, NM(2), SITE(60345), t93981, uint32_t(1)); }); });
(void)({ const Value t93982 = b_49402; ({ const Value t93983[] = {listed({Value((num(f6669(get(L5_49389, NM(61), SITE(60346)), y_49412)) - 0.012)), y_49412})}; invoke(t93982, NM(1181), SITE(60347), t93983, uint32_t(1)); }); });
}
} }
(void)({ const Value t93984 = p_49385; ({ const Value t93985[] = {({ Arr* t93986 = array(2); spread(t93986, a2_49401); spread(t93986, b_49402); Value{t93986}; }), glue({TX(4850), Value((0.045 + (0.075 * num(get(m3_49387, NM(390), SITE(60348)))))), TX(22)}), Value(0.0)}; invoke(t93984, NM(124), SITE(60349), t93985, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t93987 = get(m3_49387, NM(2486), SITE(60350)); !truthy(t93987) ? t93987 : get(G22_49386, NM(1137), SITE(60351)); }))) {
(void)f6660(p_49385, G22_49386, get(m3_49387, NM(2486), SITE(60352)));
}
if (truthy(({ const Value t93988 = get(m3_49387, NM(1504), SITE(60353)); !truthy(t93988) ? t93988 : get(G22_49386, NM(1137), SITE(60354)); }))) {
{
Value a2_49413 = add(({ Value t93989 = get(get(G22_49386, NM(158), SITE(60355)), NM(7), SITE(60356)); add(t93989, get(get(G22_49386, NM(158), SITE(60357)), NM(61), SITE(60358))); }), Value(0.1)); double b_49414 = (({ Value t93990 = get(get(G22_49386, NM(149), SITE(60359)), NM(7), SITE(60360)); (num(t93990) - num(get(get(G22_49386, NM(149), SITE(60361)), NM(61), SITE(60362)))); }) - 0.1); Value y_49415 = get(G22_49386, NM(796), SITE(60363));
(void)({ const Value t93991 = p_49385; ({ const Value t93992[] = {a2_49413, Value((num(y_49415) - 0.045)), Value((b_49414 - num(a2_49413))), Value(0.05), TX(4851), Value(0.0)}; invoke(t93991, NM(61), SITE(60364), t93992, uint32_t(6)); }); });
(void)({ const Value t93993 = p_49385; ({ const Value t93994[] = {listed({listed({add(a2_49413, Value(0.06)), Value((num(y_49415) - 0.008))}), listed({Value((b_49414 - 0.1)), Value((num(y_49415) - 0.008))})}), TX(4852), Value(0.008)}; invoke(t93993, NM(117), SITE(60365), t93994, uint32_t(3)); }); });
{ double n3_49416 = 0.0;
for (; (n3_49416 < 6.0); (n3_49416 = (n3_49416 + 1.0))) {
{
Value x_49417 = ({ const Value t93996[] = {add(a2_49413, Value(0.1)), Value((b_49414 - 0.1)), Value((n3_49416 / 5.0))}; call(G.mix29_6332, undefined, t93996, uint32_t(3)); }); double d_49418 = (0.018 + (Jmod((n3_49416 * 7.0), 5.0) * 0.008));
(void)({ const Value t93997 = p_49385; ({ const Value t93998[] = {listed({listed({x_49417, Value((num(y_49415) - 0.04))}), listed({x_49417, Value(((num(y_49415) - 0.045) - d_49418))})}), TX(4851), Value(0.013)}; invoke(t93997, NM(117), SITE(60366), t93998, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t93999 = get(m3_49387, NM(1592), SITE(60367)); !truthy(t93999) ? t93999 : Value(!equal(get(G22_49386, NM(83), SITE(60368)), TX(772))); }))) {
{
(void)({ const Value t94000 = p_49385; ({ const Value t94001[] = {glue({TX(89), Value((num(get(G22_49386, NM(166), SITE(60369))) - 0.44)), TX(67), add(get(G22_49386, NM(796), SITE(60370)), Value(0.12)), TX(393), Value((num(get(G22_49386, NM(166), SITE(60371))) - 0.42)), TX(67), get(G22_49386, NM(796), SITE(60372)), TX(67), Value((num(get(G22_49386, NM(166), SITE(60373))) - 0.45)), TX(67), Value((num(get(G22_49386, NM(796), SITE(60374))) - 0.06)), TX(473), Value((num(get(G22_49386, NM(166), SITE(60375))) - 0.4)), TX(67), Value((num(get(G22_49386, NM(796), SITE(60376))) - 0.06)), TX(393), Value((num(get(G22_49386, NM(166), SITE(60377))) - 0.39)), TX(67), get(G22_49386, NM(796), SITE(60378)), TX(67), Value((num(get(G22_49386, NM(166), SITE(60379))) - 0.41)), TX(67), add(get(G22_49386, NM(796), SITE(60380)), Value(0.12)), TX(4006)}), TX(4853), Value(0.0)}; invoke(t94000, NM(550), SITE(60381), t94001, uint32_t(3)); }); });
double f3_49419 = Jmod((num(t_49388) * 0.23), 1.0);
if ((f3_49419 < 0.3)) {
(void)({ const Value t94002 = p_49385; ({ const Value t94003[] = {Value((num(get(G22_49386, NM(166), SITE(60382))) - 0.42)), ({ const Value t94004[] = {Value((num(get(G22_49386, NM(796), SITE(60383))) - 0.07)), Value(0.02), Value(Jpow((f3_49419 / 0.3), 2.0))}; call(G.mix29_6332, undefined, t94004, uint32_t(3)); }), Value(0.008), TX(4854), Value(0.0)}; invoke(t94002, NM(171), SITE(60384), t94003, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_49387, NM(2487), SITE(60385)))) {
{
Value e_49420 = ({ const Value t94005[] = {G22_49386}; call(G.pipe5_6338, undefined, t94005, uint32_t(1)); });
(void)({ const Value t94006 = p_49385; ({ const Value t94007[] = {Value((num(get(e_49420, NM(7), SITE(60386))) - 0.02)), get(e_49420, NM(8), SITE(60387)), Value(0.018), Value(0.034), TX(4855), Value(0.0)}; invoke(t94006, NM(549), SITE(60388), t94007, uint32_t(6)); }); });
(void)({ const Value t94008 = p_49385; ({ const Value t94009[] = {glue({TX(89), Value((num(get(e_49420, NM(7), SITE(60389))) - 0.02)), TX(67), add(get(e_49420, NM(8), SITE(60390)), Value(0.03)), TX(393), add(get(e_49420, NM(7), SITE(60391)), Value(0.16)), TX(67), add(get(e_49420, NM(8), SITE(60392)), Value(0.16)), TX(67), add(get(e_49420, NM(7), SITE(60393)), Value(0.3)), TX(67), add(get(e_49420, NM(8), SITE(60394)), Value(0.06)), TX(473), add(get(e_49420, NM(7), SITE(60395)), Value(0.3)), TX(67), Value((num(get(e_49420, NM(8), SITE(60396))) - 0.02)), TX(4006)}), TX(4856), Value(0.0)}; invoke(t94008, NM(550), SITE(60397), t94009, uint32_t(3)); }); });
(void)({ const Value t94010 = p_49385; ({ const Value t94011[] = {listed({listed({Value((num(get(e_49420, NM(7), SITE(60398))) - 0.02)), Value((num(get(e_49420, NM(8), SITE(60399))) - 0.034))}), listed({Value((num(get(e_49420, NM(7), SITE(60400))) - 0.025)), Value((num(get(e_49420, NM(8), SITE(60401))) - 0.058))})}), TX(4857), Value(0.012)}; invoke(t94010, NM(117), SITE(60402), t94011, uint32_t(3)); }); });
(void)({ const Value t94012 = p_49385; ({ const Value t94013[] = {Value((num(get(e_49420, NM(7), SITE(60403))) - 0.012)), add(get(e_49420, NM(8), SITE(60404)), Value(0.008)), Value(0.007), TX(4858), Value(0.0)}; invoke(t94012, NM(171), SITE(60405), t94013, uint32_t(5)); }); });
}
}
return undefined;
}
// function 191491
Value w6798(const Call& c) { (void)c;   const Value i_49942 = c.fn->held_()[0];  Value o_49943 = c[0]; 
return Value(equal(get(o_49943, NM(495), SITE(61241)), i_49942));
}
// say4 193630
Value w6830(const Call& c) { Globals& G = *now_; (void)c;     Value text2_50022 = c[0]; Value t95454 = c[1]; if (t95454.undef()) t95454 = TX(2); Value cls_50023 = t95454; Value t95455 = c[2]; if (t95455.undef()) t95455 = Value(0.0); Value hold4_50024 = t95455; 
Value p_50025 = ({ const Value t95456[] = {TX(5056)}; call(G.__6732, undefined, t95456, uint32_t(1)); });
if ((!truthy(hold4_50024) && ({ Value t95458 = ({ const Value t95457 = global(NM(218), SITE(61684)); invoke(t95457, NM(219), SITE(61685), nullptr, uint32_t(0)); }); less(t95458, G.sayT_6797, 0); }))) {
return undefined;
}
if (truthy(({ const Value t95461 = text2_50022; !truthy(t95461) ? t95461 : ({ const Value t95459 = get(G.body2_6733, NM(18), SITE(61686)); ({ const Value t95460[] = {TX(5057)}; invoke(t95459, NM(2081), SITE(61687), t95460, uint32_t(1)); }); }); }))) {
(void)(text2_50022 = ({ const Value t95462[] = {text2_50022}; call(G.spoken_7152, undefined, t95462, uint32_t(1)); }));
}
if (({ Value t95463 = get(p_50025, NM(109), SITE(61688)); !equal(t95463, text2_50022); })) {
{
Value l_50026 = ({ const Value t95464 = text2_50022; ({ const Value t95465[] = {regex(TX(5058), "")}; invoke(t95464, NM(20), SITE(61689), t95465, uint32_t(1)); }); });
(void)({ const Value t95466 = TX(2); set(p_50025, NM(109), t95466, SITE(61690)); t95466; });
if (less(lengthOf(l_50026, SITE(61691)), Value(1.0), 1)) {
for (Walk t95467(l_50026); t95467.next();) { Value q2_50027 = t95467.now();
{
Value e_50028 = ({ const Value t95468 = global(NM(5), SITE(61692)); ({ const Value t95469[] = {TX(5059)}; invoke(t95468, NM(41), SITE(61693), t95469, uint32_t(1)); }); });
(void)({ const Value t95470 = q2_50027; set(e_50028, NM(109), t95470, SITE(61694)); t95470; });
(void)({ const Value t95471 = p_50025; ({ const Value t95472[] = {e_50028}; invoke(t95471, NM(2553), SITE(61695), t95472, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t95473 = text2_50022; set(p_50025, NM(109), t95473, SITE(61696)); t95473; });
}
}
}
(void)({ const Value t95474[] = {p_50025, cls_50023}; call(G.fitted_6796, undefined, t95474, uint32_t(2)); });
(void)({ const Value t95475 = cls_50023; set(p_50025, NM(2554), t95475, SITE(61697)); t95475; });
(void)(G.sayT_6797 = (truthy(hold4_50024) ? add(({ const Value t95476 = global(NM(218), SITE(61698)); invoke(t95476, NM(219), SITE(61699), nullptr, uint32_t(0)); }), hold4_50024) : Value(0.0)));
return undefined;
}
// saying 28
Value w6937(const Call& c) { Globals& G = *now_; (void)c;      
return G.saying_223;
}
// dynoGrid 114
Value w6952(const Call& c) { (void)c;     Value idle5_50389 = c[0]; Value redline_50390 = c[1]; Value t97610 = c[2]; if (t97610.undef()) t97610 = Value(1.0); Value limiter_50391 = t97610; Value t97611 = c[3]; if (t97611.undef()) t97611 = Value(22.0); Value n3_50392 = t97611; 
double a2_50393 = ({ double t97612 = (num(idle5_50389) * 1.3); Jmax(t97612, (num(redline_50390) * 0.2)); }); double b_50394 = (num(redline_50390) * Jmax(1.0, Jmin(num(limiter_50391), 1.2)));
return ({ const Value t97613 = global(NM(122), SITE(64021)); ({ const Value t97614[] = {made(SHAPE(6), {n3_50392}), Value(function(w6953, "", 2, {Value(a2_50393), Value(b_50394), n3_50392}, 2))}; invoke(t97613, NM(123), SITE(64022), t97614, uint32_t(2)); }); });
}
// function 4316
Value w7341(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_52521 = c.fn->held_()[0];  Value k_52522 = c[0]; 
return Value((equal(get(element(G.KITS_130, k_52522), NM(1136), SITE(67707)), place9_52521) || equal(get(element(G.KITS_130, k_52522), NM(1308), SITE(67708)), place9_52521)));
}
// clamp2 4322
Value w7344(const Call& c) { (void)c;     Value x_52525 = c[0]; Value t102823 = c[1]; if (t102823.undef()) t102823 = Value(0.0); Value a2_52526 = t102823; Value t102824 = c[2]; if (t102824.undef()) t102824 = Value(1.0); Value b_52527 = t102824; 
return (less(x_52525, a2_52526, 0) ? a2_52526 : (less(x_52525, b_52527, 1) ? b_52527 : x_52525));
}
// hue 4908
Value w7405(const Call& c) { Globals& G = *now_; (void)c;     Value c2_52963 = c[0]; 
Value q2_52964 = ({ const Value t103558 = G.HUE_148; ({ const Value t103559[] = {c2_52963}; invoke(t103558, NM(75), SITE(68216), t103559, uint32_t(1)); }); });
if (!truthy(q2_52964)) {
{
Value m3_52965 = (equal(Value(kindOf(c2_52963)), TX(523)) ? ({ const Value t103560 = regex(TX(6158), ""); ({ const Value t103561[] = {c2_52963}; invoke(t103560, NM(553), SITE(68217), t103561, uint32_t(1)); }); }) : null); const Value t103564 = listOf((truthy(m3_52965) ? ({ const Value t103562 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t103563[] = {Value(function(w7406, "", 1, {m3_52965}, 2))}; invoke(t103562, NM(16), SITE(68218), t103563, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0), Value(0.0)}))); Value r4_52966 = element(t103564, 0.0); Value g_52967 = element(t103564, 1.0); Value b_52968 = element(t103564, 2.0); double top3_52969 = Jmax(Jmax(num(r4_52966), num(g_52967)), num(b_52968));
(void)({ const Value t103565 = G.HUE_148; ({ const Value t103566[] = {c2_52963, (q2_52964 = made(SHAPE(1339), {r4_52966, g_52967, b_52968, Value((({ double t103568 = ({ double t103567 = (num(r4_52966) * 0.3); (t103567 + (num(g_52967) * 0.59)); }); (t103568 + (num(b_52968) * 0.11)); }) / 255.0)), Value((truthy(top3_52969) ? ((top3_52969 - Jmin(Jmin(num(r4_52966), num(g_52967)), num(b_52968))) / top3_52969) : 0.0))}))}; invoke(t103565, NM(76), SITE(68219), t103566, uint32_t(2)); }); });
}
}
return q2_52964;
}
// live 6733
Value w7593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53818 = c[0]; Value S44_53819 = c[1]; Value D11_53820 = c[2]; Value v_53821 = c[3]; 
(void)({ const Value t106277[] = {Value(38.0), Value(function(w7594, "", 2, {v_53821, S44_53819, p_53818, self}, 2))}; call(G.rowOf_175, undefined, t106277, uint32_t(2)); });
(void)({ const Value t106278 = p_53818; ({ const Value t106279[] = {get(v_53821, NM(1110), SITE(69955)), Value((-2.0)), Value(5.0), Value(38.0), TX(6643), TX(6644), made(SHAPE(1300), {Value(3.0), Value(78.0)})}; invoke(t106278, NM(343), SITE(69956), t106279, uint32_t(7)); }); });
(void)({ const Value t106280 = p_53818; ({ const Value t106281[] = {get(v_53821, NM(2739), SITE(69957)), Value(54.0), Value(18.0), Value(9.0), TX(6645), made(SHAPE(1299), {Value(24.0)})}; invoke(t106280, NM(39), SITE(69958), t106281, uint32_t(6)); }); });
(void)({ const Value t106282 = p_53818; ({ const Value t106283[] = {get(v_53821, NM(38), SITE(69959)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t106284 = v_53821; ({ const Value t106285[] = {TX(6643), TX(6646)}; invoke(t106284, NM(190), SITE(69960), t106285, uint32_t(2)); }); }), TX(6644)}; invoke(t106282, NM(343), SITE(69961), t106283, uint32_t(6)); }); });
Value f3_53822 = (truthy(get(v_53821, NM(72), SITE(69964))) ? Value(1.0) : (truthy(get(v_53821, NM(220), SITE(69963))) ? ({ const Value t106286[] = {get(v_53821, NM(174), SITE(69962)), D11_53820}; call(G.fuel_157, undefined, t106286, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t106287 = p_53818; ({ const Value t106288[] = {TX(5487), Value(108.0), Value((-8.0)), Value(8.4), TX(6645)}; invoke(t106287, NM(39), SITE(69965), t106288, uint32_t(5)); }); });
(void)({ const Value t106289[] = {Value(8.0), Value(function(w7595, "", 2, {p_53818, f3_53822}, 2))}; call(G.rowOf_175, undefined, t106289, uint32_t(2)); });
return undefined;
}
// function 8397
Value w7778(const Call& c) { (void)c;     const Value t108378 = listOf(c[0]); Value v_54748 = element(t108378, 0.0); Value i_54749 = c[1]; Value a2_54750 = c[2]; 
return Value(equal(({ const Value t108379 = a2_54750; ({ const Value t108380[] = {Value(function(w7779, "", 1, {v_54748}, 2))}; invoke(t108379, NM(711), SITE(71978), t108380, uint32_t(1)); }); }), i_54749));
}
// clear 8602
Value w7796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t108651 = Value(array()); set(self, NM(1421), t108651, SITE(72281)); t108651; });
(void)({ const Value t108652 = Value(array()); set(self, NM(484), t108652, SITE(72282)); t108652; });
(void)({ const Value t108653 = Value(object()); set(self, NM(798), t108653, SITE(72283)); t108653; });
(void)({ const Value t108654 = Value(array()); set(self, NM(1154), t108654, SITE(72284)); t108654; });
(void)({ const Value t108655 = Value(array()); set(self, NM(2794), t108655, SITE(72285)); t108655; });
(void)({ const double t108656 = 0.0; set(self, NM(1499), Value(t108656), SITE(72286)); t108656; });
(void)({ const double t108657 = 0.0; set(self, NM(1567), Value(t108657), SITE(72287)); t108657; });
(void)({ const double t108658 = 0.0; set(self, NM(145), Value(t108658), SITE(72288)); t108658; });
(void)({ const double t108659 = 0.0; set(self, NM(2795), Value(t108659), SITE(72289)); t108659; });
(void)({ const Value t108660 = call(G.now_242, undefined, nullptr, uint32_t(0)); set(self, NM(123), t108660, SITE(72290)); t108660; });
(void)({ const Value t108661 = null; set(self, NM(2796), t108661, SITE(72291)); t108661; });
return undefined;
}
// function 8780
Value w7822(const Call& c) { (void)c;     const Value t108933 = listOf(c[0]); Value k_54901 = element(t108933, 0.0); Value v_54902 = element(t108933, 1.0); 
return add(k_54901, Value(Jround(num(v_54902))));
}
// draw 10520
Value w7963(const Call& c) { Globals& G = *now_; (void)c;     Value x_55679 = c[0]; Value w_55680 = c[1]; Value h4_55681 = c[2]; Value r4_55682 = c[3]; 
(void)({ const Value t110459 = TX(6880); set(x_55679, NM(27), t110459, SITE(73688)); t110459; });
(void)({ const Value t110460 = x_55679; ({ const Value t110461[] = {Value(0.0), Value(0.0), w_55680, h4_55681}; invoke(t110460, NM(46), SITE(73689), t110461, uint32_t(4)); }); });
(void)({ const Value t110462[] = {x_55679, w_55680, h4_55681, r4_55682, listed({TX(6881), TX(6882), TX(6883)}), Value(46.0), Value(0.14)}; call(G.cloudy_373, undefined, t110462, uint32_t(7)); });
{ double i_55683 = 0.0;
for (; (i_55683 < 300.0); (i_55683 = (i_55683 + 1.0))) {
{
(void)({ const Value t110465 = ({ Value t110464 = listed({TX(6884), TX(6885), TX(6886)}); element(t110464, Jmod(i_55683, 3.0)); }); set(x_55679, NM(27), t110465, SITE(73690)); t110465; });
(void)({ const double t110466 = 0.55; set(x_55679, NM(30), Value(t110466), SITE(73691)); t110466; });
(void)({ const Value t110467 = x_55679; invoke(t110467, NM(119), SITE(73692), nullptr, uint32_t(0)); });
(void)({ const Value t110468 = x_55679; ({ const Value t110469[] = {Value((num(call(r4_55682, undefined, nullptr, uint32_t(0))) * num(w_55680))), Value((num(h4_55681) * (1.0 - Jpow(num(call(r4_55682, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r4_55682, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t110468, NM(275), SITE(73693), t110469, uint32_t(5)); }); });
(void)({ const Value t110470 = x_55679; invoke(t110470, NM(204), SITE(73694), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t110471 = 1.0; set(x_55679, NM(30), Value(t110471), SITE(73695)); t110471; });
return undefined;
}
// function 11066
Value w8031(const Call& c) { (void)c;   const double rise_55970 = num(c.fn->held_()[0]);  const Value t110850 = listOf(c[0]); Value z_55974 = element(t110850, 0.0); Value h4_55975 = element(t110850, 1.0); 
return listed({z_55974, add(h4_55975, Value(rise_55970))});
}
// function 11357
Value w8078(const Call& c) { (void)c;     Value q2_56119 = c[0]; 
return ({ const Value t111251 = q2_56119; ({ const Value t111252[] = {TX(1)}; invoke(t111251, NM(17), SITE(73929), t111252, uint32_t(1)); }); });
}
// lid 12518
Value w8161(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56345 = c[0]; 
(void)({ const Value t112271 = P15_56345; ({ const Value t112272[] = {({ const Value t112273[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx3_445, undefined, t112273, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112271, NM(116), SITE(74239), t112272, uint32_t(3)); }); });
return undefined;
}
// function 12648
Value w8169(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56361 = c.fn->held_()[0];   
return ({ const Value t112502 = P15_56361; ({ const Value t112503[] = {({ const Value t112504[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx3_445, undefined, t112504, uint32_t(4)); }), TX(70), Value(0.34)}; invoke(t112502, NM(116), SITE(74305), t112503, uint32_t(3)); }); });
}
// nose 13075
Value w8200(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56430 = c[0]; 
Value v_56431 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f115(P15_56430, v_56431, made(SHAPE(11), {Value(0.0), Value(2.6)}));
(void)({ const Value t112967 = P15_56430; ({ const Value t112968[] = {TX(7052), Value(3.0), TX(70), Value(1.0)}; invoke(t112967, NM(117), SITE(74438), t112968, uint32_t(4)); }); });
(void)({ const Value t112969[] = {P15_56430, Value(154.0), Value(108.0)}; call(G.wipe_462, undefined, t112969, uint32_t(3)); });
(void)({ const Value t112970 = P15_56430; ({ const Value t112971[] = {({ const Value t112972[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx3_445, undefined, t112972, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t112970, NM(116), SITE(74439), t112971, uint32_t(2)); }); });
(void)({ const Value t112973 = P15_56430; ({ const Value t112974[] = {({ const Value t112975[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx3_445, undefined, t112975, uint32_t(5)); }), Value(0.8), TX(129), Value(0.6)}; invoke(t112973, NM(117), SITE(74440), t112974, uint32_t(4)); }); });
Value d_56432 = ({ const Value t112976[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx3_445, undefined, t112976, uint32_t(5)); });
(void)({ const Value t112977[] = {P15_56430, d_56432, Value(82.0), Value(106.0)}; call(G.hole_470, undefined, t112977, uint32_t(4)); });
(void)({ const Value t112978[] = {P15_56430, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(152), Value(0.6), Value(1.4)}; call(G.slats_469, undefined, t112978, uint32_t(9)); });
for (Walk t112979(listed({Value(72.0), Value(94.0)})); t112979.next();) { Value x_56433 = t112979.now();
(void)({ const Value t112980 = P15_56430; ({ const Value t112981[] = {TX(117), ({ const Value t112982[] = {Value((num(x_56433) - 9.0)), Value(84.0), add(x_56433, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t112982, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t112980, NM(133), SITE(74441), t112981, uint32_t(3)); }); });
(void)({ const Value t112983 = P15_56430; ({ const Value t112984[] = {({ const Value t112985[] = {Value((num(x_56433) - 9.0)), Value(84.0), add(x_56433, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t112985, uint32_t(5)); }), Value(1.4), TX(119), Value(1.0)}; invoke(t112983, NM(128), SITE(74442), t112984, uint32_t(4)); }); });
}
(void)({ const Value t112986 = P15_56430; ({ const Value t112987[] = {TX(143), ({ const Value t112988[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t112988, uint32_t(5)); })}; invoke(t112986, NM(133), SITE(74443), t112987, uint32_t(2)); }); });
(void)({ const Value t112989[] = {P15_56430, Value(54.0), Value(78.0), TX(119), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump_7226, undefined, t112989, uint32_t(7)); });
(void)({ const Value t112990[] = {P15_56430, Value(66.0), TX(121)}; call(G.plate_7227, undefined, t112990, uint32_t(3)); });
(void)({ const Value t112991 = P15_56430; ({ const Value t112992[] = {({ const Value t112993[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx3_445, undefined, t112993, uint32_t(5)); }), TX(149)}; invoke(t112991, NM(129), SITE(74444), t112992, uint32_t(2)); }); });
return undefined;
}
// nose 14187
Value w8283(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56614 = c[0]; 
Value f3_56615 = ({ const Value t114011[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_444, undefined, t114011, uint32_t(4)); });
(void)({ const Value t114012 = P15_56614; ({ const Value t114013[] = {f3_56615, TX(129)}; invoke(t114012, NM(116), SITE(74745), t114013, uint32_t(2)); }); });
(void)({ const Value t114014 = P15_56614; ({ const Value t114015[] = {f3_56615, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114014, NM(127), SITE(74746), t114015, uint32_t(4)); }); });
(void)({ const Value t114016 = P15_56614; ({ const Value t114017[] = {TX(7112), Value(5.0), TX(165), Value(0.8)}; invoke(t114016, NM(117), SITE(74747), t114017, uint32_t(4)); }); });
(void)f130(P15_56614, made(SHAPE(1430), {Value(121.0), Value(46.0), Value(284.0), TX(9), TX(165), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(152), listed({Value(46.0), Value(98.0), TX(120)}), ({ const Value t114018[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t114018, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t114019[] = {P15_56614, Value(58.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7227, undefined, t114019, uint32_t(5)); });
(void)({ const Value t114020[] = {P15_56614, Value(92.0), Value(274.0), TX(149)}; call(G.tops_524, undefined, t114020, uint32_t(4)); });
return undefined;
}
// back 14501
Value w8311(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56685 = c[0]; 
(void)({ const Value t114308 = P15_56685; ({ const Value t114309[] = {({ const Value t114310[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx3_445, undefined, t114310, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.12), TX(92), Value(0.1)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.9), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t114308, NM(131), SITE(74837), t114309, uint32_t(4)); }); });
(void)f117(P15_56685, 121.0, 132.0, 395.0, made(SHAPE(1418), {listed({Value(30.0), Value(74.0)})}));
{ double y_56686 = 150.0;
for (; (y_56686 < 390.0); (void)(y_56686 = (y_56686 + 22.0))) {
(void)({ const Value t114312 = P15_56685; ({ const Value t114313[] = {glue({TX(7070), Value(y_56686), TX(7071), Value((y_56686 - 3.0))}), Value(1.6), TX(119), Value(0.8)}; invoke(t114312, NM(128), SITE(74838), t114313, uint32_t(4)); }); });
} }
(void)f118(P15_56685, 128.0, undefined);
(void)({ const Value t114314[] = {P15_56685, Value(138.0)}; call(G.sheets_522, undefined, t114314, uint32_t(2)); });
(void)({ const Value t114315[] = {P15_56685, Value(118.0), Value(398.6)}; call(G.tops_524, undefined, t114315, uint32_t(3)); });
return undefined;
}
// nose 14649
Value w8325(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56719 = c[0]; 
(void)({ const Value t114502 = P15_56719; ({ const Value t114503[] = {({ const Value t114504[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx3_445, undefined, t114504, uint32_t(5)); }), TX(118)}; invoke(t114502, NM(129), SITE(74894), t114503, uint32_t(2)); }); });
(void)({ const Value t114505[] = {P15_56719, Value(60.0), Value(60.0)}; call(G.drawbar_541, undefined, t114505, uint32_t(3)); });
return undefined;
}
// function 16261
Value w8450(const Call& c) { Globals& G = *now_; (void)c;   const Value t_57036 = c.fn->held_()[0];   
Value p_57037 = ({ const Value t116367[] = {t_57036}; call(G.pts_575, undefined, t116367, uint32_t(1)); }); Value q2_57038 = ({ const Value t116371 = ({ const Value t116370 = ({ const Value t116368 = p_57037; ({ const Value t116369[] = {Value(function(w8451, "", 1, {}, 2))}; invoke(t116368, NM(70), SITE(75547), t116369, uint32_t(1)); }); }); invoke(t116370, NM(59), SITE(75548), nullptr, uint32_t(0)); }); ({ const Value t116372[] = {Value(function(w8452, "", 1, {}, 2))}; invoke(t116371, NM(16), SITE(75549), t116372, uint32_t(1)); }); });
return f149(({ Arr* t116373 = array(2); spread(t116373, p_57037); spread(t116373, q2_57038); Value{t116373}; }), Value(true));
}
// front 16685
Value w8470(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57139 = c[0]; 
Value B14_57140 = ({ const Value t117258[] = {G.S6_585, TX(7465)}; call(G.hull_578, undefined, t117258, uint32_t(2)); });
(void)({ const Value t117259 = P15_57139; ({ const Value t117260[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t117259, NM(150), SITE(75854), t117260, uint32_t(3)); }); });
(void)({ const Value t117261 = P15_57139; ({ const Value t117262[] = {({ const Value t117263[] = {TX(7466)}; call(G.m_577, undefined, t117263, uint32_t(1)); }), TX(70)}; invoke(t117261, NM(116), SITE(75855), t117262, uint32_t(2)); }); });
(void)({ const Value t117264 = P15_57139; ({ const Value t117265[] = {B14_57140}; invoke(t117264, NM(116), SITE(75856), t117265, uint32_t(1)); }); });
(void)({ const Value t117266[] = {P15_57139, B14_57140, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round3_581, undefined, t117266, uint32_t(6)); });
(void)({ const Value t117267 = P15_57139; ({ const Value t117268[] = {({ const Value t117269[] = {TX(7467)}; call(G.m_577, undefined, t117269, uint32_t(1)); }), TX(70)}; invoke(t117267, NM(116), SITE(75857), t117268, uint32_t(2)); }); });
(void)({ const Value t117270 = P15_57139; ({ const Value t117271[] = {({ const Value t117272[] = {TX(7468)}; call(G.m_577, undefined, t117272, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t117270, NM(127), SITE(75858), t117271, uint32_t(4)); }); });
(void)({ const Value t117273 = P15_57139; ({ const Value t117274[] = {({ const Value t117275[] = {TX(7469)}; call(G.s_576, undefined, t117275, uint32_t(1)); }), Value(0.8), TX(113), Value(0.55)}; invoke(t117273, NM(128), SITE(75859), t117274, uint32_t(4)); }); });
(void)({ const Value t117276 = P15_57139; ({ const Value t117277[] = {({ const Value t117278[] = {TX(7470)}; call(G.s_576, undefined, t117278, uint32_t(1)); }), Value(0.6), TX(70), Value(0.9)}; invoke(t117276, NM(117), SITE(75860), t117277, uint32_t(4)); }); });
Value K2_57141 = ({ const Value t117279[] = {TX(7471)}; call(G.m_577, undefined, t117279, uint32_t(1)); });
(void)({ const Value t117280 = P15_57139; ({ const Value t117281[] = {K2_57141, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t117280, NM(127), SITE(75861), t117281, uint32_t(4)); }); });
(void)({ const Value t117282 = P15_57139; ({ const Value t117283[] = {({ const Value t117284[] = {TX(7472)}; call(G.s_576, undefined, t117284, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t117282, NM(128), SITE(75862), t117283, uint32_t(4)); }); });
(void)({ const Value t117285 = P15_57139; ({ const Value t117286[] = {TX(7473), Value(0.5), TX(123), Value(0.85)}; invoke(t117285, NM(117), SITE(75863), t117286, uint32_t(4)); }); });
(void)({ const Value t117287 = P15_57139; ({ const Value t117288[] = {({ const Value t117289[] = {TX(7474)}; call(G.m_577, undefined, t117289, uint32_t(1)); }), TX(70)}; invoke(t117287, NM(116), SITE(75864), t117288, uint32_t(2)); }); });
(void)({ const Value t117290 = P15_57139; ({ const Value t117291[] = {({ const Value t117292[] = {TX(7475)}; call(G.s_576, undefined, t117292, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t117290, NM(128), SITE(75865), t117291, uint32_t(4)); }); });
(void)({ const Value t117293 = P15_57139; ({ const Value t117294[] = {({ const Value t117295[] = {TX(7476)}; call(G.m_577, undefined, t117295, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.28)})})}; invoke(t117293, NM(127), SITE(75866), t117294, uint32_t(4)); }); });
(void)({ const Value t117296 = P15_57139; ({ const Value t117297[] = {({ const Value t117298[] = {TX(7477)}; call(G.s_576, undefined, t117298, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t117296, NM(135), SITE(75867), t117297, uint32_t(4)); }); });
(void)({ const Value t117299 = P15_57139; ({ const Value t117300[] = {({ const Value t117301[] = {TX(7478)}; call(G.s_576, undefined, t117301, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.38)})})}; invoke(t117299, NM(135), SITE(75868), t117300, uint32_t(4)); }); });
(void)({ const Value t117302 = P15_57139; ({ const Value t117303[] = {({ const Value t117304[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring_579, undefined, t117304, uint32_t(4)); }), TX(70)}; invoke(t117302, NM(129), SITE(75869), t117303, uint32_t(2)); }); });
(void)({ const Value t117305 = P15_57139; ({ const Value t117306[] = {({ const Value t117307[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring_579, undefined, t117307, uint32_t(4)); }), Value(0.6), TX(152), Value(0.5)}; invoke(t117305, NM(128), SITE(75870), t117306, uint32_t(4)); }); });
Value R6_57142 = ({ const Value t117308[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring_579, undefined, t117308, uint32_t(4)); });
(void)({ const Value t117309 = P15_57139; ({ const Value t117310[] = {TX(117), R6_57142, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t117309, NM(133), SITE(75871), t117310, uint32_t(3)); }); });
(void)({ const Value t117311 = P15_57139; ({ const Value t117312[] = {R6_57142, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t117311, NM(135), SITE(75872), t117312, uint32_t(4)); }); });
(void)({ const Value t117313 = P15_57139; ({ const Value t117314[] = {({ const Value t117315[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring_579, undefined, t117315, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t117313, NM(129), SITE(75873), t117314, uint32_t(2)); }); });
(void)({ const Value t117316 = P15_57139; ({ const Value t117317[] = {({ const Value t117318[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring_579, undefined, t117318, uint32_t(4)); }), Value(0.45), TX(152), Value(0.8)}; invoke(t117316, NM(128), SITE(75874), t117317, uint32_t(4)); }); });
(void)({ const Value t117319 = P15_57139; ({ const Value t117320[] = {({ const Value t117321[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring_579, undefined, t117321, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t117319, NM(129), SITE(75875), t117320, uint32_t(3)); }); });
(void)({ const Value t117322 = P15_57139; ({ const Value t117323[] = {({ const Value t117324[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring_579, undefined, t117324, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t117322, NM(128), SITE(75876), t117323, uint32_t(4)); }); });
(void)({ const Value t117325 = P15_57139; ({ const Value t117326[] = {({ const Value t117327[] = {TX(7479)}; call(G.s_576, undefined, t117327, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117325, NM(128), SITE(75877), t117326, uint32_t(4)); }); });
(void)({ const Value t117328[] = {P15_57139, B14_57140, Value(41.0), Value(56.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t117328, uint32_t(6)); });
(void)({ const Value t117329 = P15_57139; ({ const Value t117330[] = {({ const Value t117331[] = {TX(7480)}; call(G.s_576, undefined, t117331, uint32_t(1)); }), TX(70)}; invoke(t117329, NM(129), SITE(75878), t117330, uint32_t(2)); }); });
(void)({ const Value t117332 = P15_57139; ({ const Value t117333[] = {TX(143), ({ const Value t117334[] = {TX(7481)}; call(G.s_576, undefined, t117334, uint32_t(1)); })}; invoke(t117332, NM(133), SITE(75879), t117333, uint32_t(2)); }); });
(void)({ const Value t117335 = P15_57139; ({ const Value t117336[] = {TX(117), ({ const Value t117337[] = {TX(7482)}; call(G.s_576, undefined, t117337, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t117335, NM(133), SITE(75880), t117336, uint32_t(3)); }); });
(void)({ const Value t117338 = P15_57139; ({ const Value t117339[] = {TX(7483), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t117338, NM(128), SITE(75881), t117339, uint32_t(4)); }); });
(void)({ const Value t117340 = P15_57139; ({ const Value t117341[] = {({ const Value t117342[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring_579, undefined, t117342, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t117340, NM(128), SITE(75882), t117341, uint32_t(4)); }); });
{ double x_57145 = 67.4;
for (; (x_57145 < 78.0); (void)(x_57145 = (x_57145 + 1.5))) {
(void)({ const Value t117344 = P15_57139; ({ const Value t117345[] = {glue({TX(89), Value(x_57145), TX(7484)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t117344, NM(128), SITE(75883), t117345, uint32_t(4)); }); });
} }
(void)({ const Value t117346 = P15_57139; ({ const Value t117347[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t117346, NM(136), SITE(75884), t117347, uint32_t(4)); }); });
Value O2_57143 = ({ const Value t117348[] = {TX(7485)}; call(G.m_577, undefined, t117348, uint32_t(1)); });
(void)({ const Value t117349 = P15_57139; ({ const Value t117350[] = {O2_57143, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.3)})})}; invoke(t117349, NM(127), SITE(75885), t117350, uint32_t(4)); }); });
(void)({ const Value t117351 = P15_57139; ({ const Value t117352[] = {O2_57143, Value(0.35), TX(123), Value(0.4)}; invoke(t117351, NM(117), SITE(75886), t117352, uint32_t(4)); }); });
Value I2_57144 = ({ const Value t117353[] = {TX(7486)}; call(G.m_577, undefined, t117353, uint32_t(1)); });
(void)({ const Value t117354 = P15_57139; ({ const Value t117355[] = {I2_57144, TX(70)}; invoke(t117354, NM(116), SITE(75887), t117355, uint32_t(2)); }); });
(void)({ const Value t117356 = P15_57139; ({ const Value t117357[] = {({ const Value t117358[] = {TX(7487)}; call(G.m_577, undefined, t117358, uint32_t(1)); }), TX(120)}; invoke(t117356, NM(116), SITE(75888), t117357, uint32_t(2)); }); });
(void)({ const Value t117359 = P15_57139; ({ const Value t117360[] = {({ const Value t117361[] = {TX(7488)}; call(G.m_577, undefined, t117361, uint32_t(1)); }), TX(113), Value(0.6)}; invoke(t117359, NM(116), SITE(75889), t117360, uint32_t(3)); }); });
(void)({ const Value t117362 = P15_57139; ({ const Value t117363[] = {I2_57144, Value(0.4), TX(123), Value(0.6)}; invoke(t117362, NM(117), SITE(75890), t117363, uint32_t(4)); }); });
(void)({ const Value t117364 = P15_57139; ({ const Value t117365[] = {({ const Value t117366[] = {TX(7489)}; call(G.s_576, undefined, t117366, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t117364, NM(128), SITE(75891), t117365, uint32_t(4)); }); });
(void)({ const Value t117367 = P15_57139; ({ const Value t117368[] = {TX(7490), Value(0.4), TX(123), Value(0.6)}; invoke(t117367, NM(128), SITE(75892), t117368, uint32_t(4)); }); });
(void)({ const Value t117369 = P15_57139; ({ const Value t117370[] = {({ const Value t117371[] = {TX(7491)}; call(G.s_576, undefined, t117371, uint32_t(1)); }), TX(70)}; invoke(t117369, NM(129), SITE(75893), t117370, uint32_t(2)); }); });
for (Walk t117372(listed({Value(66.4), Value(69.6), Value(72.8)})); t117372.next();) { Value x_57146 = t117372.now();
(void)({ const Value t117373 = P15_57139; ({ const Value t117374[] = {glue({TX(89), x_57146, TX(7492), add(x_57146, Value(1.6)), TX(7493)}), Value(0.4), TX(119), Value(1.0)}; invoke(t117373, NM(128), SITE(75894), t117374, uint32_t(4)); }); });
}
return undefined;
}
// add 19680
Value w8543(const Call& c) { (void)c;     Value a2_57666 = c[0]; Value b_57667 = c[1]; Value t120941 = c[2]; if (t120941.undef()) t120941 = Value(1.0); Value k_57668 = t120941; 
return listed({({ Value t120942 = element(a2_57666, 0.0); add(t120942, Value((num(element(b_57667, 0.0)) * num(k_57668)))); }), ({ Value t120943 = element(a2_57666, 1.0); add(t120943, Value((num(element(b_57667, 1.0)) * num(k_57668)))); }), ({ Value t120944 = element(a2_57666, 2.0); add(t120944, Value((num(element(b_57667, 2.0)) * num(k_57668)))); })});
}
// st 19716
Value w8553(const Call& c) { (void)c;     Value p_57706 = c[0]; Value r4_57707 = c[1]; Value t120990 = c[2]; if (t120990.undef()) t120990 = r4_57707; Value w_57708 = t120990; 
return listed({element(p_57706, 0.0), element(p_57706, 1.0), element(p_57706, 2.0), r4_57707, w_57708});
}
// TORSO 19728
Value w8560(const Call& c) { (void)c;     Value J4_57718 = c[0]; 
Value n3_57719 = listed({Value((-num(element(get(J4_57718, NM(145), SITE(77219)), 1.0)))), element(get(J4_57718, NM(145), SITE(77220)), 0.0), Value(0.0)}); Value c2_57721 = get(J4_57718, NM(15), SITE(77221));
return listed({listed({f8561((-0.12), Value(1.5), 8.6, 13.5, J4_57718, n3_57719), f8561(0.02, Value(1.0), 10.6, 16.0, J4_57718, n3_57719), f8561(0.2, Value(0.8), 10.6, 15.4, J4_57718, n3_57719)}), listed({f8561(0.1, Value(0.8), 11.6, 16.6, J4_57718, n3_57719), f8561(0.35, Value((num(c2_57721) * 0.7)), 10.6, 14.8, J4_57718, n3_57719), f8561(0.62, c2_57721, 11.8, 16.6, J4_57718, n3_57719), f8561(0.84, Value((num(c2_57721) * 0.8)), 11.4, 18.2, J4_57718, n3_57719), f8561(1.0, Value(0.8), 8.4, 15.0, J4_57718, n3_57719), f8561(1.08, Value(0.0), 5.8, 7.0, J4_57718, n3_57719)})});
}
// draw 26879
Value w8767(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58433 = c[0]; 
Value c2_58434 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t124929[] = {P15_58433, Value(7.0), Value(26.0)}; call(G.stalks_751, undefined, t124929, uint32_t(3)); });
(void)({ const Value t124930 = P15_58433; ({ const Value t124931[] = {({ const Value t124932[] = {TX(8764)}; call(G.half_737, undefined, t124932, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t124930, NM(127), SITE(78678), t124931, uint32_t(4)); }); });
(void)({ const Value t124933 = P15_58433; ({ const Value t124934[] = {({ const Value t124935[] = {TX(8765)}; call(G.arch_738, undefined, t124935, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t124933, NM(117), SITE(78679), t124934, uint32_t(4)); }); });
(void)({ const Value t124936 = P15_58433; ({ const Value t124937[] = {({ const Value t124938[] = {TX(8766)}; call(G.arch_738, undefined, t124938, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t124936, NM(117), SITE(78680), t124937, uint32_t(4)); }); });
for (Walk t124939(listed({Value((-1.0)), Value(1.0)})); t124939.next();) { Value k_58435 = t124939.now();
{
Value d_58436 = ({ const Value t124940[] = {glue({Value((3.0 * num(k_58435))), TX(8767), Value((9.0 * num(k_58435))), TX(8767), Value((15.4 * num(k_58435))), TX(8768), Value((12.6 * num(k_58435))), TX(8769), Value((7.0 * num(k_58435))), TX(8770)})}; call(G.shut_739, undefined, t124940, uint32_t(1)); });
(void)({ const Value t124941 = P15_58433; ({ const Value t124942[] = {d_58436, c2_58434}; invoke(t124941, NM(116), SITE(78681), t124942, uint32_t(2)); }); });
(void)({ const Value t124943 = P15_58433; ({ const Value t124944[] = {d_58436, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t124943, NM(127), SITE(78682), t124944, uint32_t(4)); }); });
(void)({ const Value t124945 = P15_58433; ({ const Value t124946[] = {d_58436, Value(0.3), TX(70), Value(0.5)}; invoke(t124945, NM(117), SITE(78683), t124946, uint32_t(4)); }); });
}
}
(void)({ const Value t124947[] = {P15_58433, Value(19.4), Value(2.3), c2_58434}; call(G.rim_748, undefined, t124947, uint32_t(4)); });
(void)({ const Value t124948 = P15_58433; ({ const Value t124949[] = {({ const Value t124950[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov4_741, undefined, t124950, uint32_t(3)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t124948, NM(117), SITE(78684), t124949, uint32_t(4)); }); });
return undefined;
}
// rows 27362
Value w8793(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58535 = c[0]; 
Value l_58536 = ({ const Value t125763 = G.read2_782; ({ const Value t125764[] = {s2_58535}; invoke(t125763, NM(75), SITE(78971), t125764, uint32_t(1)); }); });
if (truthy(l_58536)) {
return l_58536;
}
(void)(l_58536 = ({ const Value t125768 = ({ const Value t125766 = ({ const Value t125765 = s2_58535; invoke(t125765, NM(328), SITE(78972), nullptr, uint32_t(0)); }); ({ const Value t125767[] = {TX(2063)}; invoke(t125766, NM(20), SITE(78973), t125767, uint32_t(1)); }); }); ({ const Value t125769[] = {Value(function(w8794, "", 1, {}, 2))}; invoke(t125768, NM(16), SITE(78974), t125769, uint32_t(1)); }); }));
(void)({ const Value t125770 = G.read2_782; ({ const Value t125771[] = {s2_58535, l_58536}; invoke(t125770, NM(76), SITE(78975), t125771, uint32_t(2)); }); });
return l_58536;
}
// box5 28250
Value w8843(const Call& c) { (void)c;     Value x_58751 = c[0]; Value y_58752 = c[1]; Value w_58753 = c[2]; Value h4_58754 = c[3]; Value t126527 = c[4]; if (t126527.undef()) t126527 = Value(0.0); Value r4_58755 = t126527; 
return glue({TX(89), add(Value((num(x_58751) - (num(w_58753) / 2.0))), r4_58755), TX(1), Value((num(y_58752) - (num(h4_58754) / 2.0))), TX(2725), Value((num(w_58753) - (2.0 * num(r4_58755)))), TX(483), r4_58755, TX(484), r4_58755, TX(1), r4_58755, TX(2726), Value((num(h4_58754) - (2.0 * num(r4_58755)))), TX(7248), r4_58755, TX(67), Value((-num(r4_58755))), TX(1), r4_58755, TX(2725), Value(((2.0 * num(r4_58755)) - num(w_58753))), TX(483), Value((-num(r4_58755))), TX(484), Value((-num(r4_58755))), TX(1), Value((-num(r4_58755))), TX(2726), Value(((2.0 * num(r4_58755)) - num(h4_58754))), TX(7248), Value((-num(r4_58755))), TX(67), r4_58755, TX(1), Value((-num(r4_58755))), TX(91)});
}
// g 29026
Value f8876(double d_58942) { Globals& G = *now_; 
return ({ const Value t127856[] = {glue({TX(122), Value((53.4 + d_58942)), TX(9275), Value((54.0 + d_58942)), TX(9276), Value((54.6 + d_58942)), TX(67), Value((61.0 - d_58942)), TX(9277), Value((62.4 - d_58942)), TX(9278), Value((64.6 - d_58942)), TX(1), Value((76.0 - d_58942)), TX(9279), Value((78.0 - d_58942)), TX(9075), Value((78.8 - d_58942)), TX(160), Value((78.9 - d_58942))})}; call(G.sym_803, undefined, t127856, uint32_t(1)); });
}
// dash 30572
Value w8954(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59349 = c[0]; 
Value red_59350 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_59351 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t130501[] = {P15_59349, TX(9810), Value((-29.0)), Value((-23.4)), red_59350, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid2_849, undefined, t130501, uint32_t(6)); });
(void)({ const Value t130502 = P15_59349; ({ const Value t130503[] = {TX(9811), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_59351, Value(0.9)}), listed({Value(1.0), lo_59351, Value(0.25)})})}; invoke(t130502, NM(127), SITE(80826), t130503, uint32_t(4)); }); });
(void)({ const Value t130504 = P15_59349; ({ const Value t130505[] = {TX(9812), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t130504, NM(117), SITE(80827), t130505, uint32_t(4)); }); });
Value b_59352 = TX(9813);
(void)({ const Value t130506 = P15_59349; ({ const Value t130507[] = {b_59352, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t130506, NM(116), SITE(80828), t130507, uint32_t(2)); }); });
(void)({ const Value t130508 = P15_59349; ({ const Value t130509[] = {b_59352, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.7), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t130508, NM(127), SITE(80829), t130509, uint32_t(4)); }); });
(void)({ const Value t130510 = P15_59349; ({ const Value t130511[] = {b_59352, Value(0.5), TX(70), Value(0.9)}; invoke(t130510, NM(117), SITE(80830), t130511, uint32_t(4)); }); });

(void)f8955((-39.0), (-22.0), (-29.4), (-18.6), P15_59349);
(void)f8955((-39.0), (-22.0), (-40.4), (-29.8), P15_59349);
(void)f8955(17.0, 34.4, (-29.4), (-18.6), P15_59349);
(void)f8955(17.0, 35.4, (-40.4), (-29.8), P15_59349);
{ double i_59358 = 0.0;
for (; (i_59358 < 4.0); (i_59358 = (i_59358 + 1.0))) {
{
(void)({ const Value t130513 = P15_59349; ({ const Value t130514[] = {({ const Value t130515[] = {Value((19.0 + (i_59358 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_837, undefined, t130515, uint32_t(5)); }), TX(70)}; invoke(t130513, NM(116), SITE(80831), t130514, uint32_t(2)); }); });
(void)({ const Value t130516 = P15_59349; ({ const Value t130517[] = {({ const Value t130518[] = {Value((20.0 + (i_59358 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_837, undefined, t130518, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t130516, NM(116), SITE(80832), t130517, uint32_t(2)); }); });
}
} }
(void)({ const Value t130519[] = {P15_59349, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_846, undefined, t130519, uint32_t(6)); });
(void)({ const Value t130520[] = {P15_59349, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_846, undefined, t130520, uint32_t(6)); });
(void)({ const Value t130521 = P15_59349; ({ const Value t130522[] = {({ const Value t130523[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_837, undefined, t130523, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t130521, NM(116), SITE(80833), t130522, uint32_t(2)); }); });
(void)({ const Value t130524 = P15_59349; ({ const Value t130525[] = {({ const Value t130526[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_837, undefined, t130526, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t130524, NM(127), SITE(80834), t130525, uint32_t(4)); }); });
(void)({ const Value t130527[] = {P15_59349, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent4_846, undefined, t130527, uint32_t(6)); });
(void)({ const Value t130528[] = {P15_59349, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror2_850, undefined, t130528, uint32_t(5)); });
return undefined;
}
// door 37146
Value w9333(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61463 = c[0]; 
Value I2_61464 = TX(11565);
(void)({ const Value t141517 = D11_61463; ({ const Value t141518[] = {I2_61464, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t141517, NM(116), SITE(84995), t141518, uint32_t(2)); }); });
(void)({ const Value t141519 = D11_61463; ({ const Value t141520[] = {I2_61464, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t141519, NM(48), SITE(84996), t141520, uint32_t(4)); }); });
for (Walk t141521(listed({Value(20.0), Value(36.0), Value(52.0)})); t141521.next();) { Value b_61465 = t141521.now();
(void)({ const Value t141522 = D11_61463; ({ const Value t141523[] = {listed({listed({b_61465, Value(8.6)}), listed({Value((num(b_61465) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t141522, NM(117), SITE(84997), t141523, uint32_t(4)); }); });
}
(void)({ const Value t141524 = D11_61463; ({ const Value t141525[] = {TX(11566), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t141524, NM(116), SITE(84998), t141525, uint32_t(4)); }); });
(void)({ const Value t141526 = D11_61463; ({ const Value t141527[] = {TX(11567), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t141526, NM(117), SITE(84999), t141527, uint32_t(5)); }); });
(void)({ const Value t141528 = D11_61463; ({ const Value t141529[] = {({ const Value t141530 = D11_61463; ({ const Value t141531[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t141530, NM(476), SITE(85000), t141531, uint32_t(5)); }); }), TX(70)}; invoke(t141528, NM(116), SITE(85001), t141529, uint32_t(2)); }); });
(void)({ const Value t141532 = D11_61463; ({ const Value t141533[] = {({ const Value t141534 = D11_61463; ({ const Value t141535[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t141534, NM(476), SITE(85002), t141535, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141532, NM(116), SITE(85003), t141533, uint32_t(4)); }); });
(void)({ const Value t141536 = D11_61463; ({ const Value t141537[] = {TX(11568), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t141536, NM(117), SITE(85004), t141537, uint32_t(4)); }); });
(void)({ const Value t141538 = D11_61463; ({ const Value t141539[] = {TX(11569), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t141538, NM(116), SITE(85005), t141539, uint32_t(2)); }); });
(void)({ const Value t141540[] = {D11_61463, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_968, undefined, t141540, uint32_t(4)); });
return undefined;
}
// pickOf 37645
Value w9383(const Call& c) { Globals& G = *now_; (void)c;     Value l_61634 = c[0]; Value i_61635 = c[1]; 
Value n3_61636 = lengthOf(l_61634, SITE(85237));
Value k_61637 = Value(1.0);
for (Walk t141971(G.STEPS_999); t141971.next();) { Value s2_61638 = t141971.now();
if (truthy(({ const double t141972 = Jmod(num(n3_61636), num(s2_61638)); truthy(t141972) ? Value(t141972) : Value(equal(s2_61638, Value(1.0))); }))) {
{
(void)(k_61637 = s2_61638);
break;
}
}
}
return element(l_61634, Jmod(num(add(Value(Jmod((num(i_61635) * num(k_61637)), num(n3_61636))), n3_61636)), num(n3_61636)));
}
// wearAt 37701
Value w9389(const Call& c) { Globals& G = *now_; (void)c;     Value w_61651 = c[0]; Value X_61652 = c[1]; 
Value t_61653 = ({ const Value t141994[] = {w_61651, X_61652}; call(G.typeAt_990, undefined, t141994, uint32_t(2)); }); Value k_61654 = ({ const Value t141995[] = {get(get(w_61651, NM(104), SITE(85243)), NM(80), SITE(85244)), t_61653}; call(G.peopleOf_986, undefined, t141995, uint32_t(2)); }); Value c2_61655 = element(G.CITY2_1012, t_61653);
Value n3_61656 = (truthy(({ const Value t141998 = c2_61655; !truthy(t141998) ? t141998 : ({ const Value t141996 = c2_61655; ({ const Value t141997[] = {k_61654}; invoke(t141996, NM(201), SITE(85245), t141997, uint32_t(1)); }); }); })) ? c2_61655 : k_61654);
return (truthy(element(G.WEAR_1010, n3_61656)) ? n3_61656 : TX(2));
}
// function 38557
Value w9448(const Call& c) { (void)c;     Value i_61846 = c[0]; 
return get(i_61846, NM(103), SITE(85534));
}
// end2 38857
Value f9500(double X_62139, double e_62140, Value c2_62093, Value css12_62095, Value mixc18_62096, Value frost_62097, Value col_62114, Value L5_62094, double al_62119, Value fill_62121, Value edge7_62104, Value o_62086, Value PX_62098, Value PY_62099, Value high4_62105, bool hedge_62109, Value seed2_62106, double st6_62115, Value q2_62091, Value zb_62088) { 
(void)({ const Value t142787 = c2_62093; invoke(t142787, NM(119), SITE(85892), nullptr, uint32_t(0)); });
(void)f9495(Value(X_62139), f9492(Value(X_62139), edge7_62104, o_62086), 0.0, Value(0.0), c2_62093, PX_62098, PY_62099, high4_62105);
(void)({ double t142788 = f9492(Value(X_62139), edge7_62104, o_62086); f9495(Value(X_62139), t142788, f9494(Value(X_62139), 1.0, o_62086, hedge_62109, seed2_62106, st6_62115, q2_62091), Value(1.0), c2_62093, PX_62098, PY_62099, high4_62105); });
(void)({ double t142789 = f9493(Value(X_62139), zb_62088, edge7_62104, o_62086); f9495(Value(X_62139), t142789, f9494(Value(X_62139), 0.0, o_62086, hedge_62109, seed2_62106, st6_62115, q2_62091), Value(1.0), c2_62093, PX_62098, PY_62099, high4_62105); });
(void)f9495(Value(X_62139), f9493(Value(X_62139), zb_62088, edge7_62104, o_62086), 0.0, Value(1.0), c2_62093, PX_62098, PY_62099, high4_62105);
(void)({ const Value t142790 = c2_62093; invoke(t142790, NM(277), SITE(85893), nullptr, uint32_t(0)); });
(void)({ const Value t142794 = ({ const Value t142791[] = {({ const Value t142792[] = {({ const Value t142793[] = {col_62114, Value(0.25)}; call(frost_62097, undefined, t142793, uint32_t(2)); }), get(L5_62094, NM(104), SITE(85894)), Value((truthy(e_62140) ? 0.2 : 0.44))}; call(mixc18_62096, undefined, t142792, uint32_t(3)); }), Value(al_62119)}; call(css12_62095, undefined, t142791, uint32_t(2)); }); set(c2_62093, NM(27), t142794, SITE(85895)); t142794; });
(void)call(fill_62121, undefined, nullptr, uint32_t(0));
return undefined;
}
// frac 38895
Value w9502(const Call& c) { (void)c;     Value x_62151 = c[0]; 
return Value((num(x_62151) - std::floor(num(x_62151))));
}
// function 42157
Value w9748(const Call& c) { Globals& G = *now_; (void)c;   const Value k_63396 = c.fn->held_()[0];   
return ({ const Value t145702[] = {element(G.SLABS_1268, k_63396), Value(15.7)}; call(G.slabTop_1271, undefined, t145702, uint32_t(2)); });
}
// oldtimers 43984
Value w9922(const Call& c) { (void)c;     Value K2_64350 = c[0]; Value q2_64351 = c[1]; Value T6_64352 = c[2]; 
Value P15_64353 = listed({TX(11702), TX(11703), TX(11704), TX(11705), TX(11706)});
(void)({ const Value t148411 = listed({TX(225), TX(265), TX(11707), TX(11708), TX(265)}); ({ const Value t148412[] = {Value(function(w9923, "", 2, {K2_64350, q2_64351, P15_64353, T6_64352}, 2))}; invoke(t148411, NM(21), SITE(89694), t148412, uint32_t(1)); }); });
{ double j_64356 = 0.0;
for (; (j_64356 < 6.0); (j_64356 = (j_64356 + 1.0))) {
(void)({ const Value t148414 = K2_64350; ({ const Value t148415[] = {Value(({ double t148416 = (num(get(q2_64351, NM(103), SITE(89695))) - 13.0); (t148416 + (j_64356 * 4.7)); })), Value((num(get(q2_64351, NM(493), SITE(89696))) - 0.9)), ({ Obj* t148417 = object(6); copyInto(t148417, ({ const Value t148418 = K2_64350; ({ const Value t148419[] = {({ Value t148420 = get(q2_64351, NM(495), SITE(89697)); add(t148420, Value(j_64356)); })}; invoke(t148418, NM(631), SITE(89698), t148419, uint32_t(1)); }); })); t148417->put(NM(297), Value(Jmod(j_64356, 3.0))); t148417->put(NM(469), TX(11709)); t148417->put(NM(361), (truthy(Jmod(j_64356, 2.0)) ? TX(500) : TX(1076))); t148417->put(NM(84), ((Jmod(j_64356, 3.0) == 1.0) ? TX(1075) : ({ 0.0; undefined; }))); t148417->put(NM(370), Value((truthy(double(i32(j_64356) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t148417}; })}; invoke(t148414, NM(505), SITE(89699), t148415, uint32_t(3)); }); });
} }
return undefined;
}
// logistics 45639
Value w10014(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65157 = c[0]; Value i_65158 = c[1]; Value T6_65159 = c[2]; 
Value P15_65160 = f477(K2_65157, T6_65159, made(SHAPE(1529), {Value(1.0)})); double W9_65161 = 96.0; Value q2_65162 = ({ Value t150964 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t150964, double(i32((num(({ const Value t150962 = T6_65159; ({ const Value t150963[] = {Value(1.0)}; invoke(t150962, NM(61), SITE(91353), t150963, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t150965 = P15_65160; ({ const Value t150966[] = {Value((-W9_65161)), Value((-0.4)), Value((W9_65161 * 2.0)), Value(12.6), q2_65162}; invoke(t150965, NM(476), SITE(91354), t150966, uint32_t(5)); }); });
(void)({ const Value t150967 = P15_65160; ({ const Value t150968[] = {Value((-W9_65161)), Value(10.4), Value((W9_65161 * 2.0)), Value(1.8), ({ Value t150971 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t150971, double(i32((num(({ const Value t150969 = T6_65159; ({ const Value t150970[] = {Value(2.0)}; invoke(t150969, NM(61), SITE(91355), t150970, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t150967, NM(476), SITE(91356), t150968, uint32_t(6)); }); });
(void)({ const Value t150972 = P15_65160; ({ const Value t150973[] = {({ const Value t150974 = global(NM(122), SITE(91357)); ({ const Value t150975[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w10015, "", 2, {Value(W9_65161)}, 2))}; invoke(t150974, NM(123), SITE(91358), t150975, uint32_t(2)); }); }), ({ const Value t150976 = K2_65157; ({ const Value t150977[] = {G.BLACK3_1158, Value(0.12)}; invoke(t150976, NM(555), SITE(91359), t150977, uint32_t(2)); }); }), Value(0.6)}; invoke(t150972, NM(210), SITE(91360), t150973, uint32_t(3)); }); });
(void)({ const Value t150978 = P15_65160; ({ const Value t150979[] = {Value((W9_65161 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t150978, NM(476), SITE(91361), t150979, uint32_t(5)); }); });
(void)({ const Value t150980 = P15_65160; ({ const Value t150981[] = {Value((W9_65161 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_65158, NM(492), SITE(91362))}; invoke(t150980, NM(569), SITE(91363), t150981, uint32_t(9)); }); });
{ double e_65166 = 0.0;
for (; (e_65166 < 17.0); (e_65166 = (e_65166 + 1.0))) {
{
double a2_65167 = (((-W9_65161) + 5.0) + (e_65166 * 9.6)); Value open11_65168 = ({ const Value t150983 = T6_65159; ({ const Value t150984[] = {Value(3.0), Value(e_65166)}; invoke(t150983, NM(61), SITE(91364), t150984, uint32_t(2)); }); });
(void)({ const Value t150985 = P15_65160; ({ const Value t150986[] = {Value(a2_65167), Value(0.9), Value(3.4), Value(3.4), (less(open11_65168, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t150985, NM(476), SITE(91365), t150986, uint32_t(5)); }); });
if (less(({ const Value t150987 = T6_65159; ({ const Value t150988[] = {Value(4.0), Value(e_65166)}; invoke(t150987, NM(61), SITE(91366), t150988, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t150989 = P15_65160; ({ const Value t150990[] = {Value((a2_65167 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t150993 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t150993, double(i32((num(({ const Value t150991 = T6_65159; ({ const Value t150992[] = {Value(5.0), Value(e_65166)}; invoke(t150991, NM(61), SITE(91367), t150992, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t150989, NM(476), SITE(91368), t150990, uint32_t(5)); }); });
(void)({ const Value t150994 = P15_65160; ({ const Value t150995[] = {listed({listed({listed({Value((a2_65167 + 0.4)), Value(0.1)}), listed({Value((a2_65167 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_65167 + 3.0)), Value(0.1)}), listed({Value((a2_65167 + 3.0)), Value(1.0)})})}), get(P15_65160, NM(190), SITE(91369)), Value(1.0)}; invoke(t150994, NM(210), SITE(91370), t150995, uint32_t(3)); }); });
}
}
(void)({ const Value t150996 = P15_65160; ({ const Value t150997[] = {Value((a2_65167 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t150996, NM(133), SITE(91371), t150997, uint32_t(5)); }); });
}
} }
Value x_65163 = ({ const Value t150998[] = {K2_65157, Value(70.0), Value(3.0), Value((num(({ const Value t150999 = T6_65159; ({ const Value t151000[] = {Value(6.0)}; invoke(t150999, NM(61), SITE(91372), t151000, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t150998, uint32_t(4)); });
(void)({ const Value t151001 = P15_65160; ({ const Value t151002[] = {Value((num(get(x_65163, NM(7), SITE(91373))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t151001, NM(476), SITE(91374), t151002, uint32_t(5)); }); });
(void)({ const Value t151003 = P15_65160; ({ const Value t151004[] = {(less(get(x_65163, NM(370), SITE(91377)), Value(0.0), 1) ? add(get(x_65163, NM(7), SITE(91375)), Value(6.3)) : Value((num(get(x_65163, NM(7), SITE(91376))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t151003, NM(476), SITE(91378), t151004, uint32_t(5)); }); });
return undefined;
}
// hops 46026
Value w10055(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65439 = c[0]; Value l_65440 = c[1]; Value T6_65441 = c[2]; 
const Value t151727 = K2_65439; needObject(t151727); Value c2_65442 = get(t151727, NM(186), SITE(91767)); Value css12_65443 = get(t151727, NM(555), SITE(91768)); Value mixc18_65444 = get(t151727, NM(556), SITE(91769)); Value L5_65445 = get(t151727, NM(207), SITE(91770)); const Value t151728 = T6_65441; needObject(t151728); Value m3_65446 = get(t151728, NM(302), SITE(91771)); Value doy_65447 = ({ const Value t151729[] = {K2_65439}; call(G.doyOf_1165, undefined, t151729, uint32_t(1)); }); Value up6_65448 = ({ const Value t151730[] = {doy_65447, Value(118.0), Value(190.0)}; call(G.ease_267, undefined, t151730, uint32_t(3)); }); double on14_65449 = (num(up6_65448) * (1.0 - num(({ const Value t151731[] = {doy_65447, Value((236.0 + (20.0 * num(({ const Value t151732 = T6_65441; ({ const Value t151733[] = {Value(1.0)}; invoke(t151732, NM(61), SITE(91772), t151733, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t151734 = T6_65441; ({ const Value t151735[] = {Value(1.0)}; invoke(t151734, NM(61), SITE(91773), t151735, uint32_t(1)); }); })))))}; call(G.ease_267, undefined, t151731, uint32_t(3)); })))); double H7_65450 = 7.0;
(void)({ const Value t151736 = c2_65442; invoke(t151736, NM(119), SITE(91774), nullptr, uint32_t(0)); });
for (Walk t151737(l_65440); t151737.next();) { Value p_65452 = t151737.now();
if ((Jmod(num(get(p_65452, NM(495), SITE(91775))), 4.0) == 0.0)) {
{
(void)({ const Value t151738 = c2_65442; ({ const Value t151739[] = {get(p_65452, NM(7), SITE(91776)), get(p_65452, NM(8), SITE(91777))}; invoke(t151738, NM(326), SITE(91778), t151739, uint32_t(2)); }); });
(void)({ const Value t151740 = c2_65442; ({ const Value t151741[] = {get(p_65452, NM(7), SITE(91779)), Value(({ Value t151742 = get(p_65452, NM(8), SITE(91780)); (num(t151742) - (H7_65450 * num(m3_65446))); }))}; invoke(t151740, NM(276), SITE(91781), t151741, uint32_t(2)); }); });
}
}
}
(void)({ const Value t151745 = ({ const Value t151743 = T6_65441; ({ const Value t151744[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t151743, NM(204), SITE(91782), t151744, uint32_t(1)); }); }); set(c2_65442, NM(289), t151745, SITE(91783)); t151745; });
(void)({ const double t151746 = Jmax(0.9, (0.16 * num(m3_65446))); set(c2_65442, NM(290), Value(t151746), SITE(91784)); t151746; });
(void)({ const Value t151747 = c2_65442; invoke(t151747, NM(291), SITE(91785), nullptr, uint32_t(0)); });
(void)({ const Value t151748 = c2_65442; invoke(t151748, NM(119), SITE(91786), nullptr, uint32_t(0)); });
(void)({ const Value t151749 = c2_65442; ({ const Value t151750[] = {get(element(l_65440, 0.0), NM(7), SITE(91787)), Value(({ Value t151751 = get(element(l_65440, 0.0), NM(8), SITE(91788)); (num(t151751) - (H7_65450 * num(m3_65446))); }))}; invoke(t151749, NM(326), SITE(91789), t151750, uint32_t(2)); }); });
for (Walk t151752(l_65440); t151752.next();) { Value p_65453 = t151752.now();
(void)({ const Value t151753 = c2_65442; ({ const Value t151754[] = {get(p_65453, NM(7), SITE(91790)), Value(({ Value t151755 = get(p_65453, NM(8), SITE(91791)); (num(t151755) - (H7_65450 * num(m3_65446))); }))}; invoke(t151753, NM(276), SITE(91792), t151754, uint32_t(2)); }); });
}
if (equal(get(element(l_65440, 0.0), NM(495), SITE(91793)), Value(0.0))) {
{
(void)({ const Value t151756 = c2_65442; ({ const Value t151757[] = {get(element(l_65440, 0.0), NM(7), SITE(91794)), Value(({ Value t151758 = get(element(l_65440, 0.0), NM(8), SITE(91795)); (num(t151758) - (H7_65450 * num(m3_65446))); }))}; invoke(t151756, NM(326), SITE(91796), t151757, uint32_t(2)); }); });
(void)({ const Value t151759 = c2_65442; ({ const Value t151760[] = {Value(({ Value t151761 = get(element(l_65440, 0.0), NM(7), SITE(91797)); (num(t151761) - (3.0 * num(m3_65446))); })), get(element(l_65440, 0.0), NM(8), SITE(91798))}; invoke(t151759, NM(276), SITE(91799), t151760, uint32_t(2)); }); });
}
}
(void)({ const Value t151762 = get(T6_65441, NM(190), SITE(91800)); set(c2_65442, NM(289), t151762, SITE(91801)); t151762; });
(void)({ const double t151763 = 0.7; set(c2_65442, NM(290), Value(t151763), SITE(91802)); t151763; });
(void)({ const Value t151764 = c2_65442; invoke(t151764, NM(291), SITE(91803), nullptr, uint32_t(0)); });
if ((on14_65449 < 0.04)) {
return undefined;
}
double h4_65451 = (H7_65450 * Jmin(1.0, (on14_65449 * 1.05)));
(void)({ const Value t151765 = c2_65442; invoke(t151765, NM(119), SITE(91804), nullptr, uint32_t(0)); });
for (Walk t151766(l_65440); t151766.next();) { Value p_65454 = t151766.now();
{
double w_65455 = ((0.16 + (0.3 * on14_65449)) * num(m3_65446)); double lean6_65456 = (((truthy(double(i32(num(get(p_65454, NM(495), SITE(91805)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_65446)); double n3_65457 = 7.0;
{ double e_65458 = 0.0;
for (; (e_65458 <= n3_65457); (e_65458 = (e_65458 + 1.0))) {
{
double u_65459 = (e_65458 / n3_65457);
(void)({ const Value t151768 = c2_65442; const Value t151769 = element(t151768, (truthy(e_65458) ? TX(257) : TX(258))); ({ const Value t151770[] = {Value(({ Value t151772 = add(get(p_65454, NM(7), SITE(91806)), Value((lean6_65456 * u_65459))); (num(t151772) - ((w_65455 * (0.55 + (0.5 * num(({ const Value t151771[] = {get(p_65454, NM(495), SITE(91807)), Value(e_65458), get(T6_65441, NM(127), SITE(91808))}; call(G.hash_268, undefined, t151771, uint32_t(3)); }))))) * (0.6 + (0.6 * u_65459)))); })), Value(({ Value t151773 = get(p_65454, NM(8), SITE(91809)); (num(t151773) - ((u_65459 * h4_65451) * num(m3_65446))); }))}; call(t151769, t151768, t151770, uint32_t(2)); }); });
}
} }
{ double e_65460 = n3_65457;
for (; (e_65460 >= 0.0); (e_65460 = (e_65460 - 1.0))) {
{
double u_65461 = (e_65460 / n3_65457);
(void)({ const Value t151775 = c2_65442; ({ const Value t151776[] = {({ Value t151778 = add(get(p_65454, NM(7), SITE(91810)), Value((lean6_65456 * u_65461))); add(t151778, Value(((w_65455 * (0.55 + (0.5 * num(({ const Value t151777[] = {get(p_65454, NM(495), SITE(91811)), Value(e_65460), add(get(T6_65441, NM(127), SITE(91812)), Value(1.0))}; call(G.hash_268, undefined, t151777, uint32_t(3)); }))))) * (0.6 + (0.6 * u_65461))))); }), Value(({ Value t151779 = get(p_65454, NM(8), SITE(91813)); (num(t151779) - ((u_65461 * h4_65451) * num(m3_65446))); }))}; invoke(t151775, NM(276), SITE(91814), t151776, uint32_t(2)); }); });
}
} }
(void)({ const Value t151780 = c2_65442; invoke(t151780, NM(277), SITE(91815), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151789 = ({ const Value t151781[] = {({ const Value t151782[] = {({ const Value t151783 = K2_65439; ({ const Value t151784[] = {get(T6_65441, NM(493), SITE(91816)), ({ const Value t151785 = L5_65445; ({ const Value t151786[] = {({ const Value t151787[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t151788[] = {doy_65447, Value(215.0), Value(245.0)}; call(G.ease_267, undefined, t151788, uint32_t(3)); })}; call(mixc18_65444, undefined, t151787, uint32_t(3)); })}; invoke(t151785, NM(193), SITE(91817), t151786, uint32_t(1)); }); })}; invoke(t151783, NM(372), SITE(91818), t151784, uint32_t(2)); }); }), get(L5_65445, NM(104), SITE(91819)), Value((0.35 * num(get(L5_65445, NM(65), SITE(91820)))))}; call(mixc18_65444, undefined, t151782, uint32_t(3)); })}; call(css12_65443, undefined, t151781, uint32_t(1)); }); set(c2_65442, NM(27), t151789, SITE(91821)); t151789; });
(void)({ const Value t151790 = c2_65442; invoke(t151790, NM(204), SITE(91822), nullptr, uint32_t(0)); });
if (less(m3_65446, Value(3.0), 1)) {
{
(void)({ const Value t151791 = get(T6_65441, NM(190), SITE(91823)); set(c2_65442, NM(289), t151791, SITE(91824)); t151791; });
(void)({ const double t151792 = 0.6; set(c2_65442, NM(290), Value(t151792), SITE(91825)); t151792; });
(void)({ const Value t151793 = c2_65442; invoke(t151793, NM(35), SITE(91826), nullptr, uint32_t(0)); });
(void)({ const Value t151794 = c2_65442; const Value t151796 = get(t151794, NM(30), SITE(91827)); const double t151797 = (num(t151796) * 0.35); set(t151794, NM(30), Value(t151797), SITE(91828)); t151797; });
(void)({ const Value t151798 = c2_65442; invoke(t151798, NM(291), SITE(91829), nullptr, uint32_t(0)); });
(void)({ const Value t151799 = c2_65442; invoke(t151799, NM(40), SITE(91830), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// combine 47831
Value w10201(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66161 = c[0]; Value q2_66162 = c[1]; Value T6_66163 = c[2]; 
Value doy_66164 = ({ const Value t153385[] = {K2_66161}; call(G.doyOf_1165, undefined, t153385, uint32_t(1)); }); bool on14_66165 = (less(doy_66164, Value(186.0), 1) && less(doy_66164, Value(236.0), 0));
Value g_66166 = ({ const Value t153386[] = {K2_66161, Value(70.0), Value(1.5), Value((num(({ const Value t153387 = T6_66163; ({ const Value t153388[] = {Value(1.0)}; invoke(t153387, NM(61), SITE(92871), t153388, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153386, uint32_t(4)); }); Value X_66167 = ((on14_66165 && less(get(get(K2_66161, NM(501), SITE(92875)), NM(754), SITE(92876)), Value(0.3), 0)) ? ({ Value t153389 = get(q2_66162, NM(103), SITE(92872)); add(t153389, get(g_66166, NM(7), SITE(92873))); }) : get(q2_66162, NM(103), SITE(92874))); Value d_66168 = (on14_66165 ? get(g_66166, NM(370), SITE(92877)) : Value(1.0)); const Value t153392 = listOf(({ const Value t153390 = T6_66163; ({ const Value t153391[] = {X_66167}; invoke(t153390, NM(81), SITE(92878), t153391, uint32_t(1)); }); })); Value x_66169 = element(t153392, 0.0); Value y_66170 = element(t153392, 1.0); Value P15_66171 = ({ Value t153394 = ({ Obj* t153393 = object(3); copyInto(t153393, T6_66163); t153393->put(NM(7), x_66169); t153393->put(NM(8), y_66170); Value{t153393}; }); f477(K2_66161, t153394, made(SHAPE(272), {d_66168})); }); Value col_66172 = ({ Value t153395 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t153395, Jmod(std::fabs(num(get(q2_66162, NM(495), SITE(92879)))), 3.0)); });
(void)({ const Value t153396 = T6_66163; ({ const Value t153397[] = {x_66169, y_66170, Value(4.0)}; invoke(t153396, NM(239), SITE(92880), t153397, uint32_t(3)); }); });
if (!on14_66165) {
{
(void)({ const Value t153398 = K2_66161; ({ const Value t153399[] = {made(SHAPE(520), {TX(180), get(q2_66162, NM(103), SITE(92881)), Value(1.0), Value(0.0), Value(4.4), TX(11773), Value(0.0), Value(1.0), Value(true)}), get(q2_66162, NM(493), SITE(92882)), get(T6_66163, NM(1558), SITE(92883))}; invoke(t153398, NM(1596), SITE(92884), t153399, uint32_t(3)); }); });
(void)({ const Value t153400 = P15_66171; ({ const Value t153401[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t153400, NM(476), SITE(92885), t153401, uint32_t(5)); }); });
for (Walk t153402(listed({Value((-8.0)), Value((-4.0))})); t153402.next();) { Value a2_66173 = t153402.now();
(void)({ const Value t153403 = P15_66171; ({ const Value t153404[] = {a2_66173, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t153403, NM(349), SITE(92886), t153404, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t153405 = P15_66171; ({ const Value t153406[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_66172}; invoke(t153405, NM(562), SITE(92887), t153406, uint32_t(2)); }); });
(void)({ const Value t153407 = P15_66171; ({ const Value t153408[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t153407, NM(476), SITE(92888), t153408, uint32_t(5)); }); });
(void)({ const Value t153409 = P15_66171; ({ const Value t153410[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t153409, NM(349), SITE(92889), t153410, uint32_t(4)); }); });
(void)({ const Value t153411 = P15_66171; ({ const Value t153412[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t153411, NM(349), SITE(92890), t153412, uint32_t(4)); }); });
(void)({ const Value t153413 = P15_66171; ({ const Value t153414[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t153413, NM(349), SITE(92891), t153414, uint32_t(4)); }); });
(void)({ const Value t153415 = P15_66171; ({ const Value t153416[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t153415, NM(562), SITE(92892), t153416, uint32_t(2)); }); });
(void)({ const Value t153417 = P15_66171; ({ const Value t153418[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t153417, NM(349), SITE(92893), t153418, uint32_t(4)); }); });
{ double e_66174 = 0.0;
for (; (e_66174 < 3.0); (e_66174 = (e_66174 + 1.0))) {
{
double u_66175 = ({ double t153421 = (num(get(K2_66161, NM(502), SITE(92894))) * 2.0); (t153421 + (({ double t153420 = e_66174; (t153420 * G.TAU8_1155); }) / 3.0)); });
(void)({ const Value t153422 = P15_66171; ({ const Value t153423[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_66175) * 0.75))), Value((1.1 + (std::sin(u_66175) * 0.75)))})})}), get(P15_66171, NM(190), SITE(92895)), Value(1.0)}; invoke(t153422, NM(210), SITE(92896), t153423, uint32_t(3)); }); });
}
} }
{ double e_66176 = 0.0;
for (; (e_66176 < 7.0); (e_66176 = (e_66176 + 1.0))) {
{
Value u_66177 = ({ Value t153425 = get(K2_66161, NM(502), SITE(92897)); f417(t153425, 0.4, e_66176, Value(7.0), undefined); });
(void)({ Value t153436 = get(K2_66161, NM(186), SITE(92898)); Value t153437 = ({ const Value t153426 = P15_66171; ({ const Value t153427[] = {Value(((-4.0) - (num(u_66177) * 7.0)))}; invoke(t153426, NM(477), SITE(92899), t153427, uint32_t(1)); }); }); Value t153438 = ({ const Value t153428 = P15_66171; ({ const Value t153429[] = {Value((1.0 + (num(u_66177) * 1.6)))}; invoke(t153428, NM(560), SITE(92900), t153429, uint32_t(1)); }); }); double t153439 = ({ double t153430 = (0.3 + (1.5 * num(u_66177))); (t153430 * num(get(T6_66163, NM(302), SITE(92901)))); }); Value t153440 = ({ const Value t153431 = K2_66161; ({ const Value t153432[] = {get(get(K2_66161, NM(207), SITE(92902)), NM(579), SITE(92903)), ({ const Value t153433 = get(K2_66161, NM(207), SITE(92904)); ({ const Value t153434[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t153433, NM(193), SITE(92905), t153434, uint32_t(1)); }); }), Value(0.7)}; invoke(t153431, NM(556), SITE(92906), t153432, uint32_t(3)); }); }); double t153441 = ({ double t153435 = (0.3 * (1.0 - num(u_66177))); (t153435 * Jmin(1.0, (num(u_66177) * 8.0))); }); f425(t153436, t153437, t153438, t153439, t153440, Value(t153441), Value(e_66176)); });
}
} }
return undefined;
}
// function 48441
Value w10237(const Call& c) { (void)c;     Value p_66343 = c[0]; 
return add(({ const Value t153873 = ({ const Value t153871 = Value((std::floor((num(p_66343) * 100.0)) / 100.0)); ({ const Value t153872[] = {Value(2.0)}; invoke(t153871, NM(437), SITE(93141), t153872, uint32_t(1)); }); }); ({ const Value t153874[] = {TX(2883), TX(1)}; invoke(t153873, NM(1654), SITE(93142), t153874, uint32_t(2)); }); }), TX(14));
}
// bikes 50037
Value w10330(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66592 = c[0]; Value a2_66593 = c[1]; Value b_66594 = c[2]; Value y_66595 = c[3]; 
double m3_66596 = (num(add(a2_66593, b_66594)) / 2.0); double r4_66597 = 0.3;
for (Walk t154240(listed({Value((m3_66596 - 0.48)), Value((m3_66596 + 0.48))})); t154240.next();) { Value x_66598 = t154240.now();
{
(void)({ const Value t154241 = c2_66592; ({ const Value t154242[] = {add(x_66598, Value(r4_66597)), add(y_66595, Value(0.38))}; invoke(t154241, NM(326), SITE(93311), t154242, uint32_t(2)); }); });
(void)({ const Value t154243 = c2_66592; ({ const Value t154244[] = {x_66598, add(y_66595, Value(0.38)), Value(r4_66597), Value(0.0), Value(G.TAU14_1579)}; invoke(t154243, NM(275), SITE(93312), t154244, uint32_t(5)); }); });
}
}
(void)({ const Value t154245 = c2_66592; ({ const Value t154246[] = {Value((m3_66596 - 0.48)), add(y_66595, Value(0.38))}; invoke(t154245, NM(326), SITE(93313), t154246, uint32_t(2)); }); });
(void)({ const Value t154247 = c2_66592; ({ const Value t154248[] = {Value((m3_66596 - 0.15)), add(y_66595, Value(0.82))}; invoke(t154247, NM(276), SITE(93314), t154248, uint32_t(2)); }); });
(void)({ const Value t154249 = c2_66592; ({ const Value t154250[] = {Value((m3_66596 + 0.36)), add(y_66595, Value(0.86))}; invoke(t154249, NM(276), SITE(93315), t154250, uint32_t(2)); }); });
(void)({ const Value t154251 = c2_66592; ({ const Value t154252[] = {Value(m3_66596), add(y_66595, Value(0.36))}; invoke(t154251, NM(276), SITE(93316), t154252, uint32_t(2)); }); });
(void)({ const Value t154253 = c2_66592; invoke(t154253, NM(277), SITE(93317), nullptr, uint32_t(0)); });
(void)({ const Value t154254 = c2_66592; ({ const Value t154255[] = {Value((m3_66596 - 0.18)), add(y_66595, Value(0.92))}; invoke(t154254, NM(326), SITE(93318), t154255, uint32_t(2)); }); });
(void)({ const Value t154256 = c2_66592; ({ const Value t154257[] = {Value(m3_66596), add(y_66595, Value(0.36))}; invoke(t154256, NM(276), SITE(93319), t154257, uint32_t(2)); }); });
(void)({ const Value t154258 = c2_66592; ({ const Value t154259[] = {Value((m3_66596 + 0.3)), add(y_66595, Value(0.98))}; invoke(t154258, NM(326), SITE(93320), t154259, uint32_t(2)); }); });
(void)({ const Value t154260 = c2_66592; ({ const Value t154261[] = {Value((m3_66596 + 0.48)), add(y_66595, Value(0.38))}; invoke(t154260, NM(276), SITE(93321), t154261, uint32_t(2)); }); });
(void)({ const Value t154262 = c2_66592; ({ const Value t154263[] = {Value((m3_66596 - 0.28)), add(y_66595, Value(0.92))}; invoke(t154262, NM(326), SITE(93322), t154263, uint32_t(2)); }); });
(void)({ const Value t154264 = c2_66592; ({ const Value t154265[] = {Value((m3_66596 - 0.06)), add(y_66595, Value(0.92))}; invoke(t154264, NM(276), SITE(93323), t154265, uint32_t(2)); }); });
(void)({ const Value t154266 = c2_66592; ({ const Value t154267[] = {a2_66593, add(y_66595, Value(0.06))}; invoke(t154266, NM(326), SITE(93324), t154267, uint32_t(2)); }); });
(void)({ const Value t154268 = c2_66592; ({ const Value t154269[] = {add(b_66594, Value(0.1)), add(y_66595, Value(0.06))}; invoke(t154268, NM(276), SITE(93325), t154269, uint32_t(2)); }); });
return undefined;
}
// function 50616
Value w10343(const Call& c) { Globals& G = *now_; (void)c;     Value n3_66639 = c[0]; Value i_66640 = c[1]; 
(void)({ const Value t154338 = i_66640; put(G.number_1610, n3_66639, t154338); t154338; });
return undefined;
}
// function 51592
Value w10426(const Call& c) { (void)c;   const Value T6_66955 = c.fn->held_()[0];  Value a2_66976 = c[0]; Value b2_66977 = c[1]; 
return Value(({ double t155308 = std::fabs(({ Value t155306 = get(b2_66977, NM(103), SITE(94372)); (num(t155306) - num(get(T6_66955, NM(103), SITE(94373)))); })); (t155308 - std::fabs(({ Value t155307 = get(a2_66976, NM(103), SITE(94374)); (num(t155307) - num(get(T6_66955, NM(103), SITE(94375)))); }))); }));
}
// z 52469
Value w10506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67389 = c[0]; 
return ({ const Value t156337 = get(get(self, NM(790), SITE(95483)), NM(4), SITE(95484)); ({ const Value t156338[] = {get(o_67389, NM(103), SITE(95485)), get(o_67389, NM(81), SITE(95486)), get(o_67389, NM(370), SITE(95487))}; invoke(t156337, NM(493), SITE(95488), t156338, uint32_t(3)); }); });
}
// own 52699
Value w10536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(({ const Value t156670 = get(get(self, NM(790), SITE(95768)), NM(702), SITE(95769)); truthy(t156670) ? t156670 : Value(0.0); }), Value(0.0), 1));
}
// ok2 53165
bool f10567(Value c3_67793, Value top3_67783, Value no_67782, Value me_67757) { 
if ((less(c3_67793, Value((-0.1)), 0) || less(c3_67793, top3_67783, 1))) {
return false;
}
{ double i_67794 = 0.0;
for (; ({ double t157365 = i_67794; less(Value(t157365), lengthOf(no_67782, SITE(96464)), 0); }); (void)(i_67794 = (i_67794 + 3.0))) {
{
if ((less(c3_67793, add(element(no_67782, i_67794), Value(0.000001)), 1) && less(c3_67793, Value((num(element(no_67782, (i_67794 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_67757, add(element(no_67782, i_67794), Value(0.05)), 2) && less(c3_67793, Value((num(element(no_67782, (i_67794 + 1.0))) - 0.000001)), 3)) && ({ Value t157366 = element(no_67782, (i_67794 + 2.0)); less(t157366, Value((((num(element(no_67782, (i_67794 + 1.0))) - num(me_67757)) / 1.6) + 0.15)), 0); })) || ((less(me_67757, Value((num(element(no_67782, (i_67794 + 1.0))) - 0.05)), 3) && less(c3_67793, add(element(no_67782, i_67794), Value(0.000001)), 2)) && ({ Value t157367 = element(no_67782, (i_67794 + 2.0)); less(t157367, Value((((num(me_67757) - num(element(no_67782, i_67794))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// spell 54477
Value w10672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68370 = c[0]; Value gap3_68371 = c[1]; Value miss_68372 = c[2]; 
double x_68373 = (num(miss_68372) / (G.LOCK2_1762 * 0.8)); double a2_68374 = (truthy(get(o_68370, NM(834), SITE(98376))) ? 0.55 : 1.0); Value D11_68375 = ({ Value t159178 = ({ Value t159177 = ({ double t159176 = Jmax(0.0, (num(gap3_68371) - x_68373)); add(Value(t159176), get(self, NM(85), SITE(98377))); }); add(t159177, get(o_68370, NM(85), SITE(98378))); }); add(t159178, Value(G.CLEAR2_1760)); }); double v0_68376 = 1.2; double top3_68377 = Jmax(2.0, Jmin(9.0, num(({ const Value t159179 = get(o_68370, NM(440), SITE(98379)); truthy(t159179) ? t159179 : Value(9.0); })))); double t_68378 = ((top3_68377 - v0_68376) / a2_68374); double d_68379 = (((top3_68377 + v0_68376) / 2.0) * t_68378);
return Value(((((x_68373 / 1.1) + (truthy(x_68373) ? 0.8 : 0.0)) + (less(Value(d_68379), D11_68375, 1) ? ((std::sqrt(((v0_68376 * v0_68376) + ((2.0 * a2_68374) * num(D11_68375)))) - v0_68376) / a2_68374) : (t_68378 + ((num(D11_68375) - d_68379) / top3_68377)))) + 1.0));
}
// far8 54550
double f10683(Value x_68424, Value o_68407) { 
return ({ double t159291 = std::fabs(({ Value t159289 = get(x_68424, NM(103), SITE(98523)); (num(t159289) - num(get(o_68407, NM(103), SITE(98524)))); })); (t159291 - (num(({ Value t159290 = get(x_68424, NM(85), SITE(98525)); add(t159290, get(o_68407, NM(85), SITE(98526))); })) / 2.0)); });
}
// pull 54808
Value w10702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1930), SITE(99013)))) {
return Value(true);
}
if (truthy(({ const Value t159644 = ({ const Value t159643 = get(self, NM(1140), SITE(99014)); truthy(t159643) ? t159643 : Value(less(get(self, NM(224), SITE(99015)), Value(0.4), 1)); }); truthy(t159644) ? t159644 : Value((truthy(get(get(self, NM(1512), SITE(99022)), NM(220), SITE(99023))) ? (!equal(get(get(self, NM(1512), SITE(99016)), NM(152), SITE(99017)), null) || less(get(get(self, NM(1512), SITE(99018)), NM(117), SITE(99019)), Value(0.0), 1)) : (less(get(self, NM(143), SITE(99020)), Value(0.4), 1) || less(get(self, NM(792), SITE(99021)), Value(0.4), 1)))); }))) {
return Value(false);
}
if (less(({ const Value t159645 = self; ({ const Value t159646[] = {get(self, NM(103), SITE(99024)), get(self, NM(296), SITE(99025))}; invoke(t159645, NM(640), SITE(99026), t159646, uint32_t(2)); }); }), Value((-0.55)), 1)) {
{
(void)({ Value t159648 = get(self, NM(1512), SITE(99028)); ({ const Value t159647 = get(self, NM(502), SITE(99027)); set(t159648, NM(2696), t159647, SITE(99029)); t159647; }); });
return Value(false);
}
}
(void)({ const double t159649 = 1.0; set(self, NM(1930), Value(t159649), SITE(99030)); t159649; });
return Value(true);
}
// soft42 56226
Value f10797(Value h4_69065, double r4_69066, double long4_69067) { 
double a2_69068 = (less(({ const Value t161299[] = {Value(20.0)}; call(h4_69065, undefined, t161299, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double b_69069 = (less(({ const Value t161300[] = {Value(21.0)}; call(h4_69065, undefined, t161300, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
return listed({Value(0.0), Value(0.0), Value((r4_69066 * 0.74)), Value(((r4_69066 * 0.74) * long4_69067)), Value(((a2_69068 * r4_69066) * (0.3 + (0.3 * num(({ const Value t161301[] = {Value(22.0)}; call(h4_69065, undefined, t161301, uint32_t(1)); })))))), Value((((b_69069 * r4_69066) * long4_69067) * (0.42 + (0.2 * num(({ const Value t161302[] = {Value(23.0)}; call(h4_69065, undefined, t161302, uint32_t(1)); })))))), Value((r4_69066 * (0.42 + (0.2 * num(({ const Value t161303[] = {Value(24.0)}; call(h4_69065, undefined, t161303, uint32_t(1)); })))))), Value(((r4_69066 * long4_69067) * (0.36 + (0.2 * num(({ const Value t161304[] = {Value(25.0)}; call(h4_69065, undefined, t161304, uint32_t(1)); })))))), Value((((-a2_69068) * r4_69066) * (0.35 + (0.3 * num(({ const Value t161305[] = {Value(26.0)}; call(h4_69065, undefined, t161305, uint32_t(1)); })))))), Value(((((-b_69069) * r4_69066) * long4_69067) * (0.4 + (0.25 * num(({ const Value t161306[] = {Value(27.0)}; call(h4_69065, undefined, t161306, uint32_t(1)); })))))), Value((r4_69066 * (0.36 + (0.22 * num(({ const Value t161307[] = {Value(28.0)}; call(h4_69065, undefined, t161307, uint32_t(1)); })))))), Value(((r4_69066 * long4_69067) * (0.34 + (0.2 * num(({ const Value t161308[] = {Value(29.0)}; call(h4_69065, undefined, t161308, uint32_t(1)); })))))), Value((((a2_69068 * r4_69066) * 0.2) * num(({ const Value t161309[] = {Value(30.0)}; call(h4_69065, undefined, t161309, uint32_t(1)); })))), Value(((((-b_69069) * r4_69066) * long4_69067) * (0.75 + (0.15 * num(({ const Value t161310[] = {Value(31.0)}; call(h4_69065, undefined, t161310, uint32_t(1)); })))))), Value((r4_69066 * 0.3)), Value(((r4_69066 * long4_69067) * 0.26))});
}
// function 56264
Value w10804(const Call& c) { Globals& G = *now_; (void)c;   const double S03_68975 = num(c.fn->held_()[0]); const Value on14_69001 = c.fn->held_()[1]; const Value w_68973 = c.fn->held_()[2]; const Value near15_68984 = c.fn->held_()[3]; const Value far8_68985 = c.fn->held_()[4]; const Value area6_68981 = c.fn->held_()[5]; const Value free4_68983 = c.fn->held_()[6]; const Value N8_68976 = c.fn->held_()[7]; const bool fresh5_68996 = truthy(c.fn->held_()[8]); const Value D11_68998 = c.fn->held_()[9]; const Value out10_68972 = c.fn->held_()[10];  Value h4_69107 = c[0]; 
double l_69108 = (0.55 + (0.7 * num(({ const Value t161361[] = {Value(0.0)}; call(h4_69107, undefined, t161361, uint32_t(1)); })))); double X_69109 = (S03_68975 + ({ Value t161363 = ({ const Value t161362[] = {Value(1.0)}; call(h4_69107, undefined, t161362, uint32_t(1)); }); (num(t161363) * G.CELL6_1813); }));
if (!truthy(f10800(Value((X_69109 - 3.0)), Value(((X_69109 + l_69108) + 3.0)), free4_68983, N8_68976))) {
return undefined;
}
Value Q6_69110 = ({ const Value t161364 = w_68973; ({ const Value t161365[] = {Value(X_69109)}; invoke(t161364, NM(497), SITE(100825), t161365, uint32_t(1)); }); }); bool all6_69111 = less(get(Q6_69110, NM(763), SITE(100826)), Value(0.5), 0); double n3_69112 = f10786(Value(X_69109), w_68973); double e_69113 = (all6_69111 ? (less(({ const Value t161367[] = {Value(2.0)}; call(h4_69107, undefined, t161367, uint32_t(1)); }), Value(0.3), 0) ? ({ double t161366 = G.LANE_288; (t161366 * (num(get(Q6_69110, NM(126), SITE(100827))) - 0.5)); }) : f10787(Value(X_69109), w_68973)) : ({ double t161368 = G.LANE_288; (t161368 * (num(get(Q6_69110, NM(126), SITE(100828))) - 0.5)); })); double k_69114 = ((num(({ const Value t161369[] = {Value(3.0)}; call(h4_69107, undefined, t161369, uint32_t(1)); })) - 0.5) * 1.4); Value f3_69115 = f10799(({ const Value t161370[] = {Value(4.0)}; call(h4_69107, undefined, t161370, uint32_t(1)); }), fresh5_68996, D11_68998);
(void)({ Value t161371 = listed({listed({Value(X_69109), Value(n3_69112)}), listed({Value((X_69109 + l_69108)), Value(n3_69112)}), listed({Value(((X_69109 + l_69108) + k_69114)), Value(e_69113)}), listed({Value((X_69109 + k_69114)), Value(e_69113)})}); f10783(t161371, f3_69115, made(SHAPE(1685), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out10_68972); });
return undefined;
}
// function 56441
Value w10831(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69279 = c.fn->held_()[0]; const Value j_69278 = c.fn->held_()[1]; const Value dirt2_69286 = c.fn->held_()[2]; const Value area6_69282 = c.fn->held_()[3];  Value h4_69305 = c[0]; 
Value X_69306 = add(S03_69279, Value(({ Value t161702 = ({ const Value t161701[] = {Value(0.0)}; call(h4_69305, undefined, t161701, uint32_t(1)); }); (num(t161702) * G.CELL6_1813); }))); Value o_69307 = ({ Value t161704 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t161704, double(i32((num(({ const Value t161703[] = {Value(1.0)}; call(h4_69305, undefined, t161703, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r4_69308 = (0.3 + (0.35 * num(({ const Value t161705[] = {Value(2.0)}; call(h4_69305, undefined, t161705, uint32_t(1)); })))); Value id_69309 = ({ double t161708 = (num(j_69278) * 3.0); add(Value(t161708), ({ const Value t161706[] = {Value((num(({ const Value t161707[] = {Value(3.0)}; call(h4_69305, undefined, t161707, uint32_t(1)); })) * 900.0))}; call(G.floor_1820, undefined, t161706, uint32_t(1)); })); });
if ((!truthy(({ const Value t161709[] = {Value((num(X_69306) - 2.0))}; call(dirt2_69286, undefined, t161709, uint32_t(1)); })) || !truthy(({ const Value t161710[] = {add(X_69306, Value(2.0))}; call(dirt2_69286, undefined, t161710, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t161711[] = {({ const Value t161712 = self; ({ const Value t161713[] = {X_69306, o_69307, Value((r4_69308 * 1.2)), Value(2.2), id_69309}; invoke(t161712, NM(1957), SITE(100893), t161713, uint32_t(5)); }); }), Value(1.08), made(SHAPE(286), {Value(1.4)})}; call(area6_69282, undefined, t161711, uint32_t(3)); });
(void)({ const Value t161714[] = {({ const Value t161715 = self; ({ const Value t161716[] = {X_69306, o_69307, Value(r4_69308), Value(2.2), id_69309}; invoke(t161715, NM(1957), SITE(100894), t161716, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1691), {Value(1.2), Value(1.0)})}; call(area6_69282, undefined, t161714, uint32_t(3)); });
return undefined;
}
// function 56518
Value w10851(const Call& c) { (void)c;     Value m3_69388 = c[0]; 
return element(element(get(m3_69388, NM(124), SITE(100980)), 0.0), 0.0);
}
// wait 56547
Value w10860(const Call& c) { Globals& G = *now_; (void)c;     Value t_69413 = c[0]; 
return made(SHAPE(1693), {Value((0.03 * num(({ const Value t161885[] = {Value((num(t_69413) * 0.5))}; call(G.sin3_1842, undefined, t161885, uint32_t(1)); })))), Value((0.03 * num(({ const Value t161886[] = {Value((num(t_69413) * 0.35))}; call(G.sin3_1842, undefined, t161886, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_1856, Value((0.12 * num(({ const Value t161887[] = {Value((num(t_69413) * 0.4))}; call(G.sin3_1842, undefined, t161887, uint32_t(1)); }))))});
}
// hare 60364
Value w11032(const Call& c) { (void)c;     Value run9_69794 = c[0]; 
return Value((truthy(run9_69794) ? 1.5 : 0.93));
}
// function 60411
Value w11036(const Call& c) { (void)c;     Value p_69806 = c[0]; 
return element(p_69806, 0.0);
}
// much 60810
Value w11054(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69865 = c[0]; 
return Value(({ Value t162641 = element(q2_69865, 1.0); (num(t162641) * (truthy(({ const Value t162639 = G.LAW_1988; ({ const Value t162640[] = {element(q2_69865, 0.0)}; invoke(t162639, NM(84), SITE(101230), t162640, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// grow3 60892
Value f11068(Value v2_69931, double r4_69932, bool on14_69933) { 
return ({ const Value t162769 = v2_69931; ({ const Value t162770[] = {Value(function(w11069, "", 2, {Value(r4_69932), v2_69931, Value(on14_69933)}, 2))}; invoke(t162769, NM(16), SITE(101337), t162770, uint32_t(1)); }); });
}
// outfit 61342
Value w11139(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70192 = c[0]; Value a2_70193 = c[1]; Value t163345 = c[2]; if (t163345.undef()) t163345 = (equal(get(a2_70193, NM(83), SITE(101755)), TX(1083)) ? Value(7.0) : get(a2_70193, NM(80), SITE(101754))); Value id_70194 = t163345; 
return ({ Obj* t163346 = object(5); copyInto(t163346, f1168(id_70194, a2_70193)); t163346->put(NM(524), get(get(K2_70192, NM(207), SITE(101756)), NM(65), SITE(101757))); t163346->put(NM(169), Value(function(w11140, "face", 1, {K2_70192}, 2))); copyInto(t163346, (truthy(get(a2_70193, NM(1176), SITE(101758))) ? made(SHAPE(1749), {made(SHAPE(1750), {TX(11878), Value(1.0)}), TX(11879), TX(11879), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t163346, (truthy(get(a2_70193, NM(84), SITE(101763))) ? made(SHAPE(181), {(truthy(({ const Value t163349 = G.NOTOUT_2046; ({ const Value t163350[] = {get(a2_70193, NM(84), SITE(101761))}; invoke(t163349, NM(84), SITE(101762), t163350, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t163348 = ({ Value t163347 = G.PACKET_2041; element(t163347, get(a2_70193, NM(84), SITE(101759))); }); truthy(t163348) ? t163348 : get(a2_70193, NM(84), SITE(101760)); }))}) : Value(0.0))); Value{t163346}; });
}
// function 61565
Value w11173(const Call& c) { (void)c;   const Value busy3_70278 = c.fn->held_()[0]; const Value S44_70274 = c.fn->held_()[1]; const Value T6_70280 = c.fn->held_()[2];   
return ({ const Value t163674 = call(busy3_70278, undefined, nullptr, uint32_t(0)); truthy(t163674) ? t163674 : Value(less(get(S44_70274, NM(174), SITE(102067)), T6_70280, 1)); });
}
// shop 62814
Value w11240(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_70667 = c.fn->held_()[0];  Value K2_70668 = c[0]; Value i_70669 = c[1]; Value B14_70670 = c[2]; Value T6_70671 = c[3]; 
(void)({ const Value t164932[] = {K2_70668, i_70669, B14_70670, T6_70671}; call(shop2_70667, undefined, t164932, uint32_t(4)); });
(void)({ const Value t164933[] = {B14_70670, T6_70671, listed({listed({TX(5113), Value((-8.8))}), listed({TX(1090), Value(5.1)}), listed({TX(1734), Value(7.95)}), listed({TX(11905), Value(12.9)})})}; call(G.front2_2085, undefined, t164933, uint32_t(3)); });
return undefined;
}
// function 62936
Value w11266(const Call& c) { (void)c;     Value g2_70751 = c[0]; 
return Value(equal(get(g2_70751, NM(776), SITE(103002)), TX(1387)));
}
// function 62936
Value w11267(const Call& c) { (void)c;   const Value i_70740 = c.fn->held_()[0];  Value g2_70752 = c[0]; 
return Value((equal(get(g2_70752, NM(776), SITE(103003)), TX(1561)) && (std::fabs(({ Value t165235 = get(g2_70752, NM(103), SITE(103004)); (num(t165235) - num(get(i_70740, NM(103), SITE(103005)))); })) < 60.0)));
}
// pieces 63179
Value w11284(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_70861 = c[0]; Value i_70862 = c[1]; 
return ({ const Value t165662 = get(self, NM(117), SITE(103506)); ({ const Value t165663[] = {Value(function(w11285, "", 1, {i_70862, K2_70861}, 2))}; invoke(t165662, NM(16), SITE(103507), t165663, uint32_t(1)); }); });
}
// steps 63572
Value w11298(const Call& c) { (void)c;     Value who3_70904 = c[0]; Value list5_70905 = c[1]; Value t165754 = c[2]; if (t165754.undef()) t165754 = Value(object()); Value o_70906 = t165754; 
return Value(function(w11299, "", 1, {who3_70904, o_70906, list5_70905}, 0));
}
// function 66274
static Sleeper g11344(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_71040 = c.fn->held_()[0]; const Value Q6_71032 = c.fn->held_()[1]; const Value i_71041 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t166454 = a2_71040; ({ const Value t166455[] = {element(element(Q6_71032, i_71041), 0.0), element(element(Q6_71032, i_71041), 1.0)}; invoke(t166454, NM(1127), SITE(104085), t166455, uint32_t(2)); }); })});
(void)({ const Value t166456 = element(element(Q6_71032, i_71041), 2.0); set(a2_71040, NM(370), t166456, SITE(104086)); t166456; });
(void)({ const Value t166458 = ({ const Value t166457 = TX(1320); set(a2_71040, NM(361), t166457, SITE(104087)); t166457; }); set(a2_71040, NM(723), t166458, SITE(104088)); t166458; });
co_return undefined;
}
Value w11344(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11344(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66328
Value w11352(const Call& c) { (void)c;   const Value S44_71052 = c.fn->held_()[0];  Value g_71053 = c[0]; 
return ({ const Value t166480 = get(g_71053, NM(1585), SITE(104106)); !truthy(t166480) ? t166480 : Value(({ Value t166479 = get(g_71053, NM(103), SITE(104107)); less(t166479, get(get(S44_71052, NM(1136), SITE(104108)), NM(103), SITE(104109)), 1); })); });
}
// function 68429
static Sleeper g11419(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71253 = c[0]; 
Value L5_71254 = get(get(S44_71253, NM(219), SITE(105133)), NM(104), SITE(105134)); Value k_71255 = (equal(L5_71254, TX(47)) ? TX(1451) : (equal(L5_71254, TX(493)) ? TX(1327) : (equal(L5_71254, TX(509)) ? TX(1482) : (truthy(({ const Value t167910 = S44_71253; ({ const Value t167911[] = {Value(0.5)}; invoke(t167910, NM(124), SITE(105135), t167911, uint32_t(1)); }); })) ? TX(11925) : TX(11926))))); bool walks2_71256 = equal(k_71255, TX(1482)); Value n3_71257 = ({ const Value t167912 = S44_71253; ({ const Value t167913[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t167912, NM(1128), SITE(105136), t167913, uint32_t(3)); }); }); Value l_71258 = Value(array()); Value c2_71259 = ({ const Value t167914 = S44_71253; ({ const Value t167915[] = {TX(1140), get(S44_71253, NM(7), SITE(105137)), get(S44_71253, NM(493), SITE(105138)), Value(30.0)}; invoke(t167914, NM(1140), SITE(105139), t167915, uint32_t(4)); }); }); Value side8_71260 = ({ const Value t167916 = S44_71253; ({ const Value t167917[] = {Value((-1.0)), Value(1.0)}; invoke(t167916, NM(1128), SITE(105140), t167917, uint32_t(2)); }); });
(void)({ c2_71259; undefined; });
{ double i_71264 = 0.0;
for (; less(Value(i_71264), n3_71257, 0); (i_71264 = (i_71264 + 1.0))) {
(void)({ const Value t167919 = l_71258; ({ const Value t167920[] = {({ const Value t167921 = S44_71253; ({ const Value t167922[] = {k_71255, null, made(SHAPE(1768), {(walks2_71256 ? (less(side8_71260, Value(0.0), 1) ? Value(({ double t167923 = (num(element(get(S44_71253, NM(603), SITE(105141)), 0.0)) - 1.0); (t167923 - (i_71264 * 0.6)); })) : ({ Value t167924 = add(element(get(S44_71253, NM(603), SITE(105142)), 1.0), Value(1.0)); add(t167924, Value((i_71264 * 0.6))); })) : Value(({ Value t167925 = get(S44_71253, NM(7), SITE(105143)); (num(t167925) - (num(side8_71260) * (9.0 + (i_71264 * 1.3)))); }))), ({ Value t167928 = get(S44_71253, NM(493), SITE(105144)); add(t167928, ({ const Value t167926 = S44_71253; ({ const Value t167927[] = {Value((-0.3)), Value(0.3)}; invoke(t167926, NM(126), SITE(105145), t167927, uint32_t(2)); }); })); }), (walks2_71256 ? Value(0.0) : ({ const Value t167929 = S44_71253; ({ const Value t167930[] = {Value(4.0), Value(6.0)}; invoke(t167929, NM(126), SITE(105146), t167930, uint32_t(2)); }); })), (equal(k_71255, TX(11926)) ? ({ const Value t167931 = S44_71253; ({ const Value t167932[] = {Value(1.15), Value(1.3)}; invoke(t167931, NM(126), SITE(105147), t167932, uint32_t(2)); }); }) : Value(1.0)), side8_71260})}; invoke(t167921, NM(1130), SITE(105148), t167922, uint32_t(3)); }); })}; invoke(t167919, NM(2), SITE(105149), t167920, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t167933 = S44_71253; ({ Arr* t167934 = array(1); spread(t167934, ({ const Value t167935 = l_71258; ({ const Value t167936[] = {Value(function(w11420, "", 2, {S44_71253, n3_71257, Value(walks2_71256)}, 2))}; invoke(t167935, NM(16), SITE(105150), t167936, uint32_t(1)); }); })); const Value t167934r = invoke(t167933, NM(292), SITE(105151), t167934->a, uint32_t(t167934->n)); keep(t167934); t167934r; }); })});
Value jobs_71261 = ({ const Value t167937 = l_71258; ({ const Value t167938[] = {Value(function(w11422, "", 1, {S44_71253}, 2))}; invoke(t167937, NM(16), SITE(105152), t167938, uint32_t(1)); }); });
Value q2_71262 = ({ const Value t167939 = jobs_71261; ({ const Value t167940[] = {Value(function(w11424, "", 1, {S44_71253}, 2))}; invoke(t167939, NM(16), SITE(105153), t167940, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167941 = S44_71253; ({ const Value t167942[] = {Value(function(w11425, "", 0, {q2_71262, S44_71253}, 2)), Value(40.0)}; invoke(t167941, NM(1142), SITE(105154), t167942, uint32_t(2)); }); })});
for (Walk t167943(q2_71262); t167943.next();) { Value j_71272 = t167943.now();
(void)({ const bool t167944 = true; set(j_71272, NM(1072), Value(t167944), SITE(105155)); t167944; });
}
Value to2_71263 = ({ const Value t167945 = S44_71253; ({ const Value t167946[] = {Value((-1.0)), Value(1.0)}; invoke(t167945, NM(1128), SITE(105156), t167946, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167947 = S44_71253; ({ Arr* t167948 = array(1); spread(t167948, ({ const Value t167949 = l_71258; ({ const Value t167950[] = {Value(function(w11427, "", 2, {S44_71253, Value(walks2_71256), to2_71263}, 2))}; invoke(t167949, NM(16), SITE(105157), t167950, uint32_t(1)); }); })); const Value t167948r = invoke(t167947, NM(292), SITE(105158), t167948->a, uint32_t(t167948->n)); keep(t167948); t167948r; }); })});
co_return undefined;
}
Value w11419(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11419(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ours 69318
Value w11463(const Call& c) { Globals& G = *now_; (void)c;     Value L5_71383 = c[0]; Value x_71384 = c[1]; Value z_71385 = c[2]; 
return ({ const Value t168606 = ({ const Value t168604 = get(L5_71383, NM(1062), SITE(105623)); !truthy(t168604) ? t168604 : Value(({ Value t168603 = ({ const Value t168602[] = {Value((num(x_71384) - num(get(get(L5_71383, NM(1062), SITE(105624)), NM(7), SITE(105625)))))}; call(G.abs7_2170, undefined, t168602, uint32_t(1)); }); less(t168603, Value(((num(get(get(L5_71383, NM(1062), SITE(105626)), NM(85), SITE(105627))) / 2.0) + 0.22)), 0); })); }); !truthy(t168606) ? t168606 : Value(less(({ const Value t168605[] = {Value((num(z_71385) - num(get(get(L5_71383, NM(1062), SITE(105628)), NM(493), SITE(105629)))))}; call(G.abs7_2170, undefined, t168605, uint32_t(1)); }), Value(1.08), 0)); });
}
// p 69722
Value w11492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_71499 = c[0]; 
return Value(less(({ const Value t168966 = self; invoke(t168966, NM(61), SITE(105954), nullptr, uint32_t(0)); }), q2_71499, 0));
}
// start 69901
Value w11523(const Call& c) { (void)c; Value self = c.self;  const Value L5_71571 = c.fn->held_()[0];   
(void)({ const Value t169253 = L5_71571; ({ const Value t169254[] = {TX(1597), Value((-16.0)), self}; invoke(t169253, NM(1113), SITE(106174), t169254, uint32_t(3)); }); });
return undefined;
}
// stool 70695
Value w11657(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72113 = c[0]; Value a2_72114 = c[1]; Value x_72115 = c[2]; Value y_72116 = c[3]; Value m3_72117 = c[4]; Value t_72118 = c[5]; Value line10_72119 = c[6]; 
Value P15_72120 = ({ const Value t170569[] = {K2_72113, a2_72114, x_72115, y_72116, m3_72117, line10_72119}; call(G.pen2_2212, undefined, t170569, uint32_t(6)); });
(void)({ const Value t170570 = P15_72120; ({ const Value t170571[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t170572[] = {({ const Value t170573 = get(a2_72114, NM(512), SITE(107320)); truthy(t170573) ? t170573 : TX(1277); })}; call(t_72118, undefined, t170572, uint32_t(1)); })}; invoke(t170570, NM(581), SITE(107321), t170571, uint32_t(2)); }); });
return undefined;
}
// helicopter 71320
Value w11720(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72571 = c[0]; Value x_72572 = c[1]; Value y_72573 = c[2]; Value m3_72574 = c[3]; Value d_72575 = c[4]; Value o_72576 = c[5]; 
double k_72577 = Jmax(num(m3_72574), 0.8);
(void)({ const Value t171532 = c2_72571; invoke(t171532, NM(35), SITE(107967), nullptr, uint32_t(0)); });
(void)({ const Value t171533 = c2_72571; ({ const Value t171534[] = {x_72572, y_72573}; invoke(t171533, NM(187), SITE(107968), t171534, uint32_t(2)); }); });
(void)({ const Value t171535 = c2_72571; ({ const Value t171536[] = {Value((num(d_72575) * 0.07))}; invoke(t171535, NM(279), SITE(107969), t171536, uint32_t(1)); }); });
(void)({ const Value t171537 = c2_72571; ({ const Value t171538[] = {Value((num(d_72575) * k_72577)), Value(k_72577)}; invoke(t171537, NM(188), SITE(107970), t171538, uint32_t(2)); }); });
(void)({ const Value t171541 = ({ const Value t171539 = o_72576; ({ const Value t171540[] = {(less(get(o_72576, NM(1197), SITE(107971)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t171539, NM(178), SITE(107972), t171540, uint32_t(1)); }); }); set(c2_72571, NM(27), t171541, SITE(107973)); t171541; });
(void)({ const Value t171542 = get(o_72576, NM(190), SITE(107974)); set(c2_72571, NM(289), t171542, SITE(107975)); t171542; });
(void)({ const double t171543 = (0.7 / k_72577); set(c2_72571, NM(290), Value(t171543), SITE(107976)); t171543; });
(void)({ const Value t171544 = c2_72571; invoke(t171544, NM(119), SITE(107977), nullptr, uint32_t(0)); });
(void)({ const Value t171545 = c2_72571; ({ const Value t171546[] = {Value(2.9), Value(0.5)}; invoke(t171545, NM(326), SITE(107978), t171546, uint32_t(2)); }); });
(void)({ const Value t171547 = c2_72571; ({ const Value t171548[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t171547, NM(327), SITE(107979), t171548, uint32_t(4)); }); });
(void)({ const Value t171549 = c2_72571; ({ const Value t171550[] = {Value((-1.2)), Value((-1.1))}; invoke(t171549, NM(276), SITE(107980), t171550, uint32_t(2)); }); });
(void)({ const Value t171551 = c2_72571; ({ const Value t171552[] = {Value((-6.0)), Value((-0.6))}; invoke(t171551, NM(276), SITE(107981), t171552, uint32_t(2)); }); });
(void)({ const Value t171553 = c2_72571; ({ const Value t171554[] = {Value((-6.6)), Value((-1.8))}; invoke(t171553, NM(276), SITE(107982), t171554, uint32_t(2)); }); });
(void)({ const Value t171555 = c2_72571; ({ const Value t171556[] = {Value((-6.1)), Value((-1.8))}; invoke(t171555, NM(276), SITE(107983), t171556, uint32_t(2)); }); });
(void)({ const Value t171557 = c2_72571; ({ const Value t171558[] = {Value((-5.4)), Value((-0.2))}; invoke(t171557, NM(276), SITE(107984), t171558, uint32_t(2)); }); });
(void)({ const Value t171559 = c2_72571; ({ const Value t171560[] = {Value((-1.3)), Value(0.7)}; invoke(t171559, NM(276), SITE(107985), t171560, uint32_t(2)); }); });
(void)({ const Value t171561 = c2_72571; ({ const Value t171562[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t171561, NM(327), SITE(107986), t171562, uint32_t(4)); }); });
(void)({ const Value t171563 = c2_72571; invoke(t171563, NM(204), SITE(107987), nullptr, uint32_t(0)); });
(void)({ const Value t171564 = c2_72571; invoke(t171564, NM(291), SITE(107988), nullptr, uint32_t(0)); });
(void)({ const Value t171567 = ({ const Value t171565 = o_72576; ({ const Value t171566[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t171565, NM(178), SITE(107989), t171566, uint32_t(1)); }); }); set(c2_72571, NM(27), t171567, SITE(107990)); t171567; });
(void)({ const Value t171568 = c2_72571; invoke(t171568, NM(119), SITE(107991), nullptr, uint32_t(0)); });
(void)({ const Value t171569 = c2_72571; ({ const Value t171570[] = {Value(2.6), Value((-0.1))}; invoke(t171569, NM(326), SITE(107992), t171570, uint32_t(2)); }); });
(void)({ const Value t171571 = c2_72571; ({ const Value t171572[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t171571, NM(327), SITE(107993), t171572, uint32_t(4)); }); });
(void)({ const Value t171573 = c2_72571; ({ const Value t171574[] = {Value(0.5), Value((-0.98))}; invoke(t171573, NM(276), SITE(107994), t171574, uint32_t(2)); }); });
(void)({ const Value t171575 = c2_72571; ({ const Value t171576[] = {Value(0.5), Value((-0.1))}; invoke(t171575, NM(276), SITE(107995), t171576, uint32_t(2)); }); });
(void)({ const Value t171577 = c2_72571; invoke(t171577, NM(277), SITE(107996), nullptr, uint32_t(0)); });
(void)({ const Value t171578 = c2_72571; ({ const Value t171579[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t171578, NM(120), SITE(107997), t171579, uint32_t(4)); }); });
(void)({ const Value t171580 = c2_72571; invoke(t171580, NM(204), SITE(107998), nullptr, uint32_t(0)); });
(void)({ const Value t171581 = c2_72571; invoke(t171581, NM(119), SITE(107999), nullptr, uint32_t(0)); });
(void)({ const Value t171582 = c2_72571; ({ const Value t171583[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU21_2218)}; invoke(t171582, NM(275), SITE(108000), t171583, uint32_t(5)); }); });
(void)({ const Value t171584 = c2_72571; ({ const Value t171585[] = {Value((-1.6)), Value(1.6)}; invoke(t171584, NM(326), SITE(108001), t171585, uint32_t(2)); }); });
(void)({ const Value t171586 = c2_72571; ({ const Value t171587[] = {Value(2.2), Value(1.6)}; invoke(t171586, NM(276), SITE(108002), t171587, uint32_t(2)); }); });
(void)({ const Value t171588 = c2_72571; ({ const Value t171589[] = {Value((-0.6)), Value(0.9)}; invoke(t171588, NM(326), SITE(108003), t171589, uint32_t(2)); }); });
(void)({ const Value t171590 = c2_72571; ({ const Value t171591[] = {Value((-0.7)), Value(1.6)}; invoke(t171590, NM(276), SITE(108004), t171591, uint32_t(2)); }); });
(void)({ const Value t171592 = c2_72571; ({ const Value t171593[] = {Value(1.2), Value(0.9)}; invoke(t171592, NM(326), SITE(108005), t171593, uint32_t(2)); }); });
(void)({ const Value t171594 = c2_72571; ({ const Value t171595[] = {Value(1.3), Value(1.6)}; invoke(t171594, NM(276), SITE(108006), t171595, uint32_t(2)); }); });
(void)({ const Value t171596 = c2_72571; ({ const Value t171597[] = {Value(0.0), Value((-1.2))}; invoke(t171596, NM(326), SITE(108007), t171597, uint32_t(2)); }); });
(void)({ const Value t171598 = c2_72571; ({ const Value t171599[] = {Value(0.0), Value((-1.8))}; invoke(t171598, NM(276), SITE(108008), t171599, uint32_t(2)); }); });
(void)({ const Value t171600 = c2_72571; invoke(t171600, NM(291), SITE(108009), nullptr, uint32_t(0)); });
double w_72578 = (5.4 * std::cos((num(get(o_72576, NM(502), SITE(108010))) * 31.0)));
(void)({ const double t171601 = 0.35; set(c2_72571, NM(30), Value(t171601), SITE(108011)); t171601; });
(void)({ const Value t171602 = get(o_72576, NM(190), SITE(108012)); set(c2_72571, NM(27), t171602, SITE(108013)); t171602; });
(void)({ const Value t171603 = c2_72571; ({ const Value t171604[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t171603, NM(46), SITE(108014), t171604, uint32_t(4)); }); });
(void)({ const double t171605 = 1.0; set(c2_72571, NM(30), Value(t171605), SITE(108015)); t171605; });
(void)({ const Value t171606 = c2_72571; invoke(t171606, NM(119), SITE(108016), nullptr, uint32_t(0)); });
(void)({ const Value t171607 = c2_72571; ({ const Value t171608[] = {Value((-w_72578)), Value((-1.85))}; invoke(t171607, NM(326), SITE(108017), t171608, uint32_t(2)); }); });
(void)({ const Value t171609 = c2_72571; ({ const Value t171610[] = {Value(w_72578), Value((-1.85))}; invoke(t171609, NM(276), SITE(108018), t171610, uint32_t(2)); }); });
(void)({ const Value t171611 = c2_72571; invoke(t171611, NM(291), SITE(108019), nullptr, uint32_t(0)); });
(void)({ const Value t171612 = c2_72571; invoke(t171612, NM(40), SITE(108020), nullptr, uint32_t(0)); });
if (less(get(o_72576, NM(65), SITE(108021)), Value(0.1), 1)) {
(void)({ const Value t171613[] = {c2_72571, x_72572, y_72573, o_72576}; call(G.blink_2221, undefined, t171613, uint32_t(4)); });
}
return undefined;
}
// starSide 72561
Value w11774(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_7560;
}
// news 74972
Value w11969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_73734 = c[0]; 
(void)({ const Value t173852 = d_73734; set(self, NM(1015), t173852, SITE(109472)); t173852; });
if (({ Value t173853 = get(self, NM(3173), SITE(109473)); equal(t173853, Value(G.LIVE2_2338)); })) {
(void)({ const Value t173854 = self; ({ const Value t173855[] = {(truthy(d_73734) ? TX(12028) : TX(3547)), Value((truthy(get(self, NM(1390), SITE(109474))) ? 0.0 : 20.0))}; invoke(t173854, NM(639), SITE(109475), t173855, uint32_t(2)); }); });
}
return undefined;
}
// function 77761
Value w12189(const Call& c) { (void)c;   const Value s2_75434 = c.fn->held_()[0];  Value p2_75443 = c[0]; 
(void)({ const Value t178002 = p2_75443; ({ const Value t178003[] = {TX(12083), ({ const Value t178004 = get(s2_75434, NM(392), SITE(112908)); truthy(t178004) ? t178004 : TX(6834); })}; invoke(t178002, NM(550), SITE(112909), t178003, uint32_t(2)); }); });
(void)({ const Value t178005 = p2_75443; ({ const Value t178006[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1852), Value(0.01)}; invoke(t178005, NM(117), SITE(112910), t178006, uint32_t(3)); }); });
return undefined;
}
// tins 78197
Value w12231(const Call& c) { (void)c;     Value p_75591 = c[0]; Value l_75592 = c[1]; 
return ({ const Value t178553 = l_75592; ({ const Value t178554[] = {Value(function(w12232, "", 1, {p_75591}, 2))}; invoke(t178553, NM(21), SITE(113195), t178554, uint32_t(1)); }); });
}
// ease1 79316
Value w12344(const Call& c) { Globals& G = *now_; (void)c;     Value x_75932 = c[0]; Value a2_75933 = c[1]; Value b_75934 = c[2]; 
Value t_75935 = ({ const Value t179247[] = {Value(({ double t179248 = (num(x_75932) - num(a2_75933)); (t179248 / (num(b_75934) - num(a2_75933))); }))}; call(G.clamp4_264, undefined, t179247, uint32_t(1)); });
return Value(({ double t179249 = (num(t_75935) * num(t_75935)); (t179249 * (3.0 - (2.0 * num(t_75935)))); }));
}
// haze 79574
Value w12370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76140 = c[0]; Value s2_76141 = c[1]; 
const Value t179726 = K2_76140; needObject(t179726); Value L5_76142 = get(t179726, NM(207), SITE(113884)); Value mixc18_76143 = get(t179726, NM(556), SITE(113885)); Value world_76144 = get(t179726, NM(500), SITE(113886)); Value t_76145 = ({ const Value t179727[] = {get(world_76144, NM(104), SITE(113887)), ({ const Value t179728 = world_76144; ({ const Value t179729[] = {s2_76141}; invoke(t179728, NM(690), SITE(113888), t179729, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t179727, uint32_t(2)); });
return ({ const Value t179730[] = {({ const Value t179731 = L5_76142; ({ const Value t179732[] = {({ const Value t179733 = t_76145; ({ const Value t179734[] = {Value(function(w12371, "", 2, {}, 2))}; invoke(t179733, NM(16), SITE(113889), t179734, uint32_t(1)); }); })}; invoke(t179731, NM(193), SITE(113890), t179732, uint32_t(1)); }); }), get(L5_76142, NM(579), SITE(113891)), Value(0.07)}; call(mixc18_76143, undefined, t179730, uint32_t(3)); });
}
// joshua 81694
Value w12489(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76834 = c[0]; 
Value m3_76835 = Value(array());
(void)f12490(0.0, 0.0, ((num(({ const Value t181043[] = {s2_76834, Value(1.0)}; call(G.hash_268, undefined, t181043, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_76835, s2_76834);
return ({ const Value t181044 = global(NM(50), SITE(114740)); ({ const Value t181045[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {m3_76835})}; invoke(t181044, NM(55), SITE(114741), t181045, uint32_t(2)); }); });
}
// engadinvillage 87331
Value w12565(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77360 = c[0]; Value i_77361 = c[1]; Value T6_77362 = c[2]; 
Value g_77363 = ({ const Value t182361 = K2_77360; ({ const Value t182362[] = {Value(0.7), get(T6_77362, NM(302), SITE(115479))}; invoke(t182361, NM(34), SITE(115480), t182362, uint32_t(2)); }); }); Value P15_77364 = f477(K2_77360, T6_77362, made(SHAPE(963), {g_77363})); double n3_77365 = (8.0 + double(i32((num(({ const Value t182363 = T6_77362; ({ const Value t182364[] = {Value(1.0)}; invoke(t182363, NM(61), SITE(115481), t182364, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_77366 = 1.0;
for (; (q2_77366 >= 0.0); (q2_77366 = (q2_77366 - 1.0))) {
{
if (!truthy(q2_77366)) {
{
double a2_77367 = (10.0 * (num(({ const Value t182366 = T6_77362; ({ const Value t182367[] = {Value(6.0)}; invoke(t182366, NM(61), SITE(115482), t182367, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t182368 = P15_77364; ({ const Value t182369[] = {Value((a2_77367 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t182368, NM(282), SITE(115483), t182369, uint32_t(8)); }); });
(void)({ const Value t182370 = P15_77364; ({ const Value t182371[] = {Value((a2_77367 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_77361, NM(492), SITE(115484)), Value(90.0)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t182370, NM(569), SITE(115485), t182371, uint32_t(10)); }); });
(void)({ const Value t182372[] = {P15_77364, Value(a2_77367), Value(2.0), Value(24.0), Value(5.0), get(i_77361, NM(492), SITE(115486)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_2706, undefined, t182372, uint32_t(8)); });
}
}
{ double e_77368 = 0.0;
for (; ({ double t182374 = e_77368; (t182374 < (n3_77365 - q2_77366)); }); (e_77368 = (e_77368 + 1.0))) {
{
double a2_77369 = ({ double t182379 = ({ double t182378 = ((e_77368 - (n3_77365 / 2.0)) * 17.0); (t182378 + (6.0 * num(({ const Value t182375 = T6_77362; ({ const Value t182376[] = {Value(2.0), Value(({ double t182377 = e_77368; (t182377 + (q2_77366 * 20.0)); }))}; invoke(t182375, NM(61), SITE(115487), t182376, uint32_t(2)); }); })))); }); (t182379 + (q2_77366 * 8.0)); }); double w_77370 = (13.0 + (4.0 * num(({ const Value t182380 = T6_77362; ({ const Value t182381[] = {Value(3.0), Value(({ double t182382 = e_77368; (t182382 + (q2_77366 * 9.0)); }))}; invoke(t182380, NM(61), SITE(115488), t182381, uint32_t(2)); }); })))); double h4_77371 = (8.0 + (2.6 * num(({ const Value t182383 = T6_77362; ({ const Value t182384[] = {Value(4.0), Value(({ double t182385 = e_77368; (t182385 + (q2_77366 * 7.0)); }))}; invoke(t182383, NM(61), SITE(115489), t182384, uint32_t(2)); }); })))); Value wall6_77372 = ({ Value t182389 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t182389, double(i32((num(({ const Value t182386 = T6_77362; ({ const Value t182387[] = {Value(5.0), Value(({ double t182388 = e_77368; (t182388 + (q2_77366 * 5.0)); }))}; invoke(t182386, NM(61), SITE(115490), t182387, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t182390 = P15_77364; ({ const Value t182391[] = {listed({listed({Value(a2_77369), Value(((q2_77366 * 4.0) - 1.0))}), listed({Value(a2_77369), Value(((q2_77366 * 4.0) + h4_77371))}), listed({Value((a2_77369 + (w_77370 / 2.0))), Value((((q2_77366 * 4.0) + h4_77371) + (w_77370 * 0.2)))}), listed({Value((a2_77369 + w_77370)), Value(((q2_77366 * 4.0) + h4_77371))}), listed({Value((a2_77369 + w_77370)), Value(((q2_77366 * 4.0) - 1.0))})}), wall6_77372}; invoke(t182390, NM(562), SITE(115491), t182391, uint32_t(2)); }); });
(void)({ const Value t182392 = P15_77364; ({ const Value t182393[] = {listed({listed({Value((a2_77369 - 0.8)), Value((((q2_77366 * 4.0) + h4_77371) - 0.4))}), listed({Value((a2_77369 + (w_77370 / 2.0))), Value(((((q2_77366 * 4.0) + h4_77371) + (w_77370 * 0.2)) + 0.4))}), listed({Value(((a2_77369 + w_77370) + 0.8)), Value((((q2_77366 * 4.0) + h4_77371) - 0.4))}), listed({Value((a2_77369 + (w_77370 / 2.0))), Value(((((q2_77366 * 4.0) + h4_77371) + (w_77370 * 0.2)) - 0.5))})}), ({ const Value t182394 = P15_77364; ({ const Value t182395[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t182394, NM(565), SITE(115492), t182395, uint32_t(1)); }); })}; invoke(t182392, NM(562), SITE(115493), t182393, uint32_t(2)); }); });
(void)({ const Value t182396 = P15_77364; ({ const Value t182397[] = {Value((a2_77369 + 2.0)), Value(((q2_77366 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_77370 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t182399 = ({ Value t182398 = get(i_77361, NM(492), SITE(115494)); add(t182398, Value(e_77368)); }); add(t182399, Value((q2_77366 * 30.0))); })}; invoke(t182396, NM(569), SITE(115495), t182397, uint32_t(9)); }); });
if (!truthy(q2_77366)) {
(void)({ const Value t182400 = P15_77364; ({ const Value t182401[] = {listed({listed({Value(((a2_77369 + (w_77370 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_77369 + (w_77370 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_77369 + (w_77370 * 0.33))), Value(2.4)}), listed({Value(((a2_77369 + (w_77370 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_77369 + (w_77370 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t182400, NM(562), SITE(115496), t182401, uint32_t(3)); }); });
}
if (less(get(P15_77364, NM(302), SITE(115497)), Value(1.4), 1)) {
(void)({ const Value t182402 = P15_77364; ({ const Value t182403[] = {listed({listed({listed({Value((a2_77369 + 0.5)), Value((q2_77366 * 4.0))}), listed({Value((a2_77369 + 0.5)), Value((((q2_77366 * 4.0) + h4_77371) - 0.4))})}), listed({listed({Value(((a2_77369 + w_77370) - 0.5)), Value((q2_77366 * 4.0))}), listed({Value(((a2_77369 + w_77370) - 0.5)), Value((((q2_77366 * 4.0) + h4_77371) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t182402, NM(210), SITE(115498), t182403, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// at19 87461
Value f12574(double u_77451, Value i_77437, double z1_77444, Value K2_77436, Value s0_77443, double dir_77439) { 
double z_77452 = ({ Value t182706 = get(i_77437, NM(493), SITE(115705)); (num(t182706) * Jpow((z1_77444 / num(get(i_77437, NM(493), SITE(115706)))), u_77451)); }); double m3_77453 = ({ Value t182707 = get(K2_77436, NM(116), SITE(115707)); (num(t182707) / num(add(Value(z_77452), get(K2_77436, NM(587), SITE(115708))))); }); Value a2_77454 = add(s0_77443, Value((dir_77439 * (13.0 + (0.42 * (z_77452 - num(get(i_77437, NM(493), SITE(115709)))))))));
return made(SHAPE(1891), {Value(m3_77453), ({ const Value t182708 = K2_77436; ({ const Value t182709[] = {a2_77454, Value(z_77452)}; invoke(t182708, NM(592), SITE(115710), t182709, uint32_t(2)); }); }), ({ const Value t182710 = K2_77436; ({ const Value t182711[] = {({ const Value t182712 = get(K2_77436, NM(104), SITE(115711)); ({ const Value t182713[] = {a2_77454, Value(z_77452)}; invoke(t182712, NM(81), SITE(115712), t182713, uint32_t(2)); }); }), Value(z_77452)}; invoke(t182710, NM(593), SITE(115713), t182711, uint32_t(2)); }); })});
}
// sailboats 87612
Value w12584(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77532 = c[0]; Value i_77533 = c[1]; Value T6_77534 = c[2]; 
(void)({ const Value t182889 = get(K2_77532, NM(186), SITE(115821)); invoke(t182889, NM(35), SITE(115822), nullptr, uint32_t(0)); });
(void)({ const Value t182890 = G.sights3_1378; ({ const Value t182891[] = {K2_77532, i_77533, T6_77534}; invoke(t182890, NM(3267), SITE(115823), t182891, uint32_t(3)); }); });
(void)({ const Value t182892 = get(K2_77532, NM(186), SITE(115824)); invoke(t182892, NM(40), SITE(115825), nullptr, uint32_t(0)); });
return undefined;
}
// over7 87664
Value w12599(const Call& c) { (void)c;     Value first4_77580 = c[0]; 
return Value(function(w12600, "", 9, {first4_77580}, 2));
}
// has4 88082
Value w12653(const Call& c) { (void)c;     Value K2_77835 = c[0]; Value k_77836 = c[1]; 
return ({ const Value t183601 = element(({ Value t183599 = get(K2_77835, NM(646), SITE(116239)); element(t183599, get(K2_77835, NM(647), SITE(116240))); }), k_77836); truthy(t183601) ? t183601 : element(({ Value t183600 = get(K2_77835, NM(646), SITE(116241)); element(t183600, get(K2_77835, NM(649), SITE(116242))); }), k_77836); });
}
// function 88419
Value w12704(const Call& c) { (void)c;   const double y_78034 = num(c.fn->held_()[0]); const Value k_78035 = c.fn->held_()[1];  Value q2_78038 = c[0]; Value e_78039 = c[1]; 
return Value((less(Value(y_78034), element(q2_78038, 0.0), 3) && less(Value(y_78034), element(element(k_78035, add(e_78039, Value(1.0))), 0.0), 2)));
}
// gelato 88741
Value w12733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78119 = c[0]; Value q2_78120 = c[1]; Value T6_78121 = c[2]; 
if ((!truthy(({ const Value t184076[] = {K2_78119}; call(G.warm6_2790, undefined, t184076, uint32_t(1)); })) || less(get(get(K2_78119, NM(501), SITE(116595)), NM(489), SITE(116596)), Value(0.3), 1))) {
return undefined;
}
Value P15_78122 = f477(K2_78119, T6_78121, undefined);
(void)({ const Value t184077[] = {P15_78122, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_2795, undefined, t184077, uint32_t(6)); });
for (Walk t184078(listed({Value((-0.8)), Value(0.8)})); t184078.next();) { Value a2_78123 = t184078.now();
(void)({ const Value t184079 = P15_78122; ({ const Value t184080[] = {a2_78123, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t184079, NM(349), SITE(116597), t184080, uint32_t(4)); }); });
}
(void)({ const Value t184081[] = {P15_78122, TX(12453), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_2798, undefined, t184081, uint32_t(6)); });
if (truthy(({ const Value t184082[] = {K2_78119}; call(G.out4_2789, undefined, t184082, uint32_t(1)); }))) {
{
(void)({ const Value t184083[] = {K2_78119, q2_78120, Value((-2.0)), made(SHAPE(1903), {Value(1.0), TX(2285)})}; call(G.one6_2792, undefined, t184083, uint32_t(4)); });
{ double e_78124 = 0.0;
for (; (e_78124 < 4.0); (e_78124 = (e_78124 + 1.0))) {
(void)({ const Value t184085 = K2_78119; ({ const Value t184086[] = {({ Value t184087 = add(get(q2_78120, NM(103), SITE(116598)), Value(2.2)); add(t184087, Value((e_78124 * 0.95))); }), get(q2_78120, NM(493), SITE(116599)), (truthy(double(i32(e_78124) & i32(1.0))) ? ({ const Value t184088[] = {K2_78119, ({ Value t184089 = get(q2_78120, NM(495), SITE(116600)); add(t184089, Value(e_78124)); }), made(SHAPE(272), {Value((-1.0))})}; call(G.kids_1166, undefined, t184088, uint32_t(3)); }) : ({ Obj* t184090 = object(3); copyInto(t184090, ({ const Value t184091 = K2_78119; ({ const Value t184092[] = {({ Value t184093 = get(q2_78120, NM(495), SITE(116601)); add(t184093, Value(e_78124)); })}; invoke(t184091, NM(631), SITE(116602), t184092, uint32_t(1)); }); })); t184090->put(NM(370), Value((-1.0))); t184090->put(NM(84), ((e_78124 == 0.0) ? TX(1074) : ({ 0.0; undefined; }))); Value{t184090}; }))}; invoke(t184085, NM(505), SITE(116603), t184086, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// skischool 89111
Value w12770(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78334 = c[0]; Value q2_78335 = c[1]; Value T6_78336 = c[2]; 
if ((!truthy(({ const Value t184568[] = {K2_78334}; call(G.snowy3_2791, undefined, t184568, uint32_t(1)); })) || !truthy(({ const Value t184569[] = {K2_78334}; call(G.out4_2789, undefined, t184569, uint32_t(1)); })))) {
return undefined;
}
Value g_78337 = ({ const Value t184570[] = {K2_78334, Value(16.0), Value(0.7), Value((num(({ const Value t184571 = T6_78336; ({ const Value t184572[] = {Value(1.0)}; invoke(t184571, NM(61), SITE(116887), t184572, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184570, uint32_t(4)); });
{ double e_78338 = 0.0;
for (; (e_78338 < 7.0); (e_78338 = (e_78338 + 1.0))) {
{
double X_78339 = ({ Value t184576 = ({ Value t184574 = get(q2_78335, NM(103), SITE(116888)); add(t184574, get(g_78337, NM(7), SITE(116889))); }); (num(t184576) - (({ Value t184575 = get(g_78337, NM(370), SITE(116890)); (num(t184575) * e_78338); }) * 1.5)); }); const Value t184579 = listOf(({ const Value t184577 = T6_78336; ({ const Value t184578[] = {Value(X_78339)}; invoke(t184577, NM(81), SITE(116891), t184578, uint32_t(1)); }); })); Value x_78340 = element(t184579, 0.0); Value y_78341 = element(t184579, 1.0); const Value t184580 = K2_78334; needObject(t184580); Value c2_78342 = get(t184580, NM(186), SITE(116892));
(void)({ const Value t184581 = c2_78342; invoke(t184581, NM(119), SITE(116893), nullptr, uint32_t(0)); });
(void)({ const Value t184582 = c2_78342; ({ const Value t184583[] = {Value((num(x_78340) - (0.6 * num(get(T6_78336, NM(302), SITE(116894)))))), y_78341}; invoke(t184582, NM(326), SITE(116895), t184583, uint32_t(2)); }); });
(void)({ const Value t184584 = c2_78342; ({ const Value t184585[] = {add(x_78340, Value((0.65 * num(get(T6_78336, NM(302), SITE(116896)))))), y_78341}; invoke(t184584, NM(276), SITE(116897), t184585, uint32_t(2)); }); });
(void)({ const Value t184588 = ({ const Value t184586 = T6_78336; ({ const Value t184587[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t184586, NM(204), SITE(116898), t184587, uint32_t(1)); }); }); set(c2_78342, NM(289), t184588, SITE(116899)); t184588; });
(void)({ const double t184589 = 1.4; set(c2_78342, NM(290), Value(t184589), SITE(116900)); t184589; });
(void)({ const Value t184590 = c2_78342; invoke(t184590, NM(291), SITE(116901), nullptr, uint32_t(0)); });
(void)({ const Value t184591 = K2_78334; ({ const Value t184592[] = {Value(X_78339), get(q2_78335, NM(493), SITE(116902)), (truthy(e_78338) ? ({ Obj* t184593 = object(7); copyInto(t184593, ({ const Value t184594 = K2_78334; ({ const Value t184595[] = {({ Value t184596 = get(q2_78335, NM(495), SITE(116903)); add(t184596, Value(e_78338)); })}; invoke(t184594, NM(631), SITE(116904), t184595, uint32_t(1)); }); })); t184593->put(NM(152), Value(0.6)); t184593->put(NM(297), Value(1.0)); t184593->put(NM(469), ({ Value t184597 = listed({TX(12476), TX(12477), TX(12485)}); element(t184597, Jmod(e_78338, 3.0)); })); t184593->put(NM(460), TX(12486)); t184593->put(NM(370), get(g_78337, NM(370), SITE(116905))); t184593->put(NM(361), TX(1413)); Value{t184593}; }) : ({ Obj* t184598 = object(5); copyInto(t184598, ({ const Value t184599 = K2_78334; ({ const Value t184600[] = {get(q2_78335, NM(495), SITE(116906))}; invoke(t184599, NM(631), SITE(116907), t184600, uint32_t(1)); }); })); t184598->put(NM(460), TX(12487)); t184598->put(NM(370), get(g_78337, NM(370), SITE(116908))); t184598->put(NM(297), Value(3.0)); t184598->put(NM(469), TX(12487)); Value{t184598}; }))}; invoke(t184591, NM(505), SITE(116909), t184592, uint32_t(3)); }); });
}
} }
return undefined;
}
// yucca 89827
Value w12853(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185206[] = {Value(5.0), G.yucca_2839}; call(G.set4_2830, undefined, t185206, uint32_t(2)); });
}
// dusk2 89971
Value w12860(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78691 = c[0]; 
double e_78692 = (num(get(get(get(K2_78691, NM(602), SITE(117216)), NM(575), SITE(117217)), NM(605), SITE(117218))) / 0.01745);
return Value(({ double t185234 = ({ Value t185233 = ({ const Value t185231[] = {Value(e_78692), Value((-2.5)), Value(1.0)}; call(G.ease_267, undefined, t185231, uint32_t(3)); }); (num(t185233) * (1.0 - num(({ const Value t185232[] = {Value(e_78692), Value(5.0), Value(13.0)}; call(G.ease_267, undefined, t185232, uint32_t(3)); })))); }); (t185234 * (1.0 - (num(get(get(K2_78691, NM(501), SITE(117219)), NM(533), SITE(117220))) * 0.8))); }));
}
// bigboards 90748
Value w12903(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78996 = c[0]; Value i_78997 = c[1]; Value T6_78998 = c[2]; 
const Value t186410 = T6_78998; needObject(t186410); Value r4_78999 = get(t186410, NM(61), SITE(117922)); Value P15_79000 = ({ const Value t186411[] = {K2_78996, get(T6_78998, NM(477), SITE(117923)), add(get(T6_78998, NM(8), SITE(117924)), Value(1.0)), get(T6_78998, NM(302), SITE(117925)), get(T6_78998, NM(49), SITE(117926))}; call(G.pen4_2825, undefined, t186411, uint32_t(5)); }); Value mat5_79001 = ({ const Value t186412[] = {K2_78996}; call(G.near5_2823, undefined, t186412, uint32_t(1)); }); Value l_79002 = get(get(get(get(K2_78996, NM(500), SITE(117927)), NM(104), SITE(117928)), NM(1559), SITE(117929)), NM(3281), SITE(117930));
(void)({ const double t186413 = 1.0; set(get(K2_78996, NM(186), SITE(117931)), NM(290), Value(t186413), SITE(117932)); t186413; });
{ double j_79003 = 0.0;
for (; (j_79003 < 3.0); (j_79003 = (j_79003 + 1.0))) {
{
double a2_79004 = ((-30.0) + (j_79003 * 28.0)); Value col_79005 = ({ Value t186416 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t186416, double(i32((num(({ const Value t186415[] = {Value(j_79003)}; call(r4_78999, undefined, t186415, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_79006 = less(({ Value t186417 = element(col_79005, 0.0); add(t186417, element(col_79005, 1.0)); }), Value(330.0), 1); Value t_79007 = element(l_79002, ({ Value t186419 = ({ Value t186418 = get(i_78997, NM(492), SITE(117933)); add(t186418, Value((j_79003 * 3.0))); }); Jmod(num(t186419), num(lengthOf(l_79002, SITE(117934)))); })); bool old3_79008 = less(({ const Value t186420[] = {Value((10.0 + j_79003))}; call(r4_78999, undefined, t186420, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t186421 = P15_79000; ({ const Value t186422[] = {listed({listed({listed({Value((a2_79004 - 4.0)), Value(0.0)}), listed({Value((a2_79004 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_79004 + 4.0)), Value(0.0)}), listed({Value((a2_79004 + 4.0)), Value(3.0)})})}), ({ const Value t186423[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_79001, undefined, t186423, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T6_78998, NM(302), SITE(117935))))))}; invoke(t186421, NM(210), SITE(117936), t186422, uint32_t(3)); }); });
(void)({ const Value t186424 = P15_79000; ({ const Value t186425[] = {Value((a2_79004 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t186426[] = {(old3_79008 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_79005)}; call(mat5_79001, undefined, t186426, uint32_t(1)); })}; invoke(t186424, NM(476), SITE(117937), t186425, uint32_t(5)); }); });
if (old3_79008) {
{
(void)({ const Value t186427 = P15_79000; ({ const Value t186428[] = {listed({listed({Value((a2_79004 - 8.0)), Value(3.0)}), listed({Value((a2_79004 - 8.0)), Value(6.0)}), listed({Value((a2_79004 - 5.0)), Value(5.2)}), listed({Value((a2_79004 - 4.4)), Value(3.0)})}), ({ const Value t186429[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_79001, undefined, t186429, uint32_t(1)); }), Value(false)}; invoke(t186427, NM(562), SITE(117938), t186428, uint32_t(3)); }); });
(void)({ const Value t186430 = P15_79000; ({ const Value t186431[] = {TX(12518), Value(a2_79004), Value(5.1), Value(1.3), ({ const Value t186432 = K2_78996; ({ const Value t186433[] = {G.BLACK9_2820, Value(0.4)}; invoke(t186432, NM(555), SITE(117939), t186433, uint32_t(2)); }); })}; invoke(t186430, NM(39), SITE(117940), t186431, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t186434 = P15_79000; ({ const Value t186435[] = {t_79007, Value(a2_79004), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_79007, SITE(117941)))))), ({ const Value t186436 = K2_78996; ({ const Value t186437[] = {(lightc_79006 ? G.BLACK9_2820 : G.WHITE11_2818), Value(0.9)}; invoke(t186436, NM(555), SITE(117942), t186437, uint32_t(2)); }); })}; invoke(t186434, NM(39), SITE(117943), t186435, uint32_t(5)); }); });
if (less(({ const Value t186438[] = {Value((20.0 + j_79003))}; call(r4_78999, undefined, t186438, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t186439 = P15_79000; ({ const Value t186440[] = {({ Value t186442 = listed({TX(12519), TX(12520), TX(2037)}); element(t186442, double(i32((num(({ const Value t186441[] = {Value((30.0 + j_79003))}; call(r4_78999, undefined, t186441, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_79004), Value(3.6), Value(0.85), ({ const Value t186443 = K2_78996; ({ const Value t186444[] = {(lightc_79006 ? G.BLACK9_2820 : G.WHITE11_2818), Value(0.7)}; invoke(t186443, NM(555), SITE(117944), t186444, uint32_t(2)); }); })}; invoke(t186439, NM(39), SITE(117945), t186440, uint32_t(5)); }); });
}
}
}
if (less(get(get(K2_78996, NM(207), SITE(117946)), NM(65), SITE(117947)), Value(0.01), 1)) {
for (Walk t186445(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t186445.next();) { Value e_79009 = t186445.now();
{
(void)({ Value t186449 = get(K2_78996, NM(186), SITE(117951)); ({ const Value t186448 = ({ const Value t186446 = K2_78996; ({ const Value t186447[] = {G.WARM12_2819, get(get(K2_78996, NM(207), SITE(117948)), NM(65), SITE(117949))}; invoke(t186446, NM(555), SITE(117950), t186447, uint32_t(2)); }); }); set(t186449, NM(27), t186448, SITE(117952)); t186448; }); });
(void)({ const Value t186450 = get(K2_78996, NM(186), SITE(117953)); ({ const Value t186451[] = {({ const Value t186452 = P15_79000; ({ const Value t186453[] = {add(Value(a2_79004), e_79009)}; invoke(t186452, NM(477), SITE(117954), t186453, uint32_t(1)); }); }), ({ const Value t186454 = P15_79000; ({ const Value t186455[] = {Value(2.7)}; invoke(t186454, NM(560), SITE(117955), t186455, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t186450, NM(46), SITE(117956), t186451, uint32_t(4)); }); });
(void)({ const Value t186456[] = {K2_78996, ({ const Value t186457 = P15_79000; ({ const Value t186458[] = {add(Value(a2_79004), e_79009)}; invoke(t186457, NM(477), SITE(117957), t186458, uint32_t(1)); }); }), ({ const Value t186459 = P15_79000; ({ const Value t186460[] = {Value(3.6)}; invoke(t186459, NM(560), SITE(117958), t186460, uint32_t(1)); }); }), Value((3.4 * num(get(T6_78998, NM(302), SITE(117959))))), G.WARM12_2819, Value((0.3 * num(get(get(K2_78996, NM(207), SITE(117960)), NM(65), SITE(117961)))))}; call(G.glow2_2826, undefined, t186456, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// d 90850
Value f12915(Value q2_79087, Value K2_79074, Value L5_79080) { 
return ({ const Value t186688 = K2_79074; ({ const Value t186689[] = {({ const Value t186690 = K2_79074; ({ const Value t186691[] = {({ const Value t186692 = L5_79080; ({ const Value t186693[] = {({ const Value t186694 = K2_79074; ({ const Value t186695[] = {q2_79087}; invoke(t186694, NM(1594), SITE(118147), t186695, uint32_t(1)); }); })}; invoke(t186692, NM(193), SITE(118148), t186693, uint32_t(1)); }); }), get(L5_79080, NM(104), SITE(118149)), Value((0.2 * num(get(L5_79080, NM(65), SITE(118150)))))}; invoke(t186690, NM(556), SITE(118151), t186691, uint32_t(3)); }); })}; invoke(t186688, NM(555), SITE(118152), t186689, uint32_t(1)); }); });
}
// aspen 91507
Value w13003(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79528 = c[0]; 
double lean6_79529 = ((num(({ const Value t187713[] = {s2_79528, Value(1.0)}; call(G.hash_268, undefined, t187713, uint32_t(2)); })) - 0.5) * 0.06); Value T6_79530 = ({ const Value t187714[] = {Value(0.0), Value(0.0), Value(lean6_79529), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_2896, undefined, t187714, uint32_t(6)); }); Value m3_79531 = listed({T6_79530});
{ double e_79533 = 0.0;
for (; (e_79533 < 6.0); (e_79533 = (e_79533 + 1.0))) {
{
double u_79534 = (e_79533 / 5.0); double w_79535 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_79534))))));
(void)({ const Value t187716 = m3_79531; ({ const Value t187717[] = {({ const Value t187718[] = {Value(({ double t187719 = (num(s2_79528) * 7.0); (t187719 + e_79533); })), Value(((lean6_79529 * u_79534) + ((num(({ const Value t187720[] = {s2_79528, Value(e_79533), Value(2.0)}; call(G.hash_268, undefined, t187720, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_79534))), Value(w_79535), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_2895, undefined, t187718, uint32_t(7)); })}; invoke(t187716, NM(2), SITE(118800), t187717, uint32_t(1)); }); });
}
} }
Value g_79532 = ({ const Value t187721[] = {m3_79531}; call(G.group6_2897, undefined, t187721, uint32_t(1)); });
(void)({ const Value t187724 = listed({({ const Value t187722[] = {Value(0.0), Value(0.0), Value((lean6_79529 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_2896, undefined, t187722, uint32_t(6)); }), ({ const Value t187723[] = {Value((lean6_79529 * 0.5)), Value(0.45), Value(lean6_79529), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_2896, undefined, t187723, uint32_t(6)); })}); set(g_79532, NM(53), t187724, SITE(118801)); t187724; });
return g_79532;
}
// jeffrey 91517
Value w13004(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79536 = c[0]; 
double lean6_79537 = ((num(({ const Value t187725[] = {s2_79536, Value(1.0)}; call(G.hash_268, undefined, t187725, uint32_t(2)); })) - 0.5) * 0.03); Value m3_79538 = listed({({ const Value t187726[] = {Value(0.0), Value(0.0), Value(lean6_79537), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_2896, undefined, t187726, uint32_t(6)); })});
{ double e_79540 = 0.0;
for (; (e_79540 < 9.0); (e_79540 = (e_79540 + 1.0))) {
{
double u_79541 = (e_79540 / 8.0); double w_79542 = ((0.155 - (0.115 * u_79541)) * (0.75 + (0.5 * num(({ const Value t187728[] = {s2_79536, Value(e_79540), Value(3.0)}; call(G.hash_268, undefined, t187728, uint32_t(3)); }))))); double d_79543 = (truthy(double(i32(e_79540) & i32(1.0))) ? 1.0 : (-1.0)); double y_79544 = (0.36 + (0.6 * u_79541));
(void)({ const Value t187729 = m3_79538; ({ const Value t187730[] = {({ const Value t187731 = listed({listed({Value(((d_79543 * w_79542) * 0.06)), Value((y_79544 + 0.045))}), listed({Value(((d_79543 * w_79542) * 0.6)), Value((y_79544 + 0.05))}), listed({Value(((d_79543 * w_79542) * 1.02)), Value((y_79544 + 0.012))}), listed({Value(((d_79543 * w_79542) * 0.84)), Value((y_79544 - 0.028))}), listed({Value(((d_79543 * w_79542) * 0.3)), Value((y_79544 - 0.034))}), listed({Value((((-d_79543) * w_79542) * 0.5)), Value((y_79544 - 0.02))}), listed({Value((((-d_79543) * w_79542) * 0.62)), Value((y_79544 + 0.014))}), listed({Value((((-d_79543) * w_79542) * 0.3)), Value((y_79544 + 0.04))})}); ({ const Value t187732[] = {Value(function(w13005, "", 1, {Value(lean6_79537), Value(y_79544)}, 2))}; invoke(t187731, NM(16), SITE(118802), t187732, uint32_t(1)); }); })}; invoke(t187729, NM(2), SITE(118803), t187730, uint32_t(1)); }); });
}
} }
(void)({ const Value t187733 = m3_79538; ({ const Value t187734[] = {listed({listed({Value(((-0.03) + lean6_79537)), Value(0.93)}), listed({Value(lean6_79537), Value(1.0)}), listed({Value((0.03 + lean6_79537)), Value(0.93)})})}; invoke(t187733, NM(2), SITE(118804), t187734, uint32_t(1)); }); });
Value g_79539 = ({ const Value t187735[] = {m3_79538}; call(G.group6_2897, undefined, t187735, uint32_t(1)); });
(void)({ const Value t187738 = listed({({ const Value t187736[] = {Value(0.0), Value(0.0), Value((lean6_79537 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_2896, undefined, t187736, uint32_t(6)); }), ({ const Value t187737[] = {Value((lean6_79537 * 0.5)), Value(0.51), Value(lean6_79537), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_2896, undefined, t187737, uint32_t(6)); })}); set(g_79539, NM(53), t187738, SITE(118805)); t187738; });
return g_79539;
}
// ponderosa 91546
Value w13008(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187753[] = {Value(6.0), G.jeffrey_2899}; call(G.set5_2894, undefined, t187753, uint32_t(2)); });
}
// placed4 92309
Value w13048(const Call& c) { (void)c;     Value things21_79696 = c[0]; 
return ({ const Value t187995 = global(NM(50), SITE(118965)); ({ const Value t187996[] = {({ const Value t187999 = ({ const Value t187997 = global(NM(50), SITE(118966)); ({ const Value t187998[] = {things21_79696}; invoke(t187997, NM(71), SITE(118967), t187998, uint32_t(1)); }); }); ({ const Value t188000[] = {Value(function(w13049, "", 1, {}, 2))}; invoke(t187999, NM(16), SITE(118968), t188000, uint32_t(1)); }); })}; invoke(t187995, NM(1380), SITE(118969), t187996, uint32_t(1)); }); });
}
// species 92637
Value w13071(const Call& c) { (void)c;     Value r4_79735 = c[0]; 
return (less(r4_79735, Value(0.74), 0) ? listed({TX(12810), Value(17.0), Value(34.0)}) : (less(r4_79735, Value(0.86), 0) ? listed({TX(537), Value(12.0), Value(24.0)}) : listed({TX(542), Value(0.8), Value(3.6)})));
}
// block3 93392
Value w13113(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79878 = c[0]; Value P15_79879 = c[1]; Value a2_79880 = c[2]; Value b_79881 = c[3]; Value w_79882 = c[4]; Value h4_79883 = c[5]; Value s2_79884 = c[6]; Value t188242 = c[7]; if (t188242.undef()) t188242 = G.GRANITE2_2981; Value q2_79885 = t188242; 
double n3_79886 = 26.0; Value l_79887 = Value(array()); double sun_79888 = ({ Value t188244 = ({ const Value t188243[] = {K2_79878}; call(G.sunSide_1153, undefined, t188243, uint32_t(1)); }); (num(t188244) * num(get(P15_79879, NM(370), SITE(119120)))); });
{ double e_79889 = 0.0;
for (; (e_79889 < n3_79886); (e_79889 = (e_79889 + 1.0))) {
{
double t_79890 = ({ double t188246 = (e_79889 / n3_79886); (t188246 * G.TAU8_1155); }); double u_79891 = std::cos(t_79890); double v_79892 = std::sin(t_79890); double k_79893 = (({ double t188248 = ({ double t188247 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_79890)), s2_79884))))); (t188247 + (0.04 * std::sin(((3.0 * t_79890) + (num(s2_79884) * 1.7))))); }); (t188248 + (0.02 * std::sin(((5.0 * t_79890) + (num(s2_79884) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_79891), 1.35) + Jpow(std::fabs(v_79892), 1.35)), 0.01), 0.5));
(void)({ const Value t188249 = l_79887; ({ const Value t188250[] = {listed({add(a2_79880, Value((((u_79891 * num(w_79882)) / 2.0) * k_79893))), Value(({ Value t188252 = add(b_79881, Value((num(h4_79883) * 0.05))); Jmax(num(t188252), num(({ Value t188251 = add(b_79881, Value((num(h4_79883) / 2.0))); add(t188251, Value((((v_79892 * num(h4_79883)) / 2.0) * k_79893))); }))); }))})}; invoke(t188249, NM(2), SITE(119121), t188250, uint32_t(1)); }); });
}
} }
(void)({ const Value t188253 = P15_79879; ({ const Value t188254[] = {l_79887, ({ const Value t188255 = K2_79878; ({ const Value t188256[] = {q2_79885, Value(0.25)}; invoke(t188255, NM(584), SITE(119122), t188256, uint32_t(2)); }); })}; invoke(t188253, NM(562), SITE(119123), t188254, uint32_t(2)); }); });
(void)({ const Value t188257[] = {Value(sun_79888), Value(function(w13114, "", 2, {K2_79878, P15_79879, l_79887, a2_79880, w_79882, b_79881, h4_79883}, 2))}; call(G.halves_1154, undefined, t188257, uint32_t(2)); });
if (((num(get(P15_79879, NM(302), SITE(119124))) * num(w_79882)) > 26.0)) {
(void)({ const Value t188258 = P15_79879; ({ const Value t188259[] = {listed({listed({listed({add(a2_79880, Value((num(w_79882) * ((0.3 * num(({ const Value t188260[] = {s2_79884, Value(30.0)}; call(G.hash_268, undefined, t188260, uint32_t(2)); }))) - 0.2)))), add(b_79881, Value((num(h4_79883) * 0.95)))}), listed({add(a2_79880, Value((num(w_79882) * ((0.2 * num(({ const Value t188261[] = {s2_79884, Value(31.0)}; call(G.hash_268, undefined, t188261, uint32_t(2)); }))) - 0.1)))), add(b_79881, Value((num(h4_79883) * 0.55)))}), listed({add(a2_79880, Value((num(w_79882) * ((0.3 * num(({ const Value t188262[] = {s2_79884, Value(32.0)}; call(G.hash_268, undefined, t188262, uint32_t(2)); }))) - 0.1)))), add(b_79881, Value((num(h4_79883) * 0.2)))})})}), ({ const Value t188263 = K2_79878; ({ const Value t188264[] = {get(get(K2_79878, NM(207), SITE(119125)), NM(104), SITE(119126)), Value(0.4)}; invoke(t188263, NM(555), SITE(119127), t188264, uint32_t(2)); }); }), Value(0.8)}; invoke(t188258, NM(210), SITE(119128), t188259, uint32_t(3)); }); });
}
return undefined;
}
// volcano 93850
Value w13164(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80215 = c[0]; Value i_80216 = c[1]; Value T6_80217 = c[2]; 
Value P15_80218 = ({ const Value t189097[] = {K2_80215, T6_80217}; call(G.kit3_2978, undefined, t189097, uint32_t(2)); }); Value d_80219 = get(get(K2_80215, NM(207), SITE(119591)), NM(65), SITE(119592)); double u_80220 = Jmod((num(get(K2_80215, NM(502), SITE(119593))) / 46.0), 1.0); double fire4_80221 = ({ double t189101 = ({ Value t189100 = ({ const Value t189098[] = {Value(u_80220), Value(0.04), Value(0.12)}; call(G.ease_267, undefined, t189098, uint32_t(3)); }); (num(t189100) * (1.0 - num(({ const Value t189099[] = {Value(u_80220), Value(0.42), Value(0.52)}; call(G.ease_267, undefined, t189099, uint32_t(3)); })))); }); (t189101 * (0.35 + (0.65 * num(d_80219)))); });
(void)({ const Value t189102 = P15_80218; ({ const Value t189103[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t189102, NM(562), SITE(119594), t189103, uint32_t(2)); }); });
(void)({ const Value t189104 = P15_80218; ({ const Value t189105[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t189104, NM(215), SITE(119595), t189105, uint32_t(2)); }); });
for (Walk t189106(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t189106.next();) { const Value t189107 = listOf(t189106.now()); Value a2_80222 = element(t189107, 0.0); Value b_80223 = element(t189107, 1.0);
(void)({ const Value t189108 = P15_80218; ({ const Value t189109[] = {listed({listed({listed({a2_80222, b_80223}), listed({Value((num(a2_80222) - 0.6)), Value((num(b_80223) * 0.5))}), listed({Value((num(a2_80222) - 1.6)), Value(0.6)})})}), ({ const Value t189110 = K2_80215; ({ const Value t189111[] = {({ const Value t189112 = K2_80215; ({ const Value t189113[] = {({ const Value t189114 = K2_80215; ({ const Value t189115[] = {get(get(K2_80215, NM(207), SITE(119596)), NM(104), SITE(119597)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K2_80215, NM(207), SITE(119598)), NM(576), SITE(119599))))))}; invoke(t189114, NM(556), SITE(119600), t189115, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_80221)}; invoke(t189112, NM(556), SITE(119601), t189113, uint32_t(3)); }); }), Value(0.8)}; invoke(t189110, NM(555), SITE(119602), t189111, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P15_80218, NM(302), SITE(119603))))))}; invoke(t189108, NM(210), SITE(119604), t189109, uint32_t(3)); }); });
}
if ((fire4_80221 > 0.02)) {
{
{ double e_80224 = 0.0;
for (; (e_80224 < 9.0); (e_80224 = (e_80224 + 1.0))) {
{
Value v_80225 = ({ Value t189117 = get(K2_80215, NM(502), SITE(119605)); f417(t189117, 0.7, e_80224, Value(9.0), undefined); });
(void)({ Value t189127 = get(K2_80215, NM(186), SITE(119606)); Value t189128 = ({ const Value t189118 = P15_80218; ({ const Value t189119[] = {Value(({ double t189121 = ((num(({ const Value t189120[] = {Value(e_80224), Value(3.0)}; call(G.hash_268, undefined, t189120, uint32_t(2)); })) - 0.5) * 5.0); (t189121 * num(add(Value(1.0), v_80225))); }))}; invoke(t189118, NM(477), SITE(119607), t189119, uint32_t(1)); }); }); Value t189129 = ({ const Value t189122 = P15_80218; ({ const Value t189123[] = {Value((13.6 + (num(v_80225) * 11.0)))}; invoke(t189122, NM(560), SITE(119608), t189123, uint32_t(1)); }); }); double t189130 = ({ double t189124 = (1.5 + (2.0 * num(v_80225))); (t189124 * num(get(P15_80218, NM(302), SITE(119609)))); }); Value t189131 = ({ const Value t189125 = K2_80215; ({ const Value t189126[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_80225}; invoke(t189125, NM(556), SITE(119610), t189126, uint32_t(3)); }); }); double t189132 = ((0.5 * fire4_80221) * (1.0 - num(v_80225))); f425(t189127, t189128, t189129, t189130, t189131, Value(t189132), Value(e_80224)); });
}
} }
(void)({ const Value t189133 = P15_80218; ({ const Value t189134[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_80221))}; invoke(t189133, NM(572), SITE(119611), t189134, uint32_t(5)); }); });
}
}
for (Walk t189135(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t189135.next();) { Value a2_80226 = t189135.now();
(void)({ const Value t189136[] = {P15_80218, a2_80226, Value((-0.5)), Value((9.0 + double(i32(num(a2_80226)) & i32(3.0)))), Value(double(i32(num(a2_80226)) & i32(15.0)))}; call(G.palm2_2703, undefined, t189136, uint32_t(5)); });
}
(void)({ const Value t189137 = P15_80218; ({ const Value t189138[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t189137, NM(476), SITE(119612), t189138, uint32_t(5)); }); });
(void)({ const Value t189139[] = {K2_80215, i_80216, Value((num(get(i_80216, NM(493), SITE(119613))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value((-10.0)), made(SHAPE(1579), {Value(1.0), TX(1413)})}), listed({Value(9.0), made(SHAPE(272), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1949), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_2984, undefined, t189139, uint32_t(4)); });
return undefined;
}
// sh4 96205
Value f13425(Value q2_81766, double al_81767, Value K2_81713, Value i_81714, Value L5_81721, Value d_81720) { if (missing(al_81767)) al_81767 = 1.0; 
return ({ const Value t193186 = K2_81713; ({ const Value t193187[] = {({ const Value t193188 = K2_81713; ({ const Value t193189[] = {({ const Value t193190 = K2_81713; ({ const Value t193191[] = {({ const Value t193192 = K2_81713; ({ const Value t193193[] = {get(i_81714, NM(493), SITE(122145)), ({ const Value t193194 = L5_81721; ({ const Value t193195[] = {q2_81766}; invoke(t193194, NM(193), SITE(122146), t193195, uint32_t(1)); }); })}; invoke(t193192, NM(372), SITE(122147), t193193, uint32_t(2)); }); }), get(L5_81721, NM(104), SITE(122148)), Value(0.1)}; invoke(t193190, NM(556), SITE(122149), t193191, uint32_t(3)); }); }), q2_81766, Value((0.35 + (0.65 * num(d_81720))))}; invoke(t193188, NM(556), SITE(122150), t193189, uint32_t(3)); }); }), Value(al_81767)}; invoke(t193186, NM(555), SITE(122151), t193187, uint32_t(2)); }); });
}
// function 97633
Value w13536(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82366 = c[0]; 
return ({ const Value t194356[] = {add(s2_82366, Value(40.0)), made(SHAPE(2016), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round9_3062, undefined, t194356, uint32_t(2)); });
}
// impala 98002
Value w13592(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82545 = c[0]; Value q2_82546 = c[1]; Value T6_82547 = c[2]; 
(void)({ Value t194609 = ({ const Value t194608[] = {T6_82547, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_3098, undefined, t194608, uint32_t(4)); }); f2980(K2_82545, q2_82546, T6_82547, TX(1795), t194609, 22.0, made(SHAPE(2018), {Value(function(w13593, "each", 2, {}, 2))})); });
return undefined;
}
// function 98209
Value w13634(const Call& c) { (void)c;   const Value T6_82737 = c.fn->held_()[0];  Value o_82742 = c[0]; 
return ({ const Value t195050 = T6_82737; ({ const Value t195051[] = {o_82742}; invoke(t195050, NM(204), SITE(123135), t195051, uint32_t(1)); }); });
}
// tyreman 98248
Value w13643(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82771 = c[0]; Value q2_82772 = c[1]; Value T6_82773 = c[2]; 
Value P15_82774 = ({ const Value t195150[] = {K2_82771, q2_82772, T6_82773}; call(G.straight3_3097, undefined, t195150, uint32_t(3)); }); Value tyre3_82775 = ({ const Value t195151 = T6_82773; ({ const Value t195152[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t195151, NM(204), SITE(123203), t195152, uint32_t(1)); }); });
(void)({ const Value t195153[] = {K2_82771, P15_82774, Value(0.0), Value(3.0), Value(2.2), ({ const Value t195154 = T6_82773; ({ const Value t195155[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t195154, NM(204), SITE(123204), t195155, uint32_t(1)); }); })}; call(G.shade6_3107, undefined, t195153, uint32_t(6)); });
{ double e_82776 = 0.0;
for (; (e_82776 < 4.0); (e_82776 = (e_82776 + 1.0))) {
{
(void)({ const Value t195157 = P15_82774; ({ const Value t195158[] = {Value(((-2.6) + (e_82776 * 0.1))), Value(({ double t195159 = (0.34 + (e_82776 * 0.0)); (t195159 + (truthy(e_82776) ? (0.3 * e_82776) : 0.0)); })), Value(0.34), tyre3_82775, Value(true)}; invoke(t195157, NM(349), SITE(123205), t195158, uint32_t(5)); }); });
}
} }
(void)({ const Value t195160 = P15_82774; ({ const Value t195161[] = {Value(2.4), Value(0.62), Value(0.62), tyre3_82775, Value(true)}; invoke(t195160, NM(349), SITE(123206), t195161, uint32_t(5)); }); });
(void)({ const Value t195162 = P15_82774; ({ const Value t195163[] = {Value(2.4), Value(0.62), Value(0.36), ({ const Value t195164 = T6_82773; ({ const Value t195165[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t195164, NM(204), SITE(123207), t195165, uint32_t(1)); }); })}; invoke(t195162, NM(349), SITE(123208), t195163, uint32_t(4)); }); });
(void)({ const Value t195166 = P15_82774; ({ const Value t195167[] = {Value(2.4), Value(0.62), Value(0.2), tyre3_82775}; invoke(t195166, NM(349), SITE(123209), t195167, uint32_t(4)); }); });
{ double e_82777 = 0.0;
for (; (e_82777 < 3.0); (e_82777 = (e_82777 + 1.0))) {
(void)({ const Value t195169 = P15_82774; ({ const Value t195170[] = {Value((-1.1)), Value((e_82777 * 0.24)), Value(0.8), Value(0.22), tyre3_82775}; invoke(t195169, NM(476), SITE(123210), t195170, uint32_t(5)); }); });
} }
(void)({ const Value t195171 = P15_82774; ({ const Value t195172[] = {Value((-0.45)), Value(0.95), Value(1.3), Value(0.48), ({ const Value t195173 = T6_82773; ({ const Value t195174[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t195173, NM(204), SITE(123211), t195174, uint32_t(1)); }); })}; invoke(t195171, NM(476), SITE(123212), t195172, uint32_t(5)); }); });
(void)({ const Value t195175 = P15_82774; ({ const Value t195176[] = {TX(13055), Value(0.2), Value(1.06), Value(0.34), ({ const Value t195177 = K2_82771; ({ const Value t195178[] = {G.BLACK10_3087, Value(0.9)}; invoke(t195177, NM(555), SITE(123213), t195178, uint32_t(2)); }); })}; invoke(t195175, NM(39), SITE(123214), t195176, uint32_t(5)); }); });
(void)({ const Value t195179 = K2_82771; ({ const Value t195180[] = {add(get(q2_82772, NM(103), SITE(123215)), Value(1.45)), Value((num(get(q2_82772, NM(493), SITE(123216))) - 0.3)), ({ Obj* t195181 = object(3); copyInto(t195181, ({ const Value t195182 = K2_82771; ({ const Value t195183[] = {get(q2_82772, NM(495), SITE(123217))}; invoke(t195182, NM(631), SITE(123218), t195183, uint32_t(1)); }); })); t195181->put(NM(361), TX(1076)); t195181->put(NM(460), TX(11748)); Value{t195181}; })}; invoke(t195179, NM(505), SITE(123219), t195180, uint32_t(3)); }); });
if (less(({ const Value t195184 = T6_82773; ({ const Value t195185[] = {Value(4.0)}; invoke(t195184, NM(61), SITE(123220), t195185, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195186[] = {K2_82771, q2_82772, made(SHAPE(2043), {({ Value t195189 = listed({TX(1737), TX(139), TX(1504)}); element(t195189, double(i32((num(({ const Value t195187 = T6_82773; ({ const Value t195188[] = {Value(5.0)}; invoke(t195187, NM(61), SITE(123221), t195188, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_82772, NM(103), SITE(123222)), Value(6.6)), Value(5.0), TX(11723)})}; call(G.van_3111, undefined, t195186, uint32_t(3)); });
}
return undefined;
}
// mokoro 98916
Value w13722(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83209 = c[0]; Value i_83210 = c[1]; Value T6_83211 = c[2]; 
if (!truthy(({ const Value t196570[] = {K2_83209, i_83210, Value((-160.0)), Value(160.0)}; call(G.wide2_3118, undefined, t196570, uint32_t(4)); }))) {
return undefined;
}
double u_83212 = Jmod(num(({ double t196573 = ((num(get(K2_83209, NM(502), SITE(124142))) * 0.9) / 300.0); add(Value(t196573), ({ const Value t196571 = T6_83211; ({ const Value t196572[] = {Value(1.0)}; invoke(t196571, NM(61), SITE(124143), t196572, uint32_t(1)); }); })); })), 2.0); double a2_83213 = ((((u_83212 < 1.0) ? u_83212 : (2.0 - u_83212)) * 300.0) - 150.0); double d_83214 = ((u_83212 < 1.0) ? 1.0 : (-1.0)); Value x_83215 = ({ const Value t196574 = K2_83209; ({ const Value t196575[] = {add(get(i_83210, NM(103), SITE(124144)), Value(a2_83213)), get(i_83210, NM(493), SITE(124145))}; invoke(t196574, NM(592), SITE(124146), t196575, uint32_t(2)); }); }); double y_83216 = ({ Value t196578 = ({ const Value t196576 = K2_83209; ({ const Value t196577[] = {Value(G.RIVER2_3126), get(i_83210, NM(493), SITE(124147))}; invoke(t196576, NM(593), SITE(124148), t196577, uint32_t(2)); }); }); (num(t196578) - (0.3 * std::sin((num(get(K2_83209, NM(502), SITE(124149))) * 1.4)))); }); Value P15_83217 = ({ const Value t196579[] = {K2_83209, x_83215, Value(y_83216), get(T6_83211, NM(302), SITE(124150)), get(T6_83211, NM(49), SITE(124151)), Value(d_83214)}; call(G.pen4_2825, undefined, t196579, uint32_t(6)); });
(void)({ const Value t196580[] = {K2_83209, x_83215, Value((y_83216 + 2.0)), Value((4.0 * num(get(T6_83211, NM(302), SITE(124152))))), Value(2.0)}; call(G.ripple_3124, undefined, t196580, uint32_t(5)); });
double sway2_83218 = (std::sin((num(get(K2_83209, NM(502), SITE(124153))) * 0.9)) * 0.5);
Value Q6_83219 = ({ const Value t196581[] = {K2_83209, Value((num(add(get(i_83210, NM(103), SITE(124154)), Value(a2_83213))) - (d_83214 * 2.0))), get(i_83210, NM(493), SITE(124155)), get(T6_83211, NM(49), SITE(124156)), Value(d_83214), Value((y_83216 - (0.2 * num(get(T6_83211, NM(302), SITE(124157))))))}; call(G.spot_3091, undefined, t196581, uint32_t(6)); });
(void)({ const Value t196582 = K2_83209; ({ const Value t196583[] = {get(K2_83209, NM(186), SITE(124158)), ({ const Value t196584 = Q6_83219; ({ const Value t196585[] = {Value(0.0)}; invoke(t196584, NM(477), SITE(124159), t196585, uint32_t(1)); }); }), ({ const Value t196586 = Q6_83219; ({ const Value t196587[] = {Value(0.0)}; invoke(t196586, NM(560), SITE(124160), t196587, uint32_t(1)); }); }), get(T6_83211, NM(302), SITE(124161)), ({ Obj* t196588 = object(5); copyInto(t196588, ({ const Value t196589 = K2_83209; ({ const Value t196590[] = {Value(Jmod(num(get(i_83210, NM(492), SITE(124162))), 37.0))}; invoke(t196589, NM(631), SITE(124163), t196590, uint32_t(1)); }); })); t196588->put(NM(370), Value(d_83214)); t196588->put(NM(49), get(T6_83211, NM(49), SITE(124164))); t196588->put(NM(502), get(K2_83209, NM(502), SITE(124165))); t196588->put(NM(361), TX(1076)); Value{t196588}; })}; invoke(t196582, NM(1606), SITE(124166), t196583, uint32_t(5)); }); });
Value S44_83220 = ({ const Value t196591[] = {K2_83209, add(add(get(i_83210, NM(103), SITE(124167)), Value(a2_83213)), Value((d_83214 * 0.8))), get(i_83210, NM(493), SITE(124168)), get(T6_83211, NM(49), SITE(124169)), Value(d_83214), Value((y_83216 - (0.12 * num(get(T6_83211, NM(302), SITE(124170))))))}; call(G.spot_3091, undefined, t196591, uint32_t(6)); });
(void)({ const Value t196592 = K2_83209; ({ const Value t196593[] = {get(K2_83209, NM(186), SITE(124171)), ({ const Value t196594 = S44_83220; ({ const Value t196595[] = {Value(0.0)}; invoke(t196594, NM(477), SITE(124172), t196595, uint32_t(1)); }); }), ({ const Value t196596 = S44_83220; ({ const Value t196597[] = {Value(0.0)}; invoke(t196596, NM(560), SITE(124173), t196597, uint32_t(1)); }); }), get(T6_83211, NM(302), SITE(124174)), ({ Obj* t196598 = object(5); copyInto(t196598, ({ const Value t196599 = K2_83209; ({ const Value t196600[] = {Value(Jmod(num(get(i_83210, NM(492), SITE(124175))), 41.0))}; invoke(t196599, NM(631), SITE(124176), t196600, uint32_t(1)); }); })); t196598->put(NM(370), Value(d_83214)); t196598->put(NM(49), get(T6_83211, NM(49), SITE(124177))); t196598->put(NM(502), get(K2_83209, NM(502), SITE(124178))); t196598->put(NM(361), TX(1320)); Value{t196598}; })}; invoke(t196592, NM(1606), SITE(124179), t196593, uint32_t(5)); }); });
(void)({ const Value t196601 = P15_83217; ({ const Value t196602[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway2_83218)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway2_83218 * 0.4))), Value(0.0)})})}), get(T6_83211, NM(49), SITE(124180)), Value(Jmax(0.8, (0.07 * num(get(T6_83211, NM(302), SITE(124181))))))}; invoke(t196601, NM(210), SITE(124182), t196602, uint32_t(3)); }); });
(void)({ const Value t196603 = P15_83217; ({ const Value t196604[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t196605 = T6_83211; ({ const Value t196606[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t196605, NM(559), SITE(124183), t196606, uint32_t(1)); }); })}; invoke(t196603, NM(562), SITE(124184), t196604, uint32_t(2)); }); });
return undefined;
}
// onStreet 99809
Value w13776(const Call& c) { (void)c;     Value g_83559 = c[0]; Value t197718 = c[1]; if (t197718.undef()) t197718 = Value(12.0); Value w_83560 = t197718; Value t197719 = c[2]; if (t197719.undef()) t197719 = Value(false); Value always_83561 = t197719; Value t197720 = c[3]; if (t197720.undef()) t197720 = null; Value heap5_83562 = t197720; 
return Value(function(w13777, "", 3, {heap5_83562, w_83560, g_83559, always_83561}, 2));
}
// function 99843
Value w13797(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_83615 = c.fn->held_()[0];  Value k_83617 = c[0]; Value P15_83618 = c[1]; 
return ({ const Value t197804[] = {({ const Value t197805[] = {k_83617}; call(G.onPavement_3141, undefined, t197805, uint32_t(1)); }), P15_83618}; call(paint4_83615, undefined, t197804, uint32_t(2)); });
}
// firewood 100077
Value w13822(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83687 = c[0]; 
const Value t198017 = S44_83687; needObject(t198017); Value P15_83688 = get(t198017, NM(876), SITE(125094)); Value mat5_83689 = get(t198017, NM(559), SITE(125095)); Value r4_83690 = get(t198017, NM(61), SITE(125096)); Value K2_83691 = get(t198017, NM(1195), SITE(125097));
{ double e_83692 = 0.0;
for (; (e_83692 < 4.0); (e_83692 = (e_83692 + 1.0))) {
{
double x_83693 = ((-2.0) + (e_83692 * 0.92)); double y_83694 = ((e_83692 == 3.0) ? 0.5 : 0.0); double w_83695 = 0.8;
(void)({ const Value t198019 = P15_83688; ({ const Value t198020[] = {listed({listed({Value((x_83693 - (w_83695 / 2.0))), Value(y_83694)}), listed({Value(((x_83693 - (w_83695 / 2.0)) - 0.04)), Value((y_83694 + 0.5))}), listed({Value(((x_83693 + (w_83695 / 2.0)) + 0.04)), Value((y_83694 + 0.52))}), listed({Value((x_83693 + (w_83695 / 2.0))), Value(y_83694)})}), ({ const Value t198021[] = {listed({Value((142.0 + (10.0 * num(({ const Value t198022[] = {Value(e_83692)}; call(r4_83690, undefined, t198022, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_83689, undefined, t198021, uint32_t(1)); })}; invoke(t198019, NM(562), SITE(125098), t198020, uint32_t(2)); }); });
if (truthy(get(S44_83687, NM(34), SITE(125099)))) {
{
Value l_83696 = Value(array());
{ double k_83697 = 0.0;
for (; (k_83697 < 5.0); (k_83697 = (k_83697 + 1.0))) {
(void)({ const Value t198024 = l_83696; ({ const Value t198025[] = {listed({listed({Value((x_83693 - (w_83695 / 2.0))), Value(((y_83694 + 0.08) + (k_83697 * 0.09)))}), listed({Value((x_83693 + (w_83695 / 2.0))), Value(((y_83694 + 0.1) + (k_83697 * 0.085)))})})}; invoke(t198024, NM(2), SITE(125100), t198025, uint32_t(1)); }); });
} }
(void)({ const Value t198026 = P15_83688; ({ const Value t198027[] = {l_83696, ({ const Value t198028[] = {S44_83687, Value(0.28)}; call(G.K__3144, undefined, t198028, uint32_t(2)); }), Value(0.7)}; invoke(t198026, NM(210), SITE(125101), t198027, uint32_t(3)); }); });
(void)({ const Value t198029 = P15_83688; ({ const Value t198030[] = {listed({listed({listed({Value((x_83693 - 0.2)), Value(y_83694)}), listed({Value((x_83693 - 0.2)), Value((y_83694 + 0.5))})}), listed({listed({Value((x_83693 + 0.22)), Value(y_83694)}), listed({Value((x_83693 + 0.22)), Value((y_83694 + 0.5))})})}), ({ const Value t198031[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_83689, undefined, t198031, uint32_t(1)); }), Value(1.1)}; invoke(t198029, NM(210), SITE(125102), t198030, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t198032 = S44_83687; ({ const Value t198033[] = {Value(function(w13823, "", 0, {P15_83688, mat5_83689}, 2))}; invoke(t198032, NM(233), SITE(125103), t198033, uint32_t(1)); }); });
(void)({ const Value t198034 = S44_83687; ({ const Value t198035[] = {Value(function(w13824, "", 0, {K2_83691, S44_83687}, 2))}; invoke(t198034, NM(233), SITE(125104), t198035, uint32_t(1)); }); });
return undefined;
}
// function 100089
Value w13823(const Call& c) { (void)c;   const Value P15_83688 = c.fn->held_()[0]; const Value mat5_83689 = c.fn->held_()[1];   
{ double e_83698 = 0.0;
for (; (e_83698 < 3.0); (e_83698 = (e_83698 + 1.0))) {
{
double x_83699 = (1.5 + (e_83698 * 0.62)); double h4_83700 = 1.05;
(void)({ const Value t198037 = P15_83688; ({ const Value t198038[] = {listed({listed({Value((x_83699 - 0.24)), Value(0.0)}), listed({Value((x_83699 - 0.3)), Value(0.6)}), listed({Value((x_83699 - 0.2)), Value(h4_83700)}), listed({Value((x_83699 + 0.2)), Value(h4_83700)}), listed({Value((x_83699 + 0.3)), Value(0.6)}), listed({Value((x_83699 + 0.24)), Value(0.0)})}), ({ const Value t198039[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_83689, undefined, t198039, uint32_t(1)); })}; invoke(t198037, NM(562), SITE(125105), t198038, uint32_t(2)); }); });
(void)({ const Value t198040 = P15_83688; ({ const Value t198041[] = {listed({listed({Value((x_83699 - 0.22)), Value((h4_83700 - 0.04))}), listed({Value((x_83699 - 0.1)), Value((h4_83700 + 0.2))}), listed({Value((x_83699 + 0.12)), Value((h4_83700 + 0.2))}), listed({Value((x_83699 + 0.22)), Value((h4_83700 - 0.04))})}), ({ const Value t198042[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_83689, undefined, t198042, uint32_t(1)); })}; invoke(t198040, NM(562), SITE(125106), t198041, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 100102
Value w13826(const Call& c) { (void)c;   const Value P15_83702 = c.fn->held_()[0]; const Value K2_83704 = c.fn->held_()[1]; const Value S44_83701 = c.fn->held_()[2]; const Value cane2_83705 = c.fn->held_()[3]; const Value mat5_83703 = c.fn->held_()[4];   
{ double e_83706 = 0.0;
for (; (e_83706 < 3.0); (e_83706 = (e_83706 + 1.0))) {
{
double x_83707 = ((-1.6) + (e_83706 * 1.35));
(void)({ const Value t198058 = P15_83702; ({ const Value t198059[] = {listed({listed({Value((x_83707 - 0.56)), Value(0.0)}), listed({Value((x_83707 - 0.54)), Value(0.4)}), listed({Value((x_83707 - 0.3)), Value(0.68)}), listed({Value((x_83707 + 0.3)), Value(0.68)}), listed({Value((x_83707 + 0.54)), Value(0.4)}), listed({Value((x_83707 + 0.56)), Value(0.0)})}), ({ const Value t198060 = K2_83704; ({ const Value t198061[] = {({ const Value t198062 = get(K2_83704, NM(207), SITE(125117)); ({ const Value t198063[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t198062, NM(193), SITE(125118), t198063, uint32_t(1)); }); }), Value(0.35)}; invoke(t198060, NM(555), SITE(125119), t198061, uint32_t(2)); }); })}; invoke(t198058, NM(562), SITE(125120), t198059, uint32_t(2)); }); });
(void)({ const Value t198064 = K2_83704; ({ const Value t198065[] = {TX(1482), Value((num(add(get(S44_83701, NM(477), SITE(125121)), Value(x_83707))) - 0.14)), get(S44_83701, NM(493), SITE(125122)), made(SHAPE(2047), {Value((truthy(double(i32(e_83706) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t198066 = (num(get(K2_83704, NM(502), SITE(125123))) * 1.6); (t198066 + (e_83706 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t198068 = listed({TX(13052), TX(488), TX(13045)}); element(t198068, Jmod(num(({ double t198067 = e_83706; add(Value(t198067), get(S44_83701, NM(495), SITE(125124))); })), 3.0)); })})}; invoke(t198064, NM(1152), SITE(125125), t198065, uint32_t(4)); }); });
(void)({ const Value t198069 = P15_83702; ({ const Value t198070[] = {({ const Value t198073 = ({ const Value t198071 = global(NM(122), SITE(125126)); ({ const Value t198072[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13827, "", 2, {Value(x_83707)}, 2))}; invoke(t198071, NM(123), SITE(125127), t198072, uint32_t(2)); }); }); ({ const Value t198074[] = {listed({listed({listed({Value((x_83707 - 0.56)), Value(0.3)}), listed({Value((x_83707 + 0.56)), Value(0.3)})}), listed({listed({Value((x_83707 - 0.3)), Value(0.68)}), listed({Value((x_83707 + 0.3)), Value(0.68)})})})}; invoke(t198073, NM(358), SITE(125128), t198074, uint32_t(1)); }); }), cane2_83705, Value(1.0)}; invoke(t198069, NM(210), SITE(125129), t198070, uint32_t(3)); }); });
}
} }
{ double e_83710 = 0.0;
for (; (e_83710 < 2.0); (e_83710 = (e_83710 + 1.0))) {
{
double t_83711 = ({ double t198076 = (num(get(K2_83704, NM(502), SITE(125130))) * 0.3); (t198076 + (e_83710 * 2.0)); });
(void)({ const Value t198077 = K2_83704; ({ const Value t198078[] = {TX(1482), add(({ Value t198079 = add(get(S44_83701, NM(477), SITE(125131)), Value(2.1)); add(t198079, Value((e_83710 * 0.8))); }), Value((0.4 * std::sin(t_83711)))), Value((num(get(S44_83701, NM(493), SITE(125132))) - 0.8)), made(SHAPE(2047), {Value(((std::cos(t_83711) > 0.0) ? 1.0 : (-1.0))), Value((t_83711 * 6.0)), Value(((std::sin(({ double t198080 = (num(get(K2_83704, NM(502), SITE(125133))) * 1.9); (t198080 + e_83710); })) > 0.1) ? 1.0 : 0.0)), ({ Value t198081 = listed({TX(13105), TX(872)}); element(t198081, e_83710); })})}; invoke(t198077, NM(1152), SITE(125134), t198078, uint32_t(4)); }); });
}
} }
(void)({ const Value t198082 = P15_83702; ({ const Value t198083[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t198084[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_83703, undefined, t198084, uint32_t(1)); })}; invoke(t198082, NM(562), SITE(125135), t198083, uint32_t(2)); }); });
return undefined;
}
// function 101940
Value w13986(const Call& c) { (void)c;   Box* j_84525 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84528 = c[0]; 
return Value(function(w13987, "", 2, {q2_84528, Value(reinterpret_cast<uint64_t>(j_84525), 0)}, 2));
}
// sampans 101973
Value w13989(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84550 = c[0]; Value i_84551 = c[1]; Value T6_84552 = c[2]; 
const Value t200146 = T6_84552; needObject(t200146); Value r4_84553 = get(t200146, NM(61), SITE(126304)); const Value t200147 = K2_84550; needObject(t200147); Value c2_84554 = get(t200147, NM(186), SITE(126305)); double end2_84555 = (less(({ Value t200150; t200150 = ({ const Value t200154 = get(({ Value t200153 = get(K2_84550, NM(646), SITE(126308)); element(t200153, get(({ const Value t200151 = get(K2_84550, NM(500), SITE(126309)); ({ const Value t200152[] = {get(i_84551, NM(103), SITE(126310)), Value(12.0)}; invoke(t200151, NM(81), SITE(126311), t200152, uint32_t(2)); }); }), NM(650), SITE(126312))); }), NM(701), SITE(126313)); if (t200154.none()) goto L200149; get(t200154, NM(702), SITE(126314)); }); L200149: t200150; }), Value(1.0), 1) ? (num(({ const Value t200148[] = {get(K2_84550, NM(500), SITE(126306)), get(i_84551, NM(103), SITE(126307))}; call(G.far3_1205, undefined, t200148, uint32_t(2)); })) - 16.0) : 214.0);
if ((end2_84555 < 130.0)) {
return undefined;
}
{ double j_84556 = 0.0;
for (; (j_84556 < 4.0); (j_84556 = (j_84556 + 1.0))) {
{
const Value t200160 = listOf((truthy(get(K2_84550, NM(780), SITE(126316))) ? listed({Value(((j_84556 * 34.0) - 51.0)), Value(0.0), Value((truthy(double(i32(j_84556) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t200156[] = {({ Value t200158 = get(K2_84550, NM(502), SITE(126315)); add(t200158, Value((300.0 * num(({ const Value t200157[] = {Value((4.0 + j_84556))}; call(r4_84553, undefined, t200157, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t200159[] = {Value(j_84556)}; call(r4_84553, undefined, t200159, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_2972, undefined, t200156, uint32_t(4)); }))); Value run9_84557 = element(t200160, 0.0); Value off3_84558 = element(t200160, 1.0); Value turned3_84559 = element(t200160, 2.0); Value z_84560 = (truthy(get(K2_84550, NM(780), SITE(126318))) ? get(i_84551, NM(493), SITE(126317)) : add(Value((104.0 + (((end2_84555 - 104.0) * j_84556) / 3.0))), off3_84558)); double m3_84561 = ({ Value t200161 = get(K2_84550, NM(116), SITE(126319)); (num(t200161) / num(add(z_84560, get(K2_84550, NM(587), SITE(126320))))); }); Value P15_84562 = ({ const Value t200162[] = {K2_84550, ({ const Value t200163 = K2_84550; ({ const Value t200164[] = {add(get(i_84551, NM(103), SITE(126321)), run9_84557), z_84560}; invoke(t200163, NM(592), SITE(126322), t200164, uint32_t(2)); }); }), ({ const Value t200165 = K2_84550; ({ const Value t200166[] = {({ const Value t200167[] = {K2_84550}; call(G.level_3233, undefined, t200167, uint32_t(1)); }), z_84560}; invoke(t200165, NM(593), SITE(126323), t200166, uint32_t(2)); }); }), Value(m3_84561), get(T6_84552, NM(49), SITE(126324)), ({ const Value t200168[] = {turned3_84559, Value(0.4)}; call(G.broad_2974, undefined, t200168, uint32_t(2)); })}; call(G.pen5_3174, undefined, t200162, uint32_t(6)); });
(void)({ const double t200169 = 0.9; set(c2_84554, NM(290), Value(t200169), SITE(126325)); t200169; });
bool barge_84563 = ((j_84556 == 3.0) && less(({ const Value t200170[] = {Value(9.0)}; call(r4_84553, undefined, t200170, uint32_t(1)); }), Value(0.7), 0));
if (barge_84563) {
{
(void)({ const Value t200171 = P15_84562; ({ const Value t200172[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t200173 = T6_84552; ({ const Value t200174[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t200173, NM(559), SITE(126326), t200174, uint32_t(1)); }); })}; invoke(t200171, NM(747), SITE(126327), t200172, uint32_t(2)); }); });
(void)({ const Value t200175 = P15_84562; ({ const Value t200176[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t200177 = T6_84552; ({ const Value t200178[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t200177, NM(559), SITE(126328), t200178, uint32_t(1)); }); })}; invoke(t200175, NM(476), SITE(126329), t200176, uint32_t(5)); }); });
(void)({ const Value t200179 = P15_84562; ({ const Value t200180[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t200181 = T6_84552; ({ const Value t200182[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t200181, NM(559), SITE(126330), t200182, uint32_t(1)); }); })}; invoke(t200179, NM(562), SITE(126331), t200180, uint32_t(2)); }); });
(void)({ const Value t200183 = P15_84562; ({ const Value t200184[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t200185[] = {K2_84550, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t200185, uint32_t(3)); })}; invoke(t200183, NM(476), SITE(126332), t200184, uint32_t(5)); }); });
(void)({ const Value t200186 = P15_84562; ({ const Value t200187[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t200188 = T6_84552; ({ const Value t200189[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t200188, NM(559), SITE(126333), t200189, uint32_t(1)); }); })}; invoke(t200186, NM(349), SITE(126334), t200187, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t200190[] = {K2_84550, P15_84562, Value(0.0), Value(7.0), ({ const Value t200191 = T6_84552; ({ const Value t200192[] = {({ Value t200193 = G.TEAK_3221; element(t200193, j_84556); })}; invoke(t200191, NM(559), SITE(126335), t200192, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t200190, uint32_t(5)); });
if ((m3_84561 > 1.6)) {
{
Value Q6_84564 = ({ const Value t200194[] = {K2_84550, ({ const Value t200195 = P15_84562; ({ const Value t200196[] = {Value((-2.4))}; invoke(t200195, NM(477), SITE(126336), t200196, uint32_t(1)); }); }), ({ const Value t200197 = P15_84562; ({ const Value t200198[] = {Value(0.6)}; invoke(t200197, NM(560), SITE(126337), t200198, uint32_t(1)); }); }), Value(m3_84561), get(T6_84552, NM(49), SITE(126338)), get(P15_84562, NM(370), SITE(126339))}; call(G.pen5_3174, undefined, t200194, uint32_t(6)); }); double w_84565 = (std::sin(({ double t200199 = (num(get(K2_84550, NM(502), SITE(126340))) * 1.6); (t200199 + j_84556); })) * 0.2);
(void)({ const Value t200200 = Q6_84564; ({ const Value t200201[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t200202 = T6_84552; ({ const Value t200203[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t200202, NM(559), SITE(126341), t200203, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_84561)))}; invoke(t200200, NM(210), SITE(126342), t200201, uint32_t(3)); }); });
(void)({ const Value t200204 = Q6_84564; ({ const Value t200205[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_84565 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_84565 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t200206 = T6_84552; ({ const Value t200207[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t200206, NM(559), SITE(126343), t200207, uint32_t(1)); }); })}; invoke(t200204, NM(562), SITE(126344), t200205, uint32_t(2)); }); });
(void)({ const Value t200208 = Q6_84564; ({ const Value t200209[] = {listed({listed({listed({Value((0.2 + (w_84565 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_84565)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_84565)), Value(1.9)}), listed({Value((1.8 - w_84565)), Value((-0.7))})})}), get(T6_84552, NM(49), SITE(126345)), Value(1.0)}; invoke(t200208, NM(210), SITE(126346), t200209, uint32_t(3)); }); });
(void)({ const Value t200210[] = {K2_84550, ({ const Value t200211 = Q6_84564; ({ const Value t200212[] = {Value((0.1 + (w_84565 * 0.4)))}; invoke(t200211, NM(477), SITE(126347), t200212, uint32_t(1)); }); }), ({ const Value t200213 = P15_84562; ({ const Value t200214[] = {Value(0.6)}; invoke(t200213, NM(560), SITE(126348), t200214, uint32_t(1)); }); }), Value(m3_84561), Value(1.62), Value(0.3), z_84560}; call(G.cone4_3223, undefined, t200210, uint32_t(7)); });
}
}
}
}
(void)({ const Value t200215 = P15_84562; ({ const Value t200216[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t200217 = K2_84550; ({ const Value t200218[] = {({ const Value t200219 = K2_84550; ({ const Value t200220[] = {get(get(K2_84550, NM(207), SITE(126349)), NM(49), SITE(126350)), G.WHITE14_3164, Value((0.4 * num(get(get(K2_84550, NM(207), SITE(126351)), NM(576), SITE(126352)))))}; invoke(t200219, NM(556), SITE(126353), t200220, uint32_t(3)); }); }), Value(0.35)}; invoke(t200217, NM(555), SITE(126354), t200218, uint32_t(2)); }); }), Value(0.8)}; invoke(t200215, NM(210), SITE(126355), t200216, uint32_t(3)); }); });
if (less(get(get(K2_84550, NM(207), SITE(126356)), NM(65), SITE(126357)), Value(0.01), 1)) {
(void)({ const Value t200221[] = {K2_84550, P15_84562, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_3219, Value(0.9), Value(2.0)}; call(G.lampRow_3234, undefined, t200221, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 104400
Value w14140(const Call& c) { (void)c;   const double a2_85767 = num(c.fn->held_()[0]); const double w2_85768 = num(c.fn->held_()[1]); const double y2_85769 = num(c.fn->held_()[2]);  Value __85772 = c[0]; Value e_85773 = c[1]; 
return listed({Value(((a2_85767 - w2_85768) + ((num(e_85773) * w2_85768) / 12.0))), Value((y2_85769 - (truthy(double(i32(num(e_85773)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// woolstore 106172
Value w14278(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86794 = c[0]; Value i_86795 = c[1]; Value T6_86796 = c[2]; 
Value P15_86797 = ({ const Value t206730[] = {K2_86794, T6_86796, ({ const Value t206731[] = {T6_86796}; call(G.flip2_3293, undefined, t206731, uint32_t(1)); })}; call(G.P02_3290, undefined, t206730, uint32_t(3)); }); const Value t206732 = T6_86796; needObject(t206732); Value r4_86798 = get(t206732, NM(61), SITE(130381));
(void)({ const Value t206733 = P15_86797; ({ const Value t206734[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t206735 = T6_86796; ({ const Value t206736[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t206735, NM(559), SITE(130382), t206736, uint32_t(1)); }); })}; invoke(t206733, NM(476), SITE(130383), t206734, uint32_t(5)); }); });
(void)({ const Value t206737 = P15_86797; ({ const Value t206738[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t206739 = T6_86796; ({ const Value t206740[] = {({ Value t206742 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t206742, double(i32((num(({ const Value t206741[] = {Value(1.0)}; call(r4_86798, undefined, t206741, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t206739, NM(559), SITE(130384), t206740, uint32_t(1)); }); })}; invoke(t206737, NM(562), SITE(130385), t206738, uint32_t(2)); }); });
(void)({ const Value t206743 = P15_86797; ({ const Value t206744[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t206745[] = {K2_86794, Value(0.5)}; call(G.shade8_3292, undefined, t206745, uint32_t(2)); })}; invoke(t206743, NM(476), SITE(130386), t206744, uint32_t(5)); }); });
(void)({ const Value t206746 = P15_86797; ({ const Value t206747[] = {TX(13194), Value(0.0), Value(4.4), Value(1.1), ({ const Value t206748 = K2_86794; ({ const Value t206749[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t206748, NM(555), SITE(130387), t206749, uint32_t(2)); }); })}; invoke(t206746, NM(39), SITE(130388), t206747, uint32_t(5)); }); });
(void)({ const Value t206750 = P15_86797; ({ const Value t206751[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t206752[] = {K2_86794, Value(0.3)}; call(G.pane7_3173, undefined, t206752, uint32_t(2)); })}; invoke(t206750, NM(476), SITE(130389), t206751, uint32_t(5)); }); });
(void)({ const Value t206753 = P15_86797; ({ const Value t206754[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t206755[] = {K2_86794, Value(0.6)}; call(G.pane7_3173, undefined, t206755, uint32_t(2)); })}; invoke(t206753, NM(476), SITE(130390), t206754, uint32_t(5)); }); });
{ double e_86799 = 0.0;
for (; (e_86799 < 7.0); (e_86799 = (e_86799 + 1.0))) {
(void)({ const Value t206757 = P15_86797; ({ const Value t206758[] = {listed({listed({Value(((-15.0) + (Jmod(e_86799, 4.0) * 1.4))), Value((double(i32(e_86799) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_86799, 4.0) * 1.4))), Value((1.0 + double(i32(e_86799) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_86799, 4.0) * 1.4))), Value((1.0 + double(i32(e_86799) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_86799, 4.0) * 1.4))), Value((1.0 + double(i32(e_86799) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_86799, 4.0) * 1.4))), Value((double(i32(e_86799) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t206759 = T6_86796; ({ const Value t206760[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t206759, NM(559), SITE(130391), t206760, uint32_t(1)); }); })}; invoke(t206757, NM(747), SITE(130392), t206758, uint32_t(2)); }); });
} }
(void)({ const Value t206761 = P15_86797; ({ const Value t206762[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t206763 = T6_86796; ({ const Value t206764[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t206763, NM(559), SITE(130393), t206764, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T6_86796, NM(302), SITE(130394))))))}; invoke(t206761, NM(210), SITE(130395), t206762, uint32_t(3)); }); });
(void)({ const Value t206765[] = {K2_86794, ({ const Value t206766[] = {K2_86794, get(i_86795, NM(492), SITE(130396))}; call(G.day10_3080, undefined, t206766, uint32_t(2)); }), Value(function(w14279, "", 0, {K2_86794, i_86795, P15_86797}, 2))}; call(G.show_3082, undefined, t206765, uint32_t(3)); });
return undefined;
}
// strand 106527
Value w14331(const Call& c) { Globals& G = *now_; (void)c;     Value X_87113 = c[0]; Value z_87114 = c[1]; Value base11_87115 = c[2]; Value k_87116 = c[3]; Value sd_87117 = c[4]; 
return (less(z_87114, Value(45.0), 0) ? base11_87115 : ({ const Value t207423[] = {base11_87115, Value((1.4 + (0.8 * num(({ const Value t207424[] = {sd_87117, k_87116, X_87113, z_87114}; call(G.roll3_3333, undefined, t207424, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t207425[] = {z_87114, Value(45.0), Value(92.0)}; call(G.ease_267, undefined, t207425, uint32_t(3)); })), 0.6))}; call(G.mix3_265, undefined, t207423, uint32_t(3)); }));
}
// species 107083
Value w14357(const Call& c) { (void)c;     Value r4_87160 = c[0]; 
return (less(r4_87160, Value(0.74), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87160, Value(0.84), 0) ? listed({TX(2167), Value(4.0), Value(8.0)}) : (less(r4_87160, Value(0.92), 0) ? listed({TX(13094), Value(3.0), Value(6.0)}) : listed({TX(542), Value(0.5), Value(1.8)}))));
}
// snow 108359
Value w14479(const Call& c) { (void)c;      
return Value(9000.0);
}
// soft4 109307
Value w14526(const Call& c) { Globals& G = *now_; (void)c;     Value f3_87700 = c[0]; 
return ({ const Value t208592 = global(NM(50), SITE(131453)); ({ const Value t208593[] = {({ const Value t208594[] = {Value(5.0), f3_87700}; call(G.set7_3181, undefined, t208594, uint32_t(2)); }), made(SHAPE(1016), {Value(true)})}; invoke(t208592, NM(55), SITE(131454), t208593, uint32_t(2)); }); });
}
// marina 110032
Value w14575(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88007 = c[0]; Value i_88008 = c[1]; Value T6_88009 = c[2]; 
const Value t209426 = T6_88009; needObject(t209426); Value r4_88010 = get(t209426, NM(61), SITE(131935)); const Value t209427 = K2_88007; needObject(t209427); Value c2_88011 = get(t209427, NM(186), SITE(131936)); Value L5_88012 = get(t209427, NM(207), SITE(131937)); Value time_88013 = get(t209427, NM(502), SITE(131938)); Value P15_88014 = ({ const Value t209428[] = {K2_88007, i_88008, T6_88009}; call(G.float_3423, undefined, t209428, uint32_t(3)); }); Value mat5_88015 = ({ const Value t209429[] = {K2_88007}; call(G.near6_3171, undefined, t209429, uint32_t(1)); });
{ double e_88016 = 8.0;
for (; (e_88016 >= 0.0); (e_88016 = (e_88016 - 1.0))) {
{
Value x_88017 = ({ double t209432 = ((-21.0) + (e_88016 * 5.4)); add(Value(t209432), ({ const Value t209431[] = {Value(e_88016)}; call(r4_88010, undefined, t209431, uint32_t(1)); })); }); double b_88018 = (0.12 * std::sin(({ double t209433 = (num(time_88013) * 0.9); (t209433 + e_88016); }))); bool sail2_88019 = less(({ const Value t209434[] = {Value((20.0 + e_88016))}; call(r4_88010, undefined, t209434, uint32_t(1)); }), Value(0.4), 0); Value col_88020 = ({ const Value t209435[] = {(truthy(Jmod(e_88016, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t209436 = G.TRIM_3415; element(t209436, Jmod(e_88016, 5.0)); }))}; call(mat5_88015, undefined, t209435, uint32_t(1)); });
Value B_2_88021 = ({ const Value t209437[] = {K2_88007, ({ const Value t209438 = P15_88014; ({ const Value t209439[] = {Value(0.0)}; invoke(t209438, NM(477), SITE(131939), t209439, uint32_t(1)); }); }), ({ const Value t209440 = P15_88014; ({ const Value t209441[] = {Value(b_88018)}; invoke(t209440, NM(560), SITE(131940), t209441, uint32_t(1)); }); }), get(P15_88014, NM(302), SITE(131941)), get(P15_88014, NM(190), SITE(131942))}; call(G.pen5_3174, undefined, t209437, uint32_t(5)); });
(void)({ const Value t209442[] = {K2_88007, B_2_88021, x_88017, Value(6.4), col_88020, made(SHAPE(574), {Value(1.0)})}; call(G.boat2_3408, undefined, t209442, uint32_t(6)); });
if (sail2_88019) {
(void)({ const Value t209443 = B_2_88021; ({ const Value t209444[] = {listed({listed({listed({x_88017, Value(1.2)}), listed({x_88017, Value((11.0 + (3.0 * num(({ const Value t209445[] = {Value((30.0 + e_88016))}; call(r4_88010, undefined, t209445, uint32_t(1)); })))))})}), listed({listed({x_88017, Value(2.3)}), listed({Value((num(x_88017) - 2.6)), Value(2.4)})})}), ({ const Value t209446 = K2_88007; ({ const Value t209447[] = {({ const Value t209448 = K2_88007; ({ const Value t209449[] = {({ const Value t209450 = get(K2_88007, NM(207), SITE(131943)); ({ const Value t209451[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t209450, NM(193), SITE(131944), t209451, uint32_t(1)); }); }), get(K2_88007, NM(49), SITE(131945)), Value(0.3)}; invoke(t209448, NM(556), SITE(131946), t209449, uint32_t(3)); }); })}; invoke(t209446, NM(555), SITE(131947), t209447, uint32_t(1)); }); }), Value(1.0)}; invoke(t209443, NM(210), SITE(131948), t209444, uint32_t(3)); }); });
} else {
{
(void)({ const Value t209452 = B_2_88021; ({ const Value t209453[] = {listed({listed({Value((num(x_88017) - 1.4)), Value(1.2)}), listed({Value((num(x_88017) - 1.1)), Value(2.7)}), listed({add(x_88017, Value(0.8)), Value(2.7)}), listed({add(x_88017, Value(1.5)), Value(1.2)})}), ({ const Value t209454[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_88015, undefined, t209454, uint32_t(1)); })}; invoke(t209452, NM(562), SITE(131949), t209453, uint32_t(2)); }); });
(void)({ const Value t209455 = B_2_88021; ({ const Value t209456[] = {listed({listed({Value((num(x_88017) - 0.9)), Value(1.7)}), listed({Value((num(x_88017) - 0.8)), Value(2.4)}), listed({add(x_88017, Value(0.7)), Value(2.4)}), listed({add(x_88017, Value(1.0)), Value(1.7)})}), ({ const Value t209457 = K2_88007; ({ const Value t209458[] = {({ const Value t209459 = K2_88007; ({ const Value t209460[] = {({ const Value t209461 = L5_88012; ({ const Value t209462[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t209461, NM(193), SITE(131950), t209462, uint32_t(1)); }); }), G.WARM18_3411, Value((0.5 * num(get(L5_88012, NM(65), SITE(131951)))))}; invoke(t209459, NM(556), SITE(131952), t209460, uint32_t(3)); }); })}; invoke(t209457, NM(555), SITE(131953), t209458, uint32_t(1)); }); }), Value(false)}; invoke(t209455, NM(562), SITE(131954), t209456, uint32_t(3)); }); });
if (truthy(double(i32(e_88016) & i32(1.0)))) {
(void)({ const Value t209463 = B_2_88021; ({ const Value t209464[] = {listed({listed({listed({Value((num(x_88017) - 0.8)), Value(2.7)}), listed({Value((num(x_88017) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_88017) - 0.2)), Value(2.7)}), listed({Value((num(x_88017) - 2.0)), Value(6.4)})})}), ({ const Value t209465 = K2_88007; ({ const Value t209466[] = {get(K2_88007, NM(49), SITE(131955)), Value(0.7)}; invoke(t209465, NM(555), SITE(131956), t209466, uint32_t(2)); }); }), Value(0.8)}; invoke(t209463, NM(210), SITE(131957), t209464, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t209467 = P15_88014; ({ const Value t209468[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t209469[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_88015, undefined, t209469, uint32_t(1)); })}; invoke(t209467, NM(476), SITE(131958), t209468, uint32_t(5)); }); });
(void)({ const Value t209470 = P15_88014; ({ const Value t209471[] = {({ const Value t209472 = global(NM(122), SITE(131959)); ({ const Value t209473[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14576, "", 2, {}, 2))}; invoke(t209472, NM(123), SITE(131960), t209473, uint32_t(2)); }); }), ({ const Value t209474[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_88015, undefined, t209474, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P15_88014, NM(302), SITE(131961))))))}; invoke(t209470, NM(210), SITE(131962), t209471, uint32_t(3)); }); });
(void)({ const Value t209475 = P15_88014; ({ const Value t209476[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t209477[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_88015, undefined, t209477, uint32_t(1)); })}; invoke(t209475, NM(476), SITE(131963), t209476, uint32_t(5)); }); });
(void)({ const Value t209478 = P15_88014; ({ const Value t209479[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t209480[] = {element(G.TIN4_3419, 0.0)}; call(mat5_88015, undefined, t209480, uint32_t(1)); })}; invoke(t209478, NM(562), SITE(131964), t209479, uint32_t(2)); }); });
(void)({ const Value t209481 = P15_88014; ({ const Value t209482[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t209483[] = {K2_88007, ({ const Value t209484[] = {Value(3.0)}; call(r4_88010, undefined, t209484, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209483, uint32_t(2)); })}; invoke(t209481, NM(476), SITE(131965), t209482, uint32_t(5)); }); });
(void)({ const Value t209485 = P15_88014; ({ const Value t209486[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t209487[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_88015, undefined, t209487, uint32_t(1)); })}; invoke(t209485, NM(476), SITE(131966), t209486, uint32_t(5)); }); });
(void)({ const Value t209488 = P15_88014; ({ const Value t209489[] = {TX(13349), Value(20.0), Value(2.92), Value(0.5), ({ const Value t209490 = K2_88007; ({ const Value t209491[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t209490, NM(555), SITE(131967), t209491, uint32_t(1)); }); })}; invoke(t209488, NM(39), SITE(131968), t209489, uint32_t(5)); }); });
(void)({ const Value t209492[] = {K2_88007, P15_88014, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_3169, NM(1655), SITE(131969)), Value(1.2)}; call(G.tube6_3176, undefined, t209492, uint32_t(5)); });
{ double e_88024 = 0.0;
for (; (e_88024 < 3.0); (e_88024 = (e_88024 + 1.0))) {
if (less(({ const Value t209494[] = {Value((50.0 + e_88024))}; call(r4_88010, undefined, t209494, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t209495 = K2_88007; ({ const Value t209496[] = {TX(1247), Value(({ double t209497 = (num(get(i_88008, NM(103), SITE(131970))) - 20.0); (t209497 + (e_88024 * 12.0)); })), get(i_88008, NM(493), SITE(131971)), made(SHAPE(2116), {({ const Value t209498 = P15_88014; ({ const Value t209499[] = {Value(1.7)}; invoke(t209498, NM(560), SITE(131972), t209499, uint32_t(1)); }); }), Value((less(({ const Value t209500[] = {Value((54.0 + e_88024))}; call(r4_88010, undefined, t209500, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13350)})}; invoke(t209495, NM(1152), SITE(131973), t209496, uint32_t(4)); }); });
}
} }
(void)({ const Value t209501[] = {K2_88007, P15_88014, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t209501, uint32_t(4)); });
return undefined;
}
// gullflock 110691
Value w14628(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88435 = c[0]; Value q2_88436 = c[1]; Value T6_88437 = c[2]; 
double n3_88438 = (9.0 + double(i32((num(({ const Value t210992 = T6_88437; ({ const Value t210993[] = {Value(1.0)}; invoke(t210992, NM(61), SITE(132852), t210993, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_88439 = ((((std::fabs(({ Value t210994 = get(K2_88435, NM(103), SITE(132853)); (num(t210994) - num(get(q2_88436, NM(103), SITE(132854)))); })) < 26.0) && less(get(K2_88435, NM(296), SITE(132855)), Value(14.0), 1)) && less(get(q2_88436, NM(493), SITE(132856)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_88439; undefined; });
{ double j_88440 = 0.0;
for (; (j_88440 < n3_88438); (j_88440 = (j_88440 + 1.0))) {
{
Value X_88441 = ({ Value t211001 = ({ Value t210998 = get(q2_88436, NM(103), SITE(132857)); add(t210998, Value(((num(({ const Value t210996 = T6_88437; ({ const Value t210997[] = {Value((3.0 + j_88440))}; invoke(t210996, NM(61), SITE(132858), t210997, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t211001, Value(((std::sin(({ double t211000 = (num(get(K2_88435, NM(502), SITE(132860))) * 0.5); (t211000 + (j_88440 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t210999 = (num(get(K2_88435, NM(502), SITE(132859))) * 3.0); (t210999 + j_88440); }))) : 0.0))); }); double z_88442 = ({ Value t211004 = get(q2_88436, NM(493), SITE(132861)); (num(t211004) - (4.0 * num(({ const Value t211002 = T6_88437; ({ const Value t211003[] = {Value((30.0 + j_88440))}; invoke(t211002, NM(61), SITE(132862), t211003, uint32_t(1)); }); })))); }); const Value t211006 = listOf(({ const Value t211005[] = {K2_88435, X_88441, Value(z_88442)}; call(G.foot4_3225, undefined, t211005, uint32_t(3)); })); Value x_88443 = element(t211006, 0.0); Value y_88444 = element(t211006, 1.0); Value m3_88445 = element(t211006, 2.0); Value P15_88446 = ({ const Value t211007[] = {K2_88435, x_88443, y_88444, m3_88445, get(T6_88437, NM(190), SITE(132863)), Value((less(({ const Value t211008 = T6_88437; ({ const Value t211009[] = {Value((50.0 + j_88440))}; invoke(t211008, NM(61), SITE(132864), t211009, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t211007, uint32_t(6)); });
(void)({ const Value t211010 = P15_88446; ({ const Value t211011[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t211012 = T6_88437; ({ const Value t211013[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t211012, NM(204), SITE(132865), t211013, uint32_t(1)); }); }), Value(less(m3_88445, Value(7.0), 1))}; invoke(t211010, NM(747), SITE(132866), t211011, uint32_t(3)); }); });
(void)({ const Value t211014 = P15_88446; ({ const Value t211015[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t211016 = T6_88437; ({ const Value t211017[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t211016, NM(204), SITE(132867), t211017, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_88445))))}; invoke(t211014, NM(210), SITE(132868), t211015, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 110963
Value w14661(const Call& c) { (void)c;   const Value T6_88658 = c.fn->held_()[0];  Value q22_88666 = c[0]; 
return ({ const Value t211634 = T6_88658; ({ const Value t211635[] = {q22_88666}; invoke(t211634, NM(204), SITE(133306), t211635, uint32_t(1)); }); });
}
// deerherd 111004
Value w14666(const Call& c) { (void)c;     Value K2_88697 = c[0]; Value q2_88698 = c[1]; Value T6_88699 = c[2]; 
{ double j_88700 = 0.0;
for (; (j_88700 < 3.0); (j_88700 = (j_88700 + 1.0))) {
(void)({ const Value t211716 = K2_88697; ({ const Value t211717[] = {TX(2031), ({ Value t211718 = get(q2_88698, NM(103), SITE(133362)); add(t211718, Value((j_88700 * 4.0))); }), ({ Value t211719 = get(q2_88698, NM(493), SITE(133363)); add(t211719, Value((j_88700 * 2.0))); }), made(SHAPE(2126), {Value((less(({ const Value t211720 = T6_88699; ({ const Value t211721[] = {Value((4.0 + j_88700))}; invoke(t211720, NM(61), SITE(133364), t211721, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t211722 = (num(get(K2_88697, NM(502), SITE(133365))) * 0.3); (t211722 + (j_88700 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(13426)})}; invoke(t211716, NM(1152), SITE(133366), t211717, uint32_t(4)); }); });
} }
return undefined;
}
// ibis 111033
Value w14671(const Call& c) { (void)c;     Value K2_88724 = c[0]; Value q2_88725 = c[1]; Value T6_88726 = c[2]; 
double n3_88727 = (4.0 + double(i32((num(({ const Value t211796 = T6_88726; ({ const Value t211797[] = {Value(1.0)}; invoke(t211796, NM(61), SITE(133423), t211797, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_88728 = (less(({ const Value t211798 = T6_88726; ({ const Value t211799[] = {Value(2.0)}; invoke(t211798, NM(61), SITE(133424), t211799, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_88729 = 0.0;
for (; (j_88729 < n3_88727); (j_88729 = (j_88729 + 1.0))) {
(void)({ const Value t211801 = K2_88724; ({ const Value t211802[] = {TX(1015), ({ Value t211808 = ({ Value t211805 = ({ Value t211803 = get(q2_88725, NM(103), SITE(133425)); add(t211803, Value(((j_88729 - (n3_88727 / 2.0)) * 0.8))); }); add(t211805, Value(((dir_88728 * 0.3) * std::sin(({ double t211804 = (num(get(K2_88724, NM(502), SITE(133426))) * 0.4); (t211804 + j_88729); }))))); }); add(t211808, Value((0.4 * num(({ const Value t211806 = T6_88726; ({ const Value t211807[] = {Value((30.0 + j_88729))}; invoke(t211806, NM(61), SITE(133427), t211807, uint32_t(1)); }); }))))); }), ({ Value t211811 = get(q2_88725, NM(493), SITE(133428)); add(t211811, Value((1.6 * num(({ const Value t211809 = T6_88726; ({ const Value t211810[] = {Value((10.0 + j_88729))}; invoke(t211809, NM(61), SITE(133429), t211810, uint32_t(1)); }); }))))); }), made(SHAPE(1931), {Value(dir_88728), (less(({ const Value t211812 = T6_88726; ({ const Value t211813[] = {Value((20.0 + j_88729))}; invoke(t211812, NM(61), SITE(133430), t211813, uint32_t(1)); }); }), Value(0.8), 0) ? TX(13435) : TX(13436))})}; invoke(t211801, NM(1152), SITE(133431), t211802, uint32_t(4)); }); });
} }
return undefined;
}
// function 111369
Value w14689(const Call& c) { (void)c;     const Value t212158 = listOf(c[0]); Value k_88839 = element(t212158, 0.0); Value g_88840 = element(t212158, 1.0); 
return listed({k_88839, Value(function(w14690, "", 0, {g_88840}, 2))});
}
// mat5 111378
Value f14693(Value q2_88851, Value K2_88841, Value T6_88844) { 
return ({ const Value t212210 = K2_88841; ({ const Value t212211[] = {({ const Value t212212 = T6_88844; ({ const Value t212213[] = {q2_88851}; invoke(t212212, NM(876), SITE(133714), t212213, uint32_t(1)); }); })}; invoke(t212210, NM(555), SITE(133715), t212211, uint32_t(1)); }); });
}
Value w14693(const Call& c) { (void)c; const Value K2_88841 = c.fn->held_()[0]; const Value T6_88844 = c.fn->held_()[1]; return Value(f14693(c[0], K2_88841, T6_88844)); }
// slough 111637
Value w14723(const Call& c) { Globals& G = *now_; (void)c;     Value sd_88999 = c[0]; Value X_89000 = c[1]; 
Value q2_89001 = ({ const Value t212488[] = {sd_88999, Value(std::floor((num(X_89000) / G.POOL2_3507)))}; call(G.pool3_3508, undefined, t212488, uint32_t(2)); });
return Value((truthy(q2_89001) ? Jmax(0.0, (1.0 - (({ double t212489 = std::fabs((num(X_89000) - num(element(q2_89001, 0.0)))); (t212489 / num(element(q2_89001, 1.0))); }) / 0.9))) : 0.0));
}
// dunewalk 112591
Value w14767(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89310 = c[0]; Value i_89311 = c[1]; Value T6_89312 = c[2]; 
Value P15_89313 = ({ const Value t213457[] = {K2_89310, T6_89312}; call(G.P04_3484, undefined, t213457, uint32_t(2)); }); const Value t213458 = T6_89312; needObject(t213458); Value mat5_89314 = get(t213458, NM(559), SITE(134370)); Value r4_89315 = get(t213458, NM(61), SITE(134371)); Value w_89316 = ({ const Value t213459[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_89314, undefined, t213459, uint32_t(1)); }); Value w2_89317 = ({ const Value t213460[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_89314, undefined, t213460, uint32_t(1)); });
(void)({ const Value t213461 = P15_89313; ({ const Value t213462[] = {({ const Value t213463[] = {P15_89313, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__3524, undefined, t213463, uint32_t(6)); }), w2_89317, Value(Jmax(1.3, (0.2 * num(get(P15_89313, NM(302), SITE(134372))))))}; invoke(t213461, NM(210), SITE(134373), t213462, uint32_t(3)); }); });
(void)({ const Value t213464 = P15_89313; ({ const Value t213465[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_89316}; invoke(t213464, NM(476), SITE(134374), t213465, uint32_t(5)); }); });
(void)({ const Value t213466 = P15_89313; ({ const Value t213467[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_89316, Value(1.2)}; invoke(t213466, NM(210), SITE(134375), t213467, uint32_t(3)); }); });
(void)({ const Value t213468 = P15_89313; ({ const Value t213469[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_89316, Value(1.3)}; invoke(t213468, NM(210), SITE(134376), t213469, uint32_t(3)); }); });
(void)({ const Value t213470 = P15_89313; ({ const Value t213471[] = {({ const Value t213472 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t213473[] = {Value(function(w14768, "", 1, {}, 2))}; invoke(t213472, NM(16), SITE(134377), t213473, uint32_t(1)); }); }), w_89316, Value(Jmax(1.5, (0.26 * num(get(P15_89313, NM(302), SITE(134378))))))}; invoke(t213470, NM(210), SITE(134379), t213471, uint32_t(3)); }); });
(void)({ const Value t213474 = P15_89313; ({ const Value t213475[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t213476[] = {({ Value t213477 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t213477, Jmod(num(get(i_89311, NM(492), SITE(134380))), 3.0)); })}; call(mat5_89314, undefined, t213476, uint32_t(1)); })}; invoke(t213474, NM(562), SITE(134381), t213475, uint32_t(2)); }); });
(void)({ const Value t213478 = P15_89313; ({ const Value t213479[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_89317}; invoke(t213478, NM(476), SITE(134382), t213479, uint32_t(5)); }); });
if (truthy(({ const Value t213480[] = {K2_89310}; call(G.day13_3489, undefined, t213480, uint32_t(1)); }))) {
{

(void)({ const Value t213481[] = {K2_89310, P15_89313, Value((-2.8)), Value(2.2), f14769(({ Value t213482 = G.SHADE_3417; element(t213482, Jmod(num(get(i_89311, NM(492), SITE(134383))), 6.0)); }), mat5_89314), f14769(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_89314)}; call(G.body_3494, undefined, t213481, uint32_t(6)); });
(void)({ const Value t213483[] = {K2_89310, P15_89313, Value((-1.6)), Value(2.2), f14769(({ Value t213484 = G.SHADE_3417; element(t213484, Jmod(num(add(get(i_89311, NM(492), SITE(134384)), Value(2.0))), 6.0)); }), mat5_89314), f14769(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_89314)}; call(G.body_3494, undefined, t213483, uint32_t(6)); });
const Value t213488 = listOf(({ const Value t213485[] = {({ Value t213487 = get(K2_89310, NM(502), SITE(134385)); add(t213487, Value((num(({ const Value t213486[] = {Value(1.0)}; call(r4_89315, undefined, t213486, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_3453, undefined, t213485, uint32_t(3)); })); Value a2_89320 = element(t213488, 0.0);
(void)({ const Value t213489 = P15_89313; ({ const Value t213490[] = {Value((num(a2_89320) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f14769(({ Value t213491 = G.SHADE_3417; element(t213491, Jmod(num(add(get(i_89311, NM(492), SITE(134386)), Value(3.0))), 6.0)); }), mat5_89314), Value(false)}; invoke(t213489, NM(476), SITE(134387), t213490, uint32_t(6)); }); });
(void)({ const Value t213492 = P15_89313; ({ const Value t213493[] = {a2_89320, Value(3.4), Value(0.15), f14769(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_89314), Value(false)}; invoke(t213492, NM(349), SITE(134388), t213493, uint32_t(5)); }); });
(void)({ const Value t213494 = P15_89313; ({ const Value t213495[] = {listed({listed({listed({Value((num(a2_89320) - 0.08)), Value(1.75)}), listed({a2_89320, Value(2.35)})}), listed({listed({add(a2_89320, Value(0.12)), Value(1.75)}), listed({a2_89320, Value(2.35)})})}), f14769(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_89314), Value(1.6)}; invoke(t213494, NM(210), SITE(134389), t213495, uint32_t(3)); }); });
(void)({ const Value t213496 = P15_89313; ({ const Value t213497[] = {listed({listed({Value((num(a2_89320) - 0.9)), Value(2.7)}), listed({a2_89320, Value(3.0), add(a2_89320, Value(1.2)), Value(2.8)}), listed({a2_89320, Value(2.56), Value((num(a2_89320) - 0.9)), Value(2.7)})}), f14769(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_89314)}; invoke(t213496, NM(747), SITE(134390), t213497, uint32_t(2)); }); });
}
}
(void)({ const Value t213498 = P15_89313; ({ const Value t213499[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t213500[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89314, undefined, t213500, uint32_t(1)); })}; invoke(t213498, NM(476), SITE(134391), t213499, uint32_t(5)); }); });
(void)({ const Value t213501 = P15_89313; ({ const Value t213502[] = {TX(13461), Value(10.25), Value(3.3), Value(0.3), ({ const Value t213503 = K2_89310; ({ const Value t213504[] = {G.WHITE18_3476, Value(0.95)}; invoke(t213503, NM(555), SITE(134392), t213504, uint32_t(2)); }); })}; invoke(t213501, NM(39), SITE(134393), t213502, uint32_t(5)); }); });
(void)({ const Value t213505 = P15_89313; ({ const Value t213506[] = {TX(13335), Value(10.25), Value(2.86), Value(0.3), ({ const Value t213507 = K2_89310; ({ const Value t213508[] = {G.WHITE18_3476, Value(0.95)}; invoke(t213507, NM(555), SITE(134394), t213508, uint32_t(2)); }); })}; invoke(t213505, NM(39), SITE(134395), t213506, uint32_t(5)); }); });
return undefined;
}
// s 118354
Value w15233(const Call& c) { (void)c;     Value X_91416 = c[0]; 
return X_91416;
}
// soft5 118849
Value w15253(const Call& c) { (void)c;     Value K2_91454 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K2_91454, NM(207), SITE(137308)), NM(65), SITE(137309))))));
}
// onto3 119492
Value w15295(const Call& c) { (void)c;     Value B14_91629 = c[0]; Value f3_91630 = c[1]; 
const Value t219022 = B14_91629; needObject(t219022); Value c2_91631 = get(t219022, NM(186), SITE(137493));
(void)({ const Value t219023 = c2_91631; invoke(t219023, NM(35), SITE(137494), nullptr, uint32_t(0)); });
(void)({ const Value t219024 = c2_91631; ({ const Value t219025[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t219024, NM(188), SITE(137495), t219025, uint32_t(2)); }); });
{ Finally fin_219026([&] {
(void)({ const Value t219027 = c2_91631; invoke(t219027, NM(40), SITE(137496), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t219028[] = {c2_91631}; call(f3_91630, undefined, t219028, uint32_t(1)); });
}
}
return undefined;
}
// beaconmast 119882
Value w15327(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91843 = c[0]; Value q2_91844 = c[1]; Value T6_91845 = c[2]; 
Value P15_91846 = ({ const Value t219668[] = {K2_91843, T6_91845}; call(G.small8_3839, undefined, t219668, uint32_t(2)); }); Value f3_91847 = get(T6_91845, NM(204), SITE(137908)); double on14_91848 = ((Jmod(num(({ double t219671 = (num(get(K2_91843, NM(502), SITE(137909))) * 0.6); add(Value(t219671), ({ const Value t219669 = q2_91844; ({ const Value t219670[] = {Value(1.0)}; invoke(t219669, NM(61), SITE(137910), t219670, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t219672 = P15_91846; ({ const Value t219673[] = {f3723(P15_91846, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t219672, NM(210), SITE(137911), t219673, uint32_t(3)); }); });
(void)({ const Value t219674 = P15_91846; ({ const Value t219675[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t219676[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_91847, undefined, t219676, uint32_t(1)); })}; invoke(t219674, NM(476), SITE(137912), t219675, uint32_t(5)); }); });
(void)({ Value t219680 = get(K2_91843, NM(186), SITE(137914)); ({ const Value t219679 = ({ const Value t219677 = K2_91843; ({ const Value t219678[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on14_91848)))}; invoke(t219677, NM(555), SITE(137913), t219678, uint32_t(2)); }); }); set(t219680, NM(27), t219679, SITE(137915)); t219679; }); });
(void)({ const Value t219681 = get(K2_91843, NM(186), SITE(137916)); ({ const Value t219682[] = {({ const Value t219683 = P15_91846; ({ const Value t219684[] = {Value((-0.26))}; invoke(t219683, NM(477), SITE(137917), t219684, uint32_t(1)); }); }), ({ const Value t219685 = P15_91846; ({ const Value t219686[] = {Value(6.96)}; invoke(t219685, NM(560), SITE(137918), t219686, uint32_t(1)); }); }), Value((0.52 * num(get(T6_91845, NM(302), SITE(137919))))), Value((0.5 * num(get(T6_91845, NM(302), SITE(137920)))))}; invoke(t219681, NM(46), SITE(137921), t219682, uint32_t(4)); }); });
if ((on14_91848 > 0.5)) {
(void)({ const Value t219687[] = {K2_91843, ({ const Value t219688 = P15_91846; ({ const Value t219689[] = {Value(0.0)}; invoke(t219688, NM(477), SITE(137922), t219689, uint32_t(1)); }); }), ({ const Value t219690 = P15_91846; ({ const Value t219691[] = {Value(6.8)}; invoke(t219690, NM(560), SITE(137923), t219691, uint32_t(1)); }); }), Value((5.0 * num(get(T6_91845, NM(302), SITE(137924))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K2_91843, NM(207), SITE(137925)), NM(65), SITE(137926))))))}; call(G.glow3_3175, undefined, t219687, uint32_t(6)); });
}
(void)({ const Value t219692 = P15_91846; ({ const Value t219693[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t219694[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_91847, undefined, t219694, uint32_t(1)); })}; invoke(t219692, NM(476), SITE(137927), t219693, uint32_t(5)); }); });
return undefined;
}
// sakura 121730
Value w15462(const Call& c) { Globals& G = *now_; (void)c;     Value d_92609 = c[0]; 
return ({ const Value t221650[] = {d_92609, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_3896, undefined, t221650, uint32_t(5)); });
}
// office 123186
Value w15574(const Call& c) { Globals& G = *now_; (void)c;     Value l_93213 = restArgs(c, 0); 
return ({ Arr* t222673 = array(3); t222673->push(TX(13670)); t222673->push(G.office__7896); spread(t222673, l_93213); const Value t222673r = call(G.whole_3962, undefined, t222673->a, uint32_t(t222673->n)); keep(t222673); t222673r; });
}
// stonelantern 126197
Value w15753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94355 = c[0]; Value q2_94356 = c[1]; Value T6_94357 = c[2]; 
Value P15_94358 = ({ const Value t225635[] = {K2_94355, T6_94357}; call(G.at11_4051, undefined, t225635, uint32_t(2)); }); double n3_94359 = (1.0 + double(i32((num(({ const Value t225636 = T6_94357; ({ const Value t225637[] = {Value(1.0)}; invoke(t225636, NM(61), SITE(141036), t225637, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t225638 = T6_94357; ({ const Value t225639[] = {get(T6_94357, NM(7), SITE(141037)), get(T6_94357, NM(8), SITE(141038)), Value(0.6)}; invoke(t225638, NM(239), SITE(141039), t225639, uint32_t(3)); }); });
{ double e_94360 = 0.0;
for (; (e_94360 < n3_94359); (e_94360 = (e_94360 + 1.0))) {
(void)({ const Value t225641[] = {K2_94355, P15_94358, Value(((e_94360 - ((n3_94359 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t225642[] = {get(q2_94356, NM(495), SITE(141040)), Value(e_94360)}; call(G.hash_268, undefined, t225642, uint32_t(2)); })))))}; call(G.lantern_4006, undefined, t225641, uint32_t(4)); });
} }
return undefined;
}
// crows 126385
Value w15773(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94501 = c[0]; Value q2_94502 = c[1]; Value T6_94503 = c[2]; 
Value P15_94504 = ({ const Value t226071[] = {K2_94501, T6_94503}; call(G.at11_4051, undefined, t226071, uint32_t(2)); }); double n3_94505 = (3.0 + double(i32((num(({ const Value t226072 = T6_94503; ({ const Value t226073[] = {Value(1.0)}; invoke(t226072, NM(61), SITE(141298), t226073, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_94506 = ({ const Value t226075 = ({ const Value t226074[] = {K2_94501}; call(G.near6_3171, undefined, t226074, uint32_t(1)); }); ({ const Value t226076[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t226075, undefined, t226076, uint32_t(1)); }); });
{ double e_94507 = 0.0;
for (; (e_94507 < n3_94505); (e_94507 = (e_94507 + 1.0))) {
{
Value u_94508 = ({ double t226079 = (num(get(K2_94501, NM(502), SITE(141299))) * 0.13); add(Value(t226079), ({ const Value t226078[] = {get(q2_94502, NM(495), SITE(141300)), Value(e_94507)}; call(G.hash_268, undefined, t226078, uint32_t(2)); })); }); double hop2_94509 = (Jpow(Jmax(0.0, std::sin(((num(u_94508) * G.TAU54_3883) * 3.0))), 8.0) * 0.16);
(void)({ const Value t226080[] = {P15_94504, Value((((num(({ const Value t226081[] = {get(q2_94502, NM(495), SITE(141301)), Value(e_94507), Value(2.0)}; call(G.hash_268, undefined, t226081, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_94508))))), Value((less(({ const Value t226082[] = {get(q2_94502, NM(495), SITE(141302)), Value(e_94507), Value(3.0)}; call(G.hash_268, undefined, t226082, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_94506, Value(hop2_94509)}; call(G.crowBird_4066, undefined, t226080, uint32_t(5)); });
}
} }
return undefined;
}
// sospost 126878
Value w15827(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94869 = c[0]; Value q2_94870 = c[1]; Value T6_94871 = c[2]; 
Value P15_94872 = ({ const Value t227191[] = {K2_94869, T6_94871}; call(G.at11_4051, undefined, t227191, uint32_t(2)); }); Value f3_94873 = ({ const Value t227192[] = {K2_94869}; call(G.near6_3171, undefined, t227192, uint32_t(1)); });
(void)({ const Value t227193 = P15_94872; ({ const Value t227194[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t227195[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_94873, undefined, t227195, uint32_t(1)); })}; invoke(t227193, NM(476), SITE(141960), t227194, uint32_t(5)); }); });
(void)({ const Value t227196 = P15_94872; ({ const Value t227197[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t227198[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94873, undefined, t227198, uint32_t(1)); })}; invoke(t227196, NM(476), SITE(141961), t227197, uint32_t(5)); }); });
(void)({ const Value t227199 = P15_94872; ({ const Value t227200[] = {TX(13796), Value(0.0), Value(1.68), Value(0.36), ({ const Value t227201[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94873, undefined, t227201, uint32_t(1)); })}; invoke(t227199, NM(39), SITE(141962), t227200, uint32_t(5)); }); });
(void)({ const Value t227202 = P15_94872; ({ const Value t227203[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t227204[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_94873, undefined, t227204, uint32_t(1)); })}; invoke(t227202, NM(476), SITE(141963), t227203, uint32_t(5)); }); });
(void)({ const Value t227205 = P15_94872; ({ const Value t227206[] = {TX(13796), Value(0.0), Value(1.72), Value(0.34), ({ const Value t227207[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_94873, undefined, t227207, uint32_t(1)); })}; invoke(t227205, NM(39), SITE(141964), t227206, uint32_t(5)); }); });
(void)({ const Value t227208 = P15_94872; ({ const Value t227209[] = {TX(13797), Value(0.0), Value(0.98), Value(0.15), ({ const Value t227210[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_94873, undefined, t227210, uint32_t(1)); })}; invoke(t227208, NM(39), SITE(141965), t227209, uint32_t(5)); }); });
return undefined;
}
// monkeys 126901
Value w15830(const Call& c) { (void)c;     Value K2_94886 = c[0]; Value q2_94887 = c[1]; Value T6_94888 = c[2]; 
double n3_94889 = (3.0 + double(i32((num(({ const Value t227251 = T6_94888; ({ const Value t227252[] = {Value(1.0)}; invoke(t227251, NM(61), SITE(141988), t227252, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_94890 = 0.0;
for (; (j_94890 < n3_94889); (j_94890 = (j_94890 + 1.0))) {
{
bool go4_94891 = less(({ const Value t227254 = T6_94888; ({ const Value t227255[] = {Value((3.0 + j_94890))}; invoke(t227254, NM(61), SITE(141989), t227255, uint32_t(1)); }); }), Value(0.3), 0); double u_94892 = ({ double t227256 = (num(get(K2_94886, NM(502), SITE(141990))) * 0.27); (t227256 + (j_94890 * 2.0)); });
(void)({ const Value t227257 = K2_94886; ({ const Value t227258[] = {(go4_94891 ? TX(13803) : TX(1031)), add(({ Value t227259 = get(q2_94887, NM(103), SITE(141991)); add(t227259, Value(((j_94890 - (n3_94889 / 2.0)) * 1.3))); }), Value((go4_94891 ? (std::sin(u_94892) * 2.4) : 0.0))), get(q2_94887, NM(493), SITE(141992)), made(SHAPE(2230), {Value((go4_94891 ? ((std::cos(u_94892) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t227260 = T6_94888; ({ const Value t227261[] = {Value((9.0 + j_94890))}; invoke(t227260, NM(61), SITE(141993), t227261, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_94891 ? Value(((((std::sin(u_94892) * 2.4) * ((std::cos(u_94892) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t227263 = (num(({ const Value t227262 = get(q2_94887, NM(495), SITE(141994)); truthy(t227262) ? t227262 : Value(1.0); })) * 7.0); (t227263 + j_94890); })), Value((go4_94891 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t227264 = (num(get(K2_94886, NM(502), SITE(141995))) * 0.17); (t227264 + (j_94890 * 2.0)); })) * 5.0) - 2.0))))), TX(13720), TX(13721), Value(((j_94890 == 2.0) ? 0.6 : 1.0))})}; invoke(t227257, NM(1152), SITE(141996), t227258, uint32_t(4)); }); });
}
} }
return undefined;
}
// lavender 126952
Value w15838(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94929 = c[0]; Value q2_94930 = c[1]; Value T6_94931 = c[2]; 
(void)({ const Value t227344[] = {K2_94929, q2_94930, T6_94931, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t227349 = ({ const Value t227345[] = {({ const Value t227346[] = {K2_94929}; call(G.dayOf2_3892, undefined, t227346, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_267, undefined, t227345, uint32_t(3)); }); (num(t227349) * (1.0 - num(({ const Value t227347[] = {({ const Value t227348[] = {K2_94929}; call(G.dayOf2_3892, undefined, t227348, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_267, undefined, t227347, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_4072, undefined, t227344, uint32_t(6)); });
return undefined;
}
// species 127730
Value w15914(const Call& c) { (void)c;     Value r4_95271 = c[0]; 
return (less(r4_95271, Value(0.5), 0) ? listed({TX(2387), Value(12.0), Value(22.0)}) : (less(r4_95271, Value(0.78), 0) ? listed({TX(2388), Value(7.0), Value(13.0)}) : (less(r4_95271, Value(0.9), 0) ? listed({TX(2576), Value(8.0), Value(13.0)}) : listed({TX(1820), Value(5.0), Value(8.0)}))));
}
// inside 128381
Value w15942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95359 = c[0]; Value o_95360 = c[1]; 
if (truthy(get(self, NM(1746), SITE(142532)))) {
{
(void)({ const double t228292 = ({ const double t228291 = 0.0; set(o_95360, NM(1495), Value(t228291), SITE(142533)); t228291; }); set(o_95360, NM(1858), Value(t228292), SITE(142534)); t228292; });
(void)({ const Value t228293 = s2_95359; set(o_95360, NM(1856), t228293, SITE(142535)); t228293; });
(void)({ const Value t228294 = self; set(o_95360, NM(1855), t228294, SITE(142536)); t228294; });
return o_95360;
}
}
double u_95361 = ((num(s2_95359) - num(get(self, NM(486), SITE(142537)))) / 50.0); double i_95362 = std::floor(u_95361); double t_95363 = (u_95361 - i_95362); Value get_95364 = Value(function(w15943, "get", 1, {self}, 2)); Value a2_95365 = ({ const Value t228295[] = {Value(i_95362)}; call(get_95364, undefined, t228295, uint32_t(1)); }); Value b_95366 = ({ const Value t228296[] = {Value((i_95362 + 1.0))}; call(get_95364, undefined, t228296, uint32_t(1)); });
(void)({ const Value t228299 = ({ Value t228298 = element(a2_95365, 0.0); add(t228298, Value((({ Value t228297 = element(b_95366, 0.0); (num(t228297) - num(element(a2_95365, 0.0))); }) * t_95363))); }); set(o_95360, NM(1858), t228299, SITE(142538)); t228299; });
(void)({ const Value t228302 = ({ Value t228301 = element(a2_95365, 1.0); add(t228301, Value((({ Value t228300 = element(b_95366, 1.0); (num(t228300) - num(element(a2_95365, 1.0))); }) * t_95363))); }); set(o_95360, NM(1495), t228302, SITE(142539)); t228302; });
return o_95360;
}
// closer 131466
Value w16158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96429 = c[0]; Value F6_96430 = c[1]; 
if (truthy(({ const bool t229888 = less(get(g_96429, NM(493), SITE(143597)), Value(200.0), 0); t229888 ? Value(t229888) : get(F6_96430, NM(258), SITE(143598)); }))) {
return get(g_96429, NM(493), SITE(143599));
}
Value c2_96431 = get(self, NM(186), SITE(143600)); Value w_96432 = get(c2_96431, NM(4), SITE(143601)); double a2_96433 = ({ Value t229889 = get(g_96429, NM(103), SITE(143602)); (num(t229889) - num(get(F6_96430, NM(295), SITE(143603)))); }); Value b_96434 = ({ Value t229890 = get(g_96429, NM(103), SITE(143604)); add(t229890, get(F6_96430, NM(295), SITE(143605))); });
if (truthy(({ const Value t229893 = ({ const Value t229891 = w_96432; ({ const Value t229892[] = {Value((a2_96433 - 900.0)), b_96434, TX(492)}; invoke(t229891, NM(100), SITE(143606), t229892, uint32_t(3)); }); }); ({ const Value t229894[] = {Value(function(w16159, "", 1, {Value(a2_96433)}, 2))}; invoke(t229893, NM(73), SITE(143607), t229894, uint32_t(1)); }); }))) {
return get(g_96429, NM(493), SITE(143608));
}
Value S44_96435 = ({ const Value t229899 = ({ const Value t229897 = ({ const Value t229895 = w_96432; ({ const Value t229896[] = {Value((a2_96433 - 100.0)), add(b_96434, Value(100.0)), TX(616)}; invoke(t229895, NM(100), SITE(143609), t229896, uint32_t(3)); }); }); ({ const Value t229898[] = {Value(function(w16160, "", 1, {g_96429}, 2))}; invoke(t229897, NM(70), SITE(143610), t229898, uint32_t(1)); }); }); ({ const Value t229900[] = {Value(function(w16161, "", 1, {c2_96431}, 2))}; invoke(t229899, NM(16), SITE(143611), t229900, uint32_t(1)); }); });
for (Walk t229901(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t229901.next();) { Value z_96444 = t229901.now();
if (((less(z_96444, Value((num(get(g_96429, NM(493), SITE(143612))) - 20.0)), 0) && !truthy(({ const Value t229902 = S44_96435; ({ const Value t229903[] = {Value(function(w16163, "", 1, {z_96444}, 2))}; invoke(t229902, NM(73), SITE(143613), t229903, uint32_t(1)); }); }))) && !f16162(z_96444, a2_96433, b_96434, c2_96431))) {
return z_96444;
}
}
return get(g_96429, NM(493), SITE(143614));
}
// lettersWide 132614
Value w16216(const Call& c) { (void)c;     Value t_96776 = c[0]; Value h4_96777 = c[1]; 
return Value(((num(({ const Value t230299 = ({ Arr* t230298 = array(1); spread(t230298, t_96776); Value{t230298}; }); ({ const Value t230300[] = {Value(function(w16217, "", 2, {}, 2)), Value((-1.4))}; invoke(t230299, NM(132), SITE(143888), t230300, uint32_t(2)); }); })) * num(h4_96777)) / 6.0));
}
// pole 132669
Value w16228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96827 = c[0]; Value d_96828 = c[1]; Value y02_96829 = c[2]; Value y12_96830 = c[3]; Value w_96831 = c[4]; Value c2_96832 = c[5]; 
(void)({ const Value t230359 = self; ({ const Value t230360[] = {Value((num(X_96827) - (num(w_96831) / 2.0))), add(X_96827, Value((num(w_96831) / 2.0))), y02_96829, y12_96830, d_96828, c2_96832}; invoke(t230359, NM(621), SITE(143926), t230360, uint32_t(6)); }); });
(void)({ const Value t230361 = self; ({ const Value t230362[] = {X_96827, Value((num(d_96828) - (num(w_96831) / 2.0))), add(d_96828, Value((num(w_96831) / 2.0))), y02_96829, y12_96830, ({ const Value t230363[] = {c2_96832, Value(0.8)}; call(G.dim10_4378, undefined, t230363, uint32_t(2)); })}; invoke(t230361, NM(271), SITE(143927), t230362, uint32_t(6)); }); });
return undefined;
}
// tent 132811
Value w16243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96946 = c[0]; Value d_96947 = c[1]; Value w_96948 = c[2]; Value c2_96949 = c[3]; Value t230586 = c[4]; if (t230586.undef()) t230586 = Value(3.0); Value deep4_96950 = t230586; 
(void)({ const Value t230587 = self; ({ const Value t230588[] = {X_96946, d_96947}; invoke(t230587, NM(81), SITE(144045), t230588, uint32_t(2)); }); });
for (Walk t230589(listed({add(X_96946, Value(0.05)), Value((num(add(X_96946, w_96948)) - 0.05))})); t230589.next();) { Value q2_96951 = t230589.now();
for (Walk t230590(listed({d_96947, add(d_96947, deep4_96950)})); t230590.next();) { Value e_96952 = t230590.now();
(void)({ const Value t230591 = self; ({ const Value t230592[] = {q2_96951, e_96952, Value(0.0), Value(2.15), Value(0.05), get(G.C2_4379, NM(1847), SITE(144046))}; invoke(t230591, NM(725), SITE(144047), t230592, uint32_t(6)); }); });
}
}
(void)({ const Value t230593 = self; ({ const Value t230594[] = {Value((num(X_96946) - 0.1)), add(add(X_96946, w_96948), Value(0.1)), Value((num(d_96947) - 0.1)), add(d_96947, Value((num(deep4_96950) / 2.0))), Value(2.15), Value(2.95), c2_96949}; invoke(t230593, NM(700), SITE(144048), t230594, uint32_t(7)); }); });
(void)({ const Value t230595 = self; ({ const Value t230596[] = {Value((num(X_96946) - 0.1)), add(add(X_96946, w_96948), Value(0.1)), add(add(d_96947, deep4_96950), Value(0.1)), add(d_96947, Value((num(deep4_96950) / 2.0))), Value(2.15), Value(2.95), ({ const Value t230597[] = {c2_96949, Value(0.8)}; call(G.dim10_4378, undefined, t230597, uint32_t(2)); })}; invoke(t230595, NM(700), SITE(144049), t230596, uint32_t(7)); }); });
(void)({ const Value t230598 = self; ({ const Value t230599[] = {Value((num(X_96946) - 0.1)), add(add(X_96946, w_96948), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_96947) - 0.1)), ({ const Value t230600[] = {c2_96949, Value(0.88)}; call(G.dim10_4378, undefined, t230600, uint32_t(2)); })}; invoke(t230598, NM(621), SITE(144050), t230599, uint32_t(6)); }); });
for (Walk t230601(listed({Value((num(X_96946) - 0.1)), add(add(X_96946, w_96948), Value(0.1))})); t230601.next();) { Value q2_96953 = t230601.now();
(void)({ const Value t230602 = self; ({ const Value t230603[] = {listed({listed({q2_96953, Value(2.15), Value((num(d_96947) - 0.1))}), listed({q2_96953, Value(2.15), add(add(d_96947, deep4_96950), Value(0.1))}), listed({q2_96953, Value(2.95), add(d_96947, Value((num(deep4_96950) / 2.0)))}), listed({q2_96953, Value(2.95), add(d_96947, Value((num(deep4_96950) / 2.0)))})}), ({ const Value t230604[] = {c2_96949, Value(0.7)}; call(G.dim10_4378, undefined, t230604, uint32_t(2)); })}; invoke(t230602, NM(169), SITE(144051), t230603, uint32_t(2)); }); });
}
return undefined;
}
// flag 132861
Value w16248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96982 = c[0]; Value d_96983 = c[1]; Value h4_96984 = c[2]; Value c2_96985 = c[3]; Value t230687 = c[4]; if (t230687.undef()) t230687 = c2_96985; Value c22_96986 = t230687; 
(void)({ const Value t230688 = self; ({ const Value t230689[] = {X_96982, d_96983}; invoke(t230688, NM(81), SITE(144102), t230689, uint32_t(2)); }); });
(void)({ const Value t230690 = self; ({ const Value t230691[] = {X_96982, d_96983, Value(0.0), h4_96984, Value(0.07), get(G.C2_4379, NM(1847), SITE(144103))}; invoke(t230690, NM(725), SITE(144104), t230691, uint32_t(6)); }); });
{ double i_96987 = 0.0;
for (; (i_96987 < 3.0); (i_96987 = (i_96987 + 1.0))) {
(void)({ const Value t230693 = self; ({ const Value t230694[] = {listed({listed({add(X_96982, Value((i_96987 * 0.55))), Value(({ double t230695 = (num(h4_96984) - 1.0); (t230695 + (0.06 * double(i32(i_96987) & i32(1.0)))); })), d_96983}), listed({add(X_96982, Value(((i_96987 + 1.0) * 0.55))), Value(({ double t230696 = (num(h4_96984) - 1.0); (t230696 + (0.06 * double(i32((i_96987 + 1.0)) & i32(1.0)))); })), d_96983}), listed({add(X_96982, Value(((i_96987 + 1.0) * 0.55))), Value(({ double t230697 = (num(h4_96984) - 0.05); (t230697 + (0.06 * double(i32((i_96987 + 1.0)) & i32(1.0)))); })), d_96983}), listed({add(X_96982, Value((i_96987 * 0.55))), Value(({ double t230698 = (num(h4_96984) - 0.05); (t230698 + (0.06 * double(i32(i_96987) & i32(1.0)))); })), d_96983})}), ({ const Value t230699[] = {((i_96987 == 1.0) ? c22_96986 : c2_96985), Value((1.0 - (0.06 * i_96987)))}; call(G.dim10_4378, undefined, t230699, uint32_t(2)); })}; invoke(t230693, NM(169), SITE(144105), t230694, uint32_t(2)); }); });
} }
return undefined;
}
// function 132919
Value w16257(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_97045 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_97046 = restArgs(c, 0); 
return ({ Arr* t230775 = array(3); t230775->push(i_97045->v); t230775->push(Value((670.0 + (less(get(self, NM(103), SITE(144142)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t230775, q2_97046); const Value t230775r = call(G.hash_268, undefined, t230775->a, uint32_t(t230775->n)); keep(t230775); t230775r; });
}
// siteOf 134775
Value w16382(const Call& c) { Globals& G = *now_; (void)c;     Value w_97866 = c[0]; 
return (truthy(({ Value t233054; t233054 = ({ const Value t233056 = ({ const Value t233055 = w_97866; if (t233055.none()) goto L233053; get(t233055, NM(1902), SITE(145242)); }); if (t233056.none()) goto L233053; get(t233056, NM(717), SITE(145243)); }); L233053: t233054; })) ? get(w_97866, NM(1902), SITE(145237)) : ({ const Value t233052 = ({ const Value t233051 = ({ Value t233045 = G.SITES_4393; element(t233045, ({ Value t233043; t233043 = ({ const Value t233044 = w_97866; if (t233044.none()) goto L233042; get(t233044, NM(1902), SITE(145238)); }); L233042: t233043; })); }); truthy(t233051) ? t233051 : ({ Value t233050 = G.SITES_4393; element(t233050, ({ Value t233049 = G.LANDS3_4394; element(t233049, ({ Value t233047; t233047 = get(({ const Value t233048 = w_97866; if (t233048.none()) goto L233046; get(t233048, NM(104), SITE(145239)); }), NM(80), SITE(145240)); L233046: t233047; })); })); }); }); truthy(t233052) ? t233052 : get(G.SITES_4393, NM(715), SITE(145241)); }));
}
// bay3 135177
Value w16400(const Call& c) { Globals& G = *now_; (void)c;     Value d_97932 = c[0]; 
return ({ const Value t233159[] = {Value((66.0 - num(({ const Value t233160[] = {d_97932}; call(G.abs9_4444, undefined, t233160, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t233159, uint32_t(3)); });
}
// F6 135951
Value f16483(Value s2_98315, Value cache2_98304, Value sc_98295, Value out10_98297) { 
Value f3_98316 = ({ const Value t233886 = cache2_98304; ({ const Value t233887[] = {s2_98315}; invoke(t233886, NM(75), SITE(145896), t233887, uint32_t(1)); }); });
if (!truthy(f3_98316)) {
(void)({ const Value t233888 = cache2_98304; ({ const Value t233889[] = {s2_98315, (f3_98316 = ({ const Value t233890 = sc_98295; ({ const Value t233891[] = {s2_98315, out10_98297}; invoke(t233890, NM(178), SITE(145897), t233891, uint32_t(2)); }); }))}; invoke(t233888, NM(76), SITE(145898), t233889, uint32_t(2)); }); });
}
return f3_98316;
}
Value w16483(const Call& c) { (void)c; const Value cache2_98304 = c.fn->held_()[0]; const Value sc_98295 = c.fn->held_()[1]; const Value out10_98297 = c.fn->held_()[2]; return Value(f16483(c[0], cache2_98304, sc_98295, out10_98297)); }
// function 136072
Value w16521(const Call& c) { (void)c;     Value f3_98463 = c[0]; 
return add(get(f3_98463, NM(1788), SITE(146004)), Value(1.4));
}
// step 136747
Value w16691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t235305 = !truthy(get(self, NM(1074), SITE(146740))); !t235305 ? Value(t235305) : get(self, NM(3438), SITE(146741)); }))) {
{
(void)({ const Value t235306 = self; invoke(t235306, NM(256), SITE(146742), nullptr, uint32_t(0)); });
(void)({ const Value t235308 = ({ const Value t235307 = self; invoke(t235307, NM(3438), SITE(146743), nullptr, uint32_t(0)); }); set(self, NM(1074), t235308, SITE(146744)); t235308; });
(void)({ const Value t235311 = ({ Arr* t235309 = array(1); spread(t235309, ({ const Value t235310 = get(self, NM(1074), SITE(146745)); invoke(t235310, NM(1411), SITE(146746), nullptr, uint32_t(0)); })); Value{t235309}; }); set(self, NM(100), t235311, SITE(146747)); t235311; });
(void)({ const double t235312 = 0.0; set(self, NM(81), Value(t235312), SITE(146748)); t235312; });
return undefined;
}
}
if (!truthy(get(self, NM(1074), SITE(146749)))) {
{
(void)({ const Value t235313 = self; invoke(t235313, NM(256), SITE(146750), nullptr, uint32_t(0)); });
(void)({ const Value t235314 = get(self, NM(126), SITE(146751)); set(self, NM(3439), t235314, SITE(146752)); t235314; });
Value D11_99354 = ({ const Value t235315 = construct(global(NM(679), SITE(146753)), nullptr, uint32_t(0)); set(self, NM(1074), t235315, SITE(146754)); t235315; }); Value w_99355 = get(get(self, NM(1416), SITE(146755)), NM(4), SITE(146756)); Value q2_99356 = get(self, NM(806), SITE(146757)); Value a2_99357 = ({ const Value t235317 = get(q2_99356, NM(60), SITE(146758)); !t235317.none() ? t235317 : Value(({ Value t235316 = get(q2_99356, NM(331), SITE(146759)); (num(t235316) - num(get(q2_99356, NM(329), SITE(146760)))); })); }); Value b_99358 = ({ const Value t235319 = get(q2_99356, NM(129), SITE(146761)); !t235319.none() ? t235319 : ({ Value t235318 = get(q2_99356, NM(331), SITE(146762)); add(t235318, get(q2_99356, NM(329), SITE(146763))); }); });
(void)({ const Value t235320 = construct(global(NM(679), SITE(146764)), nullptr, uint32_t(0)); set(self, NM(425), t235320, SITE(146765)); t235320; });
for (Walk t235321(listed({Value((-1.0)), Value(1.0)})); t235321.next();) { Value side8_99359 = t235321.now();
{
Value Q6_99360 = ({ const Value t235322[] = {w_99355, q2_99356, side8_99359}; call(G.place32_3723, undefined, t235322, uint32_t(3)); });
(void)f3596(w_99355, Q6_99360, a2_99357, b_99358, Value(function(w16692, "", 2, {Q6_99360, D11_99354, side8_99359, self}, 2)), undefined);
}
}
if (!equal(get(q2_99356, NM(83), SITE(146766)), TX(1992))) {
(void)({ const Value t235323 = self; ({ const Value t235324[] = {a2_99357, b_99358}; invoke(t235323, NM(1837), SITE(146767), t235324, uint32_t(2)); }); });
}
(void)({ const Value t235327 = ({ Arr* t235325 = array(1); spread(t235325, ({ const Value t235326 = D11_99354; invoke(t235326, NM(1411), SITE(146768), nullptr, uint32_t(0)); })); Value{t235325}; }); set(self, NM(100), t235327, SITE(146769)); t235327; });
(void)({ const double t235328 = 0.0; set(self, NM(81), Value(t235328), SITE(146770)); t235328; });
return undefined;
}
}
if (({ Value t235329 = get(self, NM(81), SITE(146771)); less(t235329, lengthOf(get(self, NM(100), SITE(146772)), SITE(146773)), 0); })) {
{
(void)({ const Value t235330 = self; ({ const Value t235331[] = {({ Value t235336 = get(self, NM(100), SITE(146774)); element(t235336, ({ const Value t235332 = self; const double t235334 = num(get(t235332, NM(81), SITE(146775))); const double t235335 = (t235334 + 1.0); set(t235332, NM(81), Value(t235335), SITE(146776)); t235334; })); })}; invoke(t235330, NM(3440), SITE(146777), t235331, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(174), SITE(146778)))) {
{
(void)({ const Value t235339 = ({ const Value t235337 = get(self, NM(100), SITE(146779)); ({ const Value t235338[] = {Value(function(w16693, "", 1, {}, 2))}; invoke(t235337, NM(70), SITE(146780), t235338, uint32_t(1)); }); }); set(self, NM(100), t235339, SITE(146781)); t235339; });
(void)({ const Value t235340 = self; invoke(t235340, NM(510), SITE(146782), nullptr, uint32_t(0)); });
(void)({ const Value t235343 = ({ const Value t235341 = get(get(self, NM(1416), SITE(146783)), NM(522), SITE(146784)); ({ const Value t235342[] = {get(self, NM(3436), SITE(146785)), get(self, NM(3437), SITE(146786))}; invoke(t235341, NM(1434), SITE(146787), t235342, uint32_t(2)); }); }); set(self, NM(174), t235343, SITE(146788)); t235343; });
(void)({ const Value t235345 = ({ const Value t235344 = get(self, NM(100), SITE(146789)); invoke(t235344, NM(74), SITE(146790), nullptr, uint32_t(0)); }); set(self, NM(3441), t235345, SITE(146791)); t235345; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(3441), SITE(146792)), SITE(146793)))) {
{
(void)({ const Value t235346 = self; ({ const Value t235347[] = {({ const Value t235348 = get(self, NM(3441), SITE(146794)); invoke(t235348, NM(79), SITE(146795), nullptr, uint32_t(0)); })}; invoke(t235346, NM(716), SITE(146796), t235347, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t235349 = get(get(self, NM(1416), SITE(146797)), NM(522), SITE(146798)); ({ const Value t235350[] = {get(self, NM(174), SITE(146799))}; invoke(t235349, NM(3385), SITE(146800), t235350, uint32_t(1)); }); });
(void)({ const bool t235351 = true; set(self, NM(2097), Value(t235351), SITE(146801)); t235351; });
return undefined;
}
// cross4 137078
Value w16743(const Call& c) { (void)c;     Value a0_99642 = c[0]; Value a1_99643 = c[1]; Value b0_99644 = c[2]; Value b1_99645 = c[3]; 
return Value((Jmin(num(a1_99643), num(b1_99645)) - Jmax(num(a0_99642), num(b0_99644))));
}
// arena 138467
Value w16788(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_8101;
}
// clear 138885
Value w16829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236110 = get(self, NM(846), SITE(147458)); ({ const Value t236111[] = {Value(0.0)}; invoke(t236110, NM(204), SITE(147459), t236111, uint32_t(1)); }); });
(void)({ const Value t236112 = get(self, NM(1195), SITE(147460)); ({ const Value t236113[] = {Value(0.0)}; invoke(t236112, NM(204), SITE(147461), t236113, uint32_t(1)); }); });
(void)({ const Value t236114 = get(self, NM(365), SITE(147462)); ({ const Value t236115[] = {Value(0.0)}; invoke(t236114, NM(204), SITE(147463), t236115, uint32_t(1)); }); });
(void)({ const double t236118 = ({ const double t236117 = ({ const double t236116 = 0.0; set(self, NM(3443), Value(t236116), SITE(147464)); t236116; }); set(self, NM(3444), Value(t236117), SITE(147465)); t236117; }); set(self, NM(2775), Value(t236118), SITE(147466)); t236118; });
(void)({ const Value t236119 = get(self, NM(791), SITE(147467)); ({ const Value t236120[] = {Value(0.0)}; invoke(t236119, NM(204), SITE(147468), t236120, uint32_t(1)); }); });
return undefined;
}
// hang2 140306
Value w16858(const Call& c) { (void)c;     Value sc_100015 = c[0]; Value out10_100016 = c[1]; Value V5_100017 = c[2]; 
if (truthy(lengthOf(V5_100017, SITE(147780)))) {
(void)({ const Value t236641 = get(out10_100016, NM(663), SITE(147781)); ({ const Value t236642[] = {made(SHAPE(2308), {TX(965), get(out10_100016, NM(103), SITE(147782)), Value(true), Value(true), ({ const Value t236643 = get(sc_100015, NM(522), SITE(147783)); ({ const Value t236644[] = {TX(2617), ({ const Value t236645[] = {V5_100017}; construct(global(NM(205), SITE(147784)), t236645, uint32_t(1)); })}; invoke(t236643, NM(1889), SITE(147785), t236644, uint32_t(2)); }); }), made(SHAPE(2290), {f4924(sc_100015), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w16859, "free", 0, {}, 0))})})}; invoke(t236641, NM(2), SITE(147786), t236642, uint32_t(1)); }); });
}
return undefined;
}
// colsOf 141140
Value w16941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100352 = c[0]; 
return (truthy(({ const Value t237346 = self; ({ const Value t237347[] = {k_100352}; invoke(t237346, NM(1792), SITE(148345), t237347, uint32_t(1)); }); })) ? G.DALED_4696 : G.NEARD_4694);
}
// line10 141478
Value w16992(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T6_100663 = c.fn->held_()[0]; const Value w_100662 = c.fn->held_()[1]; const Value ox_100666 = c.fn->held_()[2]; const Value oy_100667 = c.fn->held_()[3]; const Value oz_100668 = c.fn->held_()[4]; const Value stops2_100681 = c.fn->held_()[5]; const Value tun_100678 = c.fn->held_()[6];  Value s2_100709 = c[0]; 
Value p_100710 = ({ const Value t238377 = T6_100663; ({ const Value t238378[] = {s2_100709, Value(object())}; invoke(t238377, NM(81), SITE(149207), t238378, uint32_t(2)); }); }); Value q2_100711 = ({ const Value t238379 = w_100662; ({ const Value t238380[] = {s2_100709}; invoke(t238379, NM(497), SITE(149208), t238380, uint32_t(1)); }); });
return ({ Obj* t238381 = object(13); t238381->put(NM(103), s2_100709); copyInto(t238381, ({ const Value t238382 = T6_100663; ({ const Value t238383[] = {s2_100709, Value(object())}; invoke(t238382, NM(1188), SITE(149209), t238383, uint32_t(2)); }); })); t238381->put(NM(7), Value((num(get(p_100710, NM(7), SITE(149210))) - num(ox_100666)))); t238381->put(NM(8), Value((num(get(p_100710, NM(8), SITE(149211))) - num(oy_100667)))); t238381->put(NM(493), Value((num(get(p_100710, NM(493), SITE(149212))) - num(oz_100668)))); t238381->put(NM(186), Value(std::cos(num(get(p_100710, NM(60), SITE(149213)))))); t238381->put(NM(126), Value(std::sin(num(get(p_100710, NM(60), SITE(149214)))))); t238381->put(NM(542), get(p_100710, NM(8), SITE(149215))); t238381->put(NM(806), q2_100711); t238381->put(NM(1784), Value((num(({ const Value t238384[] = {q2_100711}; call(G.farOf_299, undefined, t238384, uint32_t(1)); })) - 30.0))); t238381->put(NM(1785), ({ double t238389 = (30.0 - num(({ const Value t238385[] = {q2_100711}; call(G.nearOf_298, undefined, t238385, uint32_t(1)); }))); add(Value(t238389), (truthy(f16990(s2_100709, stops2_100681)) ? ({ const Value t238386 = self; ({ const Value t238387[] = {f16990(s2_100709, stops2_100681), s2_100709, Value((30.0 - num(({ const Value t238388[] = {q2_100711}; call(G.nearOf_298, undefined, t238388, uint32_t(1)); }))))}; invoke(t238386, NM(1525), SITE(149216), t238387, uint32_t(3)); }); }) : Value(0.0))); })); t238381->put(NM(1788), Value((30.0 - num(({ const Value t238390[] = {q2_100711}; call(G.nearOf_298, undefined, t238390, uint32_t(1)); }))))); t238381->put(NM(1793), f16986(s2_100709, tun_100678)); Value{t238381}; });
}
// function 141723
Value w17028(const Call& c) { (void)c;     Value v_100905 = c[0]; Value i2_100906 = c[1]; 
return add(v_100905, Value((num(i2_100906) * 7.0)));
}
// function 141751
Value w17032(const Call& c) { (void)c;     Value v_100923 = c[0]; 
return Value((num(v_100923) * 0.8));
}
// B14 141973
Value f17082(Value q2_101088, double dx_101081, double dz_101082) { 
return listed({add(element(q2_101088, 0.0), Value(dx_101081)), element(q2_101088, 1.0), add(element(q2_101088, 2.0), Value(dz_101082))});
}
// hi 143501
double f17270(Value e_102364) { 
return ({ Value t241771 = get(e_102364, NM(856), SITE(152709)); (num(t241771) / num(get(e_102364, NM(542), SITE(152710)))); });
}
// function 143573
Value w17281(const Call& c) { Globals& G = *now_; (void)c;   const Value b_102401 = c.fn->held_()[0]; const Value t_102402 = c.fn->held_()[1];  Value q2_102403 = c[0]; Value i_102404 = c[1]; 
return ({ const Value t241805[] = {q2_102403, element(b_102401, i_102404), t_102402}; call(G.mix11_4739, undefined, t241805, uint32_t(3)); });
}
// lamp 143674
Value w17303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_102484 = c[0]; Value d_102485 = c[1]; Value t241968 = c[2]; if (t241968.undef()) t241968 = (equal(kind3_102484, TX(143)) ? TX(149) : (truthy(({ const Value t241969 = regex(TX(13923), ""); ({ const Value t241970[] = {kind3_102484}; invoke(t241969, NM(72), SITE(152863), t241970, uint32_t(1)); }); })) ? TX(59) : TX(118))); Value col_102486 = t241968; 
Value p_102487 = ({ Value t241972 = ({ const Value t241971[] = {d_102485}; call(G.path3_4737, undefined, t241971, uint32_t(1)); }); element(t241972, (equal(kind3_102484, TX(287)) ? 0.0 : 1.0)); }); Value raw_102488 = (equal(Value(kindOf(col_102486)), TX(523)) ? element(get(self, NM(152), SITE(152864)), col_102486) : col_102486); Value glass3_102489 = ({ const Value t241973[] = {raw_102488, get(get(self, NM(152), SITE(152865)), NM(6), SITE(152866)), Value(1.0)}; call(G.ruby_390, undefined, t241973, uint32_t(3)); }); bool red_102490 = !equal(glass3_102489, raw_102488); Value on14_102491 = (equal(get(get(self, NM(171), SITE(152869)), NM(66), SITE(152870)), TX(8179)) ? Value(1.0) : ({ const Value t241977 = ({ Value t241975; t241975 = ({ const Value t241976 = get(get(self, NM(171), SITE(152867)), NM(66), SITE(152868)); if (t241976.none()) goto L241974; element(t241976, (equal(kind3_102484, TX(60)) ? TX(279) : (equal(kind3_102484, TX(287)) ? TX(5215) : (equal(kind3_102484, TX(7016)) ? TX(117) : kind3_102484)))); }); L241974: t241975; }); truthy(t241977) ? t241977 : Value(0.0); }));
(void)({ const bool t241978 = true; set(self, NM(524), Value(t241978), SITE(152871)); t241978; });
(void)({ const Value t241979 = self; ({ const Value t241980[] = {p_102487, glass3_102489, Value(1.0)}; invoke(t241979, NM(3546), SITE(152872), t241980, uint32_t(3)); }); });
if (red_102490) {
(void)({ const Value t241981 = self; ({ const Value t241982[] = {p_102487, Value(0.8), listed({Value(11.0), Value(8.0), Value(9.0)}), Value(0.85)}; invoke(t241981, NM(49), SITE(152873), t241982, uint32_t(4)); }); });
} else {
(void)({ const Value t241983 = self; ({ const Value t241984[] = {p_102487, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t241983, NM(49), SITE(152874), t241984, uint32_t(4)); }); });
}
if (truthy(get(get(self, NM(171), SITE(152875)), NM(742), SITE(152876)))) {
{
Value n3_102492 = ({ const Value t241985[] = {d_102485}; call(G.nums2_4738, undefined, t241985, uint32_t(1)); }); Value x_102493 = ({ const Value t241986 = n3_102492; ({ const Value t241987[] = {Value(function(w17304, "", 2, {}, 2))}; invoke(t241986, NM(70), SITE(152877), t241987, uint32_t(1)); }); }); Value y_102494 = ({ const Value t241988 = n3_102492; ({ const Value t241989[] = {Value(function(w17305, "", 2, {}, 2))}; invoke(t241988, NM(70), SITE(152878), t241989, uint32_t(1)); }); });
(void)({ const Value t241990 = get(get(self, NM(171), SITE(152879)), NM(742), SITE(152880)); ({ const Value t241991[] = {made(SHAPE(1461), {kind3_102484, ({ const Value t242002 = ({ const Value t241992 = self; ({ const Value t241993[] = {d_102485}; invoke(t241992, NM(476), SITE(152881), t241993, uint32_t(1)); }); }); truthy(t242002) ? t242002 : listed({({ const Value t241994 = global(NM(14), SITE(152882)); ({ Arr* t241995 = array(1); spread(t241995, x_102493); const Value t241995r = invoke(t241994, NM(134), SITE(152883), t241995->a, uint32_t(t241995->n)); keep(t241995); t241995r; }); }), ({ const Value t241996 = global(NM(14), SITE(152884)); ({ Arr* t241997 = array(1); spread(t241997, y_102494); const Value t241997r = invoke(t241996, NM(134), SITE(152885), t241997->a, uint32_t(t241997->n)); keep(t241997); t241997r; }); }), ({ const Value t241998 = global(NM(14), SITE(152886)); ({ Arr* t241999 = array(1); spread(t241999, x_102493); const Value t241999r = invoke(t241998, NM(130), SITE(152887), t241999->a, uint32_t(t241999->n)); keep(t241999); t241999r; }); }), ({ const Value t242000 = global(NM(14), SITE(152888)); ({ Arr* t242001 = array(1); spread(t242001, y_102494); const Value t242001r = invoke(t242000, NM(130), SITE(152889), t242001->a, uint32_t(t242001->n)); keep(t242001); t242001r; }); })}); })})}; invoke(t241990, NM(2), SITE(152890), t241991, uint32_t(1)); }); });
}
}
if (less(on14_102491, Value(0.01), 1)) {
{
(void)({ const Value t242003 = self; ({ const Value t242004[] = {p_102487, element(G.GLOW2_4743, kind3_102484), on14_102491}; invoke(t242003, NM(3546), SITE(152891), t242004, uint32_t(3)); }); });
(void)({ const Value t242005 = self; ({ const Value t242006[] = {p_102487, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_102484, TX(279)) || (equal(kind3_102484, TX(60)) && !truthy(({ Value t242008; t242008 = ({ const Value t242009 = get(get(self, NM(171), SITE(152892)), NM(66), SITE(152893)); if (t242009.none()) goto L242007; get(t242009, NM(392), SITE(152894)); }); L242007: t242008; })))) ? 0.04 : 0.12) * num(on14_102491)))}; invoke(t242005, NM(3546), SITE(152895), t242006, uint32_t(3)); }); });
}
}
(void)({ const bool t242010 = false; set(self, NM(524), Value(t242010), SITE(152896)); t242010; });
return undefined;
}
// unit3 145023
Value w17336(const Call& c) { (void)c;     Value v_102604 = c[0]; 
double g_102605 = num(({ const Value t242164 = ({ const Value t242162 = global(NM(14), SITE(152971)); ({ Arr* t242163 = array(1); spread(t242163, v_102604); const Value t242163r = invoke(t242162, NM(1881), SITE(152972), t242163->a, uint32_t(t242163->n)); keep(t242163); t242163r; }); }); truthy(t242164) ? t242164 : Value(1.0); }));
return ({ const Value t242165 = v_102604; ({ const Value t242166[] = {Value(function(w17337, "", 1, {Value(g_102605)}, 2))}; invoke(t242165, NM(16), SITE(152973), t242166, uint32_t(1)); }); });
}
// all 147155
Value w17558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103730 = c[0]; Value s2_103731 = c[1]; Value box11_103732 = c[2]; Value from4_103733 = c[3]; Value to2_103734 = c[4]; Value wide4_103735 = c[5]; Value thin4_103736 = c[6]; 
const Value t244780 = self; needObject(t244780); Value gl_103737 = get(t244780, NM(522), SITE(155220)); Value S44_103738 = get(t244780, NM(846), SITE(155221)); Value sc_103739 = get(A3_103730, NM(173), SITE(155222)); Value e_103740 = get(A3_103730, NM(287), SITE(155223)); Value use_103742 = Value(function(w17560, "use", 2, {gl_103737, box11_103732, S44_103738, self}, 2)); Value near15_103743 = ({ const Value t244783 = ({ Arr* t244781 = array(1); spread(t244781, ({ const Value t244782 = get(sc_103739, NM(450), SITE(155224)); invoke(t244782, NM(1411), SITE(155225), nullptr, uint32_t(0)); })); Value{t244781}; }); ({ const Value t244784[] = {Value(function(w17561, "", 1, {from4_103733, to2_103734}, 2))}; invoke(t244783, NM(70), SITE(155226), t244784, uint32_t(1)); }); });
(void)({ const Value t244785[] = {TX(13968), made(SHAPE(513), {Value(0.0)})}; call(use_103742, undefined, t244785, uint32_t(2)); });
for (Walk t244786(near15_103743); t244786.next();) { Value q2_103750 = t244786.now();
{
(void)({ const Value t244787 = gl_103737; ({ const Value t244788[] = {TX(759), f17559(q2_103750, e_103740)}; invoke(t244787, NM(76), SITE(155227), t244788, uint32_t(2)); }); });
(void)({ const Value t244789 = gl_103737; ({ const Value t244790[] = {get(q2_103750, NM(104), SITE(155228)), ({ const Value t244791 = get(q2_103750, NM(424), SITE(155229)); truthy(t244791) ? t244791 : Value(0.0); })}; invoke(t244789, NM(451), SITE(155230), t244790, uint32_t(2)); }); });
for (Walk t244792(get(q2_103750, NM(663), SITE(155231))); t244792.next();) { Value i_103751 = t244792.now();
if (truthy(({ Value t244794; t244794 = ({ const Value t244795 = i_103751; if (t244795.none()) goto L244793; get(t244795, NM(568), SITE(155232)); }); L244793: t244794; }))) {
(void)({ const Value t244796 = gl_103737; ({ const Value t244797[] = {get(i_103751, NM(568), SITE(155233))}; invoke(t244796, NM(451), SITE(155234), t244797, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_103730, NM(3602), SITE(155235)), NM(287), SITE(155236)))) {
{
(void)({ const Value t244798 = gl_103737; ({ const Value t244799[] = {TX(759), ({ const Value t244800 = get(get(A3_103730, NM(3602), SITE(155237)), NM(287), SITE(155238)); ({ const Value t244801[] = {Value(function(w17562, "", 2, {e_103740}, 2))}; invoke(t244800, NM(16), SITE(155239), t244801, uint32_t(1)); }); })}; invoke(t244798, NM(76), SITE(155240), t244799, uint32_t(2)); }); });
(void)({ const Value t244802 = gl_103737; ({ const Value t244803[] = {TX(1968), get(get(get(A3_103730, NM(3602), SITE(155241)), NM(207), SITE(155242)), NM(116), SITE(155243)), Value((num(get(get(get(A3_103730, NM(3602), SITE(155244)), NM(207), SITE(155245)), NM(126), SITE(155246))) * 7.0))}; invoke(t244802, NM(1015), SITE(155247), t244803, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_103730, NM(4), SITE(155248)), NM(482), SITE(155249)))) {
(void)f4864(A3_103730);
}
(void)({ const Value t244804[] = {TX(13969), made(SHAPE(2398), {Value(0.0)})}; call(use_103742, undefined, t244804, uint32_t(2)); });
for (Walk t244805(near15_103743); t244805.next();) { Value q2_103754 = t244805.now();
{
(void)({ const Value t244806 = gl_103737; ({ const Value t244807[] = {TX(759), f17559(q2_103754, e_103740)}; invoke(t244806, NM(76), SITE(155250), t244807, uint32_t(2)); }); });
for (Walk t244808(get(q2_103754, NM(663), SITE(155251))); t244808.next();) { Value i_103755 = t244808.now();
if (truthy(({ Value t244810; t244810 = ({ const Value t244811 = i_103755; if (t244811.none()) goto L244809; get(t244811, NM(713), SITE(155252)); }); L244809: t244810; }))) {
(void)({ const Value t244812 = gl_103737; ({ const Value t244813[] = {get(i_103755, NM(713), SITE(155253))}; invoke(t244812, NM(451), SITE(155254), t244813, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t244814 = gl_103737; ({ const Value t244815[] = {TX(3061), Value(1.0)}; invoke(t244814, NM(76), SITE(155255), t244815, uint32_t(2)); }); });
for (Walk t244816(near15_103743); t244816.next();) { Value q2_103756 = t244816.now();
if (truthy(({ const Value t244825 = get(q2_103756, NM(695), SITE(155256)); !truthy(t244825) ? t244825 : ({ const Value t244818 = q2_103756; Value t244817 = get(t244818, NM(1244), SITE(155257)); if (t244817.none()) { t244817 = ({ const Value t244823 = ({ const Value t244819 = get(A3_103730, NM(4), SITE(155259)); ({ const Value t244820[] = {get(q2_103756, NM(103), SITE(155260)), ({ Value t244822 = get(q2_103756, NM(103), SITE(155261)); add(t244822, ({ const Value t244821 = get(q2_103756, NM(85), SITE(155262)); truthy(t244821) ? t244821 : Value(100.0); })); }), TX(495)}; invoke(t244819, NM(100), SITE(155263), t244820, uint32_t(3)); }); }); ({ const Value t244824[] = {Value(function(w17563, "", 1, {}, 2))}; invoke(t244823, NM(73), SITE(155264), t244824, uint32_t(1)); }); }); set(t244818, NM(1244), t244817, SITE(155258)); } t244817; }); }))) {
{
Value o2_103758 = f17559(q2_103756, e_103740);
(void)({ const Value t244826 = gl_103737; ({ const Value t244827[] = {TX(759), listed({element(o2_103758, 0.0), Value(({ Value t244828 = element(o2_103758, 1.0); (num(t244828) - (truthy(get(gl_103737, NM(295), SITE(155265))) ? 1.2 : 0.35)); })), element(o2_103758, 2.0)})}; invoke(t244826, NM(76), SITE(155266), t244827, uint32_t(2)); }); });
(void)({ const Value t244829 = gl_103737; ({ const Value t244830[] = {get(q2_103756, NM(695), SITE(155267))}; invoke(t244829, NM(451), SITE(155268), t244830, uint32_t(1)); }); });
}
}
}
(void)({ const Value t244831[] = {TX(13970)}; call(use_103742, undefined, t244831, uint32_t(1)); });
for (Walk t244832(near15_103743); t244832.next();) { Value q2_103759 = t244832.now();
{
bool on14_103760 = false;
for (Walk t244833(get(q2_103759, NM(663), SITE(155269))); t244833.next();) { Value i_103761 = t244833.now();
if (truthy(({ const Value t244837 = ({ Value t244835; t244835 = ({ const Value t244836 = i_103761; if (t244836.none()) goto L244834; get(t244836, NM(2777), SITE(155270)); }); L244834: t244835; }); !truthy(t244837) ? t244837 : get(i_103761, NM(174), SITE(155271)); }))) {
{
if (!on14_103760) {
{
(void)({ const Value t244838 = gl_103737; ({ const Value t244839[] = {TX(759), f17559(q2_103759, e_103740)}; invoke(t244838, NM(76), SITE(155272), t244839, uint32_t(2)); }); });
(void)(on14_103760 = true);
}
}
(void)({ const Value t244840 = gl_103737; ({ const Value t244841[] = {get(i_103761, NM(174), SITE(155273))}; invoke(t244840, NM(1128), SITE(155274), t244841, uint32_t(1)); }); });
(void)({ const Value t244842 = gl_103737; ({ const Value t244843[] = {get(i_103761, NM(2777), SITE(155275))}; invoke(t244842, NM(451), SITE(155276), t244843, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_103735)) {
{
for (Walk t244844(near15_103743); t244844.next();) { Value q2_103762 = t244844.now();
if (truthy(({ const Value t244847 = ({ const Value t244845 = get(q2_103762, NM(1049), SITE(155277)); !truthy(t244845) ? t244845 : get(q2_103762, NM(3566), SITE(155278)); }); !truthy(t244847) ? t244847 : Value(({ Value t244846 = get(q2_103762, NM(103), SITE(155279)); less(t244846, add(s2_103731, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t244848 = gl_103737; ({ const Value t244849[] = {get(q2_103762, NM(3566), SITE(155280))}; invoke(t244848, NM(1128), SITE(155281), t244849, uint32_t(1)); }); });
(void)({ const Value t244850 = gl_103737; ({ const Value t244851[] = {TX(759), f17559(q2_103762, e_103740)}; invoke(t244850, NM(76), SITE(155282), t244851, uint32_t(2)); }); });
(void)({ const Value t244852 = gl_103737; ({ const Value t244853[] = {get(q2_103762, NM(1049), SITE(155283))}; invoke(t244852, NM(451), SITE(155284), t244853, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t244854[] = {TX(13971), made(SHAPE(1773), {thin4_103736})}; call(use_103742, undefined, t244854, uint32_t(2)); });
for (Walk t244855(near15_103743); t244855.next();) { Value q2_103763 = t244855.now();
{
(void)({ const Value t244856 = gl_103737; ({ const Value t244857[] = {TX(759), f17559(q2_103763, e_103740)}; invoke(t244856, NM(76), SITE(155285), t244857, uint32_t(2)); }); });
if (truthy(get(q2_103763, NM(1813), SITE(155286)))) {
(void)({ const Value t244858 = gl_103737; ({ const Value t244859[] = {get(q2_103763, NM(1813), SITE(155287))}; invoke(t244858, NM(451), SITE(155288), t244859, uint32_t(1)); }); });
}
for (Walk t244860(get(q2_103763, NM(663), SITE(155289))); t244860.next();) { Value i_103764 = t244860.now();
if (truthy(({ Value t244862; t244862 = ({ const Value t244863 = i_103764; if (t244863.none()) goto L244861; get(t244863, NM(234), SITE(155290)); }); L244861: t244862; }))) {
{
if (truthy(get(i_103764, NM(174), SITE(155291)))) {
(void)({ const Value t244864 = gl_103737; ({ const Value t244865[] = {get(i_103764, NM(174), SITE(155292))}; invoke(t244864, NM(1128), SITE(155293), t244865, uint32_t(1)); }); });
}
(void)({ const Value t244866 = gl_103737; ({ const Value t244867[] = {get(i_103764, NM(234), SITE(155294))}; invoke(t244866, NM(451), SITE(155295), t244867, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_103739, NM(2851), SITE(155296)))) {
{
(void)({ const Value t244868 = gl_103737; ({ const Value t244869[] = {({ const Value t244870 = get(sc_103739, NM(1434), SITE(155297)); ({ const Value t244871[] = {get(sc_103739, NM(2851), SITE(155298))}; invoke(t244870, NM(75), SITE(155299), t244871, uint32_t(1)); }); })}; invoke(t244868, NM(1128), SITE(155300), t244869, uint32_t(1)); }); });
for (Walk t244872(({ const Value t244873 = get(sc_103739, NM(53), SITE(155301)); invoke(t244873, NM(1411), SITE(155302), nullptr, uint32_t(0)); })); t244872.next();) { Value q2_103765 = t244872.now();
if (truthy(({ const Value t244875 = ({ const Value t244874 = get(q2_103765, NM(1813), SITE(155303)); !truthy(t244874) ? t244874 : Value(less(add(get(q2_103765, NM(103), SITE(155304)), Value(200.0)), from4_103733, 1)); }); !truthy(t244875) ? t244875 : Value(less(get(q2_103765, NM(103), SITE(155305)), to2_103734, 0)); }))) {
{
(void)({ const Value t244876 = gl_103737; ({ const Value t244877[] = {TX(759), f17559(q2_103765, e_103740)}; invoke(t244876, NM(76), SITE(155306), t244877, uint32_t(2)); }); });
(void)({ const Value t244878 = gl_103737; ({ const Value t244879[] = {get(q2_103765, NM(1813), SITE(155307))}; invoke(t244878, NM(451), SITE(155308), t244879, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t244880 = get(A3_103730, NM(1570), SITE(155309)); ({ const Value t244881[] = {e_103740, Value((truthy(wide4_103735) ? 200.0 : 70.0))}; invoke(t244880, NM(3512), SITE(155310), t244881, uint32_t(2)); }); });
(void)({ const Value t244882 = get(A3_103730, NM(505), SITE(155311)); ({ const Value t244883[] = {e_103740}; invoke(t244882, NM(3512), SITE(155312), t244883, uint32_t(1)); }); });
Value o_103744 = get(A3_103730, NM(1186), SITE(155313)); Value l_103745 = (truthy(get(o_103744, NM(1062), SITE(155317))) ? ({ Arr* t244884 = array(2); spread(t244884, get(o_103744, NM(117), SITE(155314))); t244884->push(get(o_103744, NM(1062), SITE(155315))); Value{t244884}; }) : get(o_103744, NM(117), SITE(155316)));
if (truthy(lengthOf(l_103745, SITE(155318)))) {
{
(void)({ const Value t244885[] = {TX(13972)}; call(use_103742, undefined, t244885, uint32_t(1)); });
for (Walk t244886(l_103745); t244886.next();) { Value q2_103766 = t244886.now();
{
if ((({ Value t244887 = get(q2_103766, NM(550), SITE(155319)); less(t244887, Value((num(from4_103733) - num(s2_103731))), 0); }) || ({ Value t244888 = get(q2_103766, NM(550), SITE(155320)); less(t244888, Value((num(to2_103734) - num(s2_103731))), 1); }))) {
continue;
}
Value turn8_103767 = ({ const Value t244889[] = {get(q2_103766, NM(60), SITE(155321)), get(q2_103766, NM(380), SITE(155322)), get(q2_103766, NM(374), SITE(155323))}; call(G.turnOf3_4755, undefined, t244889, uint32_t(3)); });
if (truthy(get(A3_103730, NM(12), SITE(155324)))) {
{ double i_103768 = 0.0;
for (; (i_103768 < 3.0); (i_103768 = (i_103768 + 1.0))) {
(void)({ const Value t244891 = turn8_103767; const Value t244892 = Value(i_103768); const Value t244893 = element(t244891, t244892); const double t244894 = (num(t244893) * (-1.0)); put(t244891, t244892, Value(t244894)); t244894; });
} }
}
(void)({ const Value t244895 = gl_103737; ({ const Value t244896[] = {get(get(q2_103766, NM(124), SITE(155325)), NM(1434), SITE(155326))}; invoke(t244895, NM(1128), SITE(155327), t244896, uint32_t(1)); }); });
(void)({ const Value t244897 = gl_103737; ({ const Value t244898[] = {TX(143), turn8_103767}; invoke(t244897, NM(76), SITE(155328), t244898, uint32_t(2)); }); });
(void)({ const Value t244899 = gl_103737; ({ const Value t244900[] = {TX(13973), ({ const Value t244904 = ({ Value t244902; t244902 = ({ const Value t244903 = get(q2_103766, NM(3381), SITE(155329)); if (t244903.none()) goto L244901; get(t244903, NM(60), SITE(155330)); }); L244901: t244902; }); truthy(t244904) ? t244904 : G.NONE7_4846; })}; invoke(t244899, NM(76), SITE(155331), t244900, uint32_t(2)); }); });
(void)({ const Value t244905 = gl_103737; ({ const Value t244906[] = {TX(13974), ({ const Value t244910 = ({ Value t244908; t244908 = ({ const Value t244909 = get(q2_103766, NM(3381), SITE(155332)); if (t244909.none()) goto L244907; get(t244909, NM(129), SITE(155333)); }); L244907: t244908; }); truthy(t244910) ? t244910 : G.NONE7_4846; })}; invoke(t244905, NM(76), SITE(155334), t244906, uint32_t(2)); }); });
(void)({ const Value t244911 = gl_103737; ({ const Value t244912[] = {TX(759), f17559(q2_103766, e_103740)}; invoke(t244911, NM(76), SITE(155335), t244912, uint32_t(2)); }); });
(void)({ const Value t244913 = gl_103737; ({ const Value t244914[] = {get(get(q2_103766, NM(124), SITE(155336)), NM(1889), SITE(155337))}; invoke(t244913, NM(451), SITE(155338), t244914, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 148574
Value w17657(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_104273 = c[0]; 
return ({ const Value t246284 = get(self, NM(173), SITE(156537)); ({ const Value t246285[] = {({ Obj* t246286 = object(2); copyInto(t246286, q2_104273); t246286->put(NM(268), ({ const Value t246287 = self; ({ const Value t246288[] = {get(q2_104273, NM(268), SITE(156538)), get(q2_104273, NM(682), SITE(156539))}; invoke(t246287, NM(345), SITE(156540), t246288, uint32_t(2)); }); })); Value{t246286}; })}; invoke(t246284, NM(3565), SITE(156541), t246285, uint32_t(1)); }); });
}
// function 149478
Value w17751(const Call& c) { (void)c;     Value l2_104867 = c[0]; 
return Value((equal(get(l2_104867, NM(83), SITE(158235)), TX(117)) || equal(get(l2_104867, NM(83), SITE(158236)), TX(364))));
}
// c2 150517
double f17843(Box* seed2_105520) { 
return (num((seed2_105520->v = Value(Jmod((num(seed2_105520->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// dot 150550
Value w17848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t249679 = listOf(c[0]); Value low9_105562 = element(t249679, 0.0); Value sky3_105563 = element(t249679, 1.0); Value t249680 = c[1]; if (t249680.undef()) t249680 = ({ const Value t249681 = global(NM(5), SITE(159564)); ({ const Value t249682[] = {TX(19)}; invoke(t249681, NM(41), SITE(159565), t249682, uint32_t(1)); }); }); Value c2_105564 = t249680; 
(void)({ const double t249684 = ({ const double t249683 = 32.0; set(c2_105564, NM(42), Value(t249683), SITE(159566)); t249683; }); set(c2_105564, NM(29), Value(t249684), SITE(159567)); t249684; });
Value x_105565 = ({ const Value t249685 = c2_105564; ({ const Value t249686[] = {TX(20)}; invoke(t249685, NM(43), SITE(159568), t249686, uint32_t(1)); }); });
(void)({ const Value t249688 = ({ const Value t249687[] = {low9_105562, Value(0.45)}; call(G.css7_4984, undefined, t249687, uint32_t(2)); }); set(x_105565, NM(27), t249688, SITE(159569)); t249688; });
(void)({ const Value t249689 = x_105565; invoke(t249689, NM(119), SITE(159570), nullptr, uint32_t(0)); });
(void)({ const Value t249690 = x_105565; ({ const Value t249691[] = {Value(16.0), Value(16.0), Value(15.5), Value(0.0), Value(7.0)}; invoke(t249690, NM(275), SITE(159571), t249691, uint32_t(5)); }); });
(void)({ const Value t249692 = x_105565; invoke(t249692, NM(204), SITE(159572), nullptr, uint32_t(0)); });
(void)({ const Value t249694 = ({ const Value t249693[] = {sky3_105563, Value(0.5)}; call(G.css7_4984, undefined, t249693, uint32_t(2)); }); set(x_105565, NM(27), t249694, SITE(159573)); t249694; });
(void)({ const Value t249695 = x_105565; invoke(t249695, NM(119), SITE(159574), nullptr, uint32_t(0)); });
(void)({ const Value t249696 = x_105565; ({ const Value t249697[] = {Value(16.0), Value((16.0 - (15.5 * 0.3))), Value((15.5 * 0.7)), Value((15.5 * 0.5)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t249696, NM(324), SITE(159575), t249697, uint32_t(7)); }); });
(void)({ const Value t249698 = x_105565; invoke(t249698, NM(204), SITE(159576), nullptr, uint32_t(0)); });
return c2_105564;
}
// step 150959
Value w17874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105670 = c[0]; Value dt_105671 = c[1]; Value wind_105672 = c[2]; 
bool on14_105673 = less(get(t_105670, NM(2531), SITE(159761)), Value(0.0), 1); double want_105674 = (on14_105673 ? ({ double t249917 = (0.75 * num(({ const Value t249915[] = {Value(((num(get(t_105670, NM(3724), SITE(159762))) - 430.0) / 420.0))}; call(G.clamp18_4999, undefined, t249915, uint32_t(1)); }))); (t249917 + (0.25 * num(({ const Value t249916[] = {Value(((num(get(t_105670, NM(2693), SITE(159763))) - 70.0) / 40.0))}; call(G.clamp18_4999, undefined, t249916, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t249918 = self; const Value t249920 = get(t249918, NM(457), SITE(159764)); const Value t249921 = add(t249920, Value(({ double t249922 = (want_105674 - num(get(self, NM(457), SITE(159765)))); (t249922 * Jmin(1.0, (num(dt_105671) / (less(Value(want_105674), get(self, NM(457), SITE(159766)), 1) ? 5.0 : 22.0)))); }))); set(t249918, NM(457), t249921, SITE(159767)); t249921; });
(void)({ const Value t249923 = self; const Value t249925 = get(t249923, NM(578), SITE(159768)); const Value t249926 = add(t249925, Value(({ double t249927 = (num(wind_105672) - num(get(self, NM(578), SITE(159769)))); (t249927 * Jmin(1.0, (num(dt_105671) * 2.0))); }))); set(t249923, NM(578), t249926, SITE(159770)); t249926; });
(void)({ const Value t249928 = self; const Value t249930 = get(t249928, NM(502), SITE(159771)); const Value t249931 = add(t249930, dt_105671); set(t249928, NM(502), t249931, SITE(159772)); t249931; });
for (Walk t249932(get(self, NM(117), SITE(159773))); t249932.next();) { Value q2_105675 = t249932.now();
(void)({ const Value t249933 = q2_105675; const Value t249935 = get(t249933, NM(1236), SITE(159774)); const Value t249936 = add(t249935, Value((num(dt_105671) * (1.0 + (num(get(self, NM(578), SITE(159775))) * 0.12))))); set(t249933, NM(1236), t249936, SITE(159776)); t249936; });
}
if (truthy(({ const Value t249937 = get(self, NM(117), SITE(159777)); ({ const Value t249938[] = {Value(function(w17875, "", 1, {}, 2))}; invoke(t249937, NM(73), SITE(159778), t249938, uint32_t(1)); }); }))) {
(void)({ const Value t249941 = ({ const Value t249939 = get(self, NM(117), SITE(159779)); ({ const Value t249940[] = {Value(function(w17876, "", 1, {}, 2))}; invoke(t249939, NM(70), SITE(159780), t249940, uint32_t(1)); }); }); set(self, NM(117), t249941, SITE(159781)); t249941; });
}
if (((({ const Value t249942 = self; const Value t249944 = get(t249942, NM(1069), SITE(159782)); const double t249945 = (num(t249944) - num(dt_105671)); set(t249942, NM(1069), Value(t249945), SITE(159783)); t249945; }) <= 0.0) && less(get(self, NM(457), SITE(159784)), Value(0.12), 1))) {
{
Value R6_105678 = get(global(NM(14), SITE(159785)), NM(1384), SITE(159786)); Value h4_105679 = get(self, NM(457), SITE(159787));
if (less(lengthOf(get(self, NM(117), SITE(159788)), SITE(159789)), Value(5.0), 0)) {
(void)({ const Value t249946 = get(self, NM(117), SITE(159790)); ({ const Value t249947[] = {made(SHAPE(2445), {Value(((num(call(R6_105678, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t249949 = (0.13 + ({ double t249948 = (0.22 * num(call(R6_105678, undefined, nullptr, uint32_t(0)))); (t249948 * num(call(R6_105678, undefined, nullptr, uint32_t(0)))); })); (t249949 + (0.06 * num(h4_105679))); })), Value(({ double t249950 = (0.28 + (0.42 * num(call(R6_105678, undefined, nullptr, uint32_t(0))))); (t249950 * (0.6 + (0.5 * num(h4_105679)))); })), Value((0.45 + (0.6 * num(call(R6_105678, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R6_105678, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R6_105678, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t249951 = double(i32(num(add(get(self, NM(126), SITE(159791)), Value(7717.0)))) | i32(0.0)); set(self, NM(126), Value(t249951), SITE(159792)); t249951; }))})}; invoke(t249946, NM(2), SITE(159793), t249947, uint32_t(1)); }); });
}
(void)({ const double t249954 = ({ double t249953 = (0.15 + ({ double t249952 = (0.8 * num(call(R6_105678, undefined, nullptr, uint32_t(0)))); (t249952 * num(call(R6_105678, undefined, nullptr, uint32_t(0)))); })); (t249953 / num(add(Value(0.4), h4_105679))); }); set(self, NM(1069), Value(t249954), SITE(159794)); t249954; });
}
}
return undefined;
}
// brigade 152377
Value w17990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_106211 = c[0]; Value spare4_106212 = c[1]; 
if (truthy(get(self, NM(1082), SITE(160826)))) {
return undefined;
}
double near15_106213 = ({ Value t251461 = add(X_106211, get(get(self, NM(186), SITE(160827)), NM(2133), SITE(160828))); (num(t251461) - (truthy(get(self, NM(2194), SITE(160829))) ? 1.55 : 1.9)); }); Value a2_106214 = ({ const Value t251462 = self; ({ const Value t251463[] = {Value((near15_106213 - (truthy(spare4_106212) ? 15.0 : 13.0)))}; invoke(t251462, NM(3785), SITE(160830), t251463, uint32_t(1)); }); });
(void)({ const Value t251464 = TX(2785); set(a2_106214, NM(84), t251464, SITE(160831)); t251464; });
(void)({ const Value t251465 = a2_106214; ({ const Value t251466[] = {(truthy(spare4_106212) ? listed({({ const Value t251467[] = {TX(500), Value(1.6)}; call(G.act_5067, undefined, t251467, uint32_t(2)); }), ({ const Value t251468[] = {Value((near15_106213 - 0.8)), made(SHAPE(2472), {Value(1.35)})}; call(G.walk3_5063, undefined, t251468, uint32_t(2)); }), ({ const Value t251469[] = {TX(500), Value(2.5)}; call(G.act_5067, undefined, t251469, uint32_t(2)); }), ({ const Value t251470[] = {TX(625), Value(3.0)}; call(G.act_5067, undefined, t251470, uint32_t(2)); }), ({ const Value t251471[] = {Value(180.0), Value(0.4)}; call(G.turn5_5066, undefined, t251471, uint32_t(2)); }), ({ const Value t251472[] = {Value((near15_106213 - 40.0))}; call(G.walk3_5063, undefined, t251472, uint32_t(1)); })}) : listed({({ const Value t251473[] = {TX(500), Value(0.8)}; call(G.act_5067, undefined, t251473, uint32_t(2)); }), ({ const Value t251474[] = {Value(near15_106213), Value(4.2)}; call(G.run5_5065, undefined, t251474, uint32_t(2)); }), ({ const Value t251475[] = {TX(1213), Value(9.0)}; call(G.act_5067, undefined, t251475, uint32_t(2)); }), ({ const Value t251476[] = {TX(500), Value(1.5)}; call(G.act_5067, undefined, t251476, uint32_t(2)); }), ({ const Value t251477[] = {TX(625), Value(3.0)}; call(G.act_5067, undefined, t251477, uint32_t(2)); }), ({ const Value t251478[] = {Value(180.0), Value(0.4)}; call(G.turn5_5066, undefined, t251478, uint32_t(2)); }), ({ const Value t251479[] = {Value((near15_106213 - 40.0))}; call(G.walk3_5063, undefined, t251479, uint32_t(1)); })}))}; invoke(t251465, NM(3773), SITE(160832), t251466, uint32_t(1)); }); });
if (!truthy(spare4_106212)) {
(void)({ const Value t251480 = a2_106214; set(self, NM(929), t251480, SITE(160833)); t251480; });
}
return undefined;
}
// extras 153135
Value w18020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106584 = c[0]; Value v_106585 = c[1]; Value ox_106586 = c[2]; Value y_106587 = c[3]; Value k_106588 = c[4]; 
Value g_106589 = get(self, NM(3447), SITE(162000)); Value p_106590 = get(self, NM(2039), SITE(162001)); Value c2_106591 = get(self, NM(2194), SITE(162002)); Value d_106592 = get(self, NM(1073), SITE(162003)); Value t_106593 = get(self, NM(219), SITE(162004)); Value kind3_106594 = get(self, NM(83), SITE(162005));
(void)({ const Value t252699 = ({ const Value t252698 = TX(225); set(x_106584, NM(325), t252698, SITE(162006)); t252698; }); set(x_106584, NM(303), t252699, SITE(162007)); t252699; });
if (truthy(({ const bool t252700 = less(get(self, NM(3746), SITE(162008)), Value(0.02), 1); !t252700 ? Value(t252700) : get(self, NM(1067), SITE(162009)); }))) {
(void)({ const Value t252701 = self; ({ const Value t252702[] = {x_106584, ox_106586, y_106587, k_106588}; invoke(t252701, NM(3807), SITE(162010), t252702, uint32_t(4)); }); });
}
if (truthy(({ const bool t252703 = less(get(self, NM(164), SITE(162011)), Value(0.02), 1); !t252703 ? Value(t252703) : get(self, NM(1067), SITE(162012)); }))) {
(void)({ const Value t252704 = self; ({ const Value t252705[] = {x_106584, ox_106586, y_106587, k_106588}; invoke(t252704, NM(160), SITE(162013), t252705, uint32_t(4)); }); });
}
if (truthy(({ const Value t252709 = ({ const Value t252708 = ({ const Value t252707 = ({ const Value t252706 = c2_106591; !truthy(t252706) ? t252706 : Value(less(get(c2_106591, NM(1991), SITE(162014)), Value(45.0), 1)); }); !truthy(t252707) ? t252707 : get(c2_106591, NM(3240), SITE(162015)); }); !truthy(t252708) ? t252708 : d_106592; }); !truthy(t252709) ? t252709 : Value(!equal(kind3_106594, TX(558))); }))) {
{
Value s2_106597 = get(c2_106591, NM(492), SITE(162016)); Value X_106598 = add(ox_106586, Value(((num(element(d_106592, 1.0)) - 0.02) * num(k_106588)))); double Y_106599 = (num(y_106587) - ((num(get(g_106589, NM(227), SITE(162017))) * 0.8) * num(k_106588))); double r4_106600 = (0.3 * num(k_106588));
(void)({ const Value t252710 = get(G.C_30, NM(211), SITE(162018)); set(x_106584, NM(289), t252710, SITE(162019)); t252710; });
(void)({ const double t252711 = 0.7; set(x_106584, NM(30), Value(t252711), SITE(162020)); t252711; });
(void)({ const double t252712 = 0.7; set(x_106584, NM(290), Value(t252712), SITE(162021)); t252712; });
(void)({ const Value t252713 = x_106584; invoke(t252713, NM(119), SITE(162022), nullptr, uint32_t(0)); });
{ double i_106601 = 0.0;
for (; (i_106601 < 6.0); (i_106601 = (i_106601 + 1.0))) {
{
double a2_106602 = ({ double t252715 = (i_106601 * 1.05); (t252715 + (num(element(s2_106597, i_106601)) * 0.4)); }); double q2_106603 = (r4_106600 * (0.55 + (0.45 * std::fabs(num(element(s2_106597, Jmod((i_106601 + 2.0), 6.0)))))));
(void)({ const Value t252716 = x_106584; ({ const Value t252717[] = {X_106598, Value(Y_106599)}; invoke(t252716, NM(326), SITE(162023), t252717, uint32_t(2)); }); });
(void)({ const Value t252718 = x_106584; ({ const Value t252719[] = {add(X_106598, Value(((std::cos(a2_106602) * q2_106603) * 0.5))), Value((Y_106599 + ((std::sin(a2_106602) * q2_106603) * 0.32)))}; invoke(t252718, NM(276), SITE(162024), t252719, uint32_t(2)); }); });
(void)({ const Value t252720 = x_106584; ({ const Value t252721[] = {add(X_106598, Value((std::cos((a2_106602 + 0.25)) * q2_106603))), Value((Y_106599 + ((std::sin((a2_106602 + 0.25)) * q2_106603) * 0.55)))}; invoke(t252720, NM(276), SITE(162025), t252721, uint32_t(2)); }); });
}
} }
(void)({ const Value t252722 = x_106584; invoke(t252722, NM(291), SITE(162026), nullptr, uint32_t(0)); });
(void)({ const double t252723 = 1.0; set(x_106584, NM(30), Value(t252723), SITE(162027)); t252723; });
}
}
if (truthy(({ const Value t252725 = ({ const Value t252724 = get(self, NM(476), SITE(162028)); !truthy(t252724) ? t252724 : Value(equal(get(get(self, NM(476), SITE(162029)), NM(1221), SITE(162030)), Value(2.0))); }); !truthy(t252725) ? t252725 : Value(!truthy(get(get(self, NM(476), SITE(162031)), NM(3767), SITE(162032)))); }))) {
{
Value b_106604 = get(self, NM(476), SITE(162033)); Value drop4_106605 = ({ const Value t252726[] = {Value((num(get(b_106604, NM(174), SITE(162034))) / 0.15))}; call(G.clamp19_5013, undefined, t252726, uint32_t(1)); }); double a0_106606 = ({ Value t252727 = get(self, NM(435), SITE(162035)); (num(t252727) * (equal(get(self, NM(2008), SITE(162036)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_106607 = add(ox_106586, Value(((num(get(self, NM(435), SITE(162037))) * 0.12) * num(k_106588)))); double y12_106608 = (num(y_106587) - (0.28 * num(k_106588))); Value x2_106609 = add(ox_106586, Value(((a0_106606 - 0.15) * num(k_106588)))); double y2_106610 = (num(y_106587) - (num(({ const Value t252728[] = {Value(0.3), get(b_106604, NM(8), SITE(162038)), drop4_106605}; call(G.mix12_5014, undefined, t252728, uint32_t(3)); })) * num(k_106588)));
(void)({ const Value t252729 = TX(241); set(x_106584, NM(325), t252729, SITE(162039)); t252729; });
for (Walk t252730(listed({listed({TX(14048), Value(0.1)}), listed({TX(14049), Value(0.07)})})); t252730.next();) { const Value t252731 = listOf(t252730.now()); Value col_106611 = element(t252731, 0.0); Value w_106612 = element(t252731, 1.0);
{
(void)({ const Value t252732 = col_106611; set(x_106584, NM(289), t252732, SITE(162040)); t252732; });
(void)({ const double t252734 = ({ double t252733 = (less(w_106612, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t252733, (num(w_106612) * num(k_106588))); }); set(x_106584, NM(290), Value(t252734), SITE(162041)); t252734; });
(void)({ const Value t252735 = x_106584; invoke(t252735, NM(119), SITE(162042), nullptr, uint32_t(0)); });
(void)({ const Value t252736 = x_106584; ({ const Value t252737[] = {x12_106607, Value(y12_106608)}; invoke(t252736, NM(326), SITE(162043), t252737, uint32_t(2)); }); });
(void)({ const Value t252738 = x_106584; ({ const Value t252739[] = {x2_106609, Value(y2_106610)}; invoke(t252738, NM(276), SITE(162044), t252739, uint32_t(2)); }); });
(void)({ const Value t252740 = x_106584; invoke(t252740, NM(291), SITE(162045), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t252741 = TX(14050); set(x_106584, NM(289), t252741, SITE(162046)); t252741; });
(void)({ const double t252742 = Jmax(1.0, (0.02 * num(k_106588))); set(x_106584, NM(290), Value(t252742), SITE(162047)); t252742; });
(void)({ const Value t252743 = x_106584; invoke(t252743, NM(119), SITE(162048), nullptr, uint32_t(0)); });
(void)({ const Value t252744 = x_106584; ({ const Value t252745[] = {x12_106607, Value((y12_106608 - (0.015 * num(k_106588))))}; invoke(t252744, NM(326), SITE(162049), t252745, uint32_t(2)); }); });
(void)({ const Value t252746 = x_106584; ({ const Value t252747[] = {x2_106609, Value((y2_106610 - (0.015 * num(k_106588))))}; invoke(t252746, NM(276), SITE(162050), t252747, uint32_t(2)); }); });
(void)({ const Value t252748 = x_106584; invoke(t252748, NM(291), SITE(162051), nullptr, uint32_t(0)); });
(void)({ const Value t252749 = TX(11929); set(x_106584, NM(27), t252749, SITE(162052)); t252749; });
(void)({ const Value t252750 = x_106584; invoke(t252750, NM(119), SITE(162053), nullptr, uint32_t(0)); });
(void)({ const Value t252751 = x_106584; ({ const Value t252752[] = {x2_106609, Value(y2_106610), Value(Jmax(1.6, (0.06 * num(k_106588)))), Value(0.0), Value(G.TAU63_5008)}; invoke(t252751, NM(275), SITE(162054), t252752, uint32_t(5)); }); });
(void)({ const Value t252753 = x_106584; invoke(t252753, NM(204), SITE(162055), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t252759 = ({ const Value t252756 = ({ const bool t252754 = ((less(get(self, NM(702), SITE(162056)), Value(1.0), 1) && !truthy(c2_106591)) && !equal(kind3_106594, TX(558))); !t252754 ? Value(t252754) : get(self, NM(101), SITE(162057)); }); !truthy(t252756) ? t252756 : Value(less(({ const Value t252755 = get(t_106593, NM(1912), SITE(162058)); truthy(t252755) ? t252755 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t252759) ? t252759 : Value(less(({ Value t252758 = get(self, NM(296), SITE(162059)); add(t252758, Value(std::fabs(num(({ const Value t252757 = get(t_106593, NM(127), SITE(162060)); truthy(t252757) ? t252757 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_106613 = ({ const Value t252760[] = {Value(({ double t252765 = ({ Value t252764 = ({ const Value t252761 = get(t_106593, NM(127), SITE(162061)); truthy(t252761) ? t252761 : Value(0.0); }); (num(t252764) * num(({ const Value t252763 = ({ const Value t252762 = get(get(self, NM(186), SITE(162062)), NM(3792), SITE(162063)); truthy(t252762) ? t252762 : element(G.CG_5082, kind3_106594); }); truthy(t252763) ? t252763 : Value(0.52); }))); }); (t252765 / num(get(self, NM(435), SITE(162064)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp19_5013, undefined, t252760, uint32_t(3)); }); double st6_106614 = (truthy(get(get(self, NM(186), SITE(162071)), NM(129), SITE(162072))) ? (1.0 - ({ Value t252766 = get(get(self, NM(186), SITE(162065)), NM(129), SITE(162066)); (num(t252766) / num(get(self, NM(435), SITE(162067)))); })) : (equal(kind3_106594, TX(13902)) ? 0.64 : (equal(get(self, NM(2008), SITE(162070)), Value(1.0)) ? 0.39 : (truthy(({ const Value t252767 = G.REAR_5023; ({ const Value t252768[] = {get(self, NM(495), SITE(162068))}; invoke(t252767, NM(84), SITE(162069), t252768, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R6_106615 = ({ const Value t252769[] = {add(Value(st6_106614), move3_106613)}; call(G.clamp19_5013, undefined, t252769, uint32_t(1)); });
(void)({ const double t252770 = 2.0; set(x_106584, NM(290), Value(t252770), SITE(162073)); t252770; });
(void)({ const Value t252771 = TX(241); set(x_106584, NM(325), t252771, SITE(162074)); t252771; });
{ double i_106616 = 0.0;
for (; (i_106616 < 2.0); (i_106616 = (i_106616 + 1.0))) {
{
Value q2_106617 = (truthy(i_106616) ? Value((1.0 - num(R6_106615))) : R6_106615); Value s2_106618 = ({ Value t252773 = get(self, NM(839), SITE(162075)); element(t252773, i_106616); }); Value m3_106619 = add(ox_106586, Value((num((truthy(i_106616) ? get(g_106589, NM(149), SITE(162076)) : get(g_106589, NM(148), SITE(162077)))) * num(k_106588)))); double L5_106620 = ((num(q2_106617) * 0.8) * Jmax(num(k_106588), 11.0));
if (less(q2_106617, Value(0.02), 0)) {
continue;
}
(void)({ const Value t252774 = (equal(s2_106618, Value(2.0)) ? get(G.C_30, NM(24), SITE(162078)) : (equal(s2_106618, Value(1.0)) ? get(G.C_30, NM(32), SITE(162079)) : TX(14051))); set(x_106584, NM(289), t252774, SITE(162080)); t252774; });
(void)({ const Value t252775 = x_106584; invoke(t252775, NM(119), SITE(162081), nullptr, uint32_t(0)); });
(void)({ const Value t252776 = x_106584; ({ const Value t252777[] = {Value((num(m3_106619) - (L5_106620 * 0.5))), add(y_106587, Value(1.0))}; invoke(t252776, NM(326), SITE(162082), t252777, uint32_t(2)); }); });
(void)({ const Value t252778 = x_106584; ({ const Value t252779[] = {add(m3_106619, Value((L5_106620 * 0.5))), add(y_106587, Value(1.0))}; invoke(t252778, NM(276), SITE(162083), t252779, uint32_t(2)); }); });
(void)({ const Value t252780 = x_106584; invoke(t252780, NM(291), SITE(162084), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t252781 = TX(225); set(x_106584, NM(325), t252781, SITE(162085)); t252781; });
}
}
double f3_106595 = ({ Value t252782 = get(self, NM(79), SITE(162086)); Jmax(num(t252782), num(get(self, NM(3749), SITE(162087)))); }); Value n3_106596 = (less(get(t_106593, NM(2288), SITE(162089)), Value(0.05), 1) ? get(t_106593, NM(2288), SITE(162088)) : Value(0.0));
if (truthy(({ const bool t252783 = (f3_106595 > 0.05); t252783 ? Value(t252783) : n3_106596; }))) {
{ double j_106621 = 0.0;
for (; ({ double t252785 = j_106621; less(Value(t252785), lengthOf(get(g_106589, NM(1879), SITE(162090)), SITE(162091)), 0); }); (j_106621 = (j_106621 + 1.0))) {
{
if ((less(lengthOf(get(g_106589, NM(1879), SITE(162092)), SITE(162093)), Value(4.0), 1) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_106622 = ({ Value t252786 = get(g_106589, NM(1879), SITE(162094)); element(t252786, j_106621); }); double L5_106623 = ({ double t252788 = (({ double t252787 = ((f3_106595 * 0.55) + (num(n3_106596) * 0.7)); (t252787 * (0.7 + (0.5 * num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_106588), 12.0)); (t252788 * (less(lengthOf(get(g_106589, NM(1879), SITE(162095)), SITE(162096)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W9_106624 = Jmax(1.2, (0.05 * num(k_106588)));
(void)({ const Value t252789 = x_106584; invoke(t252789, NM(35), SITE(162097), nullptr, uint32_t(0)); });
(void)({ const Value t252790 = self; ({ const Value t252791[] = {get(q2_106622, NM(7), SITE(162098)), get(q2_106622, NM(8), SITE(162099))}; invoke(t252790, NM(1136), SITE(162100), t252791, uint32_t(2)); }); });
(void)({ const Value t252792 = x_106584; ({ const Value t252793[] = {add(ox_106586, Value((num(get(self, NM(185), SITE(162101))) * num(k_106588)))), Value((num(y_106587) - (num(get(self, NM(865), SITE(162102))) * num(k_106588))))}; invoke(t252792, NM(187), SITE(162103), t252793, uint32_t(2)); }); });
if (equal(kind3_106594, TX(766))) {
(void)({ const Value t252794 = x_106584; ({ const Value t252795[] = {Value((M_PI / 2.0))}; invoke(t252794, NM(279), SITE(162104), t252795, uint32_t(1)); }); });
}
{ double i_106625 = 0.0;
for (; (i_106625 < 2.0); (i_106625 = (i_106625 + 1.0))) {
{
double l_106626 = (L5_106623 * (truthy(i_106625) ? 0.55 : 1.0));
(void)({ const Value t252797 = (truthy(n3_106596) ? (truthy(i_106625) ? TX(14052) : get(G.C_30, NM(1110), SITE(162105))) : (truthy(i_106625) ? TX(328) : ((f3_106595 > 0.6) ? get(G.C_30, NM(1627), SITE(162106)) : get(G.C_30, NM(32), SITE(162107))))); set(x_106584, NM(289), t252797, SITE(162108)); t252797; });
(void)({ const double t252798 = (truthy(i_106625) ? 1.0 : 1.3); set(x_106584, NM(290), Value(t252798), SITE(162109)); t252798; });
(void)({ const Value t252799 = x_106584; invoke(t252799, NM(119), SITE(162110), nullptr, uint32_t(0)); });
(void)({ const Value t252800 = x_106584; ({ const Value t252801[] = {Value((-1.0)), Value((-W9_106624))}; invoke(t252800, NM(326), SITE(162111), t252801, uint32_t(2)); }); });
(void)({ const Value t252802 = x_106584; ({ const Value t252803[] = {Value(((-l_106626) * 0.55)), Value(((-W9_106624) * 1.8)), Value((-l_106626)), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * W9_106624))}; invoke(t252802, NM(327), SITE(162112), t252803, uint32_t(4)); }); });
(void)({ const Value t252804 = x_106584; ({ const Value t252805[] = {Value(((-l_106626) * 0.55)), Value((W9_106624 * 1.8)), Value((-1.0)), Value(W9_106624)}; invoke(t252804, NM(327), SITE(162113), t252805, uint32_t(4)); }); });
(void)({ const Value t252806 = x_106584; invoke(t252806, NM(291), SITE(162114), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t252807 = x_106584; invoke(t252807, NM(40), SITE(162115), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(702), SITE(162116)), Value(1.0), 1) && !truthy(c2_106591)) && !truthy(get(self, NM(1082), SITE(162117))))) {
(void)({ const Value t252808 = self; ({ const Value t252809[] = {x_106584, ox_106586, y_106587, k_106588}; invoke(t252808, NM(766), SITE(162118), t252809, uint32_t(4)); }); });
}
return undefined;
}
// function 153678
Value w18053(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_106834 = c[0]; Value j_106835 = c[1]; 
Value own9_106836 = (truthy(({ const Value t253493 = get(self, NM(86), SITE(162671)); !truthy(t253493) ? t253493 : Value((equal(j_106835, Value(0.0)) || equal(j_106835, Value(5.0)))); })) ? get(self, NM(86), SITE(162670)) : element(m3_106834, 0.0)); Value t_106837 = (truthy(get(self, NM(372), SITE(162673))) ? ({ const Value t253494 = self; ({ const Value t253495[] = {own9_106836}; invoke(t253494, NM(372), SITE(162672), t253495, uint32_t(1)); }); }) : own9_106836);
return ((equal(element(t_106837, 0.0), TX(1788)) && less(lengthOf(t_106837, SITE(162676)), Value(6.0), 1)) ? add(TX(1788), ({ const Value t253498 = ({ const Value t253496 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t253497[] = {Value(function(w18054, "", 1, {t_106837}, 2))}; invoke(t253496, NM(16), SITE(162674), t253497, uint32_t(1)); }); }); ({ const Value t253499[] = {TX(2)}; invoke(t253498, NM(17), SITE(162675), t253499, uint32_t(1)); }); })) : own9_106836);
}
// function 157805
Value w18414(const Call& c) { (void)c;   const Value id_108639 = c.fn->held_()[0];  Value q2_108643 = c[0]; 
return Value(equal(get(q2_108643, NM(80), SITE(167712)), id_108639));
}
// mix 159402
Value w18591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109166 = c[0]; Value dt_109167 = c[1]; 
if ((!truthy(({ const Value t260830 = self; invoke(t260830, NM(4027), SITE(170013), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(140), SITE(170014)), NM(2204), SITE(170015)), NM(777), SITE(170016)), TX(14428)))) {
return undefined;
}
(void)({ const Value t260831 = self; invoke(t260831, NM(3767), SITE(170017), nullptr, uint32_t(0)); });
Value here3_109168 = ({ const Value t260832 = self; invoke(t260832, NM(501), SITE(170018), nullptr, uint32_t(0)); }); Value S44_109169 = get(self, NM(3978), SITE(170019)); Value c2_109170 = get(self, NM(2204), SITE(170020)); Value a2_109171 = get(c2_109170, NM(4023), SITE(170021));
double x_109172 = (Jmax(0.0, (std::fabs((num(({ const Value t260833 = get(t_109166, NM(1911), SITE(170022)); truthy(t260833) ? t260833 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near15_109173 = Jmax(0.42, (1.0 / (1.0 + (x_109172 * x_109172)))); double loud_109174 = (truthy(get(t_109166, NM(2531), SITE(170026))) ? ({ Value t260840 = ({ const Value t260834[] = {Value(({ Value t260837 = ({ const Value t260835 = get(t_109166, NM(0), SITE(170023)); truthy(t260835) ? t260835 : Value(0.0); }); (num(t260837) / num(({ const Value t260836 = get(t_109166, NM(2005), SITE(170024)); truthy(t260836) ? t260836 : Value(7000.0); }))); }))}; call(G.lim2_5314, undefined, t260834, uint32_t(1)); }); (num(t260840) * (0.3 + (0.7 * num(({ const Value t260838[] = {({ const Value t260839 = get(t_109166, NM(2861), SITE(170025)); truthy(t260839) ? t260839 : Value(0.0); })}; call(G.lim2_5314, undefined, t260838, uint32_t(1)); }))))); }) : 0.0); bool talk3_109175 = less(({ const Value t260841 = get(t_109166, NM(2502), SITE(170027)); truthy(t260841) ? t260841 : Value(0.0); }), Value(0.0), 1); double open11_109176 = (equal(get(self, NM(956), SITE(170028)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t260843 = add(({ const Value t260842 = get(self, NM(652), SITE(170029)); truthy(t260842) ? t260842 : Value(0.0); }), dt_109167); set(self, NM(652), t260843, SITE(170030)); t260843; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t260844 = 0.0; set(self, NM(652), Value(t260844), SITE(170031)); t260844; });
(void)({ const double t260846 = (num(({ const Value t260845 = get(self, NM(692), SITE(170032)); !t260845.none() ? t260845 : Value(0.0); })) - 0.05); set(self, NM(692), Value(t260846), SITE(170033)); t260846; });
if (less(get(self, NM(692), SITE(170034)), Value(0.0), 2)) {
{
(void)({ const double t260847 = (1.5 + (3.0 * chance())); set(self, NM(692), Value(t260847), SITE(170035)); t260847; });
(void)({ const double t260848 = ((chance() * 2.0) - 1.0); set(self, NM(4059), Value(t260848), SITE(170036)); t260848; });
}
}
(void)({ const Value t260854 = ({ Value t260853 = ({ const Value t260849 = get(self, NM(1369), SITE(170037)); truthy(t260849) ? t260849 : Value(0.0); }); add(t260853, Value((({ Value t260852 = ({ const Value t260850 = get(self, NM(4059), SITE(170038)); truthy(t260850) ? t260850 : Value(0.0); }); (num(t260852) - num(({ const Value t260851 = get(self, NM(1369), SITE(170039)); truthy(t260851) ? t260851 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1369), t260854, SITE(170040)); t260854; });
Value w_109177 = get(self, NM(1369), SITE(170041));
(void)({ const Value t260855 = get(get(self, NM(143), SITE(170042)), NM(870), SITE(170043)); ({ const Value t260856[] = {Value(({ double t260858 = (((((num(get(self, NM(2538), SITE(170044))) * open11_109176) * (0.35 + (0.65 * near15_109173))) * (talk3_109175 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_109174))) * 1.4); (t260858 * num(({ const Value t260857[] = {Value((2.6 * num(w_109177)))}; call(G.db_5315, undefined, t260857, uint32_t(1)); }))); })), a2_109171, Value(0.12)}; invoke(t260855, NM(4025), SITE(170045), t260856, uint32_t(3)); }); });
(void)({ const Value t260859 = get(get(self, NM(372), SITE(170046)), NM(4043), SITE(170047)); ({ const Value t260860[] = {Value(({ double t260861 = ((equal(get(self, NM(956), SITE(170048)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near15_109173))); (t260861 * (1.0 + (0.3 * num(w_109177)))); })), a2_109171, Value(0.15)}; invoke(t260859, NM(4025), SITE(170049), t260860, uint32_t(3)); }); });
Value kind3_109178 = (truthy(here3_109168) ? element(listed({TX(2), TX(1467), TX(14429), TX(511)}), S44_109169) : TX(2));
if (truthy(({ const bool t260869 = !equal(({ const Value t260865 = ({ Value t260863; t260863 = ({ const Value t260864 = get(self, NM(819), SITE(170050)); if (t260864.none()) goto L260862; get(t260864, NM(83), SITE(170051)); }); L260862: t260863; }); truthy(t260865) ? t260865 : TX(2); }), kind3_109178); t260869 ? Value(t260869) : ({ Value t260867; t260867 = ({ const Value t260868 = get(self, NM(819), SITE(170052)); if (t260868.none()) goto L260866; get(t260868, NM(2359), SITE(170053)); }); L260866: t260867; }); }))) {
{
if (truthy(get(self, NM(819), SITE(170054)))) {
{
(void)({ const Value t260870 = self; ({ const Value t260871[] = {get(self, NM(819), SITE(170055)), Value(0.0), Value(2.0), Value(true)}; invoke(t260870, NM(1191), SITE(170056), t260871, uint32_t(4)); }); });
if (truthy(get(get(self, NM(819), SITE(170057)), NM(2359), SITE(170058)))) {
(void)({ const Value t260872 = add(get(self, NM(174), SITE(170059)), Value(20.0)); set(self, NM(4060), t260872, SITE(170060)); t260872; });
}
(void)({ const Value t260873 = null; set(self, NM(819), t260873, SITE(170061)); t260873; });
}
}
if (truthy(({ const Value t260877 = ({ const Value t260874 = kind3_109178; !truthy(t260874) ? t260874 : Value(!truthy(get(self, NM(3516), SITE(170062)))); }); !truthy(t260877) ? t260877 : Value(({ Value t260876 = get(self, NM(174), SITE(170063)); less(t260876, ({ const Value t260875 = get(self, NM(4060), SITE(170064)); truthy(t260875) ? t260875 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t260878 = true; set(self, NM(3516), Value(t260878), SITE(170065)); t260878; });
(void)({ const Value t260881 = ({ const Value t260879 = self; ({ const Value t260880[] = {kind3_109178}; invoke(t260879, NM(1144), SITE(170066), t260880, uint32_t(1)); }); }); ({ const Value t260882[] = {Value(function(w18592, "", 1, {self}, 2))}; invoke(t260881, NM(1332), SITE(170067), t260882, uint32_t(1)); }); });
}
}
}
}
Value want_109179 = ({ const Value t260883 = self; invoke(t260883, NM(588), SITE(170068), nullptr, uint32_t(0)); });
if (truthy(({ Value t260885; t260885 = ({ const Value t260886 = get(self, NM(819), SITE(170069)); if (t260886.none()) goto L260884; get(t260886, NM(870), SITE(170070)); }); L260884: t260885; }))) {
(void)({ const Value t260887 = get(get(get(self, NM(819), SITE(170071)), NM(870), SITE(170072)), NM(870), SITE(170073)); ({ const Value t260888[] = {get(want_109179, NM(819), SITE(170074)), a2_109171, Value((less(get(self, NM(2365), SITE(170076)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3982), SITE(170075))) ? 0.5 : 0.6)))}; invoke(t260887, NM(4025), SITE(170077), t260888, uint32_t(3)); }); });
}
for (Keys t260889(G.LAYER_5316); t260889.next();) { Value k_109181 = t260889.now();
{
Value L5_109182 = ({ const Value t260891 = get(self, NM(756), SITE(170078)); const Value t260892 = k_109181; Value t260890 = element(t260891, t260892); if (!truthy(t260890)) { t260890 = made(SHAPE(2582), {null, Value(0.0), Value((-99.0))}); put(t260891, t260892, t260890); } t260890; }); Value up6_109183 = element(want_109179, k_109181); Value soon2_109184 = ({ const bool t260897 = less(up6_109183, Value(0.003), 1); t260897 ? Value(t260897) : ({ const Value t260896 = here3_109168; !truthy(t260896) ? t260896 : ({ const Value t260893 = G.LAYER_5316; const Value t260894 = element(t260893, k_109181); ({ const Value t260895[] = {self}; call(t260894, t260893, t260895, uint32_t(1)); }); }); }); });
if (truthy(({ Value t260899; t260899 = ({ const Value t260900 = get(L5_109182, NM(129), SITE(170079)); if (t260900.none()) goto L260898; get(t260900, NM(2359), SITE(170080)); }); L260898: t260899; }))) {
{
(void)({ const Value t260901 = null; set(L5_109182, NM(129), t260901, SITE(170081)); t260901; });
(void)({ const Value t260902 = add(get(self, NM(174), SITE(170082)), Value(20.0)); set(L5_109182, NM(1683), t260902, SITE(170083)); t260902; });
}
}
if (truthy(({ const Value t260906 = ({ const Value t260904 = ({ const Value t260903 = soon2_109184; !truthy(t260903) ? t260903 : Value(!truthy(get(L5_109182, NM(129), SITE(170084)))); }); !truthy(t260904) ? t260904 : Value(!truthy(get(L5_109182, NM(1132), SITE(170085)))); }); !truthy(t260906) ? t260906 : Value(({ Value t260905 = get(self, NM(174), SITE(170086)); less(t260905, get(L5_109182, NM(1683), SITE(170087)), 1); })); }))) {
{
(void)({ const bool t260907 = true; set(L5_109182, NM(1132), Value(t260907), SITE(170088)); t260907; });
(void)({ const Value t260910 = ({ const Value t260908 = self; ({ const Value t260909[] = {k_109181}; invoke(t260908, NM(1144), SITE(170089), t260909, uint32_t(1)); }); }); ({ const Value t260911[] = {Value(function(w18593, "", 1, {L5_109182, self}, 2))}; invoke(t260910, NM(1332), SITE(170090), t260911, uint32_t(1)); }); });
}
}
if (truthy(({ Value t260913; t260913 = ({ const Value t260914 = get(L5_109182, NM(129), SITE(170091)); if (t260914.none()) goto L260912; get(t260914, NM(870), SITE(170092)); }); L260912: t260913; }))) {
{
(void)({ const Value t260915 = get(get(get(L5_109182, NM(129), SITE(170093)), NM(870), SITE(170094)), NM(870), SITE(170095)); ({ const Value t260916[] = {up6_109183, a2_109171, Value(0.5)}; invoke(t260915, NM(4025), SITE(170096), t260916, uint32_t(3)); }); });
if (truthy(soon2_109184)) {
(void)({ const Value t260917 = get(self, NM(174), SITE(170097)); set(L5_109182, NM(81), t260917, SITE(170098)); t260917; });
} else {
if ((({ Value t260918 = get(self, NM(174), SITE(170099)); (num(t260918) - num(get(L5_109182, NM(81), SITE(170100)))); }) > 25.0)) {
{
(void)({ const Value t260919 = self; ({ const Value t260920[] = {get(L5_109182, NM(129), SITE(170101)), Value(0.0), Value(0.5), Value(true)}; invoke(t260919, NM(1191), SITE(170102), t260920, uint32_t(4)); }); });
(void)({ const Value t260921 = null; set(L5_109182, NM(129), t260921, SITE(170103)); t260921; });
}
}
}
}
}
}
}
return undefined;
}
// function 159495
Value w18620(const Call& c) { Globals& G = *now_; (void)c;     Value e_109223 = c[0]; 
return Value(({ double t261120 = ({ double t261118 = ({ Value t261115 = ({ Value t261113 = ({ const Value t261110[] = {e_109223, TX(2213), TX(11661)}; call(G.at16_5322, undefined, t261110, uint32_t(3)); }); add(t261113, Value(({ double t261112 = (0.4 * num(({ const Value t261111[] = {e_109223, TX(1946), TX(11727)}; call(G.at16_5322, undefined, t261111, uint32_t(3)); }))); (t261112 * num(get(e_109223, NM(1743), SITE(170205)))); }))); }); (num(t261115) * num(({ Value t261114 = get(e_109223, NM(607), SITE(170206)); add(t261114, Value((0.7 * num(get(e_109223, NM(426), SITE(170207)))))); }))); }); (t261118 * num(({ const Value t261116 = e_109223; ({ const Value t261117[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t261116, NM(678), SITE(170208), t261117, uint32_t(3)); }); }))); }); (t261120 * num(({ const Value t261119[] = {get(e_109223, NM(490), SITE(170209)), Value(9.0), Value(14.0)}; call(G.up3_5320, undefined, t261119, uint32_t(3)); }))); }));
}
// function 159620
Value w18735(const Call& c) { Globals& G = *now_; (void)c;     Value e_109338 = c[0]; 
return Value((({ double t261940 = ({ Value t261938 = ({ Value t261936 = ({ const Value t261932 = e_109338; ({ const Value t261933[] = {Value(1800.0)}; invoke(t261932, NM(450), SITE(170594), t261933, uint32_t(1)); }); }); add(t261936, Value((0.5 * num(({ const Value t261934 = e_109338; ({ const Value t261935[] = {TX(492)}; invoke(t261934, NM(81), SITE(170595), t261935, uint32_t(1)); }); }))))); }); (num(t261938) * num(({ const Value t261937[] = {e_109338}; call(G.work_5325, undefined, t261937, uint32_t(1)); }))); }); (t261940 * num(({ const Value t261939[] = {get(e_109338, NM(490), SITE(170596)), Value((-4.0)), Value(3.0)}; call(G.up3_5320, undefined, t261939, uint32_t(3)); }))); }) * 0.3));
}
// function 159647
Value w18762(const Call& c) { Globals& G = *now_; (void)c;     Value e_109365 = c[0]; 
return Value((({ Value t262177 = ({ const Value t262176[] = {e_109365, TX(610), TX(14433), TX(11661), TX(14480), TX(1967), TX(2273), TX(14462), TX(14451)}; call(G.at16_5322, undefined, t262176, uint32_t(9)); }); (num(t262177) * (equal(get(e_109365, NM(650), SITE(170691)), TX(14451)) ? 0.4 : 1.0)); }) * 0.25));
}
// wet4 159664
Value w18776(const Call& c) { (void)c;     Value e_109379 = c[0]; 
return Value((truthy(get(e_109379, NM(1441), SITE(170740))) ? 1.0 : 0.0));
}
// function 159667
Value w18779(const Call& c) { Globals& G = *now_; (void)c;     Value e_109382 = c[0]; 
return Value(({ double t262259 = ({ Value t262258 = ({ const Value t262255[] = {e_109382}; call(G.wet4_5330, undefined, t262255, uint32_t(1)); }); (num(t262258) * num(({ const Value t262256 = e_109382; ({ const Value t262257[] = {TX(2054), TX(34), TX(2238), TX(179), TX(14442), TX(14430)}; invoke(t262256, NM(81), SITE(170745), t262257, uint32_t(6)); }); }))); }); (t262259 * double(less(get(e_109382, NM(490), SITE(170746)), Value(1.0), 1))); }));
}
// function 159782
Value w18837(const Call& c) { (void)c;     Value e_109448 = c[0]; 
return Value((({ Value t262524 = ({ Value t262522 = ({ const Value t262518 = e_109448; ({ const Value t262519[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t262518, NM(678), SITE(170859), t262519, uint32_t(3)); }); }); add(t262522, Value((0.8 * num(({ const Value t262520 = e_109448; ({ const Value t262521[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t262520, NM(678), SITE(170860), t262521, uint32_t(3)); }); }))))); }); (num(t262524) * num(({ Value t262523 = get(e_109448, NM(576), SITE(170861)); add(t262523, Value((0.5 * num(get(e_109448, NM(607), SITE(170862)))))); }))); }) * 1.1));
}
// function 159876
Value w18925(const Call& c) { (void)c;     Value e_109536 = c[0]; 
return Value((({ double t263126 = ({ Value t263124 = ({ const Value t263122 = e_109536; ({ const Value t263123[] = {TX(492)}; invoke(t263122, NM(81), SITE(171199), t263123, uint32_t(1)); }); }); (num(t263124) * double(!equal(get(e_109536, NM(650), SITE(171200)), TX(14461)))); }); (t263126 * num(({ Value t263125 = get(e_109536, NM(576), SITE(171201)); add(t263125, get(e_109536, NM(426), SITE(171202))); }))); }) * 0.8));
}
// sun_ 159996
Value w18976(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_109597 = c.fn->held_()[0];  Value a3_109607 = c[0]; Value b_109608 = c[1]; 
return ({ const Value t263599[] = {sun_109597, a3_109607, b_109608}; call(G.up4_5342, undefined, t263599, uint32_t(3)); });
}
// function 160121
Value w18992(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far8_109656 = c.fn->held_()[0]; const Value t_109655 = c.fn->held_()[1];  Value r4_109664 = c[0]; 
return Value((!truthy(({ const Value t263832 = ({ const Value t263829[] = {r4_109664}; call(far8_109656, undefined, t263829, uint32_t(1)); }); truthy(t263832) ? t263832 : Value(((less(get(r4_109664, NM(113), SITE(171726)), t_109655, 1) && less(get(r4_109664, NM(126), SITE(171727)), Value(0.0), 2)) && (less(t_109655, get(r4_109664, NM(1081), SITE(171728)), 1) || less(({ const Value t263830 = self; ({ const Value t263831[] = {get(r4_109664, NM(296), SITE(171729))}; invoke(t263830, NM(2108), SITE(171730), t263831, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t263833 = get(self, NM(12), SITE(171731)); ({ const Value t263834[] = {get(r4_109664, NM(296), SITE(171732)), t_109655}; invoke(t263833, NM(76), SITE(171733), t263834, uint32_t(2)); }); }); (false); })));
}
// long 160634
Value w19051(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109910 = c[0]; 
return ({ const Value t264681 = ({ Value t264679; t264679 = ({ const Value t264680 = element(get(self, NM(3976), SITE(172557)), k_109910); if (t264680.none()) goto L264678; get(t264680, NM(103), SITE(172558)); }); L264678: t264679; }); truthy(t264681) ? t264681 : Value(1.0); });
}
// level2 161624
Value w19160(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_110366 = num(c.fn->held_()[0]);  Value spl_110374 = c[0]; 
return Value(({ Value t266379 = ({ const Value t266378[] = {Value(((((-18.0) + (0.7 * (num(spl_110374) - 45.0))) + 8.0) + ear_110366))}; call(G.db2_5355, undefined, t266378, uint32_t(1)); }); (num(t266379) * num(get(self, NM(1063), SITE(174187)))); }));
}
// function 162098
Value w19226(const Call& c) { (void)c;     Value e_110581 = c[0]; 
return ({ const Value t266996 = global(NM(2497), SITE(174708)); ({ const Value t266997[] = {TX(14545), e_110581}; invoke(t266996, NM(32), SITE(174709), t266997, uint32_t(2)); }); });
}
// has 162166
Value w19250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_110645 = c[0]; 
return ({ const Value t267112 = ({ const Value t267110 = global(NM(50), SITE(174780)); ({ const Value t267111[] = {get(self, NM(219), SITE(174781))}; invoke(t267110, NM(1411), SITE(174782), t267111, uint32_t(1)); }); }); ({ const Value t267113[] = {Value(function(w19251, "", 1, {g_110645}, 2))}; invoke(t267112, NM(73), SITE(174783), t267113, uint32_t(1)); }); });
}
// function 162202
Value w19262(const Call& c) { (void)c;   const Value N8_110660 = c.fn->held_()[0]; const Value q2_110672 = c.fn->held_()[1];  Value c2_110673 = c[0]; 
return element(element(N8_110660, q2_110672), c2_110673);
}
// function 162234
Value w19274(const Call& c) { (void)c;     Value c2_110699 = c[0]; 
return ({ const Value t267298 = get(c2_110699, NM(2539), SITE(174927)); !t267298.none() ? t267298 : Value(1.0); });
}
// boots 162568
Value w19315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_110824 = c[0]; Value dt_110825 = c[1]; 
Value sc_110826 = get(self, NM(2201), SITE(175350)); Value open11_110827 = ({ const Value t267714 = ({ const Value t267711 = ({ const bool t267710 = less(get(t_110824, NM(2000), SITE(175351)), Value(0.0), 2); !t267710 ? Value(t267710) : get(sc_110826, NM(2058), SITE(175352)); }); !truthy(t267711) ? t267711 : Value(less(get(get(sc_110826, NM(2058), SITE(175353)), NM(1221), SITE(175354)), Value(3.0), 0)); }); truthy(t267714) ? t267714 : ({ const Value t267713 = ({ const bool t267712 = less(get(t_110824, NM(2007), SITE(175355)), Value(0.0), 2); !t267712 ? Value(t267712) : get(sc_110826, NM(476), SITE(175356)); }); !truthy(t267713) ? t267713 : Value(equal(get(get(sc_110826, NM(476), SITE(175357)), NM(1221), SITE(175358)), Value(1.0))); }); }); Value at19_110828 = ({ Value t267715 = get(sc_110826, NM(321), SITE(175359)); add(t267715, (less(get(t_110824, NM(2000), SITE(175363)), Value(0.0), 2) ? get(get(sc_110826, NM(186), SITE(175360)), NM(2133), SITE(175361)) : Value((num(get(sc_110826, NM(435), SITE(175362))) * 0.5)))); });
if (!truthy(open11_110827)) {
{
(void)({ const double t267716 = 0.0; set(self, NM(1817), Value(t267716), SITE(175364)); t267716; });
(void)({ const Value t267717 = Value(array()); set(self, NM(869), t267717, SITE(175365)); t267717; });
(void)({ const Value t267718 = null; set(self, NM(1853), t267718, SITE(175366)); t267718; });
return undefined;
}
}
(void)({ const double t267721 = Jmin(1.0, num(({ Value t267720 = ({ const Value t267719 = get(self, NM(1817), SITE(175367)); truthy(t267719) ? t267719 : Value(0.0); }); add(t267720, Value((num(dt_110825) / 7.0))); }))); set(self, NM(1817), Value(t267721), SITE(175368)); t267721; });
(void)({ const Value t267722 = at19_110828; set(self, NM(4159), t267722, SITE(175369)); t267722; });
if (!truthy(get(self, NM(1853), SITE(175370)))) {
(void)({ const Value t267723 = construct(global(NM(679), SITE(175371)), nullptr, uint32_t(0)); set(self, NM(1853), t267723, SITE(175372)); t267723; });
}
Value m3_110829 = get(self, NM(1778), SITE(175373)); Value who3_110830 = ({ const Value t267726 = ({ const Value t267724 = get(sc_110826, NM(200), SITE(175374)); ({ const Value t267725[] = {Value(function(w19316, "", 1, {}, 2))}; invoke(t267724, NM(70), SITE(175375), t267725, uint32_t(1)); }); }); ({ const Value t267727[] = {Value(function(w19317, "", 1, {}, 2))}; invoke(t267726, NM(16), SITE(175376), t267727, uint32_t(1)); }); });
if (!equal(get(m3_110829, NM(7), SITE(175377)), null)) {
(void)({ const Value t267728 = who3_110830; ({ const Value t267729[] = {listed({m3_110829, get(m3_110829, NM(7), SITE(175378))})}; invoke(t267728, NM(2), SITE(175379), t267729, uint32_t(1)); }); });
}
for (Walk t267730(who3_110830); t267730.next();) { const Value t267731 = listOf(t267730.now()); Value a2_110833 = element(t267731, 0.0); Value x_110834 = element(t267731, 1.0);
{
Value f3_110835 = ({ const Value t267732 = get(self, NM(1853), SITE(175380)); ({ const Value t267733[] = {a2_110833}; invoke(t267732, NM(75), SITE(175381), t267733, uint32_t(1)); }); });
if (!truthy(f3_110835)) {
(void)({ const Value t267734 = get(self, NM(1853), SITE(175382)); ({ const Value t267735[] = {a2_110833, (f3_110835 = made(SHAPE(2670), {x_110834, Value(0.0), Value(0.0)}))}; invoke(t267734, NM(76), SITE(175383), t267735, uint32_t(2)); }); });
}
if (({ double t267736 = std::fabs((num(x_110834) - num(at19_110828))); (t267736 < (0.3 + (0.62 * num(get(self, NM(1817), SITE(175384)))))); })) {
(void)({ const double t267737 = 1.0; set(f3_110835, NM(754), Value(t267737), SITE(175385)); t267737; });
}
double d_110836 = (num(x_110834) - num(get(f3_110835, NM(7), SITE(175386))));
if ((std::fabs(d_110836) >= 0.68)) {
{
(void)({ const Value t267738 = x_110834; set(f3_110835, NM(7), t267738, SITE(175387)); t267738; });
(void)({ const Value t267739 = f3_110835; const Value t267741 = get(t267739, NM(271), SITE(175388)); const double t267742 = double(i32(num(t267741)) ^ i32(1.0)); set(t267739, NM(271), Value(t267742), SITE(175389)); t267742; });
if (less(get(f3_110835, NM(754), SITE(175390)), Value(0.1), 1)) {
{
(void)({ const Value t267743 = get(self, NM(869), SITE(175391)); ({ const Value t267744[] = {listed({x_110834, Value(Jsign(d_110836)), get(f3_110835, NM(271), SITE(175392)), get(f3_110835, NM(754), SITE(175393))})}; invoke(t267743, NM(2), SITE(175394), t267744, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(869), SITE(175395)), SITE(175396)), Value(60.0), 1)) {
(void)({ const Value t267745 = get(self, NM(869), SITE(175397)); invoke(t267745, NM(224), SITE(175398), nullptr, uint32_t(0)); });
}
(void)({ const Value t267746 = f3_110835; const Value t267748 = get(t267746, NM(754), SITE(175399)); const double t267749 = (num(t267748) * 0.86); set(t267746, NM(754), Value(t267749), SITE(175400)); t267749; });
}
}
}
}
}
}
return undefined;
}
// function 162638
Value w19326(const Call& c) { (void)c;   const Value l_110865 = c.fn->held_()[0];  Value n3_110871 = c[0]; 
return ({ const Value t267807 = l_110865; ({ const Value t267808[] = {Value(function(w19327, "", 3, {n3_110871}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t267807, NM(132), SITE(175478), t267808, uint32_t(2)); }); });
}
// function 163218
Value w19357(const Call& c) { (void)c;   const Value x_111103 = c.fn->held_()[0]; const double a3_111131 = num(c.fn->held_()[1]); const double d_111130 = num(c.fn->held_()[2]); const Value k_111105 = c.fn->held_()[3]; const double y2_111132 = num(c.fn->held_()[4]); const double shake_111112 = num(c.fn->held_()[5]); const Value g_111107 = c.fn->held_()[6];   
(void)({ const Value t268598 = x_111103; invoke(t268598, NM(119), SITE(176038), nullptr, uint32_t(0)); });
(void)({ const Value t268599 = x_111103; ({ const Value t268600[] = {Value((a3_111131 - ((0.16 * d_111130) * num(k_111105)))), Value(y2_111132)}; invoke(t268599, NM(326), SITE(176039), t268600, uint32_t(2)); }); });
(void)({ const Value t268601 = x_111103; ({ const Value t268602[] = {Value((a3_111131 - ((0.36 * d_111130) * num(k_111105)))), Value((y2_111132 + shake_111112)), Value((a3_111131 - ((0.36 * d_111130) * num(k_111105)))), Value((num(g_111107) - (0.02 * num(k_111105))))}; invoke(t268601, NM(327), SITE(176040), t268602, uint32_t(4)); }); });
return undefined;
}
// function 164314
Value w19486(const Call& c) { (void)c;   const Value c2_111818 = c.fn->held_()[0]; const Value finish2_111815 = c.fn->held_()[1]; const double m3_111835 = num(c.fn->held_()[2]); const double foot8_111834 = num(c.fn->held_()[3]); const Value box11_111819 = c.fn->held_()[4]; const Value K2_111817 = c.fn->held_()[5]; const Value s2_111821 = c.fn->held_()[6]; const Value k_111816 = c.fn->held_()[7];  const Value t270438 = listOf(c[0]); Value a2_111862 = element(t270438, 0.0); Value b_111863 = element(t270438, 1.0); Value i_111864 = c[1]; 
return (truthy(i_111864) ? ({ const Value t270439 = c2_111818; ({ Arr* t270440 = array(1); spread(t270440, f19484(a2_111862, b_111863, finish2_111815, m3_111835, foot8_111834, box11_111819, K2_111817, s2_111821, k_111816)); const Value t270440r = invoke(t270439, NM(276), SITE(177590), t270440->a, uint32_t(t270440->n)); keep(t270440); t270440r; }); }) : ({ const Value t270441 = c2_111818; ({ Arr* t270442 = array(1); spread(t270442, f19484(a2_111862, b_111863, finish2_111815, m3_111835, foot8_111834, box11_111819, K2_111817, s2_111821, k_111816)); const Value t270442r = invoke(t270441, NM(326), SITE(177591), t270442->a, uint32_t(t270442->n)); keep(t270442); t270442r; }); }));
}
// text 164403
Value w19495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111920 = c[0]; Value s2_111921 = c[1]; Value px3_111922 = c[2]; Value py2_111923 = c[3]; Value col_111924 = c[4]; 
if (truthy(({ const Value t270527 = get(self, NM(1195), SITE(177637)); !truthy(t270527) ? t270527 : Value(less(get(get(get(self, NM(1195), SITE(177638)), NM(207), SITE(177639)), NM(576), SITE(177640)), Value(0.12), 1)); }))) {
{
(void)({ const double t270528 = 3.0; set(x_111920, NM(290), Value(t270528), SITE(177641)); t270528; });
(void)({ const Value t270529 = TX(225); set(x_111920, NM(303), t270529, SITE(177642)); t270529; });
(void)({ const Value t270530 = TX(2623); set(x_111920, NM(289), t270530, SITE(177643)); t270530; });
(void)({ const Value t270531 = x_111920; ({ const Value t270532[] = {s2_111921, px3_111922, py2_111923}; invoke(t270531, NM(1895), SITE(177644), t270532, uint32_t(3)); }); });
}
}
(void)({ const Value t270533 = col_111924; set(x_111920, NM(27), t270533, SITE(177645)); t270533; });
(void)({ const Value t270534 = x_111920; ({ const Value t270535[] = {s2_111921, px3_111922, py2_111923}; invoke(t270534, NM(33), SITE(177646), t270535, uint32_t(3)); }); });
return undefined;
}
// turn6 164493
Value w19508(const Call& c) { Globals& G = *now_; (void)c;     Value x_111938 = c[0]; Value X_111939 = c[1]; Value y_111940 = c[2]; Value s2_111941 = c[3]; Value side8_111942 = c[4]; Value deg_111943 = c[5]; Value c2_111944 = c[6]; 
double a2_111945 = ((num(deg_111943) * M_PI) / 180.0); double r4_111946 = (num(s2_111941) * 0.34); Value P15_111947 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(s2_111941) * 0.3))})});
{ double i_111967 = 1.0;
for (; (i_111967 <= 8.0); (i_111967 = (i_111967 + 1.0))) {
{
double q2_111968 = ((a2_111945 * i_111967) / 8.0);
(void)({ const Value t270555 = P15_111947; ({ const Value t270556[] = {listed({Value((r4_111946 * (1.0 - std::cos(q2_111968)))), Value(((num(s2_111941) * 0.3) + (r4_111946 * std::sin(q2_111968))))})}; invoke(t270555, NM(2), SITE(177666), t270556, uint32_t(1)); }); });
}
} }
const Value t270557 = listOf(element(P15_111947, 9.0)); Value px3_111948 = element(t270557, 0.0); Value py2_111949 = element(t270557, 1.0); double dx_111950 = std::sin(a2_111945); double dy_111951 = std::cos(a2_111945); Value ex_111952 = add(px3_111948, Value(((dx_111950 * num(s2_111941)) * 0.12))); Value ey_111953 = add(py2_111949, Value(((dy_111951 * num(s2_111941)) * 0.12))); Value hx7_111954 = add(ex_111952, Value(((dx_111950 * num(s2_111941)) * 0.32))); Value hy2_111955 = add(ey_111953, Value(((dy_111951 * num(s2_111941)) * 0.32))); double W9_111956 = (num(s2_111941) * 0.24); Value H7_111957 = listed({listed({hx7_111954, hy2_111955}), listed({Value((num(ex_111952) - (dy_111951 * W9_111956))), add(ey_111953, Value((dx_111950 * W9_111956)))}), listed({add(ex_111952, Value((dy_111951 * W9_111956))), Value((num(ey_111953) - (dx_111950 * W9_111956)))})}); Value all6_111958 = ({ Arr* t270558 = array(2); spread(t270558, P15_111947); spread(t270558, H7_111957); Value{t270558}; }); double x02_111959 = num(({ const Value t270559 = global(NM(14), SITE(177667)); ({ Arr* t270560 = array(1); spread(t270560, ({ const Value t270561 = all6_111958; ({ const Value t270562[] = {Value(function(w19509, "", 1, {}, 2))}; invoke(t270561, NM(16), SITE(177668), t270562, uint32_t(1)); }); })); const Value t270560r = invoke(t270559, NM(134), SITE(177669), t270560->a, uint32_t(t270560->n)); keep(t270560); t270560r; }); })); double x12_111960 = num(({ const Value t270563 = global(NM(14), SITE(177670)); ({ Arr* t270564 = array(1); spread(t270564, ({ const Value t270565 = all6_111958; ({ const Value t270566[] = {Value(function(w19510, "", 1, {}, 2))}; invoke(t270565, NM(16), SITE(177671), t270566, uint32_t(1)); }); })); const Value t270564r = invoke(t270563, NM(130), SITE(177672), t270564->a, uint32_t(t270564->n)); keep(t270564); t270564r; }); })); double y02_111961 = num(({ const Value t270567 = global(NM(14), SITE(177673)); ({ Arr* t270568 = array(1); spread(t270568, ({ const Value t270569 = all6_111958; ({ const Value t270570[] = {Value(function(w19511, "", 1, {}, 2))}; invoke(t270569, NM(16), SITE(177674), t270570, uint32_t(1)); }); })); const Value t270568r = invoke(t270567, NM(134), SITE(177675), t270568->a, uint32_t(t270568->n)); keep(t270568); t270568r; }); })); double y12_111962 = num(({ const Value t270571 = global(NM(14), SITE(177676)); ({ Arr* t270572 = array(1); spread(t270572, ({ const Value t270573 = all6_111958; ({ const Value t270574[] = {Value(function(w19512, "", 1, {}, 2))}; invoke(t270573, NM(16), SITE(177677), t270574, uint32_t(1)); }); })); const Value t270572r = invoke(t270571, NM(130), SITE(177678), t270572->a, uint32_t(t270572->n)); keep(t270572); t270572r; }); })); double k_111963 = ((Jmin((1.0 / (y12_111962 - y02_111961)), (1.0 / (x12_111960 - x02_111959))) * num(s2_111941)) * 0.9); Value to2_111964 = Value(function(w19513, "to2", 1, {X_111939, s2_111941, side8_111942, Value(x02_111959), Value(x12_111960), Value(k_111963), y_111940, Value(y02_111961), Value(y12_111962)}, 2));
Value sh4_111965 = get(x_111938, NM(37), SITE(177679)); Value sb_111966 = get(x_111938, NM(25), SITE(177680));
(void)({ const Value t270575[] = {x_111938}; call(G.thin_5442, undefined, t270575, uint32_t(1)); });
(void)({ const Value t270577 = ({ const Value t270576 = c2_111944; set(x_111938, NM(27), t270576, SITE(177681)); t270576; }); set(x_111938, NM(289), t270577, SITE(177682)); t270577; });
(void)({ const double t270578 = ((num(s2_111941) * 0.15) * k_111963); set(x_111938, NM(290), Value(t270578), SITE(177683)); t270578; });
(void)({ const Value t270579 = TX(225); set(x_111938, NM(325), t270579, SITE(177684)); t270579; });
(void)({ const Value t270580 = TX(225); set(x_111938, NM(303), t270580, SITE(177685)); t270580; });
(void)({ const Value t270581 = x_111938; invoke(t270581, NM(119), SITE(177686), nullptr, uint32_t(0)); });
(void)({ const Value t270583 = ({ Arr* t270582 = array(2); spread(t270582, P15_111947); t270582->push(listed({ex_111952, ey_111953})); Value{t270582}; }); ({ const Value t270584[] = {Value(function(w19514, "", 2, {to2_111964, x_111938}, 2))}; invoke(t270583, NM(21), SITE(177687), t270584, uint32_t(1)); }); });
(void)({ const Value t270585 = x_111938; invoke(t270585, NM(291), SITE(177688), nullptr, uint32_t(0)); });
(void)({ const Value t270586 = x_111938; invoke(t270586, NM(119), SITE(177689), nullptr, uint32_t(0)); });
(void)({ const Value t270587 = H7_111957; ({ const Value t270588[] = {Value(function(w19515, "", 2, {to2_111964, x_111938}, 2))}; invoke(t270587, NM(21), SITE(177690), t270588, uint32_t(1)); }); });
(void)({ const Value t270589 = x_111938; invoke(t270589, NM(277), SITE(177691), nullptr, uint32_t(0)); });
(void)({ const Value t270590 = x_111938; invoke(t270590, NM(204), SITE(177692), nullptr, uint32_t(0)); });
(void)({ const Value t270591 = TX(241); set(x_111938, NM(325), t270591, SITE(177693)); t270591; });
(void)({ const Value t270592 = sh4_111965; set(x_111938, NM(37), t270592, SITE(177694)); t270592; });
(void)({ const Value t270593 = sb_111966; set(x_111938, NM(25), t270593, SITE(177695)); t270593; });
return undefined;
}
// function 166542
Value w19659(const Call& c) { (void)c;     Value l_112697 = c[0]; 
return get(l_112697, NM(91), SITE(180075));
}
// id 166607
Value w19665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t273074 = G.LANDS2_4129; element(t273074, get(get(self, NM(76), SITE(180134)), NM(104), SITE(180135))); }), NM(80), SITE(180136));
}
// hard 167258
Value w19729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(({ const Value t274075 = get(({ const Value t274074 = get(self, NM(3849), SITE(181356)); invoke(t274074, NM(4189), SITE(181357), nullptr, uint32_t(0)); }), NM(702), SITE(181358)); !t274075.none() ? t274075 : Value(0.0); }), Value(2.0), 1));
}
// steer 168496
Value w19867(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_113540 = c[0]; 
if ((!equal(get(self, NM(2124), SITE(183438)), Value(0.0)) || (!equal(get(self, NM(1221), SITE(183439)), TX(5128)) && !equal(get(self, NM(1221), SITE(183440)), TX(14815))))) {
return undefined;
}
Value n3_113541 = ({ const Value t275948[] = {add(get(self, NM(776), SITE(183441)), side8_113540), Value(0.0), Value(2.0)}; call(G.clamp36_5564, undefined, t275948, uint32_t(3)); });
if (equal(n3_113541, get(self, NM(776), SITE(183442)))) {
{
(void)({ const Value t275949 = side8_113540; set(self, NM(2769), t275949, SITE(183443)); t275949; });
if (equal(get(self, NM(1221), SITE(183444)), TX(5128))) {
(void)({ const Value t275950 = self; ({ const Value t275951[] = {TX(83)}; invoke(t275950, NM(2342), SITE(183445), t275951, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t275952 = n3_113541; set(self, NM(776), t275952, SITE(183446)); t275952; });
(void)({ const Value t275953 = self; const Value t275955 = get(t275953, NM(2777), SITE(183447)); const double t275956 = double(i32(num(t275955)) | i32((less(side8_113540, Value(0.0), 0) ? 1.0 : 2.0))); set(t275953, NM(2777), Value(t275956), SITE(183448)); t275956; });
if (equal(get(self, NM(1221), SITE(183449)), TX(5128))) {
(void)({ const Value t275957 = self; ({ const Value t275958[] = {(equal(get(self, NM(2777), SITE(183450)), Value(3.0)) ? TX(60) : TX(3019))}; invoke(t275957, NM(2342), SITE(183451), t275958, uint32_t(1)); }); });
}
return undefined;
}
// then 171017
Value w20037(const Call& c) { (void)c;     Value x_114285 = c[0]; Value k_114286 = c[1]; 
return (equal(k_114286, TX(9)) ? listed({listed({TX(248), TX(14934)}), listed({TX(2), TX(14935)})}) : listed({listed({TX(248), TX(14934)}), listed({TX(2), TX(14936)})}));
}
// none 171072
Value w20053(const Call& c) { (void)c;      
return TX(15000);
}
// tease 171250
Value w20107(const Call& c) { (void)c;      
return TX(15195);
}
// lines 171390
Value w20152(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3491), TX(15393), TX(3247)}), listed({TX(2), glue({({ const Value t278344[] = {G.FOOT4_5659}; call(G.cap2_5661, undefined, t278344, uint32_t(1)); }), TX(2883)})}), listed({TX(3491), TX(15394), TX(3247)}), listed({TX(2), TX(15395)}), listed({TX(3491), TX(15396), TX(3247)}), listed({TX(2), TX(15397)}), listed({TX(3491), TX(15398), TX(3247)}), listed({TX(3491), TX(15399), TX(3247)})});
}
// log 171559
Value w20203(const Call& c) { (void)c;      
return TX(15587);
}
// act 171769
Value w20256(const Call& c) { (void)c;     Value x_114503 = c[0]; Value k_114504 = c[1]; Value D11_114505 = c[2]; 
(void)({ Value t278441 = get(x_114503, NM(116), SITE(186152)); ({ const double t278440 = (truthy(({ const Value t278439 = get(get(x_114503, NM(116), SITE(186150)), NM(2214), SITE(186151)); truthy(t278439) ? t278439 : Value(!equal(k_114504, TX(2680))); })) ? 1.0 : 0.0); set(t278441, NM(2214), Value(t278440), SITE(186153)); t278440; }); });
if (!equal(k_114504, TX(2680))) {
(void)({ const Value t278442 = D11_114505; ({ const Value t278443[] = {get(x_114503, NM(103), SITE(186154))}; invoke(t278442, NM(2321), SITE(186155), t278443, uint32_t(1)); }); });
}
return undefined;
}
// function 171883
Value w20297(const Call& c) { (void)c;     Value x_114533 = c[0]; 
return Value(less(get(x_114533, NM(617), SITE(186211)), Value((-1.0)), 0));
}
// function 175273
Value w20742(const Call& c) { Globals& G = *now_; (void)c;     const Value t280590 = listOf(c[0]); Value k_115356 = element(t280590, 0.0); Value x_115357 = element(t280590, 1.0); 
return listed({k_115356, ({ const Value t280591[] = {x_115357}; call(G.renamed_5947, undefined, t280591, uint32_t(1)); })});
}
// function 175504
Value w20809(const Call& c) { (void)c;   const Value k_115507 = c.fn->held_()[0];  Value d_115508 = c[0]; 
return Value(equal(element(d_115508, 0.0), k_115507));
}
// function 175516
Value w20821(const Call& c) { (void)c;     Value x_115528 = c[0]; 
return element(x_115528, 1.0);
}
// n 175665
Value w20927(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115708 = c[0]; 
return ({ const Value t282082 = G.TALE_5974; ({ const Value t282083[] = {s2_115708}; invoke(t282082, NM(126), SITE(189368), t282083, uint32_t(1)); }); });
}
// function 175736
Value w20948(const Call& c) { (void)c;   const Value ids2_115748 = c.fn->held_()[0];  Value o_115755 = c[0]; 
return made(SHAPE(895), {(truthy(get(o_115755, NM(1062), SITE(189528))) ? TX(2) : f20946(get(o_115755, NM(91), SITE(189527)), ids2_115748)), get(o_115755, NM(91), SITE(189529)), get(o_115755, NM(1137), SITE(189530)), get(o_115755, NM(1136), SITE(189531)), get(o_115755, NM(502), SITE(189532)), get(o_115755, NM(143), SITE(189533)), get(o_115755, NM(1062), SITE(189534))});
}
// function 175775
Value w20952(const Call& c) { (void)c;   const Value v_115766 = c.fn->held_()[0];  Value l2_115768 = c[0]; 
return Value(equal(get(l2_115768, NM(80), SITE(189600)), v_115766));
}
// function 176668
Value w21039(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115967 = c.fn->held_()[0];  Value p2_115969 = c[0]; 
return ({ const Value t282853[] = {p2_115969, made(SHAPE(2917), {get(c2_115967, NM(174), SITE(190358)), ({ const Value t282854[] = {get(c2_115967, NM(174), SITE(190359)), get(c2_115967, NM(103), SITE(190360))}; call(G.pumping_6004, undefined, t282854, uint32_t(2)); }), ({ const Value t282855 = get(get(c2_115967, NM(103), SITE(190361)), NM(146), SITE(190362)); !t282855.none() ? t282855 : Value((0.35 + (0.5 * (Jmod(num(get(c2_115967, NM(174), SITE(190363))), 53.0) / 53.0)))); })})}; call(G.compressor_2434, undefined, t282853, uint32_t(2)); });
}
// cover 176826
Value w21066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116042 = c[0]; Value V5_116043 = c[1]; const Value t283075 = c[2]; needObject(t283075); Value t283076 = get(t283075, NM(126), SITE(190621)); if (t283076.undef()) t283076 = Value(1.0); Value n3_116044 = t283076; Value paper2_116045 = get(t283075, NM(931), SITE(190622)); 
Value A3_116046 = ({ Value t283077 = G.ART2_708; element(t283077, get(self, NM(495), SITE(190623))); }); Value G22_116047 = get(self, NM(127), SITE(190624)); Value P15_116048 = ({ const Value t283078[] = {get(self, NM(495), SITE(190625))}; call(G.panes_710, undefined, t283078, uint32_t(1)); }); Value k_116049 = get(V5_116043, NM(152), SITE(190626)); Value tape2_116050 = (truthy(paper2_116045) ? TX(16770) : TX(16771)); Value p_116051 = ({ const Value t283079[] = {x_116042, k_116049}; construct(G.Pen2_2405, t283079, uint32_t(2)); });
(void)({ const Value t283080 = x_116042; invoke(t283080, NM(35), SITE(190627), nullptr, uint32_t(0)); });
(void)({ const Value t283081 = x_116042; ({ const Value t283082[] = {({ const Value t283083 = V5_116043; ({ const Value t283084[] = {get(get(self, NM(1245), SITE(190628)), NM(321), SITE(190629))}; invoke(t283083, NM(477), SITE(190630), t283084, uint32_t(1)); }); }), get(V5_116043, NM(8), SITE(190631))}; invoke(t283081, NM(187), SITE(190632), t283082, uint32_t(2)); }); });

(void)({ const Value t283085 = x_116042; ({ const Value t283086[] = {Value(1.0), Value((-1.0))}; invoke(t283085, NM(188), SITE(190633), t283086, uint32_t(2)); }); });
(void)({ const Value t283087 = x_116042; ({ const Value t283088[] = {k_116049, k_116049}; invoke(t283087, NM(188), SITE(190634), t283088, uint32_t(2)); }); });
if (truthy(P15_116048)) {
{
Value B14_116063 = get(P15_116048, NM(476), SITE(190635)); Value big4_116064 = ({ const Value t283089 = B14_116063; ({ const Value t283090[] = {Value(function(w21068, "", 3, {B14_116063}, 2)), Value(0.0)}; invoke(t283089, NM(132), SITE(190636), t283090, uint32_t(2)); }); });
(void)({ const Value t283091 = x_116042; invoke(t283091, NM(35), SITE(190637), nullptr, uint32_t(0)); });
(void)({ const Value t283092 = x_116042; ({ const Value t283093[] = {Value(0.01), Value(0.01)}; invoke(t283092, NM(188), SITE(190638), t283093, uint32_t(2)); }); });
(void)({ const Value t283094 = x_116042; ({ const Value t283095[] = {get(P15_116048, NM(314), SITE(190639))}; invoke(t283094, NM(121), SITE(190640), t283095, uint32_t(1)); }); });
(void)({ const Value t283096 = x_116042; ({ const Value t283097[] = {Value(100.0), Value(100.0)}; invoke(t283096, NM(188), SITE(190641), t283097, uint32_t(2)); }); });
(void)({ const Value t283098 = B14_116063; ({ const Value t283099[] = {Value(function(w21069, "", 2, {n3_116044, B14_116063, big4_116064, paper2_116045, p_116051}, 2))}; invoke(t283098, NM(21), SITE(190642), t283099, uint32_t(1)); }); });
(void)({ const Value t283100 = x_116042; invoke(t283100, NM(40), SITE(190643), nullptr, uint32_t(0)); });
if (less(n3_116044, Value(0.3), 1)) {
{
(void)({ const Value t283101 = x_116042; invoke(t283101, NM(35), SITE(190644), nullptr, uint32_t(0)); });
(void)({ const Value t283102 = x_116042; const Value t283104 = get(t283102, NM(30), SITE(190645)); const double t283105 = (num(t283104) * Jmin(1.0, ((num(n3_116044) * 1.4) - 0.4))); set(t283102, NM(30), Value(t283105), SITE(190646)); t283105; });
(void)({ const Value t283106 = x_116042; ({ const Value t283107[] = {Value(0.01), Value(0.01)}; invoke(t283106, NM(188), SITE(190647), t283107, uint32_t(2)); }); });
(void)({ const Value t283108 = tape2_116050; set(x_116042, NM(289), t283108, SITE(190648)); t283108; });
(void)({ const double t283109 = Jmax(3.0, (120.0 / num(k_116049))); set(x_116042, NM(290), Value(t283109), SITE(190649)); t283109; });
(void)({ const Value t283110 = x_116042; ({ const Value t283111[] = {get(P15_116048, NM(314), SITE(190650))}; invoke(t283110, NM(291), SITE(190651), t283111, uint32_t(1)); }); });
(void)({ const Value t283112 = x_116042; invoke(t283112, NM(40), SITE(190652), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t283113 = !truthy(P15_116048); t283113 ? Value(t283113) : get(G22_116047, NM(461), SITE(190653)); }))) {
{
double w_116075 = Jmin(0.3, (num(get(G22_116047, NM(85), SITE(190654))) * 0.16)); double a2_116076 = (num(get(G22_116047, NM(2133), SITE(190655))) - w_116075); double b_116077 = Jmax(0.24, num(get(G22_116047, NM(796), SITE(190656)))); double h4_116078 = Jmax(0.24, (num(get(G22_116047, NM(227), SITE(190657))) * 0.34));
if (less(n3_116044, Value(0.4), 1)) {
{
(void)({ const Value t283114 = p_116051; ({ const Value t283115[] = {listed({listed({Value(a2_116076), Value(b_116077)}), listed({Value((a2_116076 + (2.0 * w_116075))), Value((b_116077 + 0.02))}), listed({Value(((a2_116076 + (2.0 * w_116075)) - 0.03)), Value((b_116077 + h4_116078))}), listed({Value((a2_116076 + 0.02)), Value(((b_116077 + h4_116078) + 0.02))})}), (truthy(paper2_116045) ? TX(16772) : TX(16773)), TX(16774), Value(0.008)}; invoke(t283114, NM(124), SITE(190658), t283115, uint32_t(4)); }); });
(void)({ const Value t283116 = x_116042; invoke(t283116, NM(35), SITE(190659), nullptr, uint32_t(0)); });
(void)({ const Value t283117 = x_116042; invoke(t283117, NM(119), SITE(190660), nullptr, uint32_t(0)); });
(void)({ const Value t283118 = x_116042; ({ const Value t283119[] = {Value(a2_116076), Value(b_116077), Value((2.0 * w_116075)), Value(h4_116078)}; invoke(t283118, NM(120), SITE(190661), t283119, uint32_t(4)); }); });
(void)({ const Value t283120 = x_116042; invoke(t283120, NM(121), SITE(190662), nullptr, uint32_t(0)); });
if (truthy(paper2_116045)) {
{
(void)f21067(Value(a2_116076), Value(b_116077), Value((a2_116076 + (2.0 * w_116075))), Value((b_116077 + h4_116078)), null, Value(0.0), paper2_116045, p_116051);
(void)({ const Value t283121 = p_116051; ({ const Value t283122[] = {Value((a2_116076 + 0.02)), Value((b_116077 + (h4_116078 * 0.42))), Value(((2.0 * w_116075) - 0.04)), Value((h4_116078 * 0.44)), TX(16772), Value(0.0)}; invoke(t283121, NM(61), SITE(190663), t283122, uint32_t(6)); }); });
(void)({ const Value t283123 = p_116051; ({ const Value t283124[] = {TX(16775), Value((a2_116076 + w_116075)), Value((b_116077 + (h4_116078 * 0.66))), Value((w_116075 * 0.3)), TX(12185)}; invoke(t283123, NM(174), SITE(190664), t283124, uint32_t(5)); }); });
(void)({ const Value t283125 = p_116051; ({ const Value t283126[] = {TX(16776), Value((a2_116076 + w_116075)), Value((b_116077 + (h4_116078 * 0.46))), Value((w_116075 * 0.27)), TX(12185)}; invoke(t283125, NM(174), SITE(190665), t283126, uint32_t(5)); }); });
}
}
(void)({ const Value t283127 = x_116042; invoke(t283127, NM(40), SITE(190666), nullptr, uint32_t(0)); });
for (Walk t283128(listed({listed({Value(a2_116076), Value((b_116077 + h4_116078))}), listed({Value(((a2_116076 + (2.0 * w_116075)) - 0.03)), Value(((b_116077 + h4_116078) - 0.02))})})); t283128.next();) { Value q2_116079 = t283128.now();
(void)({ const Value t283129 = p_116051; ({ const Value t283130[] = {element(q2_116079, 0.0), element(q2_116079, 1.0), Value(function(w21071, "", 1, {tape2_116050}, 2)), Value(0.7)}; invoke(t283129, NM(664), SITE(190667), t283130, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t283131 = get(A3_116046, NM(236), SITE(190668)); ({ const Value t283132[] = {Value(function(w21072, "", 2, {n3_116044, p_116051, paper2_116045}, 2))}; invoke(t283131, NM(21), SITE(190669), t283132, uint32_t(1)); }); });
(void)({ const Value t283133 = x_116042; invoke(t283133, NM(40), SITE(190670), nullptr, uint32_t(0)); });
return undefined;
}
// RARE 177304
Value w21138(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_6113;
}
// function 177474
Value w21178(const Call& c) { (void)c;   Box* s2_116272 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_116272->v = Value(Jmod((num(s2_116272->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 178050
Value w21218(const Call& c) { (void)c;     Value c2_116405 = c[0]; 
return ({ const Value t283971 = c2_116405; ({ const Value t283972[] = {TX(4250), Value(function(w21219, "", 1, {c2_116405}, 2))}; invoke(t283971, NM(2431), SITE(191258), t283972, uint32_t(2)); }); });
}
// things 178539
Value w21352(const Call& c) { Globals& G = *now_; (void)c;      
return G.things19_6177;
}
// half4 181749
Value w21697(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117563 = c[0]; 
return ((!equal(get(a2_117563, NM(80), SITE(193388)), TX(3018)) || less(get(a2_117563, NM(85), SITE(193389)), Value(12.0), 0)) ? a2_117563 : ({ Obj* t286971 = object(9); copyInto(t286971, a2_117563); t286971->put(NM(85), Value(({ Value t286972 = get(a2_117563, NM(85), SITE(193375)); (num(t286972) - G.HALF9_6264); }))); t286971->put(NM(485), ({ const Value t286973 = get(a2_117563, NM(485), SITE(193376)); ({ const Value t286974[] = {Value(function(w21698, "", 1, {}, 2))}; invoke(t286973, NM(16), SITE(193377), t286974, uint32_t(1)); }); })); t286971->put(NM(1139), ({ const Value t286975 = get(a2_117563, NM(1139), SITE(193378)); ({ const Value t286976[] = {Value(function(w21699, "", 1, {}, 2))}; invoke(t286975, NM(16), SITE(193379), t286976, uint32_t(1)); }); })); t286971->put(NM(2413), ({ const Value t286979 = ({ const Value t286977 = get(a2_117563, NM(2413), SITE(193380)); ({ const Value t286978[] = {Value(function(w21700, "", 1, {}, 2))}; invoke(t286977, NM(70), SITE(193381), t286978, uint32_t(1)); }); }); ({ const Value t286980[] = {Value(function(w21701, "", 1, {}, 2))}; invoke(t286979, NM(16), SITE(193382), t286980, uint32_t(1)); }); })); t286971->put(NM(603), Value(function(w21702, "view", 1, {a2_117563}, 2))); t286971->put(NM(210), ({ const Value t286981 = get(a2_117563, NM(210), SITE(193383)); ({ const Value t286982[] = {Value(function(w21703, "", 1, {}, 2))}; invoke(t286981, NM(16), SITE(193384), t286982, uint32_t(1)); }); })); t286971->put(NM(2411), ({ const Value t286985 = ({ const Value t286983 = get(a2_117563, NM(2411), SITE(193385)); ({ const Value t286984[] = {Value(function(w21704, "", 1, {}, 2))}; invoke(t286983, NM(70), SITE(193386), t286984, uint32_t(1)); }); }); ({ const Value t286986[] = {Value(function(w21705, "", 1, {}, 2))}; invoke(t286985, NM(16), SITE(193387), t286986, uint32_t(1)); }); })); t286971->put(NM(81), Value(function(w21706, "at", 1, {a2_117563}, 2))); Value{t286971}; }));
}
// S40 182062
Value w21716(const Call& c) { Globals& G = *now_; (void)c;     Value t_117589 = c[0]; Value a2_117590 = c[1]; Value b_117591 = c[2]; 
return ({ const Value t287004[] = {Value(({ double t287005 = (num(t_117589) - num(a2_117590)); (t287005 / (num(b_117591) - num(a2_117590))); }))}; call(G.ease23_6274, undefined, t287004, uint32_t(1)); });
}
// function 182123
Value w21729(const Call& c) { (void)c;   const Value P15_117613 = c.fn->held_()[0]; const Value c2_117612 = c.fn->held_()[1];  Value p_117620 = c[0]; 
return ({ const Value t287073 = p_117620; ({ const Value t287074[] = {Value((num(get(P15_117613, NM(186), SITE(193443))) - 0.02)), add(({ Value t287076 = get(get(c2_117612, NM(703), SITE(193444)), NM(227), SITE(193445)); add(t287076, ({ const Value t287075 = get(c2_117612, NM(145), SITE(193446)); truthy(t287075) ? t287075 : Value(0.0); })); }), Value(0.008)), Value(function(w21730, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t287073, NM(664), SITE(193447), t287074, uint32_t(4)); }); });
}
// at 182347
Value w21801(const Call& c) { (void)c;   const Value h4_117823 = c.fn->held_()[0]; const Value g_117822 = c.fn->held_()[1];  Value t_117826 = c[0]; 
return made(SHAPE(2941), {({ const Value t287612 = h4_117823; ({ const Value t287613[] = {t_117826}; invoke(t287612, NM(81), SITE(193876), t287613, uint32_t(1)); }); }), listed({({ const Value t287614 = g_117822; ({ const Value t287615[] = {t_117826}; invoke(t287614, NM(81), SITE(193877), t287615, uint32_t(1)); }); })})});
}
// back 184139
Value w22097(const Call& c) { (void)c;     Value p_118630 = c[0]; Value P15_118631 = c[1]; 
return ({ const Value t290249 = p_118630; ({ const Value t290250[] = {add(get(P15_118631, NM(61), SITE(196420)), Value(0.15)), Value(0.02), Value(function(w22098, "", 1, {}, 2))}; invoke(t290249, NM(664), SITE(196421), t290250, uint32_t(3)); }); });
}
// function 184484
Value w22143(const Call& c) { Globals& G = *now_; (void)c;   const Value u_118746 = c.fn->held_()[0]; const Value d_118745 = c.fn->held_()[1];  Value p2_118747 = c[0]; 
(void)({ const Value t290437 = p2_118747; ({ const Value t290438[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4577), G.INK16_6360, Value(0.1)}; invoke(t290437, NM(61), SITE(196559), t290438, uint32_t(7)); }); });

(void)({ const Value t290439 = p2_118747; ({ const Value t290440[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(4448), G.INK16_6360, Value(0.1)}; invoke(t290439, NM(61), SITE(196560), t290440, uint32_t(7)); }); });
(void)f22144((-0.05), 0.07, 0.56, 0.115, p2_118747);
(void)f22144((-0.03), (-0.04), 0.64, 0.12, p2_118747);
(void)f22144((-0.04), (-0.155), 0.58, 0.115, p2_118747);
(void)f22144((-0.07), (-0.255), 0.44, 0.1, p2_118747);
(void)({ const Value t290441 = p2_118747; ({ const Value t290442[] = {Value((-0.3)), Value(0.06), Value(function(w22146, "", 1, {}, 2)), Value(0.62)}; invoke(t290441, NM(664), SITE(196561), t290442, uint32_t(4)); }); });
for (Walk t290443(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t290443.next();) { const Value t290444 = listOf(t290443.now()); Value a2_118756 = element(t290444, 0.0); Value b_118757 = element(t290444, 1.0); Value w_118758 = element(t290444, 2.0);
(void)({ const Value t290445 = p2_118747; ({ const Value t290446[] = {listed({listed({a2_118756, b_118757}), listed({add(a2_118756, w_118758), add(b_118757, Value(0.012))})}), TX(17383), Value(0.02)}; invoke(t290445, NM(117), SITE(196562), t290446, uint32_t(3)); }); });
}
for (Walk t290447(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t290447.next();) { const Value t290448 = listOf(t290447.now()); Value a2_118759 = element(t290448, 0.0); Value b_118760 = element(t290448, 1.0);
(void)({ const Value t290449 = p2_118747; ({ const Value t290450[] = {a2_118759, Value((num(b_118760) - 0.035)), Value(0.05), Value(0.07), TX(17384), Value(0.0), Value(0.02)}; invoke(t290449, NM(61), SITE(196563), t290450, uint32_t(7)); }); });
}
Value X_118749 = ({ const Value t290451[] = {Value(0.85), Value(0.19), u_118746}; call(G.mix30_6358, undefined, t290451, uint32_t(3)); });
(void)({ const Value t290452 = p2_118747; ({ const Value t290453[] = {X_118749, Value((-0.112)), Value(0.075), Value(0.144), TX(17368), G.INK16_6360, Value(0.02)}; invoke(t290452, NM(61), SITE(196564), t290453, uint32_t(7)); }); });
(void)({ const Value t290454 = p2_118747; ({ const Value t290455[] = {Value((num(X_118749) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4747), G.INK16_6360, Value(0.012)}; invoke(t290454, NM(61), SITE(196565), t290455, uint32_t(7)); }); });
(void)({ const Value t290456 = p2_118747; ({ const Value t290457[] = {get(d_118745, NM(986), SITE(196566)), add(X_118749, Value(0.037)), Value((-0.06)), Value(0.05), TX(17385), TX(11), Value(600.0)}; invoke(t290456, NM(174), SITE(196567), t290457, uint32_t(7)); }); });
if (less(u_118746, Value(0.97), 1)) {
{ double n3_118761 = 0.0;
for (; (n3_118761 < 4.0); (n3_118761 = (n3_118761 + 1.0))) {
(void)({ const Value t290459 = p2_118747; ({ const Value t290460[] = {listed({listed({({ Value t290461 = add(X_118749, Value(0.04)); add(t290461, Value((0.1 * std::cos(((n3_118761 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_118761 * 1.57) + 0.8)))))}), listed({({ Value t290462 = add(X_118749, Value(0.04)); add(t290462, Value((0.16 * std::cos(((n3_118761 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_118761 * 1.57) + 0.8)))))})}), TX(17386), Value(0.012)}; invoke(t290459, NM(117), SITE(196568), t290460, uint32_t(3)); }); });
} }
}
return undefined;
}
// close 184685
Value w22184(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(196816)))) {
return undefined;
}
(void)({ const bool t290747 = false; set(self, NM(220), Value(t290747), SITE(196817)); t290747; });
if (truthy(get(get(self, NM(767), SITE(196818)), NM(617), SITE(196819)))) {
(void)({ Value t290749; t290749 = ({ const Value t290750 = get(self, NM(3849), SITE(196820)); const Value t290751 = get(t290750, NM(2334), SITE(196821)); if (t290751.none()) goto L290748; call(t290751, t290750, nullptr, uint32_t(0)); }); L290748: t290749; });
}
(void)({ Value t290753; t290753 = ({ const Value t290754 = get(self, NM(1113), SITE(196822)); if (t290754.none()) goto L290752; invoke(t290754, NM(4396), SITE(196823), nullptr, uint32_t(0)); }); L290752: t290753; });
if (truthy(get(self, NM(2363), SITE(196824)))) {
{
(void)({ const bool t290755 = false; set(self, NM(2363), Value(t290755), SITE(196825)); t290755; });
(void)({ Value t290757; t290757 = ({ const Value t290758 = get(self, NM(3849), SITE(196826)); const Value t290759 = get(t290758, NM(2182), SITE(196827)); if (t290759.none()) goto L290756; ({ const Value t290760[] = {null}; call(t290759, t290758, t290760, uint32_t(1)); }); }); L290756: t290757; });
}
}
(void)({ const Value t290761 = null; set(get(self, NM(767), SITE(196828)), NM(617), t290761, SITE(196829)); t290761; });
(void)({ const Value t290762 = null; set(get(self, NM(767), SITE(196830)), NM(2237), t290762, SITE(196831)); t290762; });
(void)({ const Value t290763 = get(get(self, NM(605), SITE(196832)), NM(18), SITE(196833)); ({ const Value t290764[] = {TX(4923)}; invoke(t290763, NM(2581), SITE(196834), t290764, uint32_t(1)); }); });
(void)({ const Value t290765 = get(self, NM(476), SITE(196835)); invoke(t290765, NM(2581), SITE(196836), nullptr, uint32_t(0)); });
Value d_118831 = get(self, NM(1441), SITE(196837));
(void)({ const Value t290766 = null; set(self, NM(1441), t290766, SITE(196838)); t290766; });
(void)({ Value t290768; t290768 = ({ const Value t290769 = d_118831; if (t290769.none()) goto L290767; call(t290769, undefined, nullptr, uint32_t(0)); }); L290767: t290768; });
return undefined;
}
// function 185730
Value w22322(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at19_119374 = c.fn->held_()[0];   
return Value((num(at19_119374) - num(get(self, NM(174), SITE(197770)))));
}
// bake 185841
Value w22335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_119440 = c[0]; 
return ({ const Value t292353 = get(self, NM(4426), SITE(197926)); const Value t292354 = k_119440; Value t292352 = element(t292353, t292354); if (!truthy(t292352)) { t292352 = (equal(k_119440, TX(1531)) ? ({ const Value t292355 = self; invoke(t292355, NM(621), SITE(197927), nullptr, uint32_t(0)); }) : (equal(k_119440, TX(1109)) ? ({ const Value t292356 = self; invoke(t292356, NM(1165), SITE(197928), nullptr, uint32_t(0)); }) : ({ const Value t292357 = self; ({ const Value t292358[] = {k_119440}; invoke(t292357, NM(1136), SITE(197929), t292358, uint32_t(1)); }); }))); put(t292353, t292354, t292352); } t292352; });
}
// function 186034
Value w22345(const Call& c) { (void)c;   const Value q2_119531 = c.fn->held_()[0]; const Value c2_119534 = c.fn->held_()[1];  Value p2_119548 = c[0]; 
return ({ const Value t292748 = q2_119531; ({ const Value t292749[] = {p2_119548, c2_119534}; invoke(t292748, NM(1015), SITE(198328), t292749, uint32_t(2)); }); });
}
// photo 186725
Value w22447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_119965 = c[0]; 
Value q2_119966 = get(get(self, NM(550), SITE(198968)), NM(1137), SITE(198969));
(void)({ const Value t293645 = p_119965; ({ const Value t293646[] = {Value(0.112), Value(0.0), Value(function(w22448, "", 1, {q2_119966}, 2))}; invoke(t293645, NM(664), SITE(198970), t293646, uint32_t(3)); }); });
return undefined;
}
// bake 186972
Value w22481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293952 = listOf(({ const Value t293950 = self; ({ const Value t293951[] = {Value(G.HIGH13_6497), Value(G.LOW16_6498)}; invoke(t293950, NM(2795), SITE(199197), t293951, uint32_t(2)); }); })); Value b_120070 = element(t293952, 0.0); Value l_120071 = element(t293952, 1.0); Value d_120072 = element(t293952, 2.0); Value k_120073 = get(self, NM(152), SITE(199198)); Value x_120074 = ({ const Value t293953 = b_120070; ({ const Value t293954[] = {TX(20)}; invoke(t293953, NM(43), SITE(199199), t293954, uint32_t(1)); }); }); Value p_120075 = ({ const Value t293955[] = {x_120074, k_120073}; construct(G.Pen7_6492, t293955, uint32_t(2)); }); const Value t293956 = listOf(G.PANE3_6499); Value a2_120076 = element(t293956, 0.0); Value y02_120077 = element(t293956, 1.0); Value w_120078 = element(t293956, 2.0); Value h4_120079 = element(t293956, 3.0); double f3_120080 = 0.026; double g_120081 = 0.018;
(void)({ const bool t293957 = true; set(p_120075, NM(285), Value(t293957), SITE(199200)); t293957; });
(void)({ const Value t293958 = self; ({ const Value t293959[] = {x_120074, b_120070, d_120072}; invoke(t293958, NM(621), SITE(199201), t293959, uint32_t(3)); }); });
(void)({ const Value t293960 = p_120075; ({ const Value t293961[] = {Value(0.0), get(self, NM(368), SITE(199202)), Value(function(w22482, "", 1, {a2_120076, Value(f3_120080), Value(g_120081), y02_120077, w_120078, h4_120079, self}, 2))}; invoke(t293960, NM(81), SITE(199203), t293961, uint32_t(3)); }); });
(void)({ const Value t293962 = x_120074; ({ const Value t293963[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t293962, NM(118), SITE(199204), t293963, uint32_t(6)); }); });
(void)({ const Value t293964 = x_120074; ({ const Value t293965[] = {Value((num(a2_120076) * num(k_120073))), Value(({ Value t293966 = get(self, NM(368), SITE(199205)); (num(t293966) - (num(add(y02_120077, h4_120079)) * num(k_120073))); })), Value((num(w_120078) * num(k_120073))), Value((num(h4_120079) * num(k_120073)))}; invoke(t293964, NM(1927), SITE(199206), t293965, uint32_t(4)); }); });
Value y_120082 = ({ const Value t293967 = l_120071; ({ const Value t293968[] = {TX(20)}; invoke(t293967, NM(43), SITE(199207), t293968, uint32_t(1)); }); });
(void)({ const Value t293969 = TX(17786); set(y_120082, NM(27), t293969, SITE(199208)); t293969; });
(void)({ const Value t293970 = y_120082; ({ const Value t293971[] = {Value(0.0), Value(0.0), get(l_120071, NM(29), SITE(199209)), get(l_120071, NM(42), SITE(199210))}; invoke(t293970, NM(46), SITE(199211), t293971, uint32_t(4)); }); });
(void)({ const Value t293972 = TX(742); set(y_120082, NM(517), t293972, SITE(199212)); t293972; });
(void)({ double t293973 = (num(get(l_120071, NM(29), SITE(199213))) * 0.66); double t293974 = (num(get(l_120071, NM(42), SITE(199214))) * 0.1); double t293975 = (num(get(l_120071, NM(29), SITE(199215))) * 0.72); double t293976 = (num(get(l_120071, NM(42), SITE(199216))) * 1.1); f2028(y_120082, Value(t293973), Value(t293974), Value(t293975), Value(t293976), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t293977 = (num(get(l_120071, NM(29), SITE(199217))) * 0.74); double t293978 = (num(get(l_120071, NM(42), SITE(199218))) * 0.4); double t293979 = (num(get(l_120071, NM(29), SITE(199219))) * 0.4); double t293980 = (num(get(l_120071, NM(42), SITE(199220))) * 0.7); f2028(y_120082, Value(t293977), Value(t293978), Value(t293979), Value(t293980), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t293981 = TX(524); set(y_120082, NM(517), t293981, SITE(199221)); t293981; });
(void)({ const Value t293982 = TX(17787); set(y_120082, NM(27), t293982, SITE(199222)); t293982; });
(void)({ const Value t293983 = y_120082; ({ const Value t293984[] = {Value((num(a2_120076) * num(k_120073))), Value(({ Value t293985 = get(self, NM(368), SITE(199223)); (num(t293985) - (num(add(y02_120077, h4_120079)) * num(k_120073))); })), Value((num(w_120078) * num(k_120073))), Value((num(h4_120079) * num(k_120073)))}; invoke(t293983, NM(46), SITE(199224), t293984, uint32_t(4)); }); });
(void)({ const Value t293986 = self; invoke(t293986, NM(3215), SITE(199225), nullptr, uint32_t(0)); });
return undefined;
}
// live 188170
Value w22661(const Call& c) { Globals& G = *now_; (void)c;     Value p_120741 = c[0]; Value t_120742 = c[1]; 
bool kick_120743 = less(t_120742, Value(6.0), 0); double u_120744 = num(({ const Value t295576 = global(NM(14), SITE(199946)); ({ Arr* t295577 = array(2); t295577->push(Value(0.0)); spread(t295577, ({ const Value t295578 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t295579[] = {Value(function(w22662, "", 1, {t_120742}, 2))}; invoke(t295578, NM(16), SITE(199947), t295579, uint32_t(1)); }); })); const Value t295577r = invoke(t295576, NM(130), SITE(199948), t295577->a, uint32_t(t295577->n)); keep(t295577); t295577r; }); }));
(void)({ const Value t295580 = p_120741; ({ const Value t295581[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t295580, NM(239), SITE(199949), t295581, uint32_t(3)); }); });
(void)({ const Value t295582 = p_120741; ({ const Value t295583[] = {Value(3.5), Value(0.0), Value(function(w22663, "", 1, {}, 2))}; invoke(t295582, NM(664), SITE(199950), t295583, uint32_t(3)); }); });
(void)({ const Value t295584 = p_120741; ({ const Value t295585[] = {Value(0.0), Value(((-0.02) * u_120744)), Value(function(w22664, "", 1, {}, 2))}; invoke(t295584, NM(664), SITE(199951), t295585, uint32_t(3)); }); });
if ((less(t_120742, Value(4.7), 1) && less(t_120742, Value(6.4), 0))) {
(void)({ const Value t295586[] = {p_120741, t_120742, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t295587[] = {t_120742, Value(5.6), Value(6.4)}; call(G.st5_6473, undefined, t295587, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_6533, undefined, t295586, uint32_t(11)); });
}
(void)({ const Value t295588 = p_120741; ({ const Value t295589[] = {Value(1.5), Value(0.0), Value(function(w22665, "", 1, {}, 2))}; invoke(t295588, NM(664), SITE(199952), t295589, uint32_t(3)); }); });
(void)({ const Value t295590 = p_120741; ({ const Value t295591[] = {Value(0.62), Value(0.0), Value(function(w22666, "", 1, {}, 2))}; invoke(t295590, NM(664), SITE(199953), t295591, uint32_t(3)); }); });
if (kick_120743) {
(void)({ const Value t295592[] = {p_120741, Value(2.72), TX(3233), made(SHAPE(3106), {t_120742, made(SHAPE(3107), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_120744))), Value((0.92 - (0.12 * u_120744))), Value((0.03 * (1.0 - u_120744))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_120744)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_120744)))})})}; call(G.man2_6526, undefined, t295592, uint32_t(4)); });
} else {
(void)({ const Value t295593[] = {p_120741, Value(2.2), TX(3233), made(SHAPE(3106), {t_120742, made(SHAPE(1704), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_6526, undefined, t295593, uint32_t(4)); });
}
if (!kick_120743) {
(void)({ const Value t295594 = p_120741; ({ const Value t295595[] = {Value(2.0), Value(0.0), Value(function(w22667, "", 1, {}, 2))}; invoke(t295594, NM(664), SITE(199954), t295595, uint32_t(3)); }); });
}
return undefined;
}
// function 188358
Value w22694(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120829 = c[0]; 
(void)({ const Value t295876 = p2_120829; ({ const Value t295877[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(18020), G.INK21_6516, Value(0.01)}; invoke(t295876, NM(61), SITE(200045), t295877, uint32_t(7)); }); });
(void)({ const Value t295878 = p2_120829; ({ const Value t295879[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4469), G.INK21_6516, Value(0.008)}; invoke(t295878, NM(61), SITE(200046), t295879, uint32_t(7)); }); });
return undefined;
}
// function 188529
Value w22725(const Call& c) { Globals& G = *now_; (void)c;     Value p4_120903 = c[0]; 
(void)({ const Value t296117 = p4_120903; ({ const Value t296118[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(18058), G.INK21_6516, Value(0.0025)}; invoke(t296117, NM(549), SITE(200139), t296118, uint32_t(7)); }); });
for (Walk t296119(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t296119.next();) { Value y_120904 = t296119.now();
(void)({ const Value t296120 = p4_120903; ({ const Value t296121[] = {Value(0.0), Value((num(y_120904) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(18059), Value(0.002)}; invoke(t296120, NM(275), SITE(200140), t296121, uint32_t(7)); }); });
}
(void)({ const Value t296122 = p4_120903; ({ const Value t296123[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(18060), Value(0.006)}; invoke(t296122, NM(117), SITE(200141), t296123, uint32_t(3)); }); });
return undefined;
}
// hills4 188958
Value w22758(const Call& c) { (void)c;     Value p_121020 = c[0]; Value w_121021 = c[1]; Value y_121022 = c[2]; Value t296332 = c[3]; if (t296332.undef()) t296332 = TX(18098); Value c1_121023 = t296332; Value t296333 = c[4]; if (t296333.undef()) t296333 = TX(18099); Value c2_121024 = t296333; 

(void)f22759(9.0, 0.62, c1_121023, 3.0, y_121022, w_121021, p_121020);
(void)f22759(22.0, 0.3, c2_121024, 4.0, y_121022, w_121021, p_121020);
return undefined;
}
// inside12 189096
Value w22786(const Call& c) { Globals& G = *now_; (void)c;     Value p_121165 = c[0]; Value q2_121166 = c[1]; Value a2_121167 = c[2]; Value dir_121168 = c[3]; Value seats3_121169 = c[4]; Value t296567 = c[5]; if (t296567.undef()) t296567 = Value(object()); Value o_121170 = t296567; 
(void)({ const Value t296568[] = {p_121165, q2_121166, a2_121167, dir_121168, ({ Obj* t296569 = object(2); t296569->put(NM(371), Value(2.0)); copyInto(t296569, o_121170); Value{t296569}; })}; call(G.auto_6530, undefined, t296568, uint32_t(5)); });
Value P15_121171 = ({ const Value t296570[] = {get(q2_121166, NM(495), SITE(200424))}; call(G.panes_710, undefined, t296570, uint32_t(1)); });
if (!truthy(P15_121171)) {
return undefined;
}
double x02_121172 = (num(a2_121167) - ((num(dir_121168) * num(({ Value t296573 = get(({ Value t296571 = G.ART2_708; element(t296571, get(q2_121166, NM(495), SITE(200425))); }), NM(394), SITE(200426)); add(t296573, get(({ Value t296572 = G.ART2_708; element(t296572, get(q2_121166, NM(495), SITE(200427))); }), NM(166), SITE(200428))); }))) / 2.0)); Value x_121173 = get(p_121165, NM(7), SITE(200429));
(void)({ const Value t296574 = x_121173; invoke(t296574, NM(35), SITE(200430), nullptr, uint32_t(0)); });
(void)({ const Value t296575 = x_121173; ({ const Value t296576[] = {Value(x02_121172), Value(0.0)}; invoke(t296575, NM(187), SITE(200431), t296576, uint32_t(2)); }); });
(void)({ const Value t296577 = x_121173; ({ const Value t296578[] = {Value((num(dir_121168) * 0.01)), Value(0.01)}; invoke(t296577, NM(188), SITE(200432), t296578, uint32_t(2)); }); });
(void)({ const Value t296579 = x_121173; ({ const Value t296580[] = {get(P15_121171, NM(314), SITE(200433))}; invoke(t296579, NM(121), SITE(200434), t296580, uint32_t(1)); }); });
(void)({ const Value t296581 = x_121173; ({ const Value t296582[] = {Value((num(dir_121168) * 100.0)), Value(100.0)}; invoke(t296581, NM(188), SITE(200435), t296582, uint32_t(2)); }); });
(void)({ const Value t296583 = p_121165; ({ const Value t296584[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_121170, NM(993), SITE(200436))) ? TX(18126) : TX(18127)), Value(0.0)}; invoke(t296583, NM(61), SITE(200437), t296584, uint32_t(6)); }); });
for (Walk t296585(seats3_121169); t296585.next();) { const Value t296586 = listOf(t296585.now()); Value s2_121174 = element(t296586, 0.0); Value who3_121175 = element(t296586, 1.0); Value m3_121176 = element(t296586, 2.0);
(void)({ const Value t296587[] = {p_121165, Value((num(dir_121168) * num(s2_121174))), who3_121175, ({ Obj* t296588 = object(6); copyInto(t296588, ({ const Value t296589[] = {who3_121175}; call(G.LOOK9_6578, undefined, t296589, uint32_t(1)); })); t296588->put(NM(370), dir_121168); t296588->put(NM(239), Value(0.0)); t296588->put(NM(361), TX(1320)); copyInto(t296588, m3_121176); t296588->put(NM(152), Value(0.86)); Value{t296588}; }), ({ const Value t296593 = ({ Value t296591; t296591 = ({ const Value t296592 = m3_121176; if (t296592.none()) goto L296590; get(t296592, NM(8), SITE(200438)); }); L296590: t296591; }); !t296593.none() ? t296593 : Value(0.13); })}; call(G.man2_6526, undefined, t296587, uint32_t(5)); });
}
if (!truthy(get(o_121170, NM(993), SITE(200439)))) {
(void)({ const Value t296594 = p_121165; ({ const Value t296595[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(18128), Value(0.0)}; invoke(t296594, NM(61), SITE(200440), t296595, uint32_t(6)); }); });
}
(void)({ const Value t296596 = x_121173; invoke(t296596, NM(40), SITE(200441), nullptr, uint32_t(0)); });
return undefined;
}
// back 189222
Value w22807(const Call& c) { Globals& G = *now_; (void)c;     Value p_121225 = c[0]; Value w_121226 = c[1]; Value h4_121227 = c[2]; Value q2_121228 = c[3]; 
(void)({ const Value t296768[] = {p_121225, Value((-0.1)), add(w_121226, Value(0.2)), add(h4_121227, Value(0.2)), TX(18164)}; call(G.block7_6538, undefined, t296768, uint32_t(5)); });
for (Walk t296769(listed({Value(1.2), Value(3.4), Value(5.6)})); t296769.next();) { Value a2_121229 = t296769.now();
(void)({ const Value t296770 = p_121225; ({ const Value t296771[] = {a2_121229, Value(2.5), Value(1.2), Value(0.8), TX(18165), G.INK22_6571, Value(0.02)}; invoke(t296770, NM(61), SITE(200531), t296771, uint32_t(7)); }); });
}
(void)({ const Value t296772 = p_121225; ({ const Value t296773[] = {Value((-0.1)), Value((-2.0)), add(w_121226, Value(0.2)), Value(2.72), ({ const Value t296774 = p_121225; ({ const Value t296775[] = {Value(0.0), Value(0.72), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18166)}), listed({Value(1.0), TX(18167)})}; invoke(t296774, NM(127), SITE(200532), t296775, uint32_t(6)); }); }), Value(0.0)}; invoke(t296772, NM(61), SITE(200533), t296773, uint32_t(6)); }); });
for (Walk t296776(G.UNDERSHEETS_6604); t296776.next();) { const Value t296777 = listOf(t296776.now()); Value i_121230 = element(t296777, 0.0); Value a2_121231 = element(t296777, 1.0); Value y_121232 = element(t296777, 2.0); Value s2_121233 = element(t296777, 3.0); Value al_121234 = element(t296777, 4.0);
(void)({ const Value t296778 = p_121225; ({ const Value t296779[] = {al_121234, Value(function(w22808, "", 0, {p_121225, a2_121231, y_121232, q2_121228, i_121230, s2_121233}, 2))}; invoke(t296778, NM(1191), SITE(200534), t296779, uint32_t(2)); }); });
}
(void)({ const Value t296780 = p_121225; ({ const Value t296781[] = {Value(6.55), Value(0.0), Value(0.5), Value(0.62), TX(17827)}; invoke(t296780, NM(61), SITE(200535), t296781, uint32_t(5)); }); });
{ double i_121236 = 0.0;
for (; (i_121236 < 6.0); (i_121236 = (i_121236 + 1.0))) {
(void)({ const Value t296783 = p_121225; ({ const Value t296784[] = {Value((6.6 + (i_121236 * 0.07))), Value(0.1), Value(0.035), Value(0.42), TX(4831), Value(0.0)}; invoke(t296783, NM(61), SITE(200536), t296784, uint32_t(6)); }); });
} }
return undefined;
}
// function 189450
Value w22848(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121329 = c[0]; 
(void)({ const Value t297107 = p2_121329; ({ const Value t297108[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t297109 = p2_121329; ({ const Value t297110[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(18219)}), listed({Value(0.5), TX(18220)}), listed({Value(1.0), TX(18221)})}; invoke(t297109, NM(127), SITE(200699), t297110, uint32_t(7)); }); }), G.INK22_6571, Value(0.002), Value(0.003)}; invoke(t297107, NM(61), SITE(200700), t297108, uint32_t(8)); }); });
{ double i_121330 = 0.0;
for (; (i_121330 < 210.0); (i_121330 = (i_121330 + 1.0))) {
(void)({ const Value t297112 = p2_121329; ({ const Value t297113[] = {listed({listed({Value((i_121330 * 0.01)), Value(0.05)}), listed({Value((i_121330 * 0.01)), Value((truthy(Jmod(i_121330, 10.0)) ? 0.042 : 0.032))})}), TX(5696), Value(0.001)}; invoke(t297112, NM(117), SITE(200701), t297113, uint32_t(3)); }); });
} }
{ double i_121331 = 0.0;
for (; (i_121331 < 83.0); (i_121331 = (i_121331 + 1.0))) {
(void)({ const Value t297115 = p2_121329; ({ const Value t297116[] = {listed({listed({Value((i_121331 * 0.0254)), Value(0.0)}), listed({Value((i_121331 * 0.0254)), Value((truthy(Jmod(i_121331, 12.0)) ? 0.008 : 0.018))})}), TX(4131), Value(0.001)}; invoke(t297115, NM(117), SITE(200702), t297116, uint32_t(3)); }); });
} }
{ double i_121332 = 0.0;
for (; (i_121332 < 20.0); (i_121332 = (i_121332 + 1.0))) {
(void)({ const Value t297118 = p2_121329; ({ const Value t297119[] = {Value(toStr(Value((60.0 + (i_121332 * 10.0))))), Value(((i_121332 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5696)}; invoke(t297118, NM(174), SITE(200703), t297119, uint32_t(5)); }); });
} }
(void)({ const Value t297120 = p2_121329; ({ const Value t297121[] = {TX(249), Value(0.73), Value(0.026), Value(0.02), TX(5696)}; invoke(t297120, NM(174), SITE(200704), t297121, uint32_t(5)); }); });
(void)({ const Value t297122 = p2_121329; ({ const Value t297123[] = {TX(2994), Value(1.15), Value(0.004), Value(0.016), TX(4131)}; invoke(t297122, NM(174), SITE(200705), t297123, uint32_t(5)); }); });
return undefined;
}
// back 189748
Value w22898(const Call& c) { Globals& G = *now_; (void)c;     Value p_121439 = c[0]; Value w_121440 = c[1]; Value h4_121441 = c[2]; 
(void)({ const Value t297513[] = {p_121439, w_121440, h4_121441, TX(18307), TX(18308)}; call(G.night10_6535, undefined, t297513, uint32_t(5)); });
(void)({ const Value t297514[] = {p_121439, w_121440, h4_121441, Value(2.4), Value(16.0)}; call(G.stars_6583, undefined, t297514, uint32_t(5)); });
(void)({ const Value t297515[] = {p_121439, Value(3.6), Value(3.2), Value(3.2), TX(18300)}; call(G.block7_6538, undefined, t297515, uint32_t(5)); });
(void)({ const Value t297516 = p_121439; ({ const Value t297517[] = {listed({listed({Value(4.4), Value(0.1)}), listed({Value(6.6), Value(0.1)}), listed({Value(6.6), Value(2.4)}), listed({Value(4.4), Value(2.4)})}), TX(5875)}; invoke(t297516, NM(124), SITE(200865), t297517, uint32_t(2)); }); });
(void)({ const Value t297518 = p_121439; ({ const Value t297519[] = {Value(4.3), Value(2.4), Value(2.4), Value(0.5), TX(4540)}; invoke(t297518, NM(61), SITE(200866), t297519, uint32_t(5)); }); });
(void)({ const Value t297520 = p_121439; ({ const Value t297521[] = {TX(304), Value(5.5), Value(2.46), Value(0.4), TX(4784)}; invoke(t297520, NM(174), SITE(200867), t297521, uint32_t(5)); }); });
(void)({ const Value t297522 = p_121439; ({ const Value t297523[] = {TX(18242), Value(5.5), Value(2.0), Value(0.22), TX(17889)}; invoke(t297522, NM(174), SITE(200868), t297523, uint32_t(5)); }); });
(void)({ const Value t297524[] = {p_121439, w_121440, TX(18309), Value(0.2)}; call(G.tarmac2_6537, undefined, t297524, uint32_t(4)); });
return undefined;
}
// outside 189799
Value w22911(const Call& c) { (void)c;     Value q2_121464 = c[0]; 
return made(SHAPE(3141), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4896), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1580), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(18313), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w22912, "back", 3, {}, 2)), Value(function(w22913, "live", 3, {}, 2))});
}
// function 190123
Value w22963(const Call& c) { (void)c;   const Value p_121592 = c.fn->held_()[0]; const Value C7_121597 = c.fn->held_()[1]; const Value q3_121594 = c.fn->held_()[2]; const Value t_121593 = c.fn->held_()[3]; const Value back6_121595 = c.fn->held_()[4];  Value who3_121600 = c[0]; Value i_121601 = c[1]; 
(void)({ const Value t298036 = p_121592; ({ const Value t298037[] = {Value((num(f22962(i_121601, back6_121595)) - 0.03)), Value(0.16), Value(function(w22964, "", 1, {i_121601, C7_121597}, 2))}; invoke(t298036, NM(664), SITE(201085), t298037, uint32_t(3)); }); });
(void)({ const Value t298038 = q3_121594; ({ const Value t298039[] = {p_121592, t_121593, who3_121600, f22962(i_121601, back6_121595), ({ Obj* t298040 = object(6); t298040->put(NM(370), Value((truthy(Jmod(num(i_121601), 2.0)) ? (-1.0) : 1.0))); t298040->put(NM(801), Value(1.0)); t298040->put(NM(361), ({ Value t298041 = listed({TX(1463), TX(1619), TX(1464)}); element(t298041, Jmod(num(i_121601), 3.0)); })); copyInto(t298040, (truthy(Jmod(num(i_121601), 3.0)) ? Value(object()) : made(SHAPE(181), {TX(1074)}))); t298040->put(NM(1832), Value(1.0)); t298040->put(NM(239), Value(0.0)); Value{t298040}; }), Value(0.16)}; invoke(t298038, NM(2189), SITE(201086), t298039, uint32_t(6)); }); });
return undefined;
}
// function 190386
Value w23012(const Call& c) { Globals& G = *now_; (void)c;     Value p_121755 = c[0]; Value w_121756 = c[1]; Value h4_121757 = c[2]; 
(void)({ const Value t298332 = p_121755; ({ const Value t298333[] = {Value((-0.1)), Value((-0.1)), add(w_121756, Value(0.2)), add(h4_121757, Value(0.2)), TX(18232), Value(0.0)}; invoke(t298332, NM(61), SITE(201230), t298333, uint32_t(6)); }); });
for (Walk t298334(listed({Value(0.12), Value(0.56)})); t298334.next();) { Value a2_121758 = t298334.now();
(void)({ const Value t298335 = p_121755; ({ const Value t298336[] = {a2_121758, Value((num(h4_121757) * 0.42)), Value(0.34), h4_121757, TX(18441), G.INK22_6571, Value(0.01), Value(0.003)}; invoke(t298335, NM(61), SITE(201231), t298336, uint32_t(8)); }); });
}
(void)({ const Value t298337 = p_121755; ({ const Value t298338[] = {Value((-0.1)), Value((-0.1)), add(w_121756, Value(0.2)), Value((num(h4_121757) * 0.4)), ({ const Value t298339 = p_121755; ({ const Value t298340[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_121757) * 0.3)), listed({Value(0.0), TX(18331)}), listed({Value(1.0), TX(18442)})}; invoke(t298339, NM(127), SITE(201232), t298340, uint32_t(6)); }); }), G.INK22_6571}; invoke(t298337, NM(61), SITE(201233), t298338, uint32_t(6)); }); });
(void)({ const Value t298341 = p_121755; ({ const Value t298342[] = {listed({listed({Value((-0.1)), Value((num(h4_121757) * 0.1))}), listed({add(w_121756, Value(0.1)), Value((num(h4_121757) * 0.1))}), listed({add(w_121756, Value(0.1)), Value((num(h4_121757) * 0.17))}), listed({Value((-0.1)), Value((num(h4_121757) * 0.17))})}), TX(18443), Value(0.0)}; invoke(t298341, NM(124), SITE(201234), t298342, uint32_t(3)); }); });
return undefined;
}
// live 190926
Value w23124(const Call& c) { Globals& G = *now_; (void)c;     Value p_122115 = c[0]; Value t_122116 = c[1]; Value q3_122117 = c[2]; 
double y_122118 = ((num(get(q3_122117, NM(542), SITE(201642))) / 2.0) - 0.14);
(void)({ const Value t299228 = p_122115; ({ const Value t299229[] = {Value(0.42), Value((y_122118 + 0.01)), Value(0.17), Value(0.03), TX(18582), Value(0.0)}; invoke(t299228, NM(549), SITE(201643), t299229, uint32_t(6)); }); });
(void)({ const Value t299230[] = {p_122115, Value(0.4), Value(y_122118), TX(4381), Value(2.2)}; call(G.MUG_6632, undefined, t299230, uint32_t(5)); });
Value u_122119 = ({ const Value t299231[] = {q3_122117, t_122116, Value(0.4), Value(0.7)}; call(G.since_6620, undefined, t299231, uint32_t(4)); });
(void)({ const Value t299232 = p_122115; ({ const Value t299233[] = {Value(0.42), Value(((y_122118 + 0.36) - (0.13 * num(u_122119)))), Value(function(w23125, "", 1, {u_122119}, 2)), Value(0.5)}; invoke(t299232, NM(664), SITE(201644), t299233, uint32_t(4)); }); });
if (less(u_122119, Value(1.0), 3)) {
{ double i_122121 = 0.0;
for (; (i_122121 < 3.0); (i_122121 = (i_122121 + 1.0))) {
(void)({ const Value t299235 = p_122115; ({ const Value t299236[] = {Value(0.4), Value((y_122118 + 0.215)), Value((0.02 + (0.02 * i_122121))), Value(0.2), Value(2.9), TX(18583), Value(0.002)}; invoke(t299235, NM(275), SITE(201645), t299236, uint32_t(7)); }); });
} }
}
for (Walk t299237(listed({Value(0.62), Value(0.67)})); t299237.next();) { Value a2_122122 = t299237.now();
(void)({ const Value t299238 = p_122115; ({ const Value t299239[] = {a2_122122, Value(y_122118), Value(0.04), Value(0.04), TX(18584), G.INK22_6571, Value(0.004), Value(0.002)}; invoke(t299238, NM(61), SITE(201646), t299239, uint32_t(8)); }); });
}
(void)({ const Value t299240[] = {p_122115, t_122116, Value(0.4), Value((y_122118 + 0.24)), Value(5.0)}; call(G.steam3_6534, undefined, t299240, uint32_t(5)); });
return undefined;
}
// what 190968
Value w23134(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122142 = c[0]; 
(void)({ const Value t299291 = get(p2_122142, NM(7), SITE(201673)); invoke(t299291, NM(35), SITE(201674), nullptr, uint32_t(0)); });
(void)({ const Value t299292 = get(p2_122142, NM(7), SITE(201675)); ({ const Value t299293[] = {Value(0.56), Value((-0.3))}; invoke(t299292, NM(187), SITE(201676), t299293, uint32_t(2)); }); });
(void)({ const Value t299294 = get(p2_122142, NM(7), SITE(201677)); ({ const Value t299295[] = {Value((-0.35))}; invoke(t299294, NM(279), SITE(201678), t299295, uint32_t(1)); }); });
(void)({ const Value t299296 = p2_122142; ({ const Value t299297[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK22_6571, Value(0.034)}; invoke(t299296, NM(549), SITE(201679), t299297, uint32_t(7)); }); });
(void)({ const Value t299298 = p2_122142; ({ const Value t299299[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(18596), Value(0.024)}; invoke(t299298, NM(549), SITE(201680), t299299, uint32_t(7)); }); });
(void)({ const Value t299300 = get(p2_122142, NM(7), SITE(201681)); invoke(t299300, NM(40), SITE(201682), nullptr, uint32_t(0)); });
return undefined;
}
// function 191553
Value w23229(const Call& c) { Globals& G = *now_; (void)c;   const Value l_122396 = c.fn->held_()[0];  Value p_122399 = c[0]; Value k_122400 = c[1]; 
if (truthy(get(p_122399, NM(80), SITE(202439)))) {
(void)({ const Value t300119 = ({ const Value t300118 = ({ const Value t300116[] = {get(p_122399, NM(495), SITE(202440)), ({ const Value t300117[] = {get(get(p_122399, NM(425), SITE(202441)), NM(91), SITE(202442))}; call(G.idOf_384, undefined, t300117, uint32_t(1)); }), null}; call(G.other_387, undefined, t300116, uint32_t(3)); }); truthy(t300118) ? t300118 : element(l_122396, k_122400); }); put(l_122396, k_122400, t300119); t300119; });
}
return undefined;
}
// function 192052
Value w23333(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122796 = c[0]; 
return ({ const Value t300973[] = {p3_122796, made(SHAPE(1033), {TX(18759)})}; call(G.mug_2441, undefined, t300973, uint32_t(2)); });
}
// over 192185
Value w23352(const Call& c) { (void)c;   const Value W9_122842 = c.fn->held_()[0];  Value p_122848 = c[0]; Value t_122849 = c[1]; 
if (less(t_122849, Value(0.5), 1)) {
(void)({ const Value t301125 = p_122848; ({ const Value t301126[] = {Value((num(W9_122842) - 1.92)), Value(1.65), Value(0.5), listed({Value(90.0), Value(230.0), Value(150.0)}), Value(0.7)}; invoke(t301125, NM(524), SITE(203032), t301126, uint32_t(5)); }); });
}
return undefined;
}
// out 192695
Value w23437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123003 = c[0]; 
(void)({ const Value t301775 = self; invoke(t301775, NM(2334), SITE(203638), nullptr, uint32_t(0)); });
(void)({ const Value t301776 = listed({TX(3165)}); set(self, NM(81), t301776, SITE(203639)); t301776; });
Value s2_123004 = get(self, NM(103), SITE(203640)); Value j_123005 = ({ const Value t301777 = get(s2_123004, NM(695), SITE(203641)); ({ const Value t301778[] = {Value(function(w23438, "", 1, {c2_123003}, 2))}; invoke(t301777, NM(208), SITE(203642), t301778, uint32_t(1)); }); }); Value car3_123006 = ({ const Value t301784 = ({ Value t301780; t301780 = ({ const Value t301781 = j_123005; if (t301781.none()) goto L301779; get(t301781, NM(1137), SITE(203643)); }); L301779: t301780; }); truthy(t301784) ? t301784 : ({ const Value t301782 = get(s2_123004, NM(1508), SITE(203644)); ({ const Value t301783[] = {Value(function(w23439, "", 1, {c2_123003}, 2))}; invoke(t301782, NM(208), SITE(203645), t301783, uint32_t(1)); }); }); }); Value extra2_123007 = ({ Obj* t301785 = object(2); copyInto(t301785, (truthy(j_123005) ? made(SHAPE(3243), {get(j_123005, NM(80), SITE(203646))}) : Value(object()))); copyInto(t301785, (truthy(get(c2_123003, NM(1571), SITE(203648))) ? made(SHAPE(3244), {get(c2_123003, NM(1571), SITE(203647))}) : Value(object()))); Value{t301785}; });
(void)({ const Value t301786 = get(self, NM(3849), SITE(203649)); ({ const Value t301787[] = {f5895(s2_123004, car3_123006), made(SHAPE(3245), {made(SHAPE(3246), {s2_123004, ({ const Value t301788[] = {car3_123006}; call(G.tellsOf_5848, undefined, t301788, uint32_t(1)); }), ({ const Value t301792 = ({ Value t301790; t301790 = ({ const Value t301791 = j_123005; if (t301791.none()) goto L301789; get(t301791, NM(1620), SITE(203650)); }); L301789: t301790; }); truthy(t301792) ? t301792 : Value((truthy(get(c2_123003, NM(1571), SITE(203651))) ? 6.0 : 0.0)); }), (truthy(({ const Value t301793 = j_123005; truthy(t301793) ? t301793 : get(c2_123003, NM(1571), SITE(203653)); })) ? get(c2_123003, NM(2168), SITE(203652)) : TX(2)), ({ Value t301795; t301795 = ({ const Value t301796 = j_123005; if (t301796.none()) goto L301794; get(t301796, NM(1075), SITE(203654)); }); L301794: t301795; }), Value(!!truthy(({ Value t301798; t301798 = ({ const Value t301799 = j_123005; if (t301799.none()) goto L301797; get(t301799, NM(1137), SITE(203655)); }); L301797: t301798; }))), get(c2_123003, NM(1571), SITE(203656)), ({ const Value t301800[] = {s2_123004, (truthy(j_123005) ? get(j_123005, NM(80), SITE(203657)) : get(car3_123006, NM(80), SITE(203658)))}; call(G.roadSky_5913, undefined, t301800, uint32_t(2)); })}), Value(function(w23440, "done", 1, {c2_123003, extra2_123007, self}, 2))})}; invoke(t301786, NM(2008), SITE(203659), t301787, uint32_t(2)); }); });
return undefined;
}
// function 192915
Value w23508(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123161 = c[0]; 
return ({ const Value t302396 = self; ({ const Value t302397[] = {c2_123161}; invoke(t302396, NM(1494), SITE(204345), t302397, uint32_t(1)); }); });
}
// thumbs 193007
Value w23548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_123249 = c[0]; Value c2_123250 = c[1]; Value shift_123251 = c[2]; 
double L5_123252 = (truthy(get(c2_123250, NM(12), SITE(204582))) ? 47.0 : 3.0); double R6_123253 = (truthy(get(c2_123250, NM(12), SITE(204583))) ? 3.0 : 47.0); Value on14_123254 = element(made(SHAPE(3262), {({ Arr* t302659 = array(2); t302659->push(TX(1958)); spread(t302659, (equal(get(c2_123250, NM(476), SITE(204584)), Value(2.0)) ? listed({TX(2583)}) : Value(array()))); Value{t302659}; }), listed({TX(72)}), ({ Arr* t302660 = array(3); t302660->push(TX(199)); t302660->push(TX(74)); spread(t302660, (equal(get(c2_123250, NM(476), SITE(204585)), Value(2.0)) ? listed({TX(2583)}) : Value(array()))); Value{t302660}; }), ({ Arr* t302661 = array(3); t302661->push(TX(74)); t302661->push(TX(199)); spread(t302661, (equal(get(c2_123250, NM(476), SITE(204586)), Value(2.0)) ? listed({TX(2583)}) : Value(array()))); Value{t302661}; }), (equal(get(c2_123250, NM(476), SITE(204587)), Value(2.0)) ? listed({TX(199), TX(2686), TX(6144)}) : listed({TX(199), TX(2686)})), (truthy(shift_123251) ? listed({TX(74), TX(2583)}) : listed({TX(74)}))}), n3_123249); Value up6_123255 = (truthy(({ const Value t302662 = shift_123251; !truthy(t302662) ? t302662 : Value(!truthy(get(c2_123250, NM(450), SITE(204588)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_123256 = (truthy(shift_123251) ? (truthy(get(c2_123250, NM(450), SITE(204589))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box11_123257 = Value(function(w23549, "box11", 4, {on14_123254}, 2));
return glue({TX(19058), ({ const Value t302663[] = {Value(L5_123252), listed({Value(3.0), Value(10.0)}), TX(72), (equal(n3_123249, TX(14419)) ? TX(5262) : TX(2))}; call(box11_123257, undefined, t302663, uint32_t(4)); }), (truthy(shift_123251) ? ({ const Value t302664[] = {Value(L5_123252), up6_123255, TX(2583), TX(2972)}; call(box11_123257, undefined, t302664, uint32_t(4)); }) : TX(2)), ({ const Value t302665[] = {Value(L5_123252), br_123256, TX(74), TX(5465)}; call(box11_123257, undefined, t302665, uint32_t(4)); }), ({ const Value t302666[] = {Value(R6_123253), listed({Value(3.0), Value(10.0)}), TX(1958), (equal(n3_123249, TX(4877)) ? TX(2925) : TX(2))}; call(box11_123257, undefined, t302666, uint32_t(4)); }), ({ const Value t302667[] = {Value(R6_123253), listed({Value(16.0), Value(34.0)}), TX(199), TX(5280)}; call(box11_123257, undefined, t302667, uint32_t(4)); }), TX(5178)});
}
// function 193084
Value w23597(const Call& c) { (void)c;     Value f3_123355 = c[0]; 
return Value(!equal(element(f3_123355, 0.0), TX(3963)));
}
// $ 193179
Value w23618(const Call& c) { (void)c;     Value q2_123397 = c[0]; 
return ({ const Value t303150 = global(NM(5), SITE(205069)); ({ const Value t303151[] = {q2_123397}; invoke(t303150, NM(2574), SITE(205070), t303151, uint32_t(1)); }); });
}
// tuneOf 193314
Value w23635(const Call& c) { Globals& G = *now_; (void)c;     Value i_123423 = c[0]; 
Value f3_123424 = ({ const Value t303221[] = {element(G.cars5_6737, i_123423)}; call(G.freshTune_6766, undefined, t303221, uint32_t(1)); });
if (truthy(get(G.S43_6759, NM(680), SITE(205144)))) {
return (equal(i_123423, get(G.S43_6759, NM(495), SITE(205146))) ? ({ const Value t303222 = G.runs4_7085; ({ const Value t303223[] = {f3_123424}; invoke(t303222, NM(2345), SITE(205145), t303223, uint32_t(1)); }); }) : f3_123424);
}
Value t_123425 = ({ Obj* t303224 = object(2); copyInto(t303224, f3_123424); copyInto(t303224, (truthy(get(get(G.S43_6759, NM(2536), SITE(205151)), NM(2345), SITE(205152))) ? ({ const Value t303225 = G.store4_5144; ({ const Value t303226[] = {add(TX(14243), i_123423), Value(object())}; invoke(t303225, NM(75), SITE(205147), t303226, uint32_t(2)); }); }) : made(SHAPE(2743), {({ const Value t303232 = ({ Value t303228; t303228 = ({ const Value t303231 = ({ const Value t303229 = G.store4_5144; ({ const Value t303230[] = {add(TX(14243), i_123423), Value(object())}; invoke(t303229, NM(75), SITE(205148), t303230, uint32_t(2)); }); }); if (t303231.none()) goto L303227; get(t303231, NM(710), SITE(205149)); }); L303227: t303228; }); !t303232.none() ? t303232 : get(f3_123424, NM(710), SITE(205150)); })}))); Value{t303224}; });
if (!truthy(get(get(G.S43_6759, NM(2536), SITE(205153)), NM(710), SITE(205154)))) {
(void)({ const Value t303233 = get(f3_123424, NM(710), SITE(205155)); set(t_123425, NM(710), t303233, SITE(205156)); t303233; });
}
return t_123425;
}
// next2 194701
Value w23788(const Call& c) { Globals& G = *now_; (void)c;     Value d_123601 = c[0]; 
if (truthy(({ const Value t304249 = get(G.S43_6759, NM(680), SITE(206138)); truthy(t304249) ? t304249 : get(G.tour_7077, NM(2528), SITE(206139)); }))) {
return undefined;
}
Value l_123602 = ({ const Value t304250[] = {call(G.garageCars_6739, undefined, nullptr, uint32_t(0)), ({ const Value t304251 = G.store4_5144; ({ const Value t304252[] = {TX(14140), TX(2862)}; invoke(t304251, NM(75), SITE(206140), t304252, uint32_t(2)); }); })}; call(G.row5_5133, undefined, t304250, uint32_t(2)); });
(void)({ Value t304258 = G.S43_6759; ({ const Value t304257 = element(l_123602, ({ Value t304256 = ({ Value t304255 = add(({ const Value t304253 = l_123602; ({ const Value t304254[] = {get(G.S43_6759, NM(495), SITE(206141))}; invoke(t304253, NM(229), SITE(206142), t304254, uint32_t(1)); }); }), d_123601); add(t304255, lengthOf(l_123602, SITE(206143))); }); Jmod(num(t304256), num(lengthOf(l_123602, SITE(206144)))); })); set(t304258, NM(495), t304257, SITE(206145)); t304257; }); });
(void)f6811(undefined);
return undefined;
}
// noteOf 195153
Value w23849(const Call& c) { Globals& G = *now_; (void)c;     Value k_123661 = c[0]; Value note2_123662 = c[1]; 
return (truthy(note2_123662) ? glue({TX(19291), k_123661, TX(14225), (truthy(({ const Value t304556 = G.shown2_6987; ({ const Value t304557[] = {k_123661}; invoke(t304556, NM(84), SITE(206439), t304557, uint32_t(1)); }); })) ? TX(2) : TX(6812)), TX(5141), note2_123662, TX(2963)}) : TX(2));
}
// function 195235
Value w23901(const Call& c) { Globals& G = *now_; (void)c;     Value d_123765 = c[0]; 
return glue({TX(19400), get(d_123765, NM(80), SITE(206644)), TX(5153), (truthy(get(d_123765, NM(219), SITE(206645))) ? TX(2612) : TX(2)), TX(18619), ({ const Value t304825[] = {get(d_123765, NM(91), SITE(206646))}; call(G.esc3_7018, undefined, t304825, uint32_t(1)); }), TX(14810), (truthy(get(d_123765, NM(2069), SITE(206654))) ? ({ const Value t304826[] = {({ const Value t304831 = ({ Value t304828; t304828 = ({ const Value t304830 = ({ const Value t304829[] = {get(d_123765, NM(2069), SITE(206647))}; call(G.summary2_6713, undefined, t304829, uint32_t(1)); }); if (t304830.none()) goto L304827; get(t304830, NM(49), SITE(206648)); }); L304827: t304828; }); truthy(t304831) ? t304831 : TX(2); })}; call(G.esc3_7018, undefined, t304826, uint32_t(1)); }) : (truthy(get(d_123765, NM(219), SITE(206653))) ? TX(19401) : add(TX(19402), (truthy(get(d_123765, NM(81), SITE(206652))) ? ({ const Value t304833 = ({ const Value t304832[] = {get(d_123765, NM(81), SITE(206649))}; construct(global(NM(768), SITE(206650)), t304832, uint32_t(1)); }); ({ const Value t304834[] = {TX(1817), made(SHAPE(3279), {TX(19403), TX(14277)})}; invoke(t304833, NM(4493), SITE(206651), t304834, uint32_t(2)); }); }) : TX(16151))))), TX(18968)});
}
// untag 195324
Value w23953(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305170[] = {G.tagT_7041}; call(global(NM(1327), SITE(206941)), undefined, t305170, uint32_t(1)); });
(void)({ const bool t305171 = true; set(G.TAG2_7040, NM(1158), Value(t305171), SITE(206942)); t305171; });
return undefined;
}
// rules 195384
Value w23967(const Call& c) { Globals& G = *now_; (void)c;      
return f6853(get(G.S43_6759, NM(702), SITE(207000)), Value(true));
}
// function 196417
Value w24128(const Call& c) { (void)c;     Value e_124020 = c[0]; 
return ({ const Value t306116 = get(e_124020, NM(2601), SITE(207749)); !truthy(t306116) ? t306116 : lengthOf(({ const Value t306115 = e_124020; invoke(t306115, NM(4509), SITE(207750), nullptr, uint32_t(0)); }), SITE(207751)); });
}
// start 196706
Value w24206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(call(G.justUp_6806, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if (truthy(G.hello_6980)) {
return ({ const Value t306492 = G.hello_6980; invoke(t306492, NM(1049), SITE(207966), nullptr, uint32_t(0)); });
}
if (!truthy(G.sheet9_6983)) {
return (truthy(({ const Value t306495 = get(G.S43_6759, NM(2546), SITE(207968)); !truthy(t306495) ? t306495 : call(G.away2_7074, undefined, nullptr, uint32_t(0)); })) ? ({ (G.beneath2_7139 = G.focusOn_7120); f6857(TX(5090), undefined); (({ const Value t306493[] = {call(G.first3_7133, undefined, nullptr, uint32_t(0))}; call(G.point_7129, undefined, t306493, uint32_t(1)); })); }) : ({ const Value t306494 = self; invoke(t306494, NM(158), SITE(207967), nullptr, uint32_t(0)); }));
}
(void)(G.asking_7022 = (G.chosen_7023 = null));
(void)(G.openK_6988 = TX(2));
(void)f6857(G.sheet9_6983, undefined);
(void)call(G.settle4_7141, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)w26, "leafwork.js:46 function"},
{(const void*)f100, "traffic.js:46 car"},
{(const void*)f333, "carart.js:1576 grade"},
{(const void*)f382, "built.js:16 edges"},
{(const void*)f428, "shadows.js:5 scatter"},
{(const void*)w467, "mould.js:37 arc"},
{(const void*)f506, "germanykit.js:35 put7"},
{(const void*)w541, "germanyview.js:106 function"},
{(const void*)f566, "germanydom.js:22 cathedral"},
{(const void*)f600, "alpsview.js:121 foot8"},
{(const void*)w612, "window.js:9 function"},
{(const void*)w663, "bends.js:20 ess"},
{(const void*)w705, "road.js:140 function"},
{(const void*)f741, "road.js:20 keep4"},
{(const void*)f837, "roadlean.js:34 upright2"},
{(const void*)f850, "roadfine.js:79 rider"},
{(const void*)f908, "massif.js:22 X"},
{(const void*)w926, "townlight.js:27 function"},
{(const void*)w940, "figure.js:156 function"},
{(const void*)w1004, "figure.js:211 loot"},
{(const void*)w1096, "fauna.js:218 function"},
{(const void*)f1138, "wildkin.js:114 hare"}, {(const void*)w1138, "wildkin.js:114 hare"},
{(const void*)f1164, "roadyard.js:42 drive2"},
{(const void*)f1170, "stationroom.js:11 side8"},
{(const void*)w1279, "restplace.js:39 function"},
{(const void*)f1318, "restplace.js:84 board"},
{(const void*)w1372, "stationlocal.js:74 function"},
{(const void*)g1462, "stationlocal.js:130 function"}, {(const void*)w1462, "stationlocal.js:130 function"},
{(const void*)g1491, "stationlocal.js:151 function"}, {(const void*)w1491, "stationlocal.js:151 function"},
{(const void*)w1575, "stationwild.js:33 function"},
{(const void*)g1629, "stationwild.js:56 function"}, {(const void*)w1629, "stationwild.js:56 function"},
{(const void*)w1677, "stationrest.js:45 function"},
{(const void*)w1723, "stationrest.js:63 function"},
{(const void*)g1776, "stationmoonrest.js:35 function"}, {(const void*)w1776, "stationmoonrest.js:35 function"},
{(const void*)g1816, "stationplays.js:68 walkies"}, {(const void*)w1816, "stationplays.js:68 walkies"},
{(const void*)g1824, "stationmoon.js:15 function"}, {(const void*)w1824, "stationmoon.js:15 function"},
{(const void*)g1845, "stationmoon.js:21 function"}, {(const void*)w1845, "stationmoon.js:21 function"},
{(const void*)w1862, "stationmoon.js:30 function"},
{(const void*)w1959, "cloudpaint.js:30 function"},
{(const void*)w2009, "weather.js:56 function"},
{(const void*)f2020, "weather.js:255 find2"},
{(const void*)w2108, "groundwork.js:25 function"},
{(const void*)w2183, "roadpaint.js:78 function"},
{(const void*)f2377, "roadview.js:524 shrubs"},
{(const void*)f2458, "roadview.js:669 along4"}, {(const void*)w2458, "roadview.js:669 along4"},
{(const void*)f2502, "roadview.js:759 bed3"},
{(const void*)f2506, "roadview.js:765 slab4"},
{(const void*)w2510, "roadview.js:782 function"},
{(const void*)f2571, "roadview.js:194 PX"}, {(const void*)w2571, "roadview.js:194 PX"},
{(const void*)w2708, "roadview.js:947 function"},
{(const void*)f2852, "nevadaland.js:88 hut4"}, {(const void*)w2852, "nevadaland.js:88 hut4"},
{(const void*)f2853, "nevadaland.js:89 h4"},
{(const void*)f2960, "nevadacity.js:160 g"},
{(const void*)f2998, "africaview.js:87 dark5"},
{(const void*)w3004, "africaview.js:91 X"},
{(const void*)f3137, "asiaview.js:417 dress3"}, {(const void*)w3137, "asiaview.js:417 dress3"},
{(const void*)w3285, "floridaview.js:216 function"},
{(const void*)f3300, "floridaview.js:320 tar2"}, {(const void*)w3300, "floridaview.js:320 tar2"},
{(const void*)f3450, "mooncity.js:79 r4"},
{(const void*)f3596, "mooncity.js:246 census"},
{(const void*)w3664, "moonlockview.js:107 function"},
{(const void*)f3718, "dreamview.js:89 Hs"},
{(const void*)f3778, "japankit.js:174 X2"},
{(const void*)f3786, "japantokyo.js:12 street5"},
{(const void*)w3797, "japantokyo.js:51 function"},
{(const void*)w3893, "japantokyo.js:216 function"},
{(const void*)w3902, "japantokyo.js:226 function"},
{(const void*)f4018, "japanview.js:11 either3"},
{(const void*)f4024, "stamps.js:71 leaf4"},
{(const void*)f4099, "bridges.js:49 strip6"},
{(const void*)w4217, "gorge.js:56 function"},
{(const void*)f4270, "sown.js:34 q2"}, {(const void*)w4270, "sown.js:34 q2"},
{(const void*)w4404, "borewall.js:36 function"},
{(const void*)f4417, "borewall.js:57 flag3"},
{(const void*)w4472, "sites.js:330 function"},
{(const void*)w4481, "sites.js:341 function"},
{(const void*)w4493, "mend.js:12 look"},
{(const void*)f4495, "mend.js:15 put7"},
{(const void*)w4515, "mend.js:26 function"},
{(const void*)f4533, "stakes.js:6 P15"},
{(const void*)f4546, "stop.js:34 place4"},
{(const void*)f4602, "form3.js:102 sideWindows"},
{(const void*)w4612, "form3.js:102 function"},
{(const void*)f4710, "form3.js:199 r4"},
{(const void*)f4752, "houses.js:41 at19"}, {(const void*)w4752, "houses.js:41 at19"},
{(const void*)w5040, "skin.js:39 function"},
{(const void*)w5095, "solid.js:49 function"},
{(const void*)f5144, "solid.js:79 fore2"},
{(const void*)w5297, "gl.js:342 function"},
{(const void*)w5413, "ground.js:34 function"},
{(const void*)w5474, "board.js:45 big3"},
{(const void*)f5485, "board.js:65 lines5"}, {(const void*)w5485, "board.js:65 lines5"},
{(const void*)w5566, "builder.js:104 function"},
{(const void*)f5594, "builder.js:14 open11"},
{(const void*)f5682, "story.js:530 n3"}, {(const void*)w5682, "story.js:530 n3"},
{(const void*)f5769, "career.js:258 you"},
{(const void*)w5784, "career.js:326 function"},
{(const void*)w5834, "career.js:441 function"},
{(const void*)w5879, "career.js:722 function"},
{(const void*)w5912, "career.js:805 function"},
{(const void*)f5915, "career.js:812 x"},
{(const void*)f5917, "career.js:830 close"},
{(const void*)w6181, "shopollie.js:89 function"},
{(const void*)w6186, "shopollie.js:93 function"},
{(const void*)w6211, "shopollie.js:154 at"},
{(const void*)f6230, "shopdrive.js:36 inG"},
{(const void*)w6253, "shopdrive.js:48 function"},
{(const void*)w6291, "shophome.js:59 function"},
{(const void*)w6309, "shophome.js:67 function"},
{(const void*)w6371, "shopshed.js:138 function"},
{(const void*)w6385, "shopshed.js:165 function"},
{(const void*)w6392, "shopshed.js:173 function"},
{(const void*)w6496, "shopshed.js:280 function"},
{(const void*)w6574, "shopacts.js:56 function"},
{(const void*)f6621, "shopacts.js:137 look4"}, {(const void*)w6621, "shopacts.js:137 look4"},
{(const void*)w6648, "shoplife.js:72 function"},
{(const void*)f6663, "shopdeal.js:11 edge7"},
{(const void*)f6664, "shopdeal.js:25 worn3"},
{(const void*)w6798, "careerfield.js:15 function"},
{(const void*)w6830, "main.js:126 say4"},
{(const void*)w6937, "clocks.js:1 saying"},
{(const void*)w6952, "tune.js:18 dynoGrid"},
{(const void*)w7341, "swaps.js:420 function"},
{(const void*)w7344, "dials.js:6 clamp2"},
{(const void*)w7405, "dials.js:128 hue"},
{(const void*)w7593, "dials.js:446 live"},
{(const void*)w7778, "clocks.js:308 function"},
{(const void*)w7796, "report.js:10 clear"},
{(const void*)w7822, "report.js:37 function"},
{(const void*)w7963, "paint.js:86 draw"},
{(const void*)w8031, "threewheel.js:21 function"},
{(const void*)w8078, "traffic.js:16 function"},
{(const void*)w8161, "traffic.js:221 lid"},
{(const void*)w8169, "traffic.js:232 function"},
{(const void*)w8200, "traffic.js:280 nose"},
{(const void*)w8283, "traffic.js:431 nose"},
{(const void*)w8311, "traffic.js:475 back"},
{(const void*)w8325, "traffic.js:500 nose"},
{(const void*)w8450, "eight.js:13 function"},
{(const void*)w8470, "eight.js:184 front"},
{(const void*)w8543, "bones.js:5 add"},
{(const void*)w8553, "bones.js:19 st"},
{(const void*)w8560, "bones.js:23 TORSO"},
{(const void*)w8767, "young.js:539 draw"},
{(const void*)w8793, "bikes.js:12 rows"},
{(const void*)w8843, "street.js:7 box5"},
{(const void*)f8876, "street.js:292 g"},
{(const void*)w8954, "icons.js:359 dash"},
{(const void*)w9333, "cars2.js:27 door"},
{(const void*)w9383, "peoples.js:44 pickOf"},
{(const void*)w9389, "peoples.js:70 wearAt"},
{(const void*)w9448, "townside.js:29 function"},
{(const void*)f9500, "townside.js:89 end2"},
{(const void*)w9502, "flow.js:5 frac"},
{(const void*)w9748, "pumproofs.js:39 function"},
{(const void*)w9922, "alpsview.js:150 oldtimers"},
{(const void*)w10014, "germanysights.js:133 logistics"},
{(const void*)w10055, "germanyland.js:33 hops"},
{(const void*)w10201, "germanylittles.js:99 combine"},
{(const void*)w10237, "europe.js:99 function"},
{(const void*)w10330, "roadcars.js:82 bikes"},
{(const void*)w10343, "roadhorn.js:7 function"},
{(const void*)w10426, "roadfast.js:77 function"},
{(const void*)w10506, "roadroom.js:25 z"},
{(const void*)w10536, "roadhand.js:19 own"},
{(const void*)f10567, "roadhand.js:96 ok2"},
{(const void*)w10672, "traffic.js:79 spell"},
{(const void*)f10683, "traffic.js:101 far8"},
{(const void*)w10702, "traffic.js:153 pull"},
{(const void*)f10797, "roadage.js:99 soft42"},
{(const void*)w10804, "roadage.js:114 function"},
{(const void*)w10831, "roadage.js:155 function"},
{(const void*)w10851, "roadage.js:174 function"},
{(const void*)w10860, "figure.js:11 wait"},
{(const void*)w11032, "wildkin.js:139 hare"},
{(const void*)w11036, "roadbeasts.js:31 function"},
{(const void*)w11054, "roadside.js:27 much"},
{(const void*)f11068, "roadside.js:51 grow3"},
{(const void*)w11139, "moonsuit.js:20 outfit"},
{(const void*)w11173, "stationroom.js:54 function"},
{(const void*)w11240, "roadstop.js:101 shop"},
{(const void*)w11266, "roadstop.js:140 function"},
{(const void*)w11267, "roadstop.js:140 function"},
{(const void*)w11284, "roadstop.js:189 pieces"},
{(const void*)w11298, "stationlocal.js:6 steps"},
{(const void*)g11344, "stationrest.js:30 function"}, {(const void*)w11344, "stationrest.js:30 function"},
{(const void*)w11352, "stationrest.js:37 function"},
{(const void*)g11419, "stationplays.js:111 function"}, {(const void*)w11419, "stationplays.js:111 function"},
{(const void*)w11463, "stationway.js:48 ours"},
{(const void*)w11492, "stationlife.js:73 p"},
{(const void*)w11523, "stationlife.js:106 start"},
{(const void*)w11657, "stationlife.js:262 stool"},
{(const void*)w11720, "roadsky.js:75 helicopter"},
{(const void*)w11774, "shopwrecks.js:1 starSide"},
{(const void*)w11969, "weather.js:97 news"},
{(const void*)w12189, "shopthings.js:56 function"},
{(const void*)w12231, "shopthings.js:119 tins"},
{(const void*)w12344, "groundwork.js:28 ease1"},
{(const void*)w12370, "roaddust.js:78 haze"},
{(const void*)w12489, "roadview.js:148 joshua"},
{(const void*)w12565, "alpssights.js:74 engadinvillage"},
{(const void*)f12574, "alpssights.js:91 at19"},
{(const void*)w12584, "alpssights.js:105 sailboats"},
{(const void*)w12599, "alpsvillage.js:16 over7"},
{(const void*)w12653, "alpsland.js:22 has4"},
{(const void*)w12704, "alpsregions.js:7 function"},
{(const void*)w12733, "alpslittles.js:19 gelato"},
{(const void*)w12770, "alpslittles.js:79 skischool"},
{(const void*)w12853, "nevadaview.js:46 yucca"},
{(const void*)w12860, "nevadaview.js:95 dusk2"},
{(const void*)w12903, "nevadaview.js:239 bigboards"},
{(const void*)f12915, "nevadaview.js:260 d"},
{(const void*)w13003, "nevadaland.js:27 aspen"},
{(const void*)w13004, "nevadaland.js:28 jeffrey"},
{(const void*)w13008, "nevadaland.js:30 ponderosa"},
{(const void*)w13048, "nevadaland.js:181 placed4"},
{(const void*)w13071, "nevadaregions.js:45 species"},
{(const void*)w13113, "nevadasights.js:15 block3"},
{(const void*)w13164, "nevadasights.js:66 volcano"},
{(const void*)f13425, "nevadacity.js:31 sh4"},
{(const void*)w13536, "africaplants.js:35 function"},
{(const void*)w13592, "africalittles.js:37 impala"},
{(const void*)w13634, "africalittles.js:65 function"},
{(const void*)w13643, "africalittles.js:71 tyreman"},
{(const void*)w13722, "africaview.js:52 mokoro"},
{(const void*)w13776, "stalls.js:14 onStreet"},
{(const void*)w13797, "stalls.js:23 function"},
{(const void*)w13822, "africamarket.js:21 firewood"},
{(const void*)w13823, "africamarket.js:21 function"},
{(const void*)w13826, "africamarket.js:23 function"},
{(const void*)w13986, "asiaview.js:293 function"},
{(const void*)w13989, "asiaview.js:300 sampans"},
{(const void*)w14140, "asiaplaces.js:197 function"},
{(const void*)w14278, "africaplaces.js:190 woolstore"},
{(const void*)w14331, "africa.js:27 strand"},
{(const void*)w14357, "africa.js:102 species"},
{(const void*)w14479, "asia.js:39 snow"},
{(const void*)w14526, "floridaview.js:29 soft4"},
{(const void*)w14575, "floridaview.js:170 marina"},
{(const void*)w14628, "floridaview.js:234 gullflock"},
{(const void*)w14661, "floridaview.js:267 function"},
{(const void*)w14666, "floridaview.js:273 deerherd"},
{(const void*)w14671, "floridaview.js:279 ibis"},
{(const void*)w14689, "floridaview.js:349 function"},
{(const void*)f14693, "floridaview.js:352 mat5"}, {(const void*)w14693, "floridaview.js:352 mat5"},
{(const void*)w14723, "floridaplaces.js:38 slough"},
{(const void*)w14767, "floridaplaces.js:181 dunewalk"},
{(const void*)w15233, "mooncity.js:240 s"},
{(const void*)w15253, "moonlockview.js:8 soft5"},
{(const void*)w15295, "moonlockview.js:119 onto3"},
{(const void*)w15327, "moonsights.js:54 beaconmast"},
{(const void*)w15462, "japankit.js:15 sakura"},
{(const void*)w15574, "japantokyo.js:137 office"},
{(const void*)w15753, "japanlittles.js:58 stonelantern"},
{(const void*)w15773, "japanlittles.js:75 crows"},
{(const void*)w15827, "japanlittles.js:128 sospost"},
{(const void*)w15830, "japanlittles.js:132 monkeys"},
{(const void*)w15838, "japanlittles.js:139 lavender"},
{(const void*)w15914, "japan.js:61 species"},
{(const void*)w15942, "track.js:38 inside"},
{(const void*)w16158, "rails.js:18 closer"},
{(const void*)w16216, "sites.js:16 lettersWide"},
{(const void*)w16228, "sites.js:30 pole"},
{(const void*)w16243, "sites.js:52 tent"},
{(const void*)w16248, "sites.js:59 flag"},
{(const void*)w16257, "sites.js:69 function"},
{(const void*)w16382, "sites.js:357 siteOf"},
{(const void*)w16400, "stop.js:9 bay3"},
{(const void*)f16483, "moon.js:45 F6"}, {(const void*)w16483, "moon.js:45 F6"},
{(const void*)w16521, "moon.js:74 function"},
{(const void*)w16691, "moon.js:192 step"},
{(const void*)w16743, "form3.js:12 cross4"},
{(const void*)w16788, "meet.js:1 arena"},
{(const void*)w16829, "loose.js:41 clear"},
{(const void*)w16858, "lines.js:14 hang2"},
{(const void*)w16941, "scene.js:107 colsOf"},
{(const void*)w16992, "scene.js:187 line10"},
{(const void*)w17028, "scene.js:212 function"},
{(const void*)w17032, "scene.js:217 function"},
{(const void*)f17082, "scene.js:264 B14"},
{(const void*)f17270, "sky.js:69 hi"},
{(const void*)w17281, "pen.js:14 function"},
{(const void*)w17303, "pen.js:40 lamp"},
{(const void*)w17336, "out.js:6 unit3"},
{(const void*)w17558, "sunmap.js:21 all"},
{(const void*)w17657, "view.js:7 function"},
{(const void*)w17751, "view.js:167 function"},
{(const void*)f17843, "glass.js:84 c2"},
{(const void*)w17848, "glass.js:88 dot"},
{(const void*)w17874, "heat.js:10 step"},
{(const void*)w17990, "scene.js:406 brigade"},
{(const void*)w18020, "scene.js:583 extras"},
{(const void*)w18053, "scene.js:666 function"},
{(const void*)w18414, "courses.js:41 function"},
{(const void*)w18591, "crowd.js:302 mix"},
{(const void*)w18620, "surroundlife.js:30 function"},
{(const void*)w18735, "surroundlife.js:152 function"},
{(const void*)w18762, "surroundlife.js:179 function"},
{(const void*)w18776, "surroundlife.js:197 wet4"},
{(const void*)w18779, "surroundlife.js:197 function"},
{(const void*)w18837, "surround.js:48 function"},
{(const void*)w18925, "surround.js:140 function"},
{(const void*)w18976, "surround.js:186 sun_"},
{(const void*)w18992, "surround.js:216 function"},
{(const void*)w19051, "station.js:37 long"},
{(const void*)w19160, "station.js:233 level2"},
{(const void*)w19226, "announcer.js:65 function"},
{(const void*)w19250, "announcer.js:85 has"},
{(const void*)w19262, "announcer.js:95 function"},
{(const void*)w19274, "announcer.js:104 function"},
{(const void*)w19315, "stage.js:58 boots"},
{(const void*)w19326, "stage.js:75 function"},
{(const void*)w19357, "stage.js:146 function"},
{(const void*)w19486, "venue.js:168 function"},
{(const void*)w19495, "venue.js:182 text"},
{(const void*)w19508, "board.js:36 turn6"},
{(const void*)w19659, "tour.js:5 function"},
{(const void*)w19665, "tour.js:23 id"},
{(const void*)w19729, "tour.js:157 hard"},
{(const void*)w19867, "hello.js:50 steer"},
{(const void*)w20037, "story.js:38 then"},
{(const void*)w20053, "story.js:70 none"},
{(const void*)w20107, "story.js:168 tease"},
{(const void*)w20152, "story.js:253 lines"},
{(const void*)w20203, "story.js:335 log"},
{(const void*)w20256, "story.js:425 act"},
{(const void*)w20297, "story.js:507 function"},
{(const void*)w20742, "career.js:901 function"},
{(const void*)w20809, "career.js:1009 function"},
{(const void*)w20821, "career.js:1015 function"},
{(const void*)w20927, "career.js:1075 n"},
{(const void*)w20948, "careerrun.js:37 function"},
{(const void*)w20952, "careerrun.js:48 function"},
{(const void*)w21039, "shoprudy.js:70 function"},
{(const void*)w21066, "shopcar.js:26 cover"},
{(const void*)w21138, "shopollie.js:1 RARE"},
{(const void*)w21178, "shopollie.js:7 function"},
{(const void*)w21218, "shopollie.js:100 function"},
{(const void*)w21352, "shophome.js:1 things"},
{(const void*)w21697, "shopacts.js:169 half4"},
{(const void*)w21716, "shoplife.js:4 S40"},
{(const void*)w21729, "shoplife.js:21 function"},
{(const void*)w21801, "shoplife.js:42 at"},
{(const void*)w22097, "shopdeal.js:50 back"},
{(const void*)w22143, "shopbig.js:57 function"},
{(const void*)w22184, "shopfilm.js:45 close"},
{(const void*)w22322, "firstevening.js:70 function"},
{(const void*)w22335, "firstevening.js:95 bake"},
{(const void*)w22345, "firstevening.js:128 function"},
{(const void*)w22447, "tin.js:85 photo"},
{(const void*)w22481, "lastweek.js:28 bake"},
{(const void*)w22661, "weekcard.js:150 live"},
{(const void*)w22694, "weekcard.js:175 function"},
{(const void*)w22725, "weekcard.js:191 function"},
{(const void*)w22758, "storyart.js:21 hills4"},
{(const void*)w22786, "storyart.js:45 inside12"},
{(const void*)w22807, "storyart.js:68 back"},
{(const void*)w22848, "storyart.js:95 function"},
{(const void*)w22898, "storyart.js:121 back"},
{(const void*)w22911, "storyart.js:126 outside"},
{(const void*)w22963, "storyart.js:147 function"},
{(const void*)w23012, "storyart.js:182 function"},
{(const void*)w23124, "storyart.js:220 live"},
{(const void*)w23134, "storyart.js:224 what"},
{(const void*)w23229, "roadpages.js:27 function"},
{(const void*)w23333, "roadcards.js:81 function"},
{(const void*)w23352, "roadcards.js:99 over"},
{(const void*)w23437, "careerview.js:121 out"},
{(const void*)w23508, "careerview.js:194 function"},
{(const void*)w23548, "careerview.js:240 thumbs"},
{(const void*)w23597, "careerview.js:277 function"},
{(const void*)w23618, "main.js:14 $"},
{(const void*)w23635, "main.js:44 tuneOf"},
{(const void*)w23788, "main.js:312 next2"},
{(const void*)w23849, "main.js:384 noteOf"},
{(const void*)w23901, "main.js:420 function"},
{(const void*)w23953, "main.js:459 untag"},
{(const void*)w23967, "main.js:471 rules"},
{(const void*)w24128, "main.js:609 function"},
{(const void*)w24206, "main.js:648 start"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
