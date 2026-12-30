#include "game.hpp"
// function 8525
Value w13(const Call& c) { (void)c;   const Value i_7103 = c.fn->held_()[0];  Value e_7104 = c[0]; 
return Value((({ Value t161 = get(i_7103, NM(7), SITE(101)); less(t161, add(e_7104, Value(260.0)), 0); }) && ({ Value t164 = ({ Value t163 = get(i_7103, NM(7), SITE(102)); add(t163, ({ const Value t162 = get(i_7103, NM(58), SITE(103)); truthy(t162) ? t162 : Value(0.0); })); }); less(t164, Value((num(e_7104) - 260.0)), 1); })));
}
// folkIn 9261
Value f31(Value w_7215, Value a2_7216, Value b_7217, Value time_7218, Value q2_7219) { Globals& G = *now_; if (missing(q2_7219)) q2_7219 = Value(object()); 
Value out10_7220 = Value(array()); Value land_7221 = get(w_7215, NM(78), SITE(222));
if (truthy(({ const bool t295 = equal(get(land_7221, NM(49), SITE(223)), TX(55)); t295 ? Value(t295) : get(w_7215, NM(92), SITE(224)); }))) {
return out10_7220;
}
Value built3_7222 = ({ double t296 = (num(a2_7216) - 400.0); f30(w_7215, Value(t296), add(b_7217, Value(400.0))); });
{ double f3_7223 = (std::floor((num(a2_7216) / G.FIELD_313)) - 2.0);
for (; ({ double t298 = f3_7223; (t298 <= (std::floor((num(b_7217) / G.FIELD_313)) + 2.0)); }); (f3_7223 = (f3_7223 + 1.0))) {
{
double s0_7224 = ({ double t299 = f3_7223; (t299 * G.FIELD_313); });
if ((s0_7224 < 0.0)) {
continue;
}
Value c2_7225 = ({ const Value t300 = w_7215; ({ const Value t301[] = {Value(s0_7224)}; invoke(t300, NM(87), SITE(225), t301, uint32_t(1)); }); }); Value R3_7226 = get(c2_7225, NM(90), SITE(226));
if (!truthy(({ Value t303; t303 = ({ const Value t304 = R3_7226; if (t304.none()) goto L302; get(t304, NM(99), SITE(227)); }); L302: t303; }))) {
continue;
}
double n0_7227 = ({ double t315 = ({ double t313 = ({ double t311 = (1.6 * num(({ const Value t306 = ({ Value t305 = G.MANY2_315; element(t305, get(c2_7225, NM(89), SITE(228))); }); !t306.none() ? t306 : Value(2.8); }))); (t311 * num(({ const Value t307[] = {({ const Value t308 = get(q2_7219, NM(102), SITE(229)); !t308.none() ? t308 : Value(13.0); }), ({ const Value t309 = G.LATE3_316; ({ const Value t310[] = {get(c2_7225, NM(89), SITE(230))}; invoke(t309, NM(57), SITE(231), t310, uint32_t(1)); }); })}; call(G.busy_317, undefined, t307, uint32_t(2)); }))); }); (t313 * (1.0 - (0.6 * num(({ const Value t312 = get(q2_7219, NM(103), SITE(232)); truthy(t312) ? t312 : Value(0.0); }))))); }); (t315 * (less(({ const Value t314 = get(q2_7219, NM(104), SITE(233)); !t314.none() ? t314 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t316((truthy(get(q2_7219, NM(105), SITE(234))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t316.next();) { Value side7_7228 = t316.now();
{
double e_7229 = (less(side7_7228, Value(0.0), 1) ? 40.0 : 0.0); Value h0_7230 = ({ const Value t317[] = {get(w_7215, NM(106), SITE(235)), Value((5200.0 + e_7229)), Value(f3_7223)}; call(G.hash_224, undefined, t317, uint32_t(3)); }); double n3_7231 = std::floor(num(({ double t319 = (n0_7227 * (0.35 + (1.3 * num(h0_7230)))); add(Value(t319), ({ const Value t318[] = {get(w_7215, NM(106), SITE(236)), Value((5201.0 + e_7229)), Value(f3_7223)}; call(G.hash_224, undefined, t318, uint32_t(3)); })); })));
{ double j_7232 = 0.0;
for (; (j_7232 < n3_7231); (j_7232 = (j_7232 + 1.0))) {
(void)({ double t321 = f3_7223; f34(w_7215, c2_7225, t321, j_7232, side7_7228, time_7218, a2_7216, b_7217, q2_7219, out10_7220, built3_7222); });
} }
}
}
}
} }
return (truthy(get(q2_7219, NM(107), SITE(237))) ? out10_7220 : f32(out10_7220));
}
// beam 10432
Value w135(const Call& c) { (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7920 = num(c.fn->held_()[1]);  Value a2_7955 = c[0]; Value b_7956 = c[1]; Value d_7957 = c[2]; Value e_7958 = c[3]; Value w_7959 = c[4]; Value q2_7960 = c[5]; 
double l_7961 = ({ const double t1219 = ({ double t1218 = (num(d_7957) - num(a2_7955)); Jhypot(t1218, (num(e_7958) - num(b_7956))); }); truthy(t1219) ? t1219 : 1.0; }); double u_7962 = ((((num(e_7958) - num(b_7956)) / l_7961) * num(w_7959)) / 2.0); double v_7963 = ((((num(d_7957) - num(a2_7955)) / l_7961) * num(w_7959)) / 2.0);
(void)({ const Value t1220 = P14_7933->v; ({ const Value t1221[] = {listed({listed({Value((num(a2_7955) - u_7962)), add(b_7956, Value(v_7963))}), listed({Value((num(d_7957) - u_7962)), add(e_7958, Value(v_7963))}), listed({add(d_7957, Value(u_7962)), Value((num(e_7958) - v_7963))}), listed({add(a2_7955, Value(u_7962)), Value((num(b_7956) - v_7963))})}), q2_7960, Value(((m3_7920 * num(w_7959)) > 2.2))}; invoke(t1220, NM(245), SITE(812), t1221, uint32_t(3)); }); });
return undefined;
}
// truss 10536
Value w147(const Call& c) { (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_8043 = c[0]; Value q2_8044 = c[1]; Value n3_8045 = c[2]; Value colour2_8046 = c[3]; Value t1356 = c[4]; if (t1356.undef()) t1356 = Value(0.8); Value w_8047 = t1356; 
Value l_8048 = listed({p_8043, q2_8044});
{ double e_8054 = 0.0;
for (; less(Value(e_8054), n3_8045, 0); (e_8054 = (e_8054 + 1.0))) {
(void)({ const Value t1358 = l_8048; ({ const Value t1359[] = {listed({f148(p_8043, (e_8054 / num(n3_8045))), f148(q2_8044, ((e_8054 + 1.0) / num(n3_8045)))}), listed({f148(q2_8044, (e_8054 / num(n3_8045))), f148(p_8043, ((e_8054 + 1.0) / num(n3_8045)))})}; invoke(t1358, NM(2), SITE(881), t1359, uint32_t(2)); }); });
} }
(void)({ const Value t1360 = P14_7933->v; ({ const Value t1361[] = {l_8048, colour2_8046, w_8047}; invoke(t1360, NM(246), SITE(882), t1361, uint32_t(3)); }); });
return undefined;
}
// r 12696
Value f225(double n4_8790, double i_8782) { Globals& G = *now_; 
return ({ const Value t2834[] = {Value(i_8782), Value(n4_8790), Value(31.0)}; call(G.hash_224, undefined, t2834, uint32_t(3)); });
}
// hold4 19108
Value f316(double q2_9580, double m3_9508, double lim9_9496, Value X_9506, Value H6_9512) { Globals& G = *now_; 
{ double i_9581 = 2.0;
for (; (i_9581 < (m3_9508 - 1.0)); (i_9581 = (i_9581 + 1.0))) {
{
double d_9582 = ((lim9_9496 * q2_9580) * ({ Value t4796 = element(X_9506, i_9581); (num(t4796) - num(element(X_9506, (i_9581 - 1.0)))); }));
(void)({ double t4799 = i_9581; ({ const Value t4798 = ({ const Value t4797[] = {element(H6_9512, i_9581), Value((num(element(H6_9512, (i_9581 - 1.0))) - d_9582)), add(element(H6_9512, (i_9581 - 1.0)), Value(d_9582))}; call(G.clamp4_220, undefined, t4797, uint32_t(3)); }); put(H6_9512, Value(t4799), t4798); t4798; }); });
}
} }
{ double i_9583 = (m3_9508 - 2.0);
for (; (i_9583 > 1.0); (i_9583 = (i_9583 - 1.0))) {
{
double d_9584 = ((lim9_9496 * q2_9580) * ({ Value t4801 = element(X_9506, (i_9583 + 1.0)); (num(t4801) - num(element(X_9506, i_9583))); }));
(void)({ double t4804 = i_9583; ({ const Value t4803 = ({ const Value t4802[] = {element(H6_9512, i_9583), Value((num(element(H6_9512, (i_9583 + 1.0))) - d_9584)), add(element(H6_9512, (i_9583 + 1.0)), Value(d_9584))}; call(G.clamp4_220, undefined, t4802, uint32_t(3)); }); put(H6_9512, Value(t4804), t4803); t4803; }); });
}
} }
return undefined;
}
// function 19238
Value w326(const Call& c) { (void)c;   const Value high4_9519 = c.fn->held_()[0]; const Value a2_9675 = c.fn->held_()[1]; const Value humps_9517 = c.fn->held_()[2]; const double m3_9508 = num(c.fn->held_()[3]); const Value X_9506 = c.fn->held_()[4]; const Value E2_9514 = c.fn->held_()[5]; const Value H6_9512 = c.fn->held_()[6]; const Value G16_9513 = c.fn->held_()[7];  Value u_9677 = c[0]; 
return Value(std::fabs(num(element(f318(add(a2_9675, u_9677), humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513), 1.0))));
}
// function 19384
Value w355(const Call& c) { (void)c;   const Value L3_9492 = c.fn->held_()[0];  Value x2_9761 = c[0]; 
return Value(less(x2_9761, L3_9492, 0));
}
// at14 19542
Value f361(Value s2_9782, Value t_9783, Box* find2_9460, Box* sky2_9475, Box* windAt_9478, Box* land_9422, Box* self2_9486, Box* here3_9459, Box* seed2_9420, Box* of3_9474, Box* day0_9428, Box* journeys9_9430, Box* JOURNEYS_9424, Box* N8_9438, Box* chapters_9432, Box* build9_9456, Box* blend4_9464, Box* REG_9423, Box* EDGE6_9463) { Globals& G = *now_; if (missing(t_9783)) t_9783 = Value(12.0); 
Value c2_9784 = f405(s2_9782, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); double x_9785 = (num(s2_9782) - num(get(c2_9784, NM(98), SITE(3119)))); const Value t4976 = listOf(({ const Value t4974 = c2_9784; ({ const Value t4975[] = {Value(x_9785)}; invoke(t4974, NM(428), SITE(3120), t4975, uint32_t(1)); }); })); Value h4_9786 = element(t4976, 0.0); Value g_9787 = element(t4976, 1.0); Value bend22_9788 = element(t4976, 2.0); const Value t4979 = listOf(({ const Value t4977 = c2_9784; ({ const Value t4978[] = {Value(x_9785)}; invoke(t4977, NM(438), SITE(3121), t4978, uint32_t(1)); }); })); Value k_9789 = element(t4979, 0.0); Value psi_9790 = element(t4979, 1.0); Value w_9791 = f421(s2_9782, t_9783, seed2_9420, of3_9474, day0_9428, blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, N8_9438, chapters_9432, build9_9456); double T4_9792 = f425(s2_9782, h4_9786, t_9783, w_9791, day0_9428, of3_9474, land_9422, blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); double p_9793 = f429(h4_9786); const Value t4980 = listOf(f430(s2_9782, t_9783, of3_9474, seed2_9420, blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, N8_9438, chapters_9432, build9_9456)); Value w10_9794 = element(t4980, 0.0); Value dir_9795 = element(t4980, 1.0); Value tun_9796 = f432(c2_9784, TX(47), s2_9782); Value top2_9797 = f406(get(c2_9784, NM(463), SITE(3122)), x_9785); bool snow2_9798 = (less(get(w_9791, NM(103), SITE(3123)), Value(0.0), 1) && (T4_9792 < 1.2));
Value o_9799 = made(SHAPE(63), {s2_9782, h4_9786, g_9787, bend22_9788, k_9789, psi_9790, get(c2_9784, NM(89), SITE(3124)), get(get(c2_9784, NM(90), SITE(3125)), NM(64), SITE(3126)), get(c2_9784, NM(413), SITE(3127)), get(f406(get(c2_9784, NM(473), SITE(3128)), x_9785), NM(167), SITE(3129)), (truthy(tun_9796) ? TX(29) : get(top2_9797, NM(64), SITE(3130))), ((!truthy(tun_9796) && equal(get(top2_9797, NM(66), SITE(3133)), TX(32))) ? Value((Jround((num(({ Value t4981 = get(c2_9784, NM(98), SITE(3131)); add(t4981, get(top2_9797, NM(7), SITE(3132))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_9796) ? TX(29) : ({ const Value t4982 = get(top2_9797, NM(66), SITE(3134)); truthy(t4982) ? t4982 : (equal(get(top2_9797, NM(64), SITE(3135)), TX(194)) ? TX(28) : TX(29)); })), get(top2_9797, NM(65), SITE(3136)), tun_9796, f432(c2_9784, TX(48), s2_9782), f432(c2_9784, TX(56), s2_9782), f432(c2_9784, TX(52), s2_9782), Value(T4_9792), Value(p_9793), Value((p_9793 / (287.05 * (T4_9792 + 273.15)))), (truthy(tun_9796) ? Value(0.0) : get(w_9791, NM(488), SITE(3137))), (truthy(tun_9796) ? Value(0.0) : get(w_9791, NM(103), SITE(3138))), Value(snow2_9798), get(w_9791, NM(186), SITE(3139)), get(w_9791, NM(365), SITE(3140)), Value((truthy(tun_9796) ? 0.0 : ({ double t4984 = ((-num(w10_9794)) * 0.72); (t4984 * std::cos(({ double t4983 = (num(dir_9795) - num(psi_9790)); (t4983 + G.PI2_657); }))); }))), w10_9794, (snow2_9798 ? ({ const Value t4985[] = {Value(9000.0), Value(2600.0), get(w_9791, NM(103), SITE(3141))}; call(G.mix3_221, undefined, t4985, uint32_t(3)); }) : ({ const Value t4986[] = {Value((42000.0 * std::exp(({ double t4988 = ((-2.6) * num(get(w_9791, NM(365), SITE(3142)))); (t4988 * num(({ const Value t4987 = get(land_9422->v, NM(489), SITE(3143)); !t4987.none() ? t4987 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_9791, NM(365), SITE(3144)))))), get(w_9791, NM(103), SITE(3145))}; call(G.mix3_221, undefined, t4986, uint32_t(3)); }))});
if (truthy(get(self2_9486->v, NM(490), SITE(3146)))) {
{
(void)({ const Value t4989 = get(w_9791, NM(103), SITE(3147)); set(o_9799, NM(491), t4989, SITE(3148)); t4989; });
(void)({ const Value t4990 = get(w_9791, NM(488), SITE(3149)); set(o_9799, NM(492), t4990, SITE(3150)); t4990; });
(void)({ const Value t4991 = self2_9486->v; ({ const Value t4992[] = {o_9799, s2_9782, t_9783}; invoke(t4991, NM(490), SITE(3151), t4992, uint32_t(3)); }); });
}
}
(void)({ Value t4994; t4994 = ({ const Value t4995 = land_9422->v; const Value t4996 = get(t4995, NM(493), SITE(3152)); if (t4996.none()) goto L4993; ({ const Value t4997[] = {o_9799, self2_9486->v, s2_9782, t_9783}; call(t4996, t4995, t4997, uint32_t(4)); }); }); L4993: t4994; });
return o_9799;
}
Value w361(const Call& c) { (void)c; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky2_9475 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_9478 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_9486 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of3_9474 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_9428 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend4_9464 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE6_9463 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f361(c[0], c[1], find2_9460, sky2_9475, windAt_9478, land_9422, self2_9486, here3_9459, seed2_9420, of3_9474, day0_9428, journeys9_9430, JOURNEYS_9424, N8_9438, chapters_9432, build9_9456, blend4_9464, REG_9423, EDGE6_9463)); }
// function 19524
Value w422(const Call& c) { (void)c;   Box* day0_9428 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_9975 = c.fn->held_()[1];  Value R3_9977 = c[0]; 
return (equal(Value(kindOf(get(R3_9977, NM(350), SITE(3377)))), TX(111)) ? ({ const Value t5267 = R3_9977; ({ const Value t5268[] = {Value(Jmod(num(add(add(day0_9428->v, Value((num(t_9975) / 24.0))), Value(365.0))), 365.0))}; invoke(t5267, NM(350), SITE(3375), t5268, uint32_t(1)); }); }) : ({ const Value t5269 = get(R3_9977, NM(350), SITE(3376)); truthy(t5269) ? t5269 : Value(0.0); }));
}
// bone2 19993
Value f465(Value p_10243, double t_10244, Value col_10245, Value c2_10221, bool big3_10235, Value ink_10224, double w_10225) { Globals& G = *now_; 
(void)({ const Value t5784 = TX(82); set(c2_10221, NM(157), t5784, SITE(3724)); t5784; });
(void)({ const Value t5785[] = {c2_10221, p_10243}; call(G.line2_697, undefined, t5785, uint32_t(2)); });
if (big3_10235) {
{
(void)({ const Value t5786 = ink_10224; set(c2_10221, NM(158), t5786, SITE(3725)); t5786; });
(void)({ const double t5787 = (t_10244 + (1.5 * w_10225)); set(c2_10221, NM(162), Value(t5787), SITE(3726)); t5787; });
(void)({ const Value t5788 = c2_10221; invoke(t5788, NM(163), SITE(3727), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5789 = col_10245; set(c2_10221, NM(158), t5789, SITE(3728)); t5789; });
(void)({ const Value t5791 = ({ const Value t5790[] = {Value(t_10244), Value(w_10225)}; call(G.max_685, undefined, t5790, uint32_t(2)); }); set(c2_10221, NM(162), t5791, SITE(3729)); t5791; });
(void)({ const Value t5792 = c2_10221; invoke(t5792, NM(163), SITE(3730), nullptr, uint32_t(0)); });
return undefined;
}
// stick 25752
Value w600(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
return ({ Value t7950 = listed({listed({Value((num(x_10985) - 0.02)), add(y_10986, Value(0.06))}), listed({add(x_10985, Value(0.1)), Value(0.02)})}); f556(t7950, 0.028, ({ const Value t7949[] = {TX(382)}; call(tint4_10977, undefined, t7949, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
}
// stinger 25872
Value w631(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ Value t8101 = listed({listed({Value((num(x_10985) - 0.05)), Value((num(y_10986) - 0.04))}), listed({add(x_10985, Value(0.06)), add(y_10986, Value(0.02))})}); f556(t8101, 0.045, ({ const Value t8100[] = {TX(75)}; call(tint4_10977, undefined, t8100, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ Value t8103 = listed({listed({add(x_10985, Value(0.06)), add(y_10986, Value(0.02))}), listed({add(x_10985, Value(0.16)), Value((num(y_10986) - 0.02))})}); f556(t8103, 0.022, ({ const Value t8102[] = {TX(419)}; call(tint4_10977, undefined, t8102, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// leg3 27424
Value f699(bool far7_11522, Value lx2_11484, Value bx2_11458, Value b_11461, Value H6_11435, Value legs_11470, Value q2_11432, Value a2_11460, Value heel_11485, double by3_11465, double hipY_11488, bool step4_11446, Value o_11431, double crouch_11463, Value LEG_11489, Value c2_11426, Value lt_11486, Value chick_11434, double m3_11433, bool fine_11439, Value ct_11467, Value st4_11468) { Globals& G = *now_; 
Value hip_11523 = ({ double t10200 = (num(lx2_11484) - num(bx2_11458)); f696(Value(t10200), Value(((-num(b_11461)) * 0.55)), bx2_11458, ct_11467, st4_11468, by3_11465); });
Value ft_11524 = undefined; Value k_11525 = undefined;
double e_11526 = (far7_11522 ? (0.035 * num(H6_11435)) : 0.0);
if (less(legs_11470, Value(0.5), 1)) {
{
if (!truthy(get(q2_11432, NM(151), SITE(6668)))) {
return undefined;
}
(void)(ft_11524 = listed({Value(({ double t10201 = (num(bx2_11458) - num(a2_11460)); (t10201 - (num(heel_11485) * 1.4)); })), Value(((by3_11465 - (num(b_11461) * 0.1)) - (far7_11522 ? 0.02 : 0.0)))}));
(void)(k_11525 = listed({Value((num(bx2_11458) - (num(a2_11460) * 0.7))), Value((by3_11465 - (num(b_11461) * 0.5)))}));
}
} else {
if (less(legs_11470, Value((-0.05)), 0)) {
{
double n3_11527 = (-num(legs_11470));
(void)(ft_11524 = listed({add(({ Value t10203 = element(hip_11523, 0.0); add(t10203, ({ const Value t10202[] = {Value(0.0), Value((hipY_11488 * 0.62)), Value(n3_11527)}; call(G.mix3_221, undefined, t10202, uint32_t(3)); })); }), Value(e_11526)), Value(({ Value t10205 = element(hip_11523, 1.0); (num(t10205) - num(({ const Value t10204[] = {Value(hipY_11488), Value((hipY_11488 * 0.72)), Value(n3_11527)}; call(G.mix3_221, undefined, t10204, uint32_t(3)); }))); }))}));
(void)(k_11525 = listed({Value(({ Value t10207 = ({ const Value t10206[] = {element(hip_11523, 0.0), element(ft_11524, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10206, uint32_t(3)); }); (num(t10207) - (num(heel_11485) * 0.22)); })), ({ const Value t10208[] = {element(hip_11523, 1.0), element(ft_11524, 1.0), Value(0.45)}; call(G.mix3_221, undefined, t10208, uint32_t(3)); })}));
}
} else {
{
Value sx_11528 = Value(0.0); Value up6_11529 = Value(0.0);
if (step4_11446) {
(void)({ const Value t10209 = ({ const Value t10211[] = {Value((({ Value t10212 = get(o_11431, NM(111), SITE(6669)); (num(t10212) / G.TAU16_865); }) + (far7_11522 ? 0.5 : 0.0))), Value((num(get(q2_11432, NM(397), SITE(6670))) * 0.5)), Value(0.6), Value((num(heel_11485) * 0.7))}; call(G.foot__904, undefined, t10211, uint32_t(4)); }); const Value t10210 = listOf(t10209); sx_11528 = element(t10210, 0.0); up6_11529 = element(t10210, 1.0); t10209; });
}
(void)(ft_11524 = listed({({ Value t10213 = add(lx2_11484, Value(e_11526)); add(t10213, sx_11528); }), up6_11529}));
(void)(k_11525 = listed({Value(({ double t10217 = ({ Value t10216 = ({ Value t10214 = add(lx2_11484, Value((e_11526 * 0.6))); add(t10214, Value((num(sx_11528) * 0.45))); }); (num(t10216) - (num(heel_11485) * (0.22 + (num(({ const Value t10215 = get(o_11431, NM(634), SITE(6671)); truthy(t10215) ? t10215 : Value(0.0); })) * 0.8)))); }); (t10217 - (num(up6_11529) * 0.4)); })), Value(({ double t10218 = (num(heel_11485) - (crouch_11463 * 0.6)); (t10218 + (num(up6_11529) * 0.75)); }))}));
}
}
}
(void)({ const Value t10220 = (far7_11522 ? ({ const Value t10219[] = {LEG_11489, TX(456), Value(0.3)}; call(G.blend3_880, undefined, t10219, uint32_t(3)); }) : LEG_11489); set(c2_11426, NM(158), t10220, SITE(6672)); t10220; });
(void)({ const Value t10222 = ({ const Value t10221[] = {Value((num(lt_11486) * (truthy(chick_11434) ? 1.4 : 1.0))), Value((0.8 / m3_11433))}; call(G.max3_869, undefined, t10221, uint32_t(2)); }); set(c2_11426, NM(162), t10222, SITE(6673)); t10222; });
(void)({ const Value t10223 = c2_11426; invoke(t10223, NM(159), SITE(6674), nullptr, uint32_t(0)); });
(void)({ const Value t10224 = c2_11426; ({ const Value t10225[] = {element(hip_11523, 0.0), element(hip_11523, 1.0)}; invoke(t10224, NM(166), SITE(6675), t10225, uint32_t(2)); }); });
(void)({ const Value t10226 = c2_11426; ({ const Value t10227[] = {element(k_11525, 0.0), element(k_11525, 1.0)}; invoke(t10226, NM(165), SITE(6676), t10227, uint32_t(2)); }); });
(void)({ const Value t10228 = c2_11426; ({ const Value t10229[] = {element(ft_11524, 0.0), ({ Value t10230 = element(ft_11524, 1.0); add(t10230, Value((num(lt_11486) * 0.3))); })}; invoke(t10228, NM(165), SITE(6677), t10229, uint32_t(2)); }); });
(void)({ const Value t10231 = c2_11426; invoke(t10231, NM(163), SITE(6678), nullptr, uint32_t(0)); });
if (fine_11439) {
{
Value t_11530 = add(Value((num(heel_11485) * 0.5)), lt_11486);
(void)({ const Value t10232 = c2_11426; invoke(t10232, NM(159), SITE(6679), nullptr, uint32_t(0)); });
if (less(legs_11470, Value(0.5), 1)) {
{
(void)({ const Value t10233 = c2_11426; ({ const Value t10234[] = {element(ft_11524, 0.0), element(ft_11524, 1.0)}; invoke(t10233, NM(166), SITE(6680), t10234, uint32_t(2)); }); });
(void)({ const Value t10235 = c2_11426; ({ const Value t10236[] = {Value((num(element(ft_11524, 0.0)) - num(t_11530))), add(element(ft_11524, 1.0), Value(0.01))}; invoke(t10235, NM(165), SITE(6681), t10236, uint32_t(2)); }); });
}
} else {
if (less(legs_11470, Value((-0.05)), 0)) {
{
for (Walk t10237(listed({Value(0.5), Value(1.0), Value(1.4)})); t10237.next();) { Value d_11531 = t10237.now();
{
(void)({ const Value t10238 = c2_11426; ({ const Value t10239[] = {element(ft_11524, 0.0), element(ft_11524, 1.0)}; invoke(t10238, NM(166), SITE(6682), t10239, uint32_t(2)); }); });
(void)({ const Value t10240 = c2_11426; ({ const Value t10241[] = {({ Value t10243 = element(ft_11524, 0.0); add(t10243, Value(((num(({ const Value t10242[] = {d_11531}; call(G.cos3_867, undefined, t10242, uint32_t(1)); })) * num(t_11530)) * 0.8))); }), ({ Value t10245 = element(ft_11524, 1.0); add(t10245, Value(((num(({ const Value t10244[] = {d_11531}; call(G.sin3_866, undefined, t10244, uint32_t(1)); })) * num(t_11530)) * 0.8))); })}; invoke(t10240, NM(165), SITE(6683), t10241, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_11532 = (less(element(ft_11524, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t10246(listed({Value(f4_11532), Value((f4_11532 - 0.25))})); t10246.next();) { Value d_11533 = t10246.now();
{
(void)({ const Value t10247 = c2_11426; ({ const Value t10248[] = {element(ft_11524, 0.0), ({ Value t10249 = element(ft_11524, 1.0); add(t10249, Value((num(lt_11486) * 0.3))); })}; invoke(t10247, NM(166), SITE(6684), t10248, uint32_t(2)); }); });
(void)({ const Value t10250 = c2_11426; ({ const Value t10251[] = {({ Value t10253 = element(ft_11524, 0.0); add(t10253, Value((num(({ const Value t10252[] = {d_11533}; call(G.cos3_867, undefined, t10252, uint32_t(1)); })) * num(t_11530)))); }), ({ const Value t10254[] = {Value(0.0), ({ Value t10257 = ({ Value t10255 = element(ft_11524, 1.0); add(t10255, Value((num(lt_11486) * 0.3))); }); add(t10257, Value(((num(({ const Value t10256[] = {d_11533}; call(G.sin3_866, undefined, t10256, uint32_t(1)); })) * num(t_11530)) * 0.5))); })}; call(G.max3_869, undefined, t10254, uint32_t(2)); })}; invoke(t10250, NM(165), SITE(6685), t10251, uint32_t(2)); }); });
}
}
(void)({ const Value t10258 = c2_11426; ({ const Value t10259[] = {element(ft_11524, 0.0), ({ Value t10260 = element(ft_11524, 1.0); add(t10260, Value((num(lt_11486) * 0.3))); })}; invoke(t10258, NM(166), SITE(6686), t10259, uint32_t(2)); }); });
(void)({ const Value t10261 = c2_11426; ({ const Value t10262[] = {Value(({ Value t10263 = element(ft_11524, 0.0); (num(t10263) - (num(t_11530) * 0.4)); })), element(ft_11524, 1.0)}; invoke(t10261, NM(165), SITE(6687), t10262, uint32_t(2)); }); });
}
}
}
(void)({ const Value t10265 = ({ const Value t10264[] = {Value((num(lt_11486) * 0.75)), Value((0.7 / m3_11433))}; call(G.max3_869, undefined, t10264, uint32_t(2)); }); set(c2_11426, NM(162), t10265, SITE(6688)); t10265; });
(void)({ const Value t10266 = c2_11426; invoke(t10266, NM(163), SITE(6689), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10267 = element(get(q2_11432, NM(546), SITE(6690)), 4.0); !truthy(t10267) ? t10267 : Value(less(legs_11470, Value(0.5), 2)); }))) {
{
(void)({ const Value t10268 = c2_11426; invoke(t10268, NM(159), SITE(6691), nullptr, uint32_t(0)); });
(void)({ const Value t10269 = c2_11426; ({ const Value t10270[] = {Value((num(element(ft_11524, 0.0)) - num(lt_11486))), ({ Value t10271 = element(ft_11524, 1.0); add(t10271, Value((num(lt_11486) * 0.8))); })}; invoke(t10269, NM(166), SITE(6692), t10270, uint32_t(2)); }); });
(void)({ const Value t10272 = c2_11426; ({ const Value t10273[] = {add(element(ft_11524, 0.0), t_11530), ({ Value t10274 = element(ft_11524, 1.0); add(t10274, Value((less(legs_11470, Value(0.0), 0) ? (num(t_11530) * 0.7) : 0.0))); })}; invoke(t10272, NM(165), SITE(6693), t10273, uint32_t(2)); }); });
(void)({ const Value t10275 = c2_11426; ({ const Value t10276[] = {({ Value t10277 = element(ft_11524, 0.0); add(t10277, Value((num(t_11530) * 0.2))); }), Value(({ Value t10278 = element(ft_11524, 1.0); (num(t10278) - (less(legs_11470, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t10275, NM(165), SITE(6694), t10276, uint32_t(2)); }); });
(void)({ const Value t10279 = c2_11426; invoke(t10279, NM(164), SITE(6695), nullptr, uint32_t(0)); });
(void)({ const Value t10280 = get(c2_11426, NM(158), SITE(6696)); set(c2_11426, NM(25), t10280, SITE(6697)); t10280; });
(void)({ const Value t10281 = c2_11426; invoke(t10281, NM(161), SITE(6698), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// legs 28315
Value f724(double f3_11769, bool go4_11753, double ph_11754, Box* c2_11739, Value fine_11749, Value K_11744, Value base10_11747) { Globals& G = *now_; 
double d_11770 = (truthy(f3_11769) ? 0.06 : 0.0); Value a2_11772 = f725((truthy(f3_11769) ? 0.5 : 0.0), 0.07, go4_11753, f3_11769, ph_11754); Value h4_11773 = f725((truthy(f3_11769) ? 0.0 : 0.5), 0.08, go4_11753, f3_11769, ph_11754); Value W8_11774 = listed({add(Value((0.17 + d_11770)), element(a2_11772, 0.0)), add(Value(0.024), element(a2_11772, 1.0))}); Value F6_11775 = listed({add(Value(((-0.235) + d_11770)), element(h4_11773, 0.0)), add(Value(0.03), element(h4_11773, 1.0))}); Value el2_11776 = listed({Value(((0.055 + d_11770) + (num(element(a2_11772, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_11772, 1.0)) * 0.5)))}); Value kn_11777 = listed({Value((((-0.125) + d_11770) + (num(element(h4_11773, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_11773, 1.0)) * 0.4)))});
(void)({ const Value t11125 = c2_11739->v; invoke(t11125, NM(159), SITE(7120), nullptr, uint32_t(0)); });
(void)({ Value t11126 = c2_11739->v; Value t11127 = listed({listed({Value((0.13 + d_11770)), Value(0.185)}), listed({Value((0.09 + d_11770)), Value(0.15)}), el2_11776}); f652(t11126, t11127, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t11130 = c2_11739->v; Value t11131 = listed({el2_11776, listed({({ const Value t11128[] = {element(el2_11776, 0.0), element(W8_11774, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t11128, uint32_t(3)); }), ({ const Value t11129[] = {element(el2_11776, 1.0), element(W8_11774, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t11129, uint32_t(3)); })}), W8_11774}); f652(t11130, t11131, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t11132 = c2_11739->v; Value t11133 = listed({listed({Value(((-0.27) + d_11770)), Value(0.15)}), listed({Value(((-0.2) + d_11770)), Value(0.165)}), kn_11777}); f652(t11132, t11133, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t11136 = c2_11739->v; Value t11137 = listed({kn_11777, listed({({ const Value t11134[] = {element(kn_11777, 0.0), element(F6_11775, 0.0), Value(0.45)}; call(G.mix3_221, undefined, t11134, uint32_t(3)); }), ({ const Value t11135[] = {element(kn_11777, 1.0), element(F6_11775, 1.0), Value(0.45)}; call(G.mix3_221, undefined, t11135, uint32_t(3)); })}), F6_11775}); f652(t11136, t11137, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t11138 = c2_11739->v; Value t11139 = listed({F6_11775, listed({add(element(F6_11775, 0.0), Value(0.05)), Value((num(element(F6_11775, 1.0)) - 0.012))})}); f652(t11138, t11139, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine_11749)) {
{
(void)({ const Value t11140 = K_11744; invoke(t11140, NM(47), SITE(7121), nullptr, uint32_t(0)); });
Value col_11781 = (truthy(f3_11769) ? ({ const Value t11141[] = {base10_11747, TX(456), Value(0.38)}; call(G.blend3_880, undefined, t11141, uint32_t(3)); }) : ({ const Value t11142[] = {base10_11747, TX(599), Value(0.12)}; call(G.blend3_880, undefined, t11142, uint32_t(3)); }));
(void)({ const Value t11143 = K_11744; ({ const Value t11144[] = {col_11781}; invoke(t11143, NM(161), SITE(7122), t11144, uint32_t(1)); }); });
(void)({ const Value t11145 = c2_11739->v; invoke(t11145, NM(159), SITE(7123), nullptr, uint32_t(0)); });
for (Walk t11146(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t11146.next();) { const Value t11147 = listOf(t11146.now()); Value e_11782 = element(t11147, 0.0); Value g_11783 = element(t11147, 1.0);
{
(void)({ const Value t11148 = c2_11739->v; ({ const Value t11149[] = {Value((num(element(W8_11774, 0.0)) - 0.004)), element(W8_11774, 1.0)}; invoke(t11148, NM(166), SITE(7124), t11149, uint32_t(2)); }); });
(void)({ const Value t11150 = c2_11739->v; ({ const Value t11151[] = {({ Value t11152 = element(W8_11774, 0.0); add(t11152, Value((num(e_11782) * 0.5))); }), add(element(W8_11774, 1.0), Value(0.012)), add(element(W8_11774, 0.0), e_11782), ({ const Value t11153[] = {Value(0.005), add(Value((num(element(W8_11774, 1.0)) - 0.02)), g_11783)}; call(G.max4_920, undefined, t11153, uint32_t(2)); })}; invoke(t11150, NM(212), SITE(7125), t11151, uint32_t(4)); }); });
}
}
for (Walk t11154(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t11154.next();) { const Value t11155 = listOf(t11154.now()); Value e_11784 = element(t11155, 0.0); Value g_11785 = element(t11155, 1.0);
{
(void)({ const Value t11156 = c2_11739->v; ({ const Value t11157[] = {add(element(F6_11775, 0.0), Value(0.04)), Value((num(element(F6_11775, 1.0)) - 0.01))}; invoke(t11156, NM(166), SITE(7126), t11157, uint32_t(2)); }); });
(void)({ const Value t11158 = c2_11739->v; ({ const Value t11159[] = {({ Value t11160 = element(F6_11775, 0.0); add(t11160, Value((num(e_11784) * 0.7))); }), add(element(F6_11775, 1.0), Value(0.012)), add(element(F6_11775, 0.0), e_11784), ({ const Value t11161[] = {Value(0.005), add(Value((num(element(F6_11775, 1.0)) - 0.024)), g_11785)}; call(G.max4_920, undefined, t11161, uint32_t(2)); })}; invoke(t11158, NM(212), SITE(7127), t11159, uint32_t(4)); }); });
}
}
(void)({ const Value t11162 = K_11744; ({ const Value t11163[] = {col_11781, Value(0.0095)}; invoke(t11162, NM(307), SITE(7128), t11163, uint32_t(2)); }); });
}
} else {
(void)({ const Value t11164 = K_11744; ({ const Value t11165[] = {(truthy(f3_11769) ? get(K_11744, NM(337), SITE(7129)) : base10_11747)}; invoke(t11164, NM(161), SITE(7130), t11165, uint32_t(1)); }); });
}
return undefined;
}
// mirrorRow 29059
double f750(Value w_12008, Value l_12009, Value X_12010, Value z_12011, Value moon3_12012) { Globals& G = *now_; 
Value B12_12013 = ({ const Value t11816 = w_12008; ({ const Value t11817[] = {X_12010}; invoke(t11816, NM(400), SITE(7582), t11817, uint32_t(1)); }); }); double z1_12014 = Jmax(53.0, num(z_12011)); double r_12015 = Jmin((z1_12014 * 0.5), 2600.0); Value base10_12016 = ((z1_12014 < 100.0) ? ({ const Value t11818 = w_12008; ({ const Value t11819[] = {X_12010}; invoke(t11818, NM(40), SITE(7583), t11819, uint32_t(1)); }); }) : Value((num(({ Value t11827 = ({ Value t11824 = ({ const Value t11820 = w_12008; ({ const Value t11821[] = {Value((num(X_12010) - r_12015))}; invoke(t11820, NM(40), SITE(7584), t11821, uint32_t(1)); }); }); add(t11824, ({ const Value t11822 = w_12008; ({ const Value t11823[] = {add(X_12010, Value(r_12015))}; invoke(t11822, NM(40), SITE(7585), t11823, uint32_t(1)); }); })); }); add(t11827, Value((2.0 * num(({ const Value t11825 = w_12008; ({ const Value t11826[] = {X_12010}; invoke(t11825, NM(40), SITE(7586), t11826, uint32_t(1)); }); }))))); })) / 4.0))); double k_12017 = ((z1_12014 > 100.0) ? 706.0 : 711.0); Value X2_12018 = (truthy(moon3_12012) ? X_12010 : add(X_12010, Value(40000.0)));
Value h4_12019 = ({ const Value t11828 = l_12009; ({ const Value t11829[] = {element(B12_12013, 0.0), X2_12018, Value(z1_12014), base10_12016, Value(k_12017)}; invoke(t11828, NM(852), SITE(7587), t11829, uint32_t(5)); }); });
if (less(element(B12_12013, 2.0), Value(0.002), 1)) {
(void)(h4_12019 = ({ const Value t11830[] = {h4_12019, ({ const Value t11831 = l_12009; ({ const Value t11832[] = {element(B12_12013, 1.0), X2_12018, Value(z1_12014), base10_12016, Value(k_12017)}; invoke(t11831, NM(852), SITE(7588), t11832, uint32_t(5)); }); }), element(B12_12013, 2.0)}; call(G.mix3_221, undefined, t11830, uint32_t(3)); }));
}
Value R3_12020 = ({ Value t11833 = get(l_12009, NM(372), SITE(7589)); element(t11833, element(B12_12013, 0.0)); }); Value Q2_12021 = ({ Value t11834 = get(l_12009, NM(372), SITE(7590)); element(t11834, element(B12_12013, 1.0)); });
if (truthy(({ const Value t11835 = get(R3_12020, NM(459), SITE(7591)); truthy(t11835) ? t11835 : get(Q2_12021, NM(459), SITE(7592)); }))) {
(void)(h4_12019 = Value(Jmax(num(h4_12019), (1.5 + (z1_12014 * 0.012)))));
}
return ({ double t11841 = ({ Value t11838 = h4_12019; Jmin(num(t11838), num(add(add(({ const Value t11836 = w_12008; ({ const Value t11837[] = {X_12010}; invoke(t11836, NM(40), SITE(7593), t11837, uint32_t(1)); }); }), Value(5.0)), Value(((z1_12014 - 45.0) * 0.85))))); }); (t11841 - num(({ const Value t11839 = l_12009; ({ const Value t11840[] = {X_12010, Value(z1_12014), Value(1.0)}; invoke(t11839, NM(306), SITE(7594), t11840, uint32_t(3)); }); }))); });
}
// I2 29832
Value f770(Value v_12179, Value T4_12151, Value n3_12163) { 
Value o2_12180 = ({ const Value t12553 = T4_12151; ({ const Value t12554[] = {v_12179}; invoke(t12553, NM(633), SITE(8038), t12554, uint32_t(1)); }); }); double k_12181 = (0.34 + (0.62 * num(n3_12163)));
return ({ const Value t12555 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t12556[] = {Value(function(w771, "", 1, {o2_12180, Value(k_12181), v_12179, n3_12163}, 2))}; invoke(t12555, NM(16), SITE(8039), t12556, uint32_t(1)); }); });
}
Value w770(const Call& c) { (void)c; const Value T4_12151 = c.fn->held_()[0]; const Value n3_12163 = c.fn->held_()[1]; return Value(f770(c[0], T4_12151, n3_12163)); }
// function 30197
Value w815(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_12408 = c.fn->held_()[0];  const Value t12818 = listOf(c[0]); Value x_12437 = element(t12818, 0.0); Value y_12438 = element(t12818, 1.0); Value q2_12439 = c[1]; 
return ({ const Value t12819 = c2_12408; const Value t12820 = element(t12819, (truthy(q2_12439) ? TX(102) : TX(103))); ({ const Value t12821[] = {({ const Value t12822 = self; ({ const Value t12823[] = {x_12437}; invoke(t12822, NM(83), SITE(8217), t12823, uint32_t(1)); }); }), ({ const Value t12824 = self; ({ const Value t12825[] = {y_12438}; invoke(t12824, NM(241), SITE(8218), t12825, uint32_t(1)); }); })}; call(t12820, t12819, t12821, uint32_t(2)); }); });
}
// go4 30237
Value f822(Value K_12459, Value B12_12475, Value T4_12474, Value R3_12476, Value i_12460, Value box10_12471) { Globals& G = *now_; 
return ({ const Value t12897[] = {K_12459, B12_12475, T4_12474, R3_12476, made(SHAPE(98), {({ const Value t12898 = get(i_12460, NM(106), SITE(8260)); truthy(t12898) ? t12898 : Value(1.0); }), Value(array()), box10_12471})}; call(G.drawRoom_6036, undefined, t12897, uint32_t(5)); });
}
Value w822(const Call& c) { (void)c; const Value K_12459 = c.fn->held_()[0]; const Value B12_12475 = c.fn->held_()[1]; const Value T4_12474 = c.fn->held_()[2]; const Value R3_12476 = c.fn->held_()[3]; const Value i_12460 = c.fn->held_()[4]; const Value box10_12471 = c.fn->held_()[5]; return Value(f822(K_12459, B12_12475, T4_12474, R3_12476, i_12460, box10_12471)); }
// function 30990
Value w873(const Call& c) { (void)c;   const Value K_12620 = c.fn->held_()[0];  Value q2_12691 = c[0]; 
return ({ const Value t13399 = ({ const Value t13396 = ({ const Value t13394 = q2_12691; !truthy(t13394) ? t13394 : Value(less(element(q2_12691, 2.0), Value(4.4), 3)); }); !truthy(t13396) ? t13396 : ({ Value t13395 = get(K_12620, NM(275), SITE(8603)); element(t13395, element(q2_12691, 0.0)); }); }); !truthy(t13399) ? t13399 : Value(!truthy(({ const Value t13397 = regex(TX(665), ""); ({ const Value t13398[] = {element(q2_12691, 0.0)}; invoke(t13397, NM(210), SITE(8604), t13398, uint32_t(1)); }); }))); });
}
// function 31665
Value w941(const Call& c) { (void)c;     Value a2_12948 = c[0]; 
return ({ const Value t14482 = a2_12948; ({ const Value t14483[] = {Value(1.0)}; invoke(t14482, NM(924), SITE(9201), t14483, uint32_t(1)); }); });
}
// function 31704
Value w947(const Call& c) { (void)c;     Value S38_12964 = c[0]; 
return ({ Obj* t14581 = object(9); copyInto(t14581, ({ const Value t14582 = S38_12964; ({ const Value t14583[] = {TX(672)}; invoke(t14582, NM(909), SITE(9267), t14583, uint32_t(1)); }); })); t14581->put(NM(143), Value(9.0)); t14581->put(NM(144), TX(970)); t14581->put(NM(130), TX(971)); t14581->put(NM(131), TX(971)); t14581->put(NM(656), TX(972)); t14581->put(NM(668), Value(1.0)); t14581->put(NM(140), Value(0.0)); t14581->put(NM(141), Value(0.0)); Value{t14581}; });
}
// function 31797
static Sleeper g962(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12992 = c[0]; 
Value l_12993 = ({ const Value t14717[] = {S37_12992, listed({TX(759), TX(987), TX(39)}), Value(3.0)}; call(G.group_1107, undefined, t14717, uint32_t(3)); });
(void)(co_await Each{({ const Value t14718 = S37_12992; ({ Arr* t14719 = array(1); spread(t14719, ({ const Value t14720 = l_12993; ({ const Value t14721[] = {Value(function(w963, "", 2, {S37_12992}, 2))}; invoke(t14720, NM(16), SITE(9370), t14721, uint32_t(1)); }); })); const Value t14719r = invoke(t14718, NM(270), SITE(9371), t14719->a, uint32_t(t14719->n)); keep(t14719); t14719r; }); })});
(void)({ const double t14722 = 1.0; set(element(l_12993, 0.0), NM(114), Value(t14722), SITE(9372)); t14722; });
(void)({ Value t14725 = element(l_12993, 1.0); ({ const double t14724 = ({ const double t14723 = (-1.0); set(element(l_12993, 2.0), NM(114), Value(t14723), SITE(9373)); t14723; }); set(t14725, NM(114), Value(t14724), SITE(9374)); t14724; }); });
{ double i_12996 = 0.0;
for (; (i_12996 < 4.0); (i_12996 = (i_12996 + 1.0))) {
{
(void)(co_await Each{({ const Value t14727 = S37_12992; ({ const Value t14728[] = {({ const Value t14729 = element(l_12993, 0.0); ({ const Value t14730[] = {TX(762), ({ const Value t14731 = S37_12992; ({ const Value t14732[] = {Value(3.0), Value(6.0)}; invoke(t14731, NM(115), SITE(9375), t14732, uint32_t(2)); }); })}; invoke(t14729, NM(922), SITE(9376), t14730, uint32_t(2)); }); }), ({ const Value t14733 = element(l_12993, 1.0); ({ const Value t14734[] = {({ const Value t14735 = S37_12992; ({ const Value t14736[] = {TX(470), TX(58), TX(941)}; invoke(t14735, NM(919), SITE(9377), t14736, uint32_t(3)); }); }), ({ const Value t14737 = S37_12992; ({ const Value t14738[] = {Value(3.0), Value(6.0)}; invoke(t14737, NM(115), SITE(9378), t14738, uint32_t(2)); }); })}; invoke(t14733, NM(922), SITE(9379), t14734, uint32_t(2)); }); }), ({ const Value t14739 = element(l_12993, 2.0); ({ const Value t14740[] = {({ const Value t14741 = S37_12992; ({ const Value t14742[] = {TX(988), TX(941), TX(674)}; invoke(t14741, NM(919), SITE(9380), t14742, uint32_t(3)); }); }), ({ const Value t14743 = S37_12992; ({ const Value t14744[] = {Value(3.0), Value(6.0)}; invoke(t14743, NM(115), SITE(9381), t14744, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(({ const Value t14745 = S37_12992; ({ const Value t14746[] = {Value(0.4)}; invoke(t14745, NM(221), SITE(9382), t14746, uint32_t(1)); }); })) ? TX(623) : ({ 0.0; undefined; }))})}; invoke(t14739, NM(922), SITE(9383), t14740, uint32_t(3)); }); })}; invoke(t14727, NM(270), SITE(9384), t14728, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t14747 = S37_12992; ({ Arr* t14748 = array(1); spread(t14748, ({ const Value t14749 = l_12993; ({ const Value t14750[] = {Value(function(w964, "", 1, {}, 2))}; invoke(t14749, NM(16), SITE(9385), t14750, uint32_t(1)); }); })); const Value t14748r = invoke(t14747, NM(270), SITE(9386), t14748->a, uint32_t(t14748->n)); keep(t14748); t14748r; }); })});
(void)({ const Value t14751 = S37_12992; ({ const Value t14752[] = {TX(732), Value((-18.0)), element(l_12993, 0.0)}; invoke(t14751, NM(902), SITE(9387), t14752, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14753 = S37_12992; ({ Arr* t14754 = array(1); spread(t14754, ({ const Value t14755 = l_12993; ({ const Value t14756[] = {Value(function(w965, "", 1, {}, 2))}; invoke(t14755, NM(16), SITE(9388), t14756, uint32_t(1)); }); })); const Value t14754r = invoke(t14753, NM(270), SITE(9389), t14754->a, uint32_t(t14754->n)); keep(t14754); t14754r; }); })});
co_return undefined;
}
Value w962(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g962(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32089
Value w1010(const Call& c) { (void)c;   const Value S37_13086 = c.fn->held_()[0];  Value i_13091 = c[0]; 
return ({ const Value t15404 = S37_13086; ({ const Value t15405[] = {TX(928), add(get(S37_13086, NM(7), SITE(9847)), Value(0.9)), Value(({ Value t15406 = get(S37_13086, NM(108), SITE(9848)); (num(t15406) - (0.02 * num(i_13091))); })), made(SHAPE(205), {Value((num(i_13091) * 0.36)), TX(1033)})}; invoke(t15404, NM(927), SITE(9849), t15405, uint32_t(4)); }); });
}
// function 32092
Value w1011(const Call& c) { (void)c;   const Value S37_13086 = c.fn->held_()[0]; const Value T4_13088 = c.fn->held_()[1];  Value i_13092 = c[0]; 
return ({ const Value t15407 = S37_13086; ({ const Value t15408[] = {element(T4_13088, 0.0), null, made(SHAPE(197), {({ Value t15409 = add(get(S37_13086, NM(7), SITE(9850)), Value(1.2)); add(t15409, Value((num(i_13092) * 0.3))); }), Value((num(get(S37_13086, NM(108), SITE(9851))) - 0.06))})}; invoke(t15407, NM(921), SITE(9852), t15408, uint32_t(3)); }); });
}
// function 32479
Value w1075(const Call& c) { (void)c;   const Value S37_13225 = c.fn->held_()[0];   
return ({ const Value t16258 = S37_13225; ({ const Value t16259[] = {({ const Value t16260 = S37_13225; ({ const Value t16261[] = {TX(689), TX(679), TX(39), TX(671)}; invoke(t16260, NM(919), SITE(10428), t16261, uint32_t(4)); }); }), TX(12)}; invoke(t16258, NM(920), SITE(10429), t16259, uint32_t(2)); }); });
}
// function 34024
static Sleeper g1256(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13641 = c[0]; 
Value a2_13642 = ({ const Value t19422 = S37_13641; ({ const Value t19423[] = {TX(689), TX(9)}; invoke(t19422, NM(920), SITE(12552), t19423, uint32_t(2)); }); });
(void)({ const Value t19424 = TX(623); set(a2_13642, NM(57), t19424, SITE(12553)); t19424; });
(void)(co_await Each{({ const Value t19425 = a2_13642; ({ const Value t19426[] = {get(S37_13641, NM(7), SITE(12554)), Value(23.8)}; invoke(t19425, NM(918), SITE(12555), t19426, uint32_t(2)); }); })});
Value c2_13643 = ({ const Value t19427 = S37_13641; ({ const Value t19428[] = {TX(1006), get(a2_13642, NM(7), SITE(12556)), Value(23.84)}; invoke(t19427, NM(927), SITE(12557), t19428, uint32_t(3)); }); }); Value s2_13644 = ({ const Value t19429 = S37_13641; ({ const Value t19430[] = {TX(1044), add(get(a2_13642, NM(7), SITE(12558)), Value(0.75)), Value(23.8), made(SHAPE(189), {TX(81)})}; invoke(t19429, NM(927), SITE(12559), t19430, uint32_t(4)); }); }); Value b_13645 = ({ const Value t19431 = S37_13641; ({ const Value t19432[] = {TX(832), add(get(a2_13642, NM(7), SITE(12560)), Value(0.75)), Value(23.78), made(SHAPE(247), {Value(0.4)})}; invoke(t19431, NM(927), SITE(12561), t19432, uint32_t(4)); }); });
(void)({ const double t19433 = 1.0; set(a2_13642, NM(114), Value(t19433), SITE(12562)); t19433; });
(void)({ const Value t19434 = TX(866); set(a2_13642, NM(458), t19434, SITE(12563)); t19434; });
(void)({ const Value t19435 = S37_13641; ({ const Value t19436[] = {({ const Value t19437 = Value(function(w1257, "", 0, {S37_13641}, 0)); call(t19437, undefined, nullptr, uint32_t(0)); })}; invoke(t19435, NM(317), SITE(12564), t19436, uint32_t(1)); }); });
{ double i_13646 = 0.0;
for (; ({ double t19441 = i_13646; less(Value(t19441), ({ const Value t19439 = S37_13641; ({ const Value t19440[] = {Value(4.0), Value(6.0)}; invoke(t19439, NM(919), SITE(12565), t19440, uint32_t(2)); }); }), 0); }); (i_13646 = (i_13646 + 1.0))) {
(void)(co_await Each{({ const Value t19442 = a2_13642; ({ const Value t19443[] = {({ const Value t19444 = S37_13641; ({ const Value t19445[] = {TX(1009), TX(1166), TX(866), TX(1011)}; invoke(t19444, NM(919), SITE(12566), t19445, uint32_t(4)); }); }), ({ const Value t19446 = S37_13641; ({ const Value t19447[] = {Value(5.0), Value(11.0)}; invoke(t19446, NM(115), SITE(12567), t19447, uint32_t(2)); }); }), made(SHAPE(104), {({ const Value t19448 = S37_13641; ({ const Value t19449[] = {TX(623), ({ 0.0; undefined; })}; invoke(t19448, NM(919), SITE(12568), t19449, uint32_t(2)); }); })})}; invoke(t19442, NM(922), SITE(12569), t19443, uint32_t(3)); }); })});
} }
(void)({ const double t19450 = 0.0; set(a2_13642, NM(458), Value(t19450), SITE(12570)); t19450; });
(void)(co_await Each{({ const Value t19451 = a2_13642; ({ const Value t19452[] = {TX(1054), Value(2.4)}; invoke(t19451, NM(922), SITE(12571), t19452, uint32_t(2)); }); })});
(void)({ const bool t19455 = ({ const bool t19454 = ({ const bool t19453 = true; set(b_13645, NM(928), Value(t19453), SITE(12572)); t19453; }); set(s2_13644, NM(928), Value(t19454), SITE(12573)); t19454; }); set(c2_13643, NM(928), Value(t19455), SITE(12574)); t19455; });
(void)(co_await Each{({ const Value t19456 = a2_13642; ({ const Value t19457[] = {Value(1.0)}; invoke(t19456, NM(924), SITE(12575), t19457, uint32_t(1)); }); })});
co_return undefined;
}
Value w1256(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1256(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34155
Value w1277(const Call& c) { (void)c;   const Value S37_13689 = c.fn->held_()[0];  Value dx_13691 = c[0]; Value i_13692 = c[1]; 
Value a2_13693 = ({ const Value t19760 = S37_13689; ({ const Value t19761[] = {({ const Value t19762 = S37_13689; ({ const Value t19763[] = {TX(39), TX(671), TX(671)}; invoke(t19762, NM(919), SITE(12760), t19763, uint32_t(3)); }); }), TX(12)}; invoke(t19760, NM(920), SITE(12761), t19761, uint32_t(2)); }); });
(void)({ const Value t19764 = a2_13693; const Value t19766 = get(t19764, NM(7), SITE(12762)); const double t19767 = (num(t19766) - (num(i_13692) * 0.8)); set(t19764, NM(7), Value(t19767), SITE(12763)); t19767; });
(void)({ const Value t19768 = add(get(S37_13689, NM(7), SITE(12764)), dx_13691); set(a2_13693, NM(504), t19768, SITE(12765)); t19768; });
return a2_13693;
}
// function 34831
static Sleeper g1352(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13925 = c[0]; 
Value a2_13926 = ({ const Value t21245 = S37_13925; ({ const Value t21246[] = {({ const Value t21247 = S37_13925; ({ const Value t21248[] = {TX(689), TX(672), TX(886), TX(679)}; invoke(t21247, NM(919), SITE(13718), t21248, uint32_t(4)); }); }), ({ const Value t21249 = S37_13925; ({ const Value t21250[] = {TX(12), TX(9)}; invoke(t21249, NM(919), SITE(13719), t21250, uint32_t(2)); }); })}; invoke(t21245, NM(920), SITE(13720), t21246, uint32_t(2)); }); });
(void)({ const Value t21251 = ({ 0.0; undefined; }); set(a2_13926, NM(57), t21251, SITE(13721)); t21251; });
(void)(co_await Each{({ const Value t21252 = a2_13926; ({ const Value t21253[] = {get(S37_13925, NM(7), SITE(13722)), get(S37_13925, NM(108), SITE(13723)), G.slow2_1119}; invoke(t21252, NM(918), SITE(13724), t21253, uint32_t(3)); }); })});
for (Walk t21254(listed({TX(730), TX(1040), ({ const Value t21255 = S37_13925; ({ const Value t21256[] = {TX(975), TX(1054)}; invoke(t21255, NM(919), SITE(13725), t21256, uint32_t(2)); }); }), TX(730)})); t21254.next();) { Value p_13927 = t21254.now();
(void)(co_await Each{({ const Value t21257 = a2_13926; ({ const Value t21258[] = {p_13927, ({ const Value t21259 = S37_13925; ({ const Value t21260[] = {Value(3.0), Value(4.5)}; invoke(t21259, NM(115), SITE(13726), t21260, uint32_t(2)); }); })}; invoke(t21257, NM(922), SITE(13727), t21258, uint32_t(2)); }); })});
}
if (truthy(({ const Value t21261 = S37_13925; ({ const Value t21262[] = {Value(0.5)}; invoke(t21261, NM(221), SITE(13728), t21262, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21263[] = {S37_13925, a2_13926, add(get(S37_13925, NM(7), SITE(13729)), Value(1.5)), Value(0.4)}; call(G.leap_6065, undefined, t21263, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t21264[] = {S37_13925, a2_13926, ({ const Value t21265 = S37_13925; ({ const Value t21266[] = {Value(6.0), Value(14.0)}; invoke(t21265, NM(115), SITE(13730), t21266, uint32_t(2)); }); })}; call(G.idle_6072, undefined, t21264, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21267 = a2_13926; ({ const Value t21268[] = {Value(0.0), G.slow2_1119}; invoke(t21267, NM(924), SITE(13731), t21268, uint32_t(2)); }); })});
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36533
Value w1421(const Call& c) { (void)c;     Value a2_14158 = c[0]; 
return ({ const Value t22689 = ({ 0.0; undefined; }); set(a2_14158, NM(57), t22689, SITE(14657)); t22689; });
}
// function 40840
Value w1535(const Call& c) { (void)c;     Value q2_14778 = c[0]; 
return element(q2_14778, 1.0);
}
// bend3 44294
Value f1586(Value s2_15296, double g_15297) { 
return (truthy(get(s2_15296, NM(1063), SITE(16693))) ? ({ Value t25403 = get(s2_15296, NM(1063), SITE(16690)); f1584(s2_15296, t25403, ({ Value t25402 = get(s2_15296, NM(553), SITE(16691)); add(t25402, Value((g_15297 * num(get(s2_15296, NM(1064), SITE(16692)))))); })); }) : null);
}
// crown3 44828
Value f1641(Value q2_15647, Value lit6_15592, Value ctx_15557, double W8_15582, Value lv_15570, double fin2_15572, double u_15583, Value base10_15585, Value P14_15574, Value topL_15588, Value footL_15589, Value lum2_15578, Value fill_15577, Value d_15564) { 
for (Walk t26196(lit6_15592); t26196.next();) { Value l_15648 = t26196.now();
(void)({ double t26198 = (((W8_15582 * 0.5) + (equal(lv_15570, Value(2.0)) ? (1.1 + (0.3 * fin2_15572)) : 0.8)) / u_15583); Value t26199 = element(l_15648, 0.0); Value t26200 = element(l_15648, 1.0); Value t26201 = f1639(l_15648, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_15557, topL_15588, footL_15589, lum2_15578, fill_15577, d_15564); f454(ctx_15557, q2_15647, t26198, t26199, t26200, t26201, ({ double t26197 = (num(base10_15585) * num(element(l_15648, 2.0))); (t26197 * (truthy(get(P14_15574, NM(1107), SITE(17268))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// small11 47815
double f1724(double a2_16597, double b_16598, Value seed2_16584, Value r_16585, double i_16586, Box* n3_16590) { 
return (a2_16597 / (1.0 - (f1723(0.0, 1.0, seed2_16584, r_16585, i_16586, n3_16590) * (1.0 - (a2_16597 / b_16598)))));
}
// spot6 48224
Value f1726(Value r_16645, double gen_16646, Value stay_16629, Value STILL_16632, Value da_16631, Value dz_16616, Value H6_16623) { Globals& G = *now_; if (missing(gen_16646)) gen_16646 = 0.0; 
if (truthy(({ const bool t28734 = !truthy(stay_16629); t28734 ? Value(t28734) : get(r_16645, NM(1166), SITE(18738)); }))) {
{
(void)({ const Value t28735 = get(r_16645, NM(108), SITE(18739)); set(STILL_16632, NM(623), t28735, SITE(18740)); t28735; });
(void)({ const double t28737 = (num(da_16631) * num(add(({ const Value t28736 = get(r_16645, NM(108), SITE(18741)); truthy(t28736) ? t28736 : Value(0.0); }), dz_16616))); set(STILL_16632, NM(112), Value(t28737), SITE(18742)); t28737; });
return STILL_16632;
}
}
double span7_16647 = (num(get(r_16645, NM(108), SITE(18743))) * 0.5); Value u_16648 = ({ double t28741 = ({ double t28739 = (num(({ Value t28738 = get(stay_16629, NM(80), SITE(18744)); add(t28738, element(get(H6_16623, NM(1192), SITE(18745)), 2.0)); })) / span7_16647); (t28739 + (num(get(r_16645, NM(1186), SITE(18746))) * 0.618)); }); add(Value(t28741), ({ const Value t28740[] = {get(H6_16623, NM(106), SITE(18747)), Value(3150.0)}; call(G.hash_224, undefined, t28740, uint32_t(2)); })); }); double n3_16649 = (std::floor(num(u_16648)) + gen_16646); double p_16650 = (num(u_16648) - n3_16649); double Z6_16651 = (num(get(r_16645, NM(108), SITE(18748))) * (1.25 - (0.5 * p_16650))); double key7_16652 = ((num(get(r_16645, NM(1186), SITE(18749))) * 4.0) + double(i32(n3_16649) & i32(3.0)));
Value q2_16653 = ({ const Value t28742 = get(stay_16629, NM(611), SITE(18750)); ({ const Value t28743[] = {Value(key7_16652)}; invoke(t28742, NM(176), SITE(18751), t28743, uint32_t(1)); }); });
if ((!truthy(q2_16653) || !equal(get(q2_16653, NM(115), SITE(18752)), Value(n3_16649)))) {
(void)({ const Value t28744 = get(stay_16629, NM(611), SITE(18753)); ({ const Value t28745[] = {Value(key7_16652), (q2_16653 = made(SHAPE(320), {Value(n3_16649), Value(Z6_16651), Value(0.0), Value(span7_16647)}))}; invoke(t28744, NM(179), SITE(18754), t28745, uint32_t(2)); }); });
}
if (!equal(get(q2_16653, NM(623), SITE(18755)), Value(Z6_16651))) {
{
(void)({ const Value t28746 = q2_16653; const Value t28748 = get(t28746, NM(1200), SITE(18756)); const Value t28749 = add(t28748, Value((num(da_16631) * (num(get(q2_16653, NM(623), SITE(18757))) - Z6_16651)))); set(t28746, NM(1200), t28749, SITE(18758)); t28749; });
(void)({ const double t28750 = Z6_16651; set(q2_16653, NM(623), Value(t28750), SITE(18759)); t28750; });
}
}
(void)({ Value t28753 = q2_16653; ({ const Value t28752 = ({ Value t28751 = get(q2_16653, NM(1200), SITE(18760)); add(t28751, Value((num(da_16631) * num(add(Value(Z6_16651), dz_16616))))); }); set(t28753, NM(112), t28752, SITE(18761)); t28752; }); });
(void)({ const double t28754 = p_16650; set(q2_16653, NM(221), Value(t28754), SITE(18762)); t28754; });
return q2_16653;
}
// lowFog 48394
Value f1740(Value K_16817, Value was_16818, Value z_16819) { Globals& G = *now_; 
Value H6_16820 = ({ const Value t28940 = G.heavens2_1437; ({ const Value t28941[] = {get(K_16817, NM(119), SITE(18908))}; invoke(t28940, NM(176), SITE(18909), t28941, uint32_t(1)); }); }); Value R3_16821 = ({ Value t28943; t28943 = ({ const Value t28944 = H6_16820; if (t28944.none()) goto L28942; get(t28944, NM(90), SITE(18910)); }); L28942: t28943; });
if (!truthy(R3_16821)) {
return undefined;
}
if (less(get(R3_16821, NM(306), SITE(18911)), Value(0.02), 1)) {
(void)f1742(K_16817, H6_16820, get(R3_16821, NM(306), SITE(18912)), was_16818, z_16819);
}
Value a2_16822 = get(R3_16821, NM(1147), SITE(18913));
if (((less(a2_16822, Value(0.03), 0) || less(z_16819, Value(140.0), 0)) || less(was_16818, Value(8000.0), 1))) {
return undefined;
}
const Value t28945 = K_16817; needObject(t28945); Value c2_16823 = get(t28945, NM(128), SITE(18914)); Value box10_16824 = get(t28945, NM(82), SITE(18915)); Value right_16825 = get(t28945, NM(300), SITE(18916)); Value L3_16826 = get(t28945, NM(171), SITE(18917)); Value s2_16827 = get(t28945, NM(77), SITE(18918)); Value PX_16828 = get(t28945, NM(296), SITE(18919)); Value PY_16829 = get(t28945, NM(297), SITE(18920)); Value f3_16830 = get(t28945, NM(181), SITE(18921)); Value dz_16831 = get(t28945, NM(285), SITE(18922)); Value world_16832 = get(t28945, NM(119), SITE(18923)); Value land_16833 = get(t28945, NM(78), SITE(18924)); Value time_16834 = get(t28945, NM(123), SITE(18925)); Value here3_16835 = get(t28945, NM(120), SITE(18926)); double zz_16836 = std::sqrt((num(was_16818) * num(z_16819))); double m3_16837 = (num(f3_16830) / num(add(Value(zz_16836), dz_16831))); double G16_16838 = (190.0 + (zz_16836 * 0.55)); Value b_16839 = ({ const Value t28946[] = {s2_16827, Value(zz_16836)}; call(PX_16828, undefined, t28946, uint32_t(2)); }); double lo_16840 = (std::floor((num(add(s2_16827, Value(((num(get(box10_16824, NM(7), SITE(18927))) - num(b_16839)) / m3_16837)))) / G16_16838)) - 1.0); double hi_16841 = (std::ceil((num(add(s2_16827, Value(((num(right_16825) - num(b_16839)) / m3_16837)))) / G16_16838)) + 1.0);
{ Box* i_16842 = box(Value(lo_16840));
for (bool t28947 = false;; t28947 = true) { if (t28947) { i_16842 = box(i_16842->v); (i_16842->v = Value((num(i_16842->v) + 1.0)));
 } if (!less(i_16842->v, Value(hi_16841), 2)) break;
{
Value come_16844 = ({ const Value t28948[] = {Value((({ double t28949 = (num(a2_16822) * 1.15); (t28949 - num(f1741(0.0, H6_16820, i_16842, z_16819))); }) / 0.25))}; call(G.clamp4_220, undefined, t28948, uint32_t(1)); });
if (less(come_16844, Value(0.0), 2)) {
continue;
}
Value id_16845 = glue({z_16819, TX(115), i_16842->v});
Value q2_16846 = ({ const Value t28950 = get(H6_16820, NM(1207), SITE(18928)); ({ const Value t28951[] = {id_16845}; invoke(t28950, NM(176), SITE(18929), t28951, uint32_t(1)); }); });
if (({ Value t28952 = q2_16846; equal(t28952, ({ 0.0; undefined; })); })) {
{
double X_16854 = (num(({ Value t28953 = i_16842->v; add(t28953, f1741(1.0, H6_16820, i_16842, z_16819)); })) * G16_16838); double d_16855 = (50.0 + (zz_16836 * 0.16)); Value y2_16856 = ({ const Value t28954 = land_16833; ({ const Value t28955[] = {Value(X_16854), Value(zz_16836)}; invoke(t28954, NM(53), SITE(18930), t28955, uint32_t(2)); }); }); double dip2_16857 = ((num(({ Value t28960 = ({ const Value t28956 = land_16833; ({ const Value t28957[] = {Value((X_16854 - d_16855)), Value(zz_16836)}; invoke(t28956, NM(53), SITE(18931), t28957, uint32_t(2)); }); }); add(t28960, ({ const Value t28958 = land_16833; ({ const Value t28959[] = {Value((X_16854 + d_16855)), Value(zz_16836)}; invoke(t28958, NM(53), SITE(18932), t28959, uint32_t(2)); }); })); })) / 2.0) - num(y2_16856));
(void)(q2_16846 = (less(y2_16856, Value(1.5), 0) ? listed({Value(X_16854), Value(Jmax(0.0, num(y2_16856))), Value(1.0)}) : ((dip2_16857 > (0.004 * zz_16836)) ? listed({Value(X_16854), y2_16856, ({ const Value t28961[] = {Value(dip2_16857), Value((0.004 * zz_16836)), Value((0.02 * zz_16836))}; call(G.ease_223, undefined, t28961, uint32_t(3)); })}) : (((std::fabs(dip2_16857) < (0.0025 * zz_16836)) && less(f1741(5.0, H6_16820, i_16842, z_16819), Value(0.4), 0)) ? listed({Value(X_16854), y2_16856, Value(0.8)}) : null))));
if (less(get(get(H6_16820, NM(1207), SITE(18933)), NM(177), SITE(18934)), Value(700.0), 1)) {
(void)({ const Value t28962 = get(H6_16820, NM(1207), SITE(18935)); invoke(t28962, NM(178), SITE(18936), nullptr, uint32_t(0)); });
}
(void)({ const Value t28963 = get(H6_16820, NM(1207), SITE(18937)); ({ const Value t28964[] = {id_16845, q2_16846}; invoke(t28963, NM(179), SITE(18938), t28964, uint32_t(2)); }); });
}
}
if (!truthy(q2_16846)) {
continue;
}
double W8_16847 = (((150.0 + (zz_16836 * 0.42)) * num(({ const Value t28965[] = {Value(0.7), Value(1.3), f1741(2.0, H6_16820, i_16842, z_16819)}; call(G.mix3_221, undefined, t28965, uint32_t(3)); }))) * m3_16837); double T4_16848 = (W8_16847 * num(({ const Value t28966[] = {Value(0.11), Value(0.17), f1741(3.0, H6_16820, i_16842, z_16819)}; call(G.mix3_221, undefined, t28966, uint32_t(3)); }))); Value x_16849 = ({ const Value t28967[] = {({ Value t28969 = element(q2_16846, 0.0); add(t28969, Value((std::sin(num(({ double t28968 = (num(time_16834) * 0.02); add(Value(t28968), i_16842->v); }))) * 12.0))); }), Value(zz_16836)}; call(PX_16828, undefined, t28967, uint32_t(2)); }); Value y_16850 = add(({ const Value t28970[] = {element(q2_16846, 1.0), Value(zz_16836)}; call(PY_16829, undefined, t28970, uint32_t(2)); }), Value((T4_16848 * 0.22)));
if ((({ Value t28971 = add(x_16849, Value((W8_16847 / 2.0))); less(t28971, get(box10_16824, NM(7), SITE(18939)), 0); }) || less(Value((num(x_16849) - (W8_16847 / 2.0))), right_16825, 1))) {
continue;
}
double e_16851 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_16842->v) * 7.0)), z_16819))), 6.0)); Value k_16852 = ({ const Value t28972 = H6_16820; ({ const Value t28973[] = {Value((-e_16851)), TX(1593), Value(256.0), Value(48.0), Value(((e_16851 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(324), {L3_16826, K_16817, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t28972, NM(176), SITE(18940), t28973, uint32_t(9)); }); });
if (!truthy(k_16852)) {
continue;
}
(void)({ const double t28980 = ({ double t28979 = ({ double t28976 = ({ double t28974 = (0.82 * num(come_16844)); (t28974 * num(element(q2_16846, 2.0))); }); (t28976 * num(({ const Value t28975[] = {Value((num(time_16834) - num(get(k_16852, NM(1204), SITE(18941))))), Value(0.0), Value(1.4)}; call(G.ease_223, undefined, t28975, uint32_t(3)); }))); }); (t28979 * (1.0 - num(({ const Value t28977[] = {({ const Value t28978 = get(here3_16835, NM(1147), SITE(18942)); truthy(t28978) ? t28978 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t28977, uint32_t(3)); })))); }); set(c2_16823, NM(45), Value(t28980), SITE(18943)); t28980; });
(void)({ const Value t28981 = c2_16823; ({ const Value t28982[] = {get(k_16852, NM(675), SITE(18944)), Value((num(x_16849) - (W8_16847 / 2.0))), Value((num(y_16850) - T4_16848)), Value(W8_16847), Value(T4_16848)}; invoke(t28981, NM(46), SITE(18945), t28982, uint32_t(5)); }); });
}
} }
(void)({ const double t28983 = 1.0; set(c2_16823, NM(45), Value(t28983), SITE(18946)); t28983; });
return undefined;
}
// function 51946
Value w1774(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17057 = c[0]; 
return ({ const Value t29420[] = {p2_17057, Value(0.34)}; call(G.leaf_1568, undefined, t29420, uint32_t(2)); });
}
// function 52329
Value w1792(const Call& c) { (void)c;   const Value c2_17126 = c.fn->held_()[0]; const Value Yb_17166 = c.fn->held_()[1];  Value p_17169 = c[0]; Value i_17170 = c[1]; 
return ({ const Value t29911 = c2_17126; const Value t29912 = element(t29911, (truthy(i_17170) ? TX(102) : TX(103))); ({ const Value t29913[] = {element(p_17169, 0.0), ({ const Value t29914[] = {p_17169}; call(Yb_17166, undefined, t29914, uint32_t(1)); })}; call(t29912, t29911, t29913, uint32_t(2)); }); });
}
// function 53242
Value w1907(const Call& c) { (void)c;     Value q2_17863 = c[0]; 
return Value(less(get(q2_17863, NM(505), SITE(20046)), Value(0.3), 1));
}
// up6 53799
Value f1939(double o_18231, Value ve_18232, Value C5_18233) { Globals& G = *now_; if (missing(C5_18233)) C5_18233 = G.CO_1659; 
Value i_18234 = ({ const Value t31630[] = {G.VE_1618, ve_18232, G.W4_1640}; call(G.near4_1639, undefined, t31630, uint32_t(3)); });
double l_18235 = 0.0; double a2_18236 = 0.0; double b_18237 = 0.0;
{ double k_18238 = 0.0;
for (; (k_18238 < 4.0); (k_18238 = (k_18238 + 1.0))) {
{
Value w_18239 = ({ Value t31632 = G.W4_1640; element(t31632, k_18238); });
if (!truthy(w_18239)) {
continue;
}
double j_18240 = (o_18231 + (({ double t31633 = (num(i_18234) - 1.0); (t31633 + k_18238); }) * 3.0));
(void)(l_18235 = ({ double t31634 = l_18235; (t31634 + (num(w_18239) * num(element(C5_18233, j_18240)))); }));
(void)(a2_18236 = ({ double t31635 = a2_18236; (t31635 + (num(w_18239) * num(element(C5_18233, (j_18240 + 1.0))))); }));
(void)(b_18237 = ({ double t31636 = b_18237; (t31636 + (num(w_18239) * num(element(C5_18233, (j_18240 + 2.0))))); }));
}
} }
return listed({Value(l_18235), Value(a2_18236), Value(b_18237)});
}
// function 53874
Value w1951(const Call& c) { (void)c;   const Value M22_18144 = c.fn->held_()[0]; const double grey_18121 = num(c.fn->held_()[1]); const Value land_18145 = c.fn->held_()[2]; const Value dusty2_18123 = c.fn->held_()[3]; const Value share__18130 = c.fn->held_()[4];  Value o_18282 = c[0]; 
return f1948(o_18282, M22_18144, grey_18121, land_18145, dusty2_18123, share__18130);
}
// sea 55407
bool f1987(Box* w_18572, Box* f3_18588, Value seaAt_18679, Box* s2_18590, Value world_18569, Box* L3_18624, Box* here3_18595, Box* c2_18567, Box* yh_18600, Box* bot_18601, Value box10_18568, Box* sunEl_18607, Box* right_18602, Box* k_18587, Box* pale2_18661, Box* view10_18605, Value st4_18570, Box* sky2_18606, Box* PX_18603, Box* PY_18604, Box* dz_18580, Box* time_18582, Box* WX_18625, Box* H0_18597, Box* carX_18598) { 
double wide4_18955 = (((num(w_18572->v) * 0.5) * 2400.0) / num(f3_18588->v)); Value own__18956 = seaAt_18679; Value mid5_18958 = ({ const Value t33694[] = {s2_18590->v}; call(own__18956, undefined, t33694, uint32_t(1)); }); Value R3_18959 = f1988(1.0, own__18956, s2_18590, wide4_18955); Value Q2_18960 = f1988((-1.0), own__18956, s2_18590, wide4_18955);
if (((!truthy(mid5_18958) && equal(R3_18959, null)) && equal(Q2_18960, null))) {
return false;
}
return f1989(world_18569, s2_18590, L3_18624, here3_18595, c2_18567, yh_18600, bot_18601, box10_18568, w_18572, sunEl_18607, right_18602, k_18587, pale2_18661, view10_18605, f3_18588, st4_18570, sky2_18606, PX_18603, PY_18604, dz_18580, time_18582, WX_18625, H0_18597, carX_18598);
}
// shimmer 56094
Value f2016(double n3_19183, Value z_19184, double N8_19185, Value x02_19186, Box* here3_18595, Box* sunEl_18607, Box* L3_18624, Box* c2_18567, Box* s2_18590, Value world_18569, Box* PX_18603, Box* SP_18668, Box* Y_18725, Box* time_18582, Box* yh_18600, Box* carX_18598, Box* f3_18588, Box* dz_18580) { Globals& G = *now_; 
double hot4_19187 = ({ double t34242 = ({ Value t34241 = ({ const Value t34239[] = {get(here3_18595->v, NM(104), SITE(22066)), Value(17.0), Value(27.0)}; call(G.ease_223, undefined, t34239, uint32_t(3)); }); (num(t34241) * num(({ const Value t34240[] = {sunEl_18607->v, Value(12.0), Value(30.0)}; call(G.ease_223, undefined, t34240, uint32_t(3)); }))); }); (t34242 * (1.0 - num(get(here3_18595->v, NM(186), SITE(22067))))); });
if ((hot4_19187 < 0.05)) {
return undefined;
}
(void)({ Value t34246 = c2_18567->v; ({ const Value t34245 = ({ const Value t34243[] = {({ const Value t34244[] = {get(L3_18624->v, NM(274), SITE(22068)), G.WHITE8_1699, Value(0.15)}; call(G.mixc2_1626, undefined, t34244, uint32_t(3)); }), Value((0.75 * hot4_19187))}; call(G.css2_1625, undefined, t34243, uint32_t(2)); }); set(t34246, NM(25), t34245, SITE(22069)); t34245; }); });
(void)({ const Value t34247 = c2_18567->v; invoke(t34247, NM(159), SITE(22070), nullptr, uint32_t(0)); });
{ double i_19188 = 0.0;
for (; (i_19188 < 9.0); (i_19188 = (i_19188 + 1.0))) {
{
double gap3_19189 = ((330.0 * num(z_19184)) / 1800.0); double j_19190 = (({ double t34249 = std::floor((num(s2_18590->v) / gap3_19189)); (t34249 + i_19188); }) - 4.0);
if (less(({ const Value t34250[] = {get(world_18569, NM(106), SITE(22071)), Value(875.0), Value(j_19190), Value(n3_19183)}; call(G.hash_224, undefined, t34250, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_19191 = f2216(Value((num(add(Value(j_19190), ({ const Value t34251[] = {get(world_18569, NM(106), SITE(22072)), Value(876.0), Value(j_19190), Value(n3_19183)}; call(G.hash_224, undefined, t34251, uint32_t(4)); }))) * gap3_19189)), z_19184, carX_18598, s2_18590, f3_18588, dz_18580); double q2_19192 = Jround(({ double t34252 = (num(x_19191) - num(x02_19186)); (t34252 / num(SP_18668->v)); }));
if (((q2_19192 < 1.0) || (q2_19192 > (N8_19185 - 2.0)))) {
continue;
}
double W8_19193 = (26.0 + (50.0 * num(({ const Value t34253[] = {get(world_18569, NM(106), SITE(22073)), Value(877.0), Value(j_19190)}; call(G.hash_224, undefined, t34253, uint32_t(3)); })))); Value y_19194 = add(element(Y_18725->v, q2_19192), Value(2.2)); double u_19195 = ((num(time_18582->v) * 5.0) + j_19190);
if (less(y_19194, Value((num(yh_18600->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t34254 = c2_18567->v; ({ const Value t34255[] = {Value((num(x_19191) - W8_19193)), y_19194}; invoke(t34254, NM(166), SITE(22074), t34255, uint32_t(2)); }); });
{ double e_19196 = 1.0;
for (; (e_19196 <= 12.0); (e_19196 = (e_19196 + 1.0))) {
(void)({ const Value t34257 = c2_18567->v; ({ const Value t34258[] = {Value(({ double t34259 = (num(x_19191) - W8_19193); (t34259 + ((W8_19193 * e_19196) / 6.0)); })), Value((num(y_19194) - ({ double t34260 = std::sin(((e_19196 / 12.0) * M_PI)); (t34260 * (1.3 + (0.5 * std::sin((u_19195 + (e_19196 * 1.9)))))); })))}; invoke(t34257, NM(165), SITE(22075), t34258, uint32_t(2)); }); });
} }
{ double e_19197 = 11.0;
for (; (e_19197 >= 0.0); (e_19197 = (e_19197 - 1.0))) {
(void)({ const Value t34262 = c2_18567->v; ({ const Value t34263[] = {Value(({ double t34264 = (num(x_19191) - W8_19193); (t34264 + ((W8_19193 * e_19197) / 6.0)); })), add(y_19194, Value(({ double t34265 = std::sin(((e_19197 / 12.0) * M_PI)); (t34265 * (0.9 + (0.4 * std::sin(((u_19195 * 1.3) + (e_19197 * 2.3)))))); })))}; invoke(t34262, NM(165), SITE(22076), t34263, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t34266 = c2_18567->v; invoke(t34266, NM(161), SITE(22077), nullptr, uint32_t(0)); });
return undefined;
}
// function 57170
Value w2083(const Call& c) { (void)c;     Value q2_19750 = c[0]; Value r_19751 = c[1]; 
return add(q2_19750, element(r_19751, 1.0));
}
// at14 57228
Value f2089(Value X2_19781, Box* PX_18603, Value z_19767, Box* PY_18604, Value world_18569, Box* land_18585, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { 
return listed({f2216(X2_19781, z_19767, carX_18598, s2_18590, f3_18588, dz_18580), Value((less(z_19767, Value(52.0), 0) ? f2217(({ const Value t36214 = world_18569; ({ const Value t36215[] = {X2_19781}; invoke(t36214, NM(40), SITE(23220), t36215, uint32_t(1)); }); }), z_19767, yh_18600, H0_18597, f3_18588, dz_18580) : (f2217(({ const Value t36216 = land_18585->v; ({ const Value t36217[] = {X2_19781, z_19767}; invoke(t36216, NM(53), SITE(23221), t36217, uint32_t(2)); }); }), z_19767, yh_18600, H0_18597, f3_18588, dz_18580) + 1.0)))});
}
Value w2089(const Call& c) { (void)c; Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19767 = c.fn->held_()[1]; Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18569 = c.fn->held_()[3]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2089(c[0], PX_18603, z_19767, PY_18604, world_18569, land_18585, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); }
// bed3 57988
double f2152(double y_20161, double X_20162, Box* PY_18604, Value world_18569, double TZ2_20134, Value a2_20135, Box* yh_18600, Box* H0_18597, Box* f3_18588, Box* dz_18580) { Globals& G = *now_; 
return f2217(Value(({ double t37166 = ({ double t37164 = ((f2153(Value(X_20162), world_18569, a2_20135) - 7.0) + (y_20161 * 1.15)); (t37164 + (1.9 * num(({ const Value t37163[] = {get(world_18569, NM(106), SITE(23773)), Value(680.0), Value(((X_20162 / 60.0) + (y_20161 * 0.13)))}; call(G.noise_225, undefined, t37163, uint32_t(3)); })))); }); (t37166 + (0.5 * num(({ const Value t37165[] = {get(world_18569, NM(106), SITE(23774)), Value((684.0 + y_20161)), Value((X_20162 / 11.0))}; call(G.noise_225, undefined, t37165, uint32_t(3)); })))); })), Value(TZ2_20134), yh_18600, H0_18597, f3_18588, dz_18580);
}
// dim12 58468
Value f2181(Value q2_20426, double kin4_20411, Box* tone3_18666, Value z_20407, Box* L3_18624, Value o_20406, Box* ground5_18659, Box* airy2_18664, Value st4_18570, Box* here3_18595) { Globals& G = *now_; 
Value p_20427 = ({ const Value t37857[] = {({ const Value t37858[] = {Value(kin4_20411), ({ Value t37862 = (less(z_20407, Value(52.0), 1) ? z_20407 : Value(0.0)); f2236(t37862, ({ const Value t37859 = L3_18624->v; ({ const Value t37860[] = {({ const Value t37861[] = {q2_20426}; call(G.hex3_1624, undefined, t37861, uint32_t(1)); })}; invoke(t37859, NM(267), SITE(24234), t37860, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595); }), ({ const Value t37863[] = {q2_20426}; call(G.hex3_1624, undefined, t37863, uint32_t(1)); })}; call(G.den_292, undefined, t37858, uint32_t(3)); }), G.BLACK7_1702, Value((less(z_20407, Value(52.0), 1) ? 0.15 : (truthy(get(o_20406, NM(1459), SITE(24235))) ? 0.1 : 0.24)))}; call(G.mixc2_1626, undefined, t37857, uint32_t(3)); });
return (truthy(({ const Value t37868 = get(o_20406, NM(314), SITE(24238)); !truthy(t37868) ? t37868 : Value(less(get(L3_18624->v, NM(203), SITE(24239)), Value(0.01), 1)); })) ? ({ const Value t37864[] = {p_20427, ({ const Value t37865[] = {({ const Value t37866[] = {q2_20426}; call(G.hex3_1624, undefined, t37866, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_1057, undefined, t37865, uint32_t(2)); }), Value(({ double t37867 = (0.75 * num(get(o_20406, NM(314), SITE(24236)))); (t37867 * num(get(L3_18624->v, NM(203), SITE(24237)))); }))}; call(G.mixc2_1626, undefined, t37864, uint32_t(3)); }) : p_20427);
}
// function 62023
Value w2392(const Call& c) { (void)c;   const Value front6_21521 = c.fn->held_()[0]; const Value t_21525 = c.fn->held_()[1];   
return listed({front6_21521, t_21525});
}
// function 62273
Value w2396(const Call& c) { Globals& G = *now_; (void)c;   const Value o_21543 = c.fn->held_()[0]; const Value q2_21546 = c.fn->held_()[1]; const Value K_21542 = c.fn->held_()[2]; const Value z_21544 = c.fn->held_()[3];  Value c2_21547 = c[0]; Value dim12_21548 = c[1]; Value x02_21549 = c[2]; 
(void)({ const Value t39826 = c2_21547; ({ const Value t39827[] = {Value((-num(x02_21549))), Value(0.0)}; invoke(t39826, NM(180), SITE(25523), t39827, uint32_t(2)); }); });
(void)({ const Value t39833 = ({ const Value t39828[] = {({ const Value t39829[] = {(equal(({ Value t39831; t39831 = ({ const Value t39832 = get(o_21543, NM(267), SITE(25525)); if (t39832.none()) goto L39830; element(t39832, 0.0); }); L39830: t39831; }), TX(1341)) ? get(o_21543, NM(267), SITE(25524)) : TX(1882))}; call(G.hexed_1880, undefined, t39829, uint32_t(1)); })}; call(dim12_21548, undefined, t39828, uint32_t(1)); }); set(c2_21547, NM(25), t39833, SITE(25526)); t39833; });
(void)({ const Value t39834 = c2_21547; ({ const Value t39835[] = {element(q2_21546, 0.0)}; invoke(t39834, NM(161), SITE(25527), t39835, uint32_t(1)); }); });
(void)({ const Value t39836 = c2_21547; ({ const Value t39837[] = {element(q2_21546, 0.0)}; invoke(t39836, NM(163), SITE(25528), t39837, uint32_t(1)); }); });
if ((({ Value t39838 = get(K_21542, NM(181), SITE(25529)); (num(t39838) / num(add(z_21544, get(K_21542, NM(285), SITE(25530))))); }) > 5.0)) {
{
(void)({ const Value t39839 = c2_21547; const Value t39841 = get(t39839, NM(162), SITE(25531)); const double t39842 = (num(t39841) * 0.7); set(t39839, NM(162), Value(t39842), SITE(25532)); t39842; });
(void)({ const Value t39843 = c2_21547; const Value t39845 = get(t39843, NM(45), SITE(25533)); const double t39846 = (num(t39845) * 0.5); set(t39843, NM(45), Value(t39846), SITE(25534)); t39846; });
(void)({ const Value t39847 = c2_21547; ({ const Value t39848[] = {element(q2_21546, 1.0)}; invoke(t39847, NM(163), SITE(25535), t39848, uint32_t(1)); }); });
(void)({ const Value t39849 = c2_21547; const Value t39851 = get(t39849, NM(45), SITE(25536)); const double t39852 = (num(t39851) / 0.5); set(t39849, NM(45), Value(t39852), SITE(25537)); t39852; });
}
}
return undefined;
}
// season 63950
Value f2452(Value l_21964, Value d_21965) { Globals& G = *now_; 
double k_21966 = Jround(num(d_21965));
if ((equal(get(G.season_6202, NM(135), SITE(26067)), Value(k_21966)) && equal(get(G.season_6202, NM(100), SITE(26068)), l_21964))) {
return get(G.season_6202, NM(183), SITE(26069));
}
double bare6_21967 = ({ Value t40758 = ({ const Value t40756[] = {d_21965, Value(296.0), Value(312.0)}; call(G.ease_223, undefined, t40756, uint32_t(3)); }); Jmax(num(t40758), (1.0 - num(({ const Value t40757[] = {d_21965, Value(120.0), Value(142.0)}; call(G.ease_223, undefined, t40757, uint32_t(3)); })))); });
(void)({ const double t40759 = k_21966; set(G.season_6202, NM(135), Value(t40759), SITE(26070)); t40759; });
(void)({ const Value t40760 = l_21964; set(G.season_6202, NM(100), t40760, SITE(26071)); t40760; });
return ({ const Value t40770 = ({ Obj* t40761 = object(5); copyInto(t40761, l_21964); t40761->put(NM(1520), ({ Value t40763 = ({ const Value t40762[] = {d_21965}; call(G.ASPEN_1966, undefined, t40762, uint32_t(1)); }); f2453(t40763, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_21967); })); t40761->put(NM(1521), ({ Value t40765 = ({ const Value t40764[] = {Value((less(add(d_21965, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_21965) - 14.0))))}; call(G.COTTON_1967, undefined, t40764, uint32_t(1)); }); f2453(t40765, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_21967); })); t40761->put(NM(1522), ({ Value t40767 = ({ const Value t40766[] = {Value(Jmax(1.0, (num(d_21965) - 10.0)))}; call(G.POPLAR_1968, undefined, t40766, uint32_t(1)); }); f2453(t40767, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_21967); })); t40761->put(NM(15), ({ Value t40769 = ({ const Value t40768[] = {Value(Jmax(1.0, (num(d_21965) - 14.0)))}; call(G.COTTON_1967, undefined, t40768, uint32_t(1)); }); f2453(t40769, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_21967); })); Value{t40761}; }); set(G.season_6202, NM(183), t40770, SITE(26072)); t40770; });
}
Value w2452(const Call& c) { (void)c;  return Value(f2452(c[0], c[1])); }
// function 64180
Value w2483(const Call& c) { (void)c;   Box* e_22234 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_22242 = c[0]; 
return Value((num(v_22242) * (1.0 - (0.05 * num(e_22234->v)))));
}
// rail 69277
Value f2580(Value K_22852) { Globals& G = *now_; 
double z_22853 = 98.0; double m3_22855 = ({ Value t42618 = get(K_22852, NM(181), SITE(27204)); (num(t42618) / num(add(Value(z_22853), get(K_22852, NM(285), SITE(27205))))); }); Value xl_22856 = ({ const Value t42619 = K_22852; ({ const Value t42620[] = {get(K_22852, NM(77), SITE(27206)), Value(z_22853)}; invoke(t42619, NM(296), SITE(27207), t42620, uint32_t(2)); }); }); double Xa_22857 = ({ Value t42621 = get(K_22852, NM(77), SITE(27208)); (num(t42621) - (((num(xl_22856) - num(get(get(K_22852, NM(82), SITE(27209)), NM(7), SITE(27210)))) + 20.0) / m3_22855)); }); Value Xb_22858 = ({ Value t42622 = get(K_22852, NM(77), SITE(27211)); add(t42622, Value(((num(add(get(K_22852, NM(300), SITE(27212)), Value(20.0))) - num(xl_22856)) / m3_22855))); });
Value t_22859 = ({ const Value t42623 = get(K_22852, NM(197), SITE(27213)); ({ const Value t42624[] = {Value(function(w2582, "", 1, {Value(Xa_22857), Xb_22858}, 2))}; invoke(t42623, NM(355), SITE(27214), t42624, uint32_t(1)); }); });
if ((!truthy(t_22859) || !truthy(f2581((num(({ Value t42625 = get(t_22859, NM(77), SITE(27215)); add(t42625, get(t_22859, NM(75), SITE(27216))); })) / 2.0), K_22852)))) {
return undefined;
}
double a2_22860 = Jmax(Xa_22857, num(add(get(t_22859, NM(77), SITE(27217)), Value(260.0)))); double b_22861 = Jmin(num(Xb_22858), (num(get(t_22859, NM(75), SITE(27218))) - 260.0));
if ((b_22861 <= a2_22860)) {
return undefined;
}
Value hid_22862 = Value(function(w2583, "hid", 1, {K_22852}, 2)); Value P14_22864 = f126(K_22852, made(SHAPE(33), {({ const Value t42626 = K_22852; ({ const Value t42627[] = {get(K_22852, NM(77), SITE(27219)), Value(z_22853)}; invoke(t42626, NM(296), SITE(27220), t42627, uint32_t(2)); }); }), ({ const Value t42628 = K_22852; ({ const Value t42629[] = {({ const Value t42630 = get(K_22852, NM(119), SITE(27221)); ({ const Value t42631[] = {get(K_22852, NM(77), SITE(27222))}; invoke(t42630, NM(40), SITE(27223), t42631, uint32_t(1)); }); }), Value(z_22853)}; invoke(t42628, NM(297), SITE(27224), t42629, uint32_t(2)); }); }), Value(m3_22855), ({ const Value t42632[] = {K_22852, Value(z_22853)}; call(G.near23_1820, undefined, t42632, uint32_t(2)); }), ({ const Value t42633 = K_22852; ({ const Value t42634[] = {get(K_22852, NM(48), SITE(27225)), Value(0.5)}; invoke(t42633, NM(233), SITE(27226), t42634, uint32_t(2)); }); }), Value(function(w2586, "r", 0, {}, 2))}), undefined); Value q2_22865 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_22862; undefined; });
double n3_22867 = std::ceil(((b_22861 - a2_22860) / 10.0)); Value l_22868 = ({ const Value t42635[] = {Value(n3_22867), Value(function(w2588, "", 1, {Value(a2_22860), Value(b_22861)}, 2))}; call(G.ring_2090, undefined, t42635, uint32_t(2)); });
{ double X_22878 = (std::ceil((a2_22860 / 32.0)) * 32.0);
for (; (X_22878 < b_22861); (void)(X_22878 = (X_22878 + 32.0))) {
(void)({ const Value t42637 = P14_22864; ({ const Value t42638[] = {listed({listed({Value((({ double t42639 = X_22878; (t42639 - num(get(K_22852, NM(77), SITE(27227)))); }) - 0.55)), Value((f2587(Value(X_22878), K_22852) - 2.0))}), listed({Value((({ double t42640 = X_22878; (t42640 - num(get(K_22852, NM(77), SITE(27228)))); }) - 0.55)), Value((({ double t42641 = f2587(Value(X_22878), K_22852); (t42641 + f2585(Value(X_22878), K_22852)); }) - 1.2))}), listed({Value((({ double t42642 = X_22878; (t42642 - num(get(K_22852, NM(77), SITE(27229)))); }) + 0.55)), Value((({ double t42643 = f2587(Value(X_22878), K_22852); (t42643 + f2585(Value(X_22878), K_22852)); }) - 1.2))}), listed({Value((({ double t42644 = X_22878; (t42644 - num(get(K_22852, NM(77), SITE(27230)))); }) + 0.55)), Value((f2587(Value(X_22878), K_22852) - 2.0))})}), q2_22865}; invoke(t42637, NM(245), SITE(27231), t42638, uint32_t(2)); }); });
} }
(void)({ const Value t42645 = P14_22864; ({ const Value t42646[] = {({ Arr* t42647 = array(2); spread(t42647, ({ const Value t42648 = l_22868; ({ const Value t42649[] = {Value(function(w2589, "", 1, {K_22852}, 2))}; invoke(t42648, NM(16), SITE(27232), t42649, uint32_t(1)); }); })); spread(t42647, ({ const Value t42652 = ({ const Value t42651 = ({ const Value t42650 = l_22868; invoke(t42650, NM(211), SITE(27233), nullptr, uint32_t(0)); }); invoke(t42651, NM(201), SITE(27234), nullptr, uint32_t(0)); }); ({ const Value t42653[] = {Value(function(w2590, "", 1, {K_22852}, 2))}; invoke(t42652, NM(16), SITE(27235), t42653, uint32_t(1)); }); })); Value{t42647}; }), q2_22865}; invoke(t42645, NM(245), SITE(27236), t42646, uint32_t(2)); }); });
for (Walk t42654(listed({listed({add(get(t_22859, NM(77), SITE(27237)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_22859, NM(75), SITE(27238))) - 260.0)), Value((-1.0))})})); t42654.next();) { const Value t42655 = listOf(t42654.now()); Value X_22881 = element(t42655, 0.0); Value d_22882 = element(t42655, 1.0);
if ((less(X_22881, Value((Xa_22857 - 30.0)), 1) && less(X_22881, add(Xb_22858, Value(30.0)), 0))) {
{
double x_22883 = ({ double t42656 = (num(X_22881) - num(get(K_22852, NM(77), SITE(27239)))); (t42656 + (less(d_22882, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_22884 = f2587(X_22881, K_22852);
(void)({ const Value t42657 = P14_22864; ({ const Value t42658[] = {Value(x_22883), Value((y_22884 - 2.0)), Value(18.0), Value((f2585(X_22881, K_22852) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t42657, NM(82), SITE(27240), t42658, uint32_t(5)); }); });
(void)({ const Value t42659 = P14_22864; ({ const Value t42660[] = {Value((x_22883 - 1.0)), Value(((y_22884 + f2585(X_22881, K_22852)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t42659, NM(82), SITE(27241), t42660, uint32_t(5)); }); });
(void)({ const Value t42661 = P14_22864; ({ const Value t42662[] = {listed({listed({listed({Value((x_22883 + 1.0)), Value(((y_22884 + f2585(X_22881, K_22852)) - 1.6))}), listed({Value((x_22883 + 1.0)), Value(((y_22884 + f2585(X_22881, K_22852)) + 2.8))})}), listed({listed({Value((x_22883 + 17.0)), Value(((y_22884 + f2585(X_22881, K_22852)) - 1.6))}), listed({Value((x_22883 + 17.0)), Value(((y_22884 + f2585(X_22881, K_22852)) + 2.8))})})}), get(P14_22864, NM(239), SITE(27242)), Value(1.2)}; invoke(t42661, NM(246), SITE(27243), t42662, uint32_t(3)); }); });
(void)({ const Value t42663 = P14_22864; ({ const Value t42664[] = {Value((x_22883 + 1.4)), Value((y_22884 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(432), {Value(0.8)})}; invoke(t42663, NM(254), SITE(27244), t42664, uint32_t(10)); }); });
}
}
}
double c2_22869 = (num(({ Value t42665 = get(t_22859, NM(77), SITE(27245)); add(t42665, get(t_22859, NM(75), SITE(27246))); })) / 2.0); double way3_22870 = (({ Value t42666 = get(t_22859, NM(75), SITE(27247)); (num(t42666) - num(get(t_22859, NM(77), SITE(27248)))); }) + 500.0);
for (Walk t42667(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t42667.next();) { const Value t42668 = listOf(t42667.now()); Value dir_22885 = element(t42668, 0.0); Value ph_22886 = element(t42668, 1.0);
{
Value X_22887 = add(Value(c2_22869), ({ const Value t42669[] = {K_22852, Value(way3_22870), Value(14.0), ph_22886, dir_22885}; call(G.run_398, undefined, t42669, uint32_t(5)); }));
if (((less(X_22887, Value((a2_22860 - 30.0)), 0) || less(X_22887, Value((b_22861 + 30.0)), 1)) || ({ double t42671 = std::fabs((num(X_22887) - c2_22869)); (t42671 > ((({ Value t42670 = get(t_22859, NM(75), SITE(27249)); (num(t42670) - num(get(t_22859, NM(77), SITE(27250)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_22888 = 0.0;
for (; (e_22888 < 4.0); (e_22888 = (e_22888 + 1.0))) {
{
double x_22889 = ({ double t42673 = (num(X_22887) - num(get(K_22852, NM(77), SITE(27251)))); (t42673 + ((e_22888 - 1.5) * 9.6)); }); double y_22890 = (({ double t42674 = f2587(X_22887, K_22852); (t42674 + f2585(X_22887, K_22852)); }) - 0.9); double w_22891 = 9.2;
(void)({ const Value t42675 = P14_22864; ({ const Value t42676[] = {listed({listed({Value((x_22889 - (w_22891 / 2.0))), Value(y_22890)}), listed({Value(((x_22889 - (w_22891 / 2.0)) - ((less(dir_22885, Value(0.0), 0) && !truthy(e_22888)) ? 1.6 : 0.0))), Value((y_22890 + 1.6))}), listed({Value((x_22889 - (w_22891 / 2.0))), Value((y_22890 + 3.7))}), listed({Value((x_22889 + (w_22891 / 2.0))), Value((y_22890 + 3.7))}), listed({Value(((x_22889 + (w_22891 / 2.0)) + ((less(dir_22885, Value(0.0), 1) && (e_22888 == 3.0)) ? 1.6 : 0.0))), Value((y_22890 + 1.6))}), listed({Value((x_22889 + (w_22891 / 2.0))), Value(y_22890)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t42675, NM(245), SITE(27252), t42676, uint32_t(2)); }); });
(void)({ const Value t42677 = P14_22864; ({ const Value t42678[] = {Value(((x_22889 - (w_22891 / 2.0)) + 0.5)), Value((y_22890 + 1.7)), Value((w_22891 - 1.0)), Value(1.3), ({ const Value t42679 = K_22852; ({ const Value t42680[] = {({ const Value t42681 = K_22852; ({ const Value t42682[] = {({ const Value t42683 = get(K_22852, NM(171), SITE(27253)); ({ const Value t42684[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t42683, NM(267), SITE(27254), t42684, uint32_t(1)); }); }), G.WARM4_392, Value((0.85 * num(({ const Value t42685 = get(K_22852, NM(171), SITE(27255)); ({ const Value t42686[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t42685, NM(101), SITE(27256), t42686, uint32_t(4)); }); }))))}; invoke(t42681, NM(234), SITE(27257), t42682, uint32_t(3)); }); })}; invoke(t42679, NM(233), SITE(27258), t42680, uint32_t(1)); }); }), Value(false)}; invoke(t42677, NM(82), SITE(27259), t42678, uint32_t(6)); }); });
(void)({ const Value t42687 = P14_22864; ({ const Value t42688[] = {Value((x_22889 - (w_22891 / 2.0))), Value((y_22890 + 0.7)), Value(w_22891), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t42687, NM(82), SITE(27260), t42688, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// win3 69998
Value f2598(double a2_22943, double n3_22944, Value K_22928, Value P14_22929, Value x_22932, Value mat5_22930, Value s2_22931, Value lit6_22937) { Globals& G = *now_; 
(void)({ const Value t42849[] = {K_22928, P14_22929, add(x_22932, Value(a2_22943)), Value(1.0), Value(1.1), Value(0.95), ({ const Value t42850[] = {listed({Value(58.0), Value(64.0), Value(70.0)})}; call(mat5_22930, undefined, t42850, uint32_t(1)); }), Value(((num(s2_22931) * 3.0) + n3_22944)), lit6_22937, ({ const Value t42851[] = {P14_22929}; call(G.all2_2153, undefined, t42851, uint32_t(1)); })}; call(G.window2_2144, undefined, t42849, uint32_t(10)); });
if (truthy(({ const Value t42852[] = {P14_22929}; call(G.all2_2153, undefined, t42852, uint32_t(1)); }))) {
(void)({ const Value t42853 = P14_22929; ({ const Value t42854[] = {listed({listed({listed({add(add(x_22932, Value(a2_22943)), Value(0.55)), Value(1.0)}), listed({add(add(x_22932, Value(a2_22943)), Value(0.55)), Value(1.95)})})}), ({ const Value t42855 = K_22928; ({ const Value t42856[] = {G.BLACK9_2148, Value(0.4)}; invoke(t42855, NM(233), SITE(27341), t42856, uint32_t(2)); }); }), Value(0.6)}; invoke(t42853, NM(246), SITE(27342), t42854, uint32_t(3)); }); });
}
return undefined;
}
// word3 72659
Value f2684(Value t_23644, double x_23645, double y_23646, double h4_23647, Value on13_23648, double ww_23649, Value P14_23624, Value K_23623, Value L3_23631) { Globals& G = *now_; 
return ({ const Value t44298 = P14_23624; ({ const Value t44299[] = {t_23644, Value(x_23645), Value(y_23646), Value(Jmin(h4_23647, ((ww_23649 / num(lengthOf(t_23644, SITE(28253)))) * 1.7))), ({ const Value t44300 = K_23623; ({ const Value t44301[] = {(f2683(on13_23648) ? ({ const Value t44302 = K_23623; ({ const Value t44303[] = {G.WHITE11_2198, G.WARM11_2197, Value((0.2 * num(get(L3_23631, NM(203), SITE(28254)))))}; invoke(t44302, NM(234), SITE(28255), t44303, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t44300, NM(233), SITE(28256), t44301, uint32_t(2)); }); })}; invoke(t44298, NM(37), SITE(28257), t44299, uint32_t(5)); }); });
}
// function 75569
Value w2796(const Call& c) { (void)c;   const double X_24529 = num(c.fn->held_()[0]);  Value q2_24531 = c[0]; 
return Value((equal(get(q2_24531, NM(85), SITE(29421)), TX(1998)) && (std::fabs((num(get(q2_24531, NM(77), SITE(29422))) - X_24529)) < 78.0)));
}
// r 77467
Value f2856(Value e_25135, Value i_25127, Value n3_25128) { Globals& G = *now_; 
return ({ const Value t47391[] = {i_25127, e_25135, n3_25128}; call(G.hash_224, undefined, t47391, uint32_t(3)); });
}
Value w2856(const Call& c) { (void)c; const Value i_25127 = c.fn->held_()[0]; const Value n3_25128 = c.fn->held_()[1]; return Value(f2856(c[0], i_25127, n3_25128)); }
// function 77606
Value w2868(const Call& c) { (void)c;   const double a2_25240 = num(c.fn->held_()[0]);  Value __25242 = c[0]; Value k_25243 = c[1]; 
return listed({listed({Value(((a2_25240 + 0.3) + (num(k_25243) * 0.4))), Value(0.2)}), listed({Value(((a2_25240 + 0.3) + (num(k_25243) * 0.4))), Value(2.6)})});
}
// function 87288
Value w3010(const Call& c) { (void)c;   const Value W8_26514 = c.fn->held_()[0]; const Value now4_26515 = c.fn->held_()[1];  Value a2_26565 = c[0]; Value b_26566 = c[1]; 
return Value(({ const double t50810 = ({ double t50808 = f3009(element(b_26566, 2.0), W8_26514, now4_26515); (t50808 - f3009(element(a2_26565, 2.0), W8_26514, now4_26515)); }); truthy(t50810) ? t50810 : ({ Value t50809 = element(a2_26565, 0.0); (num(t50809) - num(element(b_26566, 0.0))); }); }));
}
// dog2 89204
Value f3070(Value K_27025, double X_27026, double z_27027, double dir_27028, double walk5_27029, Value r_27030) { Globals& G = *now_; 
Value k_27031 = ({ Value t51659 = G.dogs_2757; element(t51659, double(i32((num(r_27030) * num(lengthOf(G.dogs_2757, SITE(32539))))) | i32(0.0))); });
if (!truthy(k_27031)) {
return undefined;
}
Value x_27032 = ({ const Value t51660 = K_27025; ({ const Value t51661[] = {Value(X_27026), Value(z_27027)}; invoke(t51660, NM(296), SITE(32540), t51661, uint32_t(2)); }); }); double m3_27033 = ({ Value t51662 = get(K_27025, NM(181), SITE(32541)); (num(t51662) / num(add(Value(z_27027), get(K_27025, NM(285), SITE(32542))))); }); Value B12_27035 = element(G.BEASTS_950, k_27031); Value o_27036 = made(SHAPE(471), {Value(dir_27028), Value((walk5_27029 * 1.8)), Value((num(get(K_27025, NM(123), SITE(32543))) * 6.0)), Value(0.75), ({ const Value t51663 = K_27025; ({ const Value t51664[] = {get(K_27025, NM(48), SITE(32544)), Value(0.6)}; invoke(t51663, NM(233), SITE(32545), t51664, uint32_t(2)); }); }), get(K_27025, NM(123), SITE(32546))});
if (truthy(get(B12_27035, NM(307), SITE(32547)))) {
(void)({ const Value t51665 = B12_27035; ({ const Value t51666[] = {get(K_27025, NM(128), SITE(32548)), x_27032, ({ const Value t51667 = K_27025; ({ const Value t51668[] = {({ const Value t51669 = get(K_27025, NM(119), SITE(32549)); ({ const Value t51670[] = {Value(X_27026)}; invoke(t51669, NM(40), SITE(32550), t51670, uint32_t(1)); }); }), Value(z_27027)}; invoke(t51667, NM(297), SITE(32551), t51668, uint32_t(2)); }); }), Value(m3_27033), ({ Obj* t51671 = object(2); copyInto(t51671, o_27036); t51671->put(NM(284), Value(function(w3072, "tone", 1, {K_27025}, 2))); Value{t51671}; })}; invoke(t51665, NM(307), SITE(32552), t51666, uint32_t(5)); }); });
} else {
(void)({ Value t51677 = get(K_27025, NM(128), SITE(32553)); Value t51678 = ({ const Value t51672 = K_27025; ({ const Value t51673[] = {({ const Value t51674 = get(K_27025, NM(119), SITE(32554)); ({ const Value t51675[] = {Value(X_27026)}; invoke(t51674, NM(40), SITE(32555), t51675, uint32_t(1)); }); }), Value(z_27027)}; invoke(t51672, NM(297), SITE(32556), t51673, uint32_t(2)); }); }); f737(t51677, k_27031, x_27032, t51678, Value(m3_27033), ({ Obj* t51676 = object(4); copyInto(t51676, o_27036); t51676->put(NM(161), f3071(listed({Value(138.0), Value(106.0), Value(72.0)}), K_27025)); t51676->put(NM(315), f3071(listed({Value(90.0), Value(70.0), Value(50.0)}), K_27025)); t51676->put(NM(787), f3071(listed({Value(200.0), Value(188.0), Value(164.0)}), K_27025)); Value{t51676}; })); });
}
return undefined;
}
// kerb 91527
Value f3284(Value K_28446, Value q2_28447) { Globals& G = *now_; 
const Value t54955 = K_28446; needObject(t54955); Value c2_28448 = get(t54955, NM(128), SITE(34512)); Value PX_28449 = get(t54955, NM(296), SITE(34513)); Value PY_28450 = get(t54955, NM(297), SITE(34514)); Value f3_28451 = get(t54955, NM(181), SITE(34515)); Value dz_28452 = get(t54955, NM(285), SITE(34516)); double a2_28454 = ({ Value t54956 = get(q2_28447, NM(95), SITE(34517)); Jmax(num(t54956), (num(get(K_28446, NM(117), SITE(34518))) - 3.0)); }); double b_28455 = ({ Value t54957 = get(q2_28447, NM(96), SITE(34519)); Jmin(num(t54957), num(add(get(K_28446, NM(118), SITE(34520)), Value(3.0)))); });
if ((b_28455 <= a2_28454)) {
return undefined;
}
(void)({ double t54960 = (num(G.Z0_2803) - 0.1); f3286(t54960, 0.0, Value(26.9), 0.0, ({ const Value t54958[] = {K_28446, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t54959[] = {K_28446}; call(G.soft5_2812, undefined, t54959, uint32_t(1)); }))))}; call(G.lit4_2813, undefined, t54958, uint32_t(3)); }), c2_28448, PX_28449, a2_28454, PY_28450, b_28455, K_28446); });
(void)f3286(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t54961[] = {K_28446, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit4_2813, undefined, t54961, uint32_t(3)); }), c2_28448, PX_28449, a2_28454, PY_28450, b_28455, K_28446);
(void)({ const Value t54962 = c2_28448; invoke(t54962, NM(159), SITE(34521), nullptr, uint32_t(0)); });
{ double X_28465 = std::ceil(a2_28454);
for (; (X_28465 < b_28455); (void)(X_28465 = (X_28465 + 1.0))) {
{
(void)({ const Value t54964 = c2_28448; ({ const Value t54965[] = {({ const Value t54966[] = {Value(X_28465), Value(28.0)}; call(PX_28449, undefined, t54966, uint32_t(2)); }), ({ const Value t54967[] = {f3285(X_28465, K_28446), Value(28.0)}; call(PY_28450, undefined, t54967, uint32_t(2)); })}; invoke(t54964, NM(166), SITE(34522), t54965, uint32_t(2)); }); });
(void)({ const Value t54968 = c2_28448; ({ const Value t54969[] = {({ const Value t54970[] = {Value((X_28465 + 0.6)), Value(27.0)}; call(PX_28449, undefined, t54970, uint32_t(2)); }), ({ const Value t54971[] = {f3285(X_28465, K_28446), Value(27.0)}; call(PY_28450, undefined, t54971, uint32_t(2)); })}; invoke(t54968, NM(165), SITE(34523), t54969, uint32_t(2)); }); });
}
} }
(void)({ const Value t54975 = ({ const Value t54972 = K_28446; ({ const Value t54973[] = {G.BLACK17_2808, Value((0.35 * (1.0 - (0.8 * num(({ const Value t54974[] = {get(K_28446, NM(370), SITE(34524))}; call(G.clamp4_220, undefined, t54974, uint32_t(1)); }))))))}; invoke(t54972, NM(233), SITE(34525), t54973, uint32_t(2)); }); }); set(c2_28448, NM(158), t54975, SITE(34526)); t54975; });
(void)({ const double t54976 = 1.0; set(c2_28448, NM(162), Value(t54976), SITE(34527)); t54976; });
(void)({ const Value t54977 = c2_28448; invoke(t54977, NM(163), SITE(34528), nullptr, uint32_t(0)); });
(void)({ Value t54980 = G.Z1_2804; f3286(36.3, 0.22, t54980, 0.22, ({ const Value t54978[] = {K_28446, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t54979[] = {K_28446}; call(G.soft5_2812, undefined, t54979, uint32_t(1)); }))))}; call(G.lit4_2813, undefined, t54978, uint32_t(3)); }), c2_28448, PX_28449, a2_28454, PY_28450, b_28455, K_28446); });
(void)f3286(36.3, 0.0, Value(36.3), 0.22, ({ const Value t54981[] = {K_28446, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t54982[] = {K_28446}; call(G.soft5_2812, undefined, t54982, uint32_t(1)); }))))}; call(G.lit4_2813, undefined, t54981, uint32_t(3)); }), c2_28448, PX_28449, a2_28454, PY_28450, b_28455, K_28446);
double m3_28457 = (num(f3_28451) / num(add(Value(36.4), dz_28452))); double calm2_28458 = (1.0 - (0.8 * num(({ const Value t54983[] = {get(K_28446, NM(370), SITE(34529))}; call(G.clamp4_220, undefined, t54983, uint32_t(1)); }))));
(void)({ const Value t54984 = c2_28448; invoke(t54984, NM(159), SITE(34530), nullptr, uint32_t(0)); });
for (Walk t54985(listed({Value(0.8), Value(1.25)})); t54985.next();) { Value h4_28466 = t54985.now();
{
(void)({ const Value t54986 = c2_28448; ({ const Value t54987[] = {({ const Value t54988[] = {Value(a2_28454), Value(36.4)}; call(PX_28449, undefined, t54988, uint32_t(2)); }), ({ const Value t54989[] = {add(f3285(a2_28454, K_28446), h4_28466), Value(36.4)}; call(PY_28450, undefined, t54989, uint32_t(2)); })}; invoke(t54986, NM(166), SITE(34531), t54987, uint32_t(2)); }); });
(void)({ const Value t54990 = c2_28448; ({ const Value t54991[] = {({ const Value t54992[] = {Value(b_28455), Value(36.4)}; call(PX_28449, undefined, t54992, uint32_t(2)); }), ({ const Value t54993[] = {add(f3285(b_28455, K_28446), h4_28466), Value(36.4)}; call(PY_28450, undefined, t54993, uint32_t(2)); })}; invoke(t54990, NM(165), SITE(34532), t54991, uint32_t(2)); }); });
}
}
{ double X_28467 = (std::ceil((a2_28454 / 2.4)) * 2.4);
for (; (X_28467 < b_28455); (void)(X_28467 = (X_28467 + 2.4))) {
{
(void)({ const Value t54995 = c2_28448; ({ const Value t54996[] = {({ const Value t54997[] = {Value(X_28467), Value(36.4)}; call(PX_28449, undefined, t54997, uint32_t(2)); }), ({ const Value t54998[] = {add(f3285(X_28467, K_28446), Value(0.2)), Value(36.4)}; call(PY_28450, undefined, t54998, uint32_t(2)); })}; invoke(t54995, NM(166), SITE(34533), t54996, uint32_t(2)); }); });
(void)({ const Value t54999 = c2_28448; ({ const Value t55000[] = {({ const Value t55001[] = {Value(X_28467), Value(36.4)}; call(PX_28449, undefined, t55001, uint32_t(2)); }), ({ const Value t55002[] = {add(f3285(X_28467, K_28446), Value(1.25)), Value(36.4)}; call(PY_28450, undefined, t55002, uint32_t(2)); })}; invoke(t54999, NM(165), SITE(34534), t55000, uint32_t(2)); }); });
}
} }
(void)({ const Value t55005 = ({ const Value t55003[] = {K_28446, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t55004[] = {K_28446}; call(G.soft5_2812, undefined, t55004, uint32_t(1)); })))), null, Value((0.8 * calm2_28458))}; call(G.lit4_2813, undefined, t55003, uint32_t(5)); }); set(c2_28448, NM(158), t55005, SITE(34535)); t55005; });
(void)({ const double t55006 = Jmax(1.0, (0.05 * m3_28457)); set(c2_28448, NM(162), Value(t55006), SITE(34536)); t55006; });
(void)({ const Value t55007 = c2_28448; invoke(t55007, NM(163), SITE(34537), nullptr, uint32_t(0)); });
return undefined;
}
// G16 91528
Value f3285(double X_28459, Value K_28446) { 
return ({ const Value t55008 = get(K_28446, NM(119), SITE(34538)); ({ const Value t55009[] = {Value(X_28459)}; invoke(t55008, NM(40), SITE(34539), t55009, uint32_t(1)); }); });
}
// function 92888
Value w3342(const Call& c) { (void)c;   const Value X_28888 = c.fn->held_()[0];  Value b_28904 = c[0]; 
return Value(((equal(get(b_28904, NM(56), SITE(35155)), TX(56)) && less(X_28888, Value((num(get(b_28904, NM(77), SITE(35156))) - 3.0)), 1)) && less(X_28888, add(get(b_28904, NM(75), SITE(35157)), Value(3.0)), 0)));
}
// function 92991
Value w3350(const Call& c) { (void)c;   const Value x_28930 = c.fn->held_()[0]; const Value u_28951 = c.fn->held_()[1]; const Value R3_28931 = c.fn->held_()[2]; const Value h4_28937 = c.fn->held_()[3];  Value __28952 = c[0]; Value i_28953 = c[1]; 
double a2_28954 = (((num(i_28953) / 8.0) * M_PI) / 2.0);
return listed({add(x_28930, Value(((num(u_28951) * num(R3_28931)) * std::cos(a2_28954)))), Value(((std::sin(a2_28954) * num(R3_28931)) * num(h4_28937)))});
}
// h4 94492
Value f3385(double q2_29211, Value sd_29179, Box* i_29192, Value n3_29160) { Globals& G = *now_; 
return ({ const Value t56640[] = {sd_29179, Value((3400.0 + q2_29211)), i_29192->v, n3_29160}; call(G.hash_224, undefined, t56640, uint32_t(4)); });
}
// function 95559
Value w3489(const Call& c) { (void)c;   const Value K_29953 = c.fn->held_()[0];  Value q2_29972 = c[0]; 
return ({ const Value t58409 = get(K_29953, NM(119), SITE(36466)); ({ const Value t58410[] = {q2_29972}; invoke(t58409, NM(40), SITE(36467), t58410, uint32_t(1)); }); });
}
// ryokan 96218
Value f3559(Value K_30445, Value P14_30446, double a2_30447, double w_30448, double s2_30449, Value X_30450) { Globals& G = *now_; 
Value f3_30451 = ({ const Value t59575[] = {K_30445}; call(G.near6_2235, undefined, t59575, uint32_t(1)); }); double fl_30453 = (3.0 + (less(f3560(1.0, s2_30449), Value(0.5), 0) ? 1.0 : 0.0)); double h4_30454 = 3.0; Value wood4_30455 = ({ const Value t59576[] = {({ Value t59577 = G.WOOD4_3058; element(t59577, double(i32((num(f3560(2.0, s2_30449)) * 3.0)) | i32(0.0))); })}; call(f3_30451, undefined, t59576, uint32_t(1)); }); Value tile_30456 = ({ const Value t59578[] = {({ Value t59579 = G.TILE5_3057; element(t59579, double(i32((num(f3560(3.0, s2_30449)) * 3.0)) | i32(0.0))); })}; call(f3_30451, undefined, t59578, uint32_t(1)); }); Value wall4_30457 = ({ const Value t59580[] = {({ Value t59581 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t59581, double(i32((num(f3560(4.0, s2_30449)) * 3.0)) | i32(0.0))); })}; call(f3_30451, undefined, t59580, uint32_t(1)); });
(void)({ const Value t59582[] = {K_30445, P14_30446, X_30450, Value((a2_30447 + 0.3)), Value((w_30448 - 0.6)), Value((fl_30453 * h4_30454)), Value(G.FZ_3015), Value(9.0), ({ const Value t59583[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_30451, undefined, t59583, uint32_t(1)); })}; call(G.flank2_3023, undefined, t59582, uint32_t(9)); });
(void)({ const Value t59584 = P14_30446; ({ const Value t59585[] = {Value((a2_30447 + 0.3)), Value(0.0), Value((w_30448 - 0.6)), Value((fl_30453 * h4_30454)), wall4_30457}; invoke(t59584, NM(82), SITE(37080), t59585, uint32_t(5)); }); });
{ double e_30459 = 1.0;
for (; (e_30459 < fl_30453); (e_30459 = (e_30459 + 1.0))) {
{
double y_30460 = (e_30459 * h4_30454); double n3_30461 = Jround((w_30448 / 2.4));
{ double k_30464 = 0.0;
for (; (k_30464 < n3_30461); (k_30464 = (k_30464 + 1.0))) {
(void)({ const Value t59588[] = {K_30445, P14_30446, Value(((a2_30447 + 0.7) + ((k_30464 * (w_30448 - 1.4)) / n3_30461))), Value((y_30460 + 0.5)), Value((((w_30448 - 1.4) / n3_30461) - 0.22)), Value(1.7), Value(3.0), Value(({ double t59589 = ((s2_30449 * 9.0) + (e_30459 * 5.0)); (t59589 + k_30464); })), wood4_30455}; call(G.shoji_3061, undefined, t59588, uint32_t(9)); });
} }
(void)({ const Value t59590 = P14_30446; ({ const Value t59591[] = {Value((a2_30447 - 0.1)), Value((y_30460 + 0.1)), Value((w_30448 + 0.2)), Value(0.16), wood4_30455, Value(false)}; invoke(t59590, NM(82), SITE(37081), t59591, uint32_t(6)); }); });
Value l_30462 = listed({listed({listed({Value((a2_30447 - 0.1)), Value((y_30460 + 0.95))}), listed({Value(((a2_30447 + w_30448) + 0.1)), Value((y_30460 + 0.95))})})});
double q2_30463 = Jround((w_30448 / 0.5));
{ double k_30465 = 0.0;
for (; (k_30465 <= q2_30463); (k_30465 = (k_30465 + 1.0))) {
(void)({ const Value t59593 = l_30462; ({ const Value t59594[] = {listed({listed({Value(((a2_30447 - 0.1) + ((k_30465 * (w_30448 + 0.2)) / q2_30463))), Value((y_30460 + 0.1))}), listed({Value(((a2_30447 - 0.1) + ((k_30465 * (w_30448 + 0.2)) / q2_30463))), Value((y_30460 + 0.95))})})}; invoke(t59593, NM(2), SITE(37082), t59594, uint32_t(1)); }); });
} }
if (less(get(P14_30446, NM(235), SITE(37083)), Value(4.0), 1)) {
(void)({ const Value t59595 = P14_30446; ({ const Value t59596[] = {l_30462, wood4_30455, Value(0.9)}; invoke(t59595, NM(246), SITE(37084), t59596, uint32_t(3)); }); });
}
if ((e_30459 > 1.0)) {
(void)({ const Value t59597 = P14_30446; ({ const Value t59598[] = {listed({listed({Value((a2_30447 - 0.4)), Value((y_30460 - 0.1))}), listed({Value(a2_30447), Value((y_30460 + 0.3))}), listed({Value((a2_30447 + w_30448)), Value((y_30460 + 0.3))}), listed({Value(((a2_30447 + w_30448) + 0.4)), Value((y_30460 - 0.1))})}), tile_30456}; invoke(t59597, NM(245), SITE(37085), t59598, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t59599 = P14_30446; ({ const Value t59600[] = {listed({listed({Value((a2_30447 - 0.6)), Value((h4_30454 - 0.2))}), listed({Value(a2_30447), Value((h4_30454 + 0.4))}), listed({Value((a2_30447 + w_30448)), Value((h4_30454 + 0.4))}), listed({Value(((a2_30447 + w_30448) + 0.6)), Value((h4_30454 - 0.2))})}), tile_30456}; invoke(t59599, NM(245), SITE(37086), t59600, uint32_t(2)); }); });
(void)({ const Value t59601[] = {K_30445, P14_30446, Value((a2_30447 + 0.7)), Value(0.5), Value((w_30448 * 0.32)), Value(1.8), Value(4.0), Value(s2_30449), wood4_30455}; call(G.shoji_3061, undefined, t59601, uint32_t(9)); });
(void)({ const Value t59602[] = {K_30445, P14_30446, Value((a2_30447 + (w_30448 * 0.64))), Value(0.5), Value((w_30448 * 0.3)), Value(1.8), Value(4.0), Value((s2_30449 + 1.0)), wood4_30455}; call(G.shoji_3061, undefined, t59602, uint32_t(9)); });
(void)({ const Value t59603 = P14_30446; ({ const Value t59604[] = {Value((a2_30447 + (w_30448 * 0.4))), Value(0.0), Value((w_30448 * 0.2)), Value(2.4), ({ const Value t59605 = K_30445; ({ const Value t59606[] = {({ const Value t59607 = K_30445; ({ const Value t59608[] = {({ const Value t59609 = get(K_30445, NM(171), SITE(37087)); ({ const Value t59610[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t59609, NM(267), SITE(37088), t59610, uint32_t(1)); }); }), G.WARM22_2943, Value(((0.9 * num(({ const Value t59611[] = {K_30445}; call(G.eve3_2962, undefined, t59611, uint32_t(1)); }))) + 0.05))}; invoke(t59607, NM(234), SITE(37089), t59608, uint32_t(3)); }); })}; invoke(t59605, NM(233), SITE(37090), t59606, uint32_t(1)); }); })}; invoke(t59603, NM(82), SITE(37091), t59604, uint32_t(5)); }); });
(void)({ const Value t59612[] = {K_30445, P14_30446, Value((a2_30447 + (w_30448 * 0.38))), Value(2.5), Value((w_30448 * 0.24)), Value(0.8), ({ Value t59613 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t59613, double(i32((num(f3560(5.0, s2_30449)) * 3.0)) | i32(0.0))); }), TX(2282)}; call(G.noren_2976, undefined, t59612, uint32_t(8)); });
for (Walk t59614(listed({Value(0.36), Value(0.64)})); t59614.next();) { Value d_30466 = t59614.now();
(void)({ const Value t59615[] = {K_30445, P14_30446, Value((a2_30447 + (w_30448 * num(d_30466)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t59616[] = {listed({TX(2283), TX(2275), TX(2284)}), f3560(6.0, s2_30449)}; call(G.pickOf2_3017, undefined, t59616, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2975, undefined, t59615, uint32_t(9)); });
}
(void)({ const Value t59617[] = {K_30445, P14_30446, Value((a2_30447 + (w_30448 * 0.3))), Value((h4_30454 + 0.5)), Value((w_30448 * 0.4)), Value(0.62), ({ const Value t59618[] = {listed({TX(2285), TX(2286), TX(2287), TX(2288), TX(2289), TX(2290)}), Value(s2_30449)}; call(G.turnOf_3014, undefined, t59618, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(529), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate3_2968, undefined, t59617, uint32_t(9)); });
(void)({ const Value t59619[] = {K_30445, P14_30446, Value((a2_30447 + (w_30448 / 2.0))), Value((w_30448 - 0.6)), Value((fl_30453 * h4_30454)), Value(2.6), tile_30456, made(SHAPE(550), {Value(1.0), (less(f3560(8.0, s2_30449), Value(0.5), 0) ? TX(2291) : TX(158)), Value(0.7)})}; call(G.roof2_2971, undefined, t59619, uint32_t(8)); });
if (less(({ const Value t59620[] = {K_30445}; call(G.eve3_2962, undefined, t59620, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t59621[] = {K_30445, P14_30446, Value(a2_30447), Value(0.0), Value(w_30448), Value((fl_30453 * h4_30454)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_2967, undefined, t59621, uint32_t(8)); });
}
if (less(f3560(9.0, s2_30449), Value(0.6), 0)) {
(void)({ const Value t59622[] = {K_30445, P14_30446, Value((a2_30447 + (w_30448 * 0.84))), Value(((fl_30453 * h4_30454) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_30449)}; call(G.steam_3011, undefined, t59622, uint32_t(8)); });
}
return undefined;
}
// r 96219
Value f3560(double n3_30458, double s2_30449) { Globals& G = *now_; 
return ({ const Value t59623[] = {Value(s2_30449), Value(n3_30458), Value(65.0)}; call(G.hash_224, undefined, t59623, uint32_t(3)); });
}
// function 96503
Value w3574(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_30573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_30561 = c.fn->held_()[1]; const Value P14_30564 = c.fn->held_()[2]; const Value d_30576 = c.fn->held_()[3]; const double k_30574 = num(c.fn->held_()[4]); const double y_30575 = num(c.fn->held_()[5]); const Value s2_30568 = c.fn->held_()[6];   
if (!truthy(q2_30573->v)) {
return undefined;
}
(void)({ const Value t60022[] = {K_30561, P14_30564, Value((((num(d_30576) * 4.5) * k_30574) - (0.8 * k_30574))), Value(((3.4 * k_30574) + y_30575)), Value((1.6 * k_30574)), Value((1.0 * k_30574)), ({ const Value t60023[] = {({ const Value t60024 = get(G.WORD_2959, NM(861), SITE(37248)); ({ const Value t60025[] = {Value(function(w3575, "", 1, {}, 2))}; invoke(t60024, NM(52), SITE(37249), t60025, uint32_t(1)); }); }), ({ const Value t60026[] = {s2_30568, q2_30573->v, add(d_30576, Value(2.0))}; call(G.hash_224, undefined, t60026, uint32_t(3)); })}; call(G.pickOf2_3017, undefined, t60023, uint32_t(2)); }), ({ Value t60028 = G.BAND_2949; element(t60028, ({ const Value t60027[] = {add(add(s2_30568, Value((num(q2_30573->v) * 2.0))), d_30576), Value(8.0)}; call(G.mod2_3016, undefined, t60027, uint32_t(2)); })); }), made(SHAPE(528), {Value(0.8)})}; call(G.plate3_2968, undefined, t60022, uint32_t(9)); });
if (less(q2_30573->v, Value(5.0), 0)) {
(void)({ const Value t60029[] = {K_30561, P14_30564, Value(((num(d_30576) * 2.4) * k_30574)), Value(((6.0 * k_30574) + y_30575)), Value((0.7 * k_30574)), Value((0.9 * k_30574)), TX(2)}; call(G.chochin_2975, undefined, t60029, uint32_t(7)); });
}
return undefined;
}
// Q2 101838
Value f3718(Value a2_31776, Value b_31777, Value c2_31778, Value d_31779, Value col_31780, Value L3_31731) { 
return ({ const Value t62679 = L3_31731; ({ const Value t62680[] = {a2_31776, b_31777, c2_31778, d_31779, col_31780, Value(3.0)}; invoke(t62679, NM(1625), SITE(38563), t62680, uint32_t(6)); }); });
}
// pt 105306
Value f3907(double x_33245, double z_33246, double y_33247, Value a2_33174, Value s2_33241, double o_33242, Value g_33243) { 
return ({ const Value t64812[] = {add(s2_33241, Value(x_33245)), Value((o_33242 + z_33246)), add(g_33243, Value(y_33247))}; call(a2_33174, undefined, t64812, uint32_t(3)); });
}
// function 107679
Value w4006(const Call& c) { (void)c;     Value q2_33833 = c[0]; 
return get(q2_33833, NM(222), SITE(40774));
}
// function 107957
Value w4058(const Call& c) { (void)c;     Value s2_34121 = c[0]; 
return get(s2_34121, NM(96), SITE(41092));
}
// a2 113014
double f4379(double q2_36066, double H6_36035, Value d_36036, double W8_36034, double i2_36063) { 
return (((q2_36066 >= 0.0) && (q2_36066 < H6_36035)) ? (num(element(d_36036, ((q2_36066 * W8_36034) + i2_36063))) / 255.0) : 0.0);
}
// U2 113294
Value f4422(Value p_36330, double dir_36322, double r_36321, double tw_36107, double kE_36109, double S37_36097, double sideY_36106, double th2_36108, double TT_36099) { 
return ({ double t70640 = (dir_36322 * num(element(p_36330, 0.0))); f4419(Value(t70640), element(p_36330, 1.0), Value(r_36321), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); });
}
// function 113339
Value w4431(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_36345 = c.fn->held_()[0]; const Value len2_36103 = c.fn->held_()[1]; const Value E2_36091 = c.fn->held_()[2]; const double M7_36343 = num(c.fn->held_()[3]); const Value W8_36334 = c.fn->held_()[4]; const Value TOP13_36344 = c.fn->held_()[5]; const Value O2_36333 = c.fn->held_()[6]; Box* topH_36137 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value base10_36337 = c.fn->held_()[8]; Box* hem_36342 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value roof4_36338 = c.fn->held_()[10]; const Value bay4_36339 = c.fn->held_()[11];  Value u_36396 = c[0]; 
Value z_36397 = add(back0_36345, Value((num(u_36396) * (num(len2_36103) - num(back0_36345))))); const Value t70690 = listOf(f4430(z_36397, O2_36333, len2_36103, topH_36137, base10_36337, E2_36091, hem_36342, roof4_36338, bay4_36339)); Value t_36398 = element(t70690, 0.0); Value b_36399 = element(t70690, 1.0); Value pl_36400 = ({ const Value t70691[] = {get(E2_36091, NM(445), SITE(43731)), Value((num(z_36397) / num(len2_36103)))}; call(G.line4_3618, undefined, t70691, uint32_t(2)); }); double d_36401 = Jmin(3.2, ((num(t_36398) - num(b_36399)) * 0.25)); Value l_36402 = Value(array());
{ double k_36404 = 0.0;
for (; (k_36404 <= M7_36343); (k_36404 = (k_36404 + 1.0))) {
{
Value y_36405 = (truthy(get(E2_36091, NM(1801), SITE(43733))) ? Value(({ double t70696 = ({ Value t70694 = add(b_36399, Value((k_36404 * 0.1))); Jmax(num(t70694), num(({ Value t70693 = get(E2_36091, NM(1801), SITE(43732)); element(t70693, k_36404); }))); }); Jmin(t70696, ({ double t70695 = (num(t_36398) - d_36401); (t70695 - ((M7_36343 - k_36404) * 0.1)); })); })) : add(b_36399, Value((({ double t70697 = ((num(t_36398) - d_36401) - num(b_36399)); (t70697 * k_36404); }) / M7_36343))));
(void)({ const Value t70698 = l_36402; ({ const Value t70699[] = {listed({f4429((num(f4423(y_36405, E2_36091)) * num(pl_36400)), y_36405, z_36397, E2_36091), y_36405, z_36397})}; invoke(t70698, NM(2), SITE(43734), t70699, uint32_t(1)); }); });
}
} }
Value we_36403 = element(element(l_36402, M7_36343), 0.0);
for (Walk t70700(TOP13_36344); t70700.next();) { Value q2_36406 = t70700.now();
(void)({ const Value t70701 = l_36402; ({ const Value t70702[] = {listed({Value((num(we_36403) * num(q2_36406))), Value((num(t_36398) - (d_36401 * Jpow(num(q2_36406), 5.0)))), z_36397})}; invoke(t70701, NM(2), SITE(43735), t70702, uint32_t(1)); }); });
}
return l_36402;
}
// us_ 113396
Value f4449(Value i_36464, Value ring6_36347) { 
return element(element(element(ring6_36347, i_36464), 0.0), 2.0);
}
// y 138210
double f4713(double u_38071, double bow4_38064) { 
return ((-bow4_38064) * (1.0 - ((4.0 * u_38071) * u_38071)));
}
// function 145915
Value w4786(const Call& c) { (void)c;   const Value was_38463 = c.fn->held_()[0];  Value q3_38470 = c[0]; 
return Value(({ Value t74419 = get(q3_38470, NM(1505), SITE(45790)); !equal(t74419, ({ Value t74417; t74417 = ({ const Value t74418 = was_38463; if (t74418.none()) goto L74416; get(t74418, NM(1505), SITE(45791)); }); L74416: t74417; })); }));
}
// function 146569
Value w4795(const Call& c) { (void)c;   const Value x_38487 = c.fn->held_()[0]; const Value l_38498 = c.fn->held_()[1]; const double W8_38496 = num(c.fn->held_()[2]); const double y_38499 = num(c.fn->held_()[3]);  Value s2_38504 = c[0]; Value n3_38505 = c[1]; 
return ({ const Value t74483 = x_38487; ({ const Value t74484[] = {s2_38504, add(l_38498, Value((W8_38496 / 2.0))), Value(((y_38499 + 15.0) + (num(n3_38505) * 14.0)))}; invoke(t74483, NM(29), SITE(45834), t74484, uint32_t(3)); }); });
}
// function 151036
Value w4814(const Call& c) { (void)c;   const Value c2_38653 = c.fn->held_()[0]; Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_38657 = c.fn->held_()[2]; Box* canHave2_38596 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place9_38661 = c.fn->held_()[4];  Value f3_38673 = c[0]; 
return ({ const Value t74674 = f4812(f3_38673, canHave2_38596, place9_38661); !truthy(t74674) ? t74674 : Value(!truthy(({ const Value t74672 = get(c2_38653, NM(1911), SITE(46080)); ({ const Value t74673[] = {Value(function(w4815, "", 1, {f3_38673, Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0), b_38657}, 2))}; invoke(t74672, NM(55), SITE(46081), t74673, uint32_t(1)); }); }))); });
}
// late3 151343
Value f4912(Value s2_38939, Value answer3_38629, Box* stamp3_38568, Box* note2_38561, Box* a2_38582, Box* own8_38569, Box* cash3_38563, Box* pay2_38562, Box* worth3_38595, Box* bodily_38616, Box* show4_38597, Box* money2_38588, Box* between6_38572, Box* known4_38566, Box* OWNED2_38615, Box* makeCar2_38583, Box* pick7_38573, Box* carName2_38578, Box* low9_38587, Box* FAULTS2_38558) { 
Value q2_38940 = get(s2_38939, NM(769), SITE(46863));
if (truthy(({ const Value t75469 = q2_38940; !truthy(t75469) ? t75469 : ({ const Value t75467 = get(q2_38940, NM(135), SITE(46864)); ({ const Value t75468[] = {TX(2946)}; invoke(t75467, NM(354), SITE(46865), t75468, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t75470 = null; set(s2_38939, NM(769), t75470, SITE(46866)); t75470; });
(void)f4822(s2_38939, q2_38940, Value((equal(get(q2_38940, NM(135), SITE(46867)), TX(2782)) ? 1.0 : 0.0)), stamp3_38568, note2_38561, a2_38582, own8_38569, cash3_38563, pay2_38562, worth3_38595, bodily_38616, show4_38597, money2_38588, between6_38572, known4_38566, OWNED2_38615, makeCar2_38583, pick7_38573, carName2_38578, low9_38587, FAULTS2_38558);
}
}
return undefined;
}
Value w4912(const Call& c) { (void)c; const Value answer3_38629 = c.fn->held_()[0]; Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_38561 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_38582 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_38563 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay2_38562 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_38595 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_38616 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_38597 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_38588 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_38572 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known4_38566 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_38615 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_38583 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_38573 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_38578 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_38587 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4912(c[0], answer3_38629, stamp3_38568, note2_38561, a2_38582, own8_38569, cash3_38563, pay2_38562, worth3_38595, bodily_38616, show4_38597, money2_38588, between6_38572, known4_38566, OWNED2_38615, makeCar2_38583, pick7_38573, carName2_38578, low9_38587, FAULTS2_38558)); }
// standings 153043
Value f4995(Value s2_39240, Value cls_39241) { 
Value l_39242 = ({ const Value t76183 = ({ const Value t76181 = global(NM(50), SITE(47527)); ({ const Value t76182[] = {element(get(s2_39240, NM(2030), SITE(47528)), cls_39241)}; invoke(t76181, NM(51), SITE(47529), t76182, uint32_t(1)); }); }); ({ const Value t76184[] = {Value(function(w4996, "", 1, {s2_39240}, 2))}; invoke(t76183, NM(16), SITE(47530), t76184, uint32_t(1)); }); });
return ({ const Value t76185 = l_39242; ({ const Value t76186[] = {Value(function(w4997, "", 2, {}, 2))}; invoke(t76185, NM(67), SITE(47531), t76186, uint32_t(1)); }); });
}
// function 153152
Value w5005(const Call& c) { (void)c;   const Value i2_39272 = c.fn->held_()[0];  Value c2_39273 = c[0]; 
return Value(equal(get(c2_39273, NM(110), SITE(47580)), i2_39272));
}
// giveCoupe 155819
Value f5217(Value s2_39961) { Globals& G = *now_; 
if (truthy(({ const bool t79107 = !truthy(element(G.CARS4_4610, 59.0)); t79107 ? Value(t79107) : get(get(s2_39961, NM(1983), SITE(50395)), NM(2165), SITE(50396)); }))) {
return undefined;
}
(void)({ const double t79108 = 1.0; set(get(s2_39961, NM(1983), SITE(50397)), NM(2165), Value(t79108), SITE(50398)); t79108; });
Value c2_39962 = f4981(s2_39961, Value(59.0), Value(0.0));
(void)({ const Value t79109 = global(NM(50), SITE(50399)); ({ const Value t79110[] = {c2_39962, made(SHAPE(821), {TX(2453), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(753), {TX(3027), Value(88.0)})})}; invoke(t79109, NM(427), SITE(50400), t79110, uint32_t(2)); }); });
(void)({ const Value t79111 = get(s2_39961, NM(1391), SITE(50401)); ({ const Value t79112[] = {c2_39962}; invoke(t79111, NM(2), SITE(50402), t79112, uint32_t(1)); }); });
return undefined;
}
Value w5217(const Call& c) { (void)c;  return Value(f5217(c[0])); }
// dim12 156381
Value f5231(Value c2_40053, Value d_40042) { Globals& G = *now_; 
return ({ const Value t79332[] = {({ const Value t79333 = c2_40053; ({ const Value t79334[] = {Value(function(w5232, "", 1, {d_40042}, 2))}; invoke(t79333, NM(16), SITE(50528), t79334, uint32_t(1)); }); })}; call(G.css9_4882, undefined, t79332, uint32_t(1)); });
}
Value w5231(const Call& c) { (void)c; const Value d_40042 = c.fn->held_()[0]; return Value(f5231(c[0], d_40042)); }
// function 157078
Value w5298(const Call& c) { (void)c;     Value q2_40277 = c[0]; 
return Value((num(element(({ const Value t79838 = q2_40277; ({ const Value t79839[] = {TX(1)}; invoke(t79838, NM(20), SITE(50839), t79839, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// diesel 160224
Value f5558(Value p_41148, Value s2_41149) { Globals& G = *now_; if (missing(s2_41149)) s2_41149 = Value(object()); 
(void)({ const Value t82232 = p_41148; ({ const Value t82233[] = {Value(0.0), Value(0.0), Value(function(w5559, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t82232, NM(431), SITE(52145), t82233, uint32_t(6)); }); });
double a2_41150 = (-0.66);
{ double n3_41153 = 0.0;
for (; (n3_41153 < 9.0); (n3_41153 = (n3_41153 + 1.0))) {
(void)({ const Value t82235 = p_41148; ({ const Value t82236[] = {Value(((a2_41150 + 0.06) + (n3_41153 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4353), Value(0.0)}; invoke(t82235, NM(126), SITE(52146), t82236, uint32_t(6)); }); });
} }
Value R3_41151 = ({ const Value t82237[] = {Value(9.0)}; call(G.rng6_5085, undefined, t82237, uint32_t(1)); });
if (!equal(get(s2_41149, NM(973), SITE(52147)), Value(0.0))) {
{ double n3_41154 = 0.0;
for (; (n3_41154 < 4.0); (n3_41154 = (n3_41154 + 1.0))) {
{
double x_41155 = (((a2_41150 + 0.19) + (n3_41154 * 0.135)) + 0.02);
(void)({ const Value t82239 = p_41148; ({ const Value t82240[] = {Value((x_41155 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R3_41151, undefined, nullptr, uint32_t(0)))))), TX(4342), Value(0.0)}; invoke(t82239, NM(126), SITE(52148), t82240, uint32_t(6)); }); });
{ double e_41156 = 0.0;
for (; (e_41156 < 7.0); (e_41156 = (e_41156 + 1.0))) {
{
double q2_41157 = ((x_41155 - 0.012) + (e_41156 * 0.008)); double h4_41158 = (0.06 + (0.11 * num(call(R3_41151, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t82242 = p_41148; ({ const Value t82243[] = {glue({TX(1643), Value(q2_41157), TX(4354), Value((q2_41157 + 0.01)), TX(197), Value((0.3 + (h4_41158 * 0.6))), TX(197), Value((q2_41157 + ((num(call(R3_41151, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(197), Value((0.3 + h4_41158))}), Value(0.0), (truthy(double(i32(e_41156) & i32(1.0))) ? TX(4355) : TX(4356)), Value(0.007)}; invoke(t82242, NM(217), SITE(52149), t82243, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t82244 = p_41148; ({ const Value t82245[] = {Value((a2_41150 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1665), Value(0.0), Value(0.01)}; invoke(t82244, NM(126), SITE(52150), t82245, uint32_t(7)); }); });
(void)({ const Value t82246 = p_41148; ({ const Value t82247[] = {glue({TX(1643), Value((a2_41150 + 1.05)), TX(4357), Value((a2_41150 + 1.17)), TX(4358)}), Value(0.0), TX(1665), Value(0.009)}; invoke(t82246, NM(217), SITE(52151), t82247, uint32_t(4)); }); });
(void)({ const Value t82248 = p_41148; ({ const Value t82249[] = {Value((a2_41150 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1676), Value(0.0)}; invoke(t82248, NM(126), SITE(52152), t82249, uint32_t(6)); }); });
{ double n3_41159 = 0.0;
for (; (n3_41159 < 12.0); (n3_41159 = (n3_41159 + 1.0))) {
{
double x_41160 = ((a2_41150 + 0.1) + (num(call(R3_41151, undefined, nullptr, uint32_t(0))) * 1.1)); double y_41161 = (0.675 + (num(call(R3_41151, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t82251 = p_41148; ({ const Value t82252[] = {listed({listed({Value(x_41160), Value(y_41161)}), listed({Value(((x_41160 + 0.03) + (num(call(R3_41151, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_41161 + ((num(call(R3_41151, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1664), Value(0.004)}; invoke(t82251, NM(183), SITE(52153), t82252, uint32_t(3)); }); });
}
} }
for (Walk t82253(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t82253.next();) { const Value t82254 = listOf(t82253.now()); Value n3_41162 = element(t82254, 0.0); Value x_41163 = element(t82254, 1.0);
(void)({ const Value t82255 = p_41148; ({ const Value t82256[] = {add(Value(a2_41150), x_41163), Value(0.71), Value(function(w5560, "", 1, {n3_41162}, 2))}; invoke(t82255, NM(431), SITE(52154), t82256, uint32_t(3)); }); });
}
return undefined;
}
// at 160966
Value w5627(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41348 = c.fn->held_()[0]; const bool v_41349 = truthy(c.fn->held_()[1]); const Value X_41352 = c.fn->held_()[2]; const Value P14_41347 = c.fn->held_()[3]; const double dead2_41351 = num(c.fn->held_()[4]); const Value d_41346 = c.fn->held_()[5];  Value t_41358 = c[0]; 
double dx_41359 = f5624(t_41358); Value m3_41360 = ({ Value t82739 = listed({listed({Value(0.0), get(G16_41348, NM(128), SITE(52419)), TX(61), made(SHAPE(903), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G16_41348, NM(128), SITE(52420))) - 0.1)), TX(61), made(SHAPE(474), {Value(1.0)})}), listed({Value((v_41349 ? 5.7 : 4.9)), add(X_41352, Value(0.2)), (v_41349 ? TX(1110) : TX(988)), made(SHAPE(183), {Value((-1.0))})}), listed({Value(9.4), add(X_41352, Value(0.2)), TX(762), made(SHAPE(183), {Value((-1.0))})})}); f5320(t_41358, TX(2880), t82739, Value(object())); }); Value helper2_41361 = (v_41349 ? null : ({ Value t82740 = listed({listed({Value(0.0), add(get(P14_41347, NM(300), SITE(52421)), Value(0.5)), TX(61)}), listed({Value(4.0), add(get(P14_41347, NM(300), SITE(52422)), Value(0.5)), TX(61)}), listed({Value(7.0), add(get(G16_41348, NM(532), SITE(52423)), Value(0.8)), TX(470)})}); f5320(t_41358, TX(4339), t82740, made(SHAPE(183), {Value((-1.0))})); }));
return made(SHAPE(904), {made(SHAPE(905), {Value(dx_41359), Value(less(t_41358, Value(4.5), 0)), Value((dx_41359 / num(get(get(G16_41348, NM(359), SITE(52424)), NM(126), SITE(52425))))), Value((dx_41359 / num(get(get(G16_41348, NM(359), SITE(52426)), NM(126), SITE(52427))))), Value(0.0), (v_41349 ? ({ const Value t82741[] = {t_41358, Value(5.9), Value(6.6)}; call(G.S19_5083, undefined, t82741, uint32_t(3)); }) : Value(0.0)), Value(!v_41349), Value(true), (v_41349 ? Value(0.0) : f5625(t_41358, dead2_41351)), Value(((!v_41349 || less(t_41358, Value(dead2_41351), 0)) ? (0.012 * std::sin((num(t_41358) * 40.0))) : 0.0))}), ({ const Value t82742 = listed({(truthy(get(m3_41360, NM(928), SITE(52428))) ? null : m3_41360), helper2_41361}); ({ const Value t82743[] = {global(NM(501), SITE(52429))}; invoke(t82742, NM(52), SITE(52430), t82743, uint32_t(1)); }); }), listed({({ const Value t82744[] = {d_41346, G16_41348, (v_41349 ? Value(0.0) : f5625(t_41358, dead2_41351)), Value(dx_41359)}; call(G.ghost_5108, undefined, t82744, uint32_t(4)); }), Value(function(w5628, "", 1, {Value(v_41349), t_41358, Value(dead2_41351), G16_41348, Value(dx_41359)}, 2))}), Value(function(w5629, "fx", 2, {t_41358, Value(v_41349), G16_41348, d_41346, Value(dx_41359), Value(dead2_41351)}, 2)), listed({Value(function(w5630, "", 1, {Value(v_41349), t_41358, G16_41348}, 2))})});
}
// view 161119
Value w5680(const Call& c) { Globals& G = *now_; (void)c;   const double half__41522 = num(c.fn->held_()[0]); const Value P14_41518 = c.fn->held_()[1];  Value t_41526 = c[0]; 
return (less(t_41526, Value(half__41522), 0) ? listed({({ const Value t82995[] = {Value((num(get(P14_41518, NM(128), SITE(52622))) - 0.5)), Value((num(get(P14_41518, NM(128), SITE(52623))) - 0.3)), ({ const Value t82996[] = {t_41526, Value(1.0), Value(4.0)}; call(G.S19_5083, undefined, t82996, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82995, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P14_41518, NM(128), SITE(52624)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// view 161207
Value w5715(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41616 = truthy(c.fn->held_()[0]); const Value X_41617 = c.fn->held_()[1];  Value t_41619 = c[0]; 
return (truthy(({ const bool t83144 = v_41616; !t83144 ? Value(t83144) : ({ const Value t83143[] = {t_41619, Value(4.2), Value(7.6)}; call(G.on6_5084, undefined, t83143, uint32_t(3)); }); })) ? listed({add(X_41617, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_41617, Value(0.35)), Value(1.15), Value(1.55)}));
}
// function 161264
Value w5728(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41651 = c[0]; 
return ({ const Value t83244 = p2_41651; ({ const Value t83245[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4455), G.INK13_5082, Value(0.005)}; invoke(t83244, NM(221), SITE(52786), t83245, uint32_t(4)); }); });
}
// function 161398
Value w5750(const Call& c) { (void)c;   const Value X_41768 = c.fn->held_()[0]; const double py2_41769 = num(c.fn->held_()[1]); const Value hot3_41767 = c.fn->held_()[2]; const Value G16_41744 = c.fn->held_()[3];  Value p_41774 = c[0]; 
return f5752(p_41774, X_41768, py2_41769, hot3_41767, G16_41744);
}
// function 161625
Value w5793(const Call& c) { Globals& G = *now_; (void)c;   const Value what_41932 = c.fn->held_()[0]; const Value t_41939 = c.fn->held_()[1];  Value p2_41948 = c[0]; 
return (equal(what_41932, TX(2728)) ? ({ const Value t83801[] = {p2_41948, made(SHAPE(851), {Value(less(t_41939, Value(2.3), 1))})}; call(G.clutch_1515, undefined, t83801, uint32_t(2)); }) : (equal(what_41932, TX(2726)) ? ({ const Value t83802 = p2_41948; ({ const Value t83803[] = {Value(0.0), Value((-0.1)), Value(function(w5794, "", 1, {t_41939}, 2))}; invoke(t83802, NM(431), SITE(53120), t83803, uint32_t(3)); }); }) : ({ const Value t83804[] = {p2_41948, t_41939}; call(G.gears_1552, undefined, t83804, uint32_t(2)); })));
}
// at 161756
Value w5829(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42066 = c.fn->held_()[0]; const double mx_42069 = num(c.fn->held_()[1]); const double wx_42070 = num(c.fn->held_()[2]); const double wy_42071 = num(c.fn->held_()[3]); const bool cage_42072 = truthy(c.fn->held_()[4]);  Value t_42073 = c[0]; 
Value arc2_42074 = ({ const Value t84006 = ({ const Value t84004[] = {t_42073, Value(0.5), Value(1.5)}; call(G.on8_5142, undefined, t84004, uint32_t(3)); }); truthy(t84006) ? t84006 : ({ const Value t84005[] = {t_42073, Value(1.8), Value(3.0)}; call(G.on8_5142, undefined, t84005, uint32_t(3)); }); }); double f3_42075 = (truthy(arc2_42074) ? (0.55 + (0.45 * std::fabs(({ double t84007 = std::sin((num(t_42073) * 91.0)); (t84007 * std::sin(((num(t_42073) * 57.0) + 1.0))); })))) : 0.0); Value m3_42076 = ({ Value t84008 = get(c2_42066, NM(909), SITE(53231)); Value t84009 = listed({listed({Value(0.0), Value(mx_42069), TX(2139), made(SHAPE(981), {TX(4519), Value(1.0)})}), listed({Value(3.2), Value(mx_42069), TX(2139), made(SHAPE(104), {TX(3932)})}), listed({Value(4.1), Value(mx_42069), TX(3934)})}); f5320(t_42073, t84008, t84009, made(SHAPE(183), {Value(1.0)})); });
if (less(t_42073, Value(3.2), 0)) {
(void)f5321(m3_42076, Value((wx_42070 - 0.16)), Value(((wy_42071 + 0.02) + (0.012 * std::sin((num(t_42073) * 21.0))))), undefined);
} else {
(void)f5321(m3_42076, Value((wx_42070 - 0.14)), Value(((wy_42071 + 0.03) + (0.04 * num(({ const Value t84010[] = {Value(Jmin(num(t_42073), 4.1)), Value(3.27)}; call(G.swing2_4918, undefined, t84010, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(982), {made(SHAPE(983), {Value(1.0), ({ const Value t84011[] = {Value((num(t_42073) / 3.0))}; call(G.clamp40_5138, undefined, t84011, uint32_t(1)); }), Value(cage_42072), Value(f3_42075)}), listed({m3_42076}), made(SHAPE(984), {Value(wx_42070), Value(wy_42071), Value(f3_42075)}), Value(function(w5830, "fx", 3, {arc2_42074, Value(wx_42070), Value(wy_42071), t_42073}, 2))});
}
// at 161815
Value w5839(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42110 = c.fn->held_()[0]; const bool mix__42114 = truthy(c.fn->held_()[1]); const double mx_42113 = num(c.fn->held_()[2]); const Value d_42112 = c.fn->held_()[3]; const Value G16_42111 = c.fn->held_()[4];  Value t_42115 = c[0]; 
Value m3_42116 = ({ Value t84067 = get(c2_42110, NM(909), SITE(53271)); Value t84068 = ((mix__42114 && equal(get(c2_42110, NM(909), SITE(53272)), TX(2886))) ? listed({listed({Value(0.0), Value((mx_42113 + (num(d_42112) * 0.25))), TX(61), made(SHAPE(104), {TX(93)})})}) : listed({listed({Value(0.0), Value(mx_42113), TX(4364), made(SHAPE(104), {(mix__42114 ? TX(1126) : TX(4530))})}), listed({Value(2.2), Value(mx_42113), (mix__42114 ? TX(1110) : TX(988))}), listed({Value(3.1), Value(mx_42113), TX(4082)})})); f5320(t_42115, t84067, t84068, made(SHAPE(183), {Value((-num(d_42112)))})); });
if (equal(get(m3_42116, NM(113), SITE(53273)), TX(4364))) {
(void)({ double t84069 = (mx_42113 - (num(d_42112) * 0.5)); f5321(m3_42116, Value(t84069), get(G16_42111, NM(2180), SITE(53274)), undefined); });
}
if (equal(get(m3_42116, NM(57), SITE(53275)), TX(93))) {
{
(void)f5321(m3_42116, Value((mx_42113 - (num(d_42112) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(986), {made(SHAPE(987), {Value(({ Value t84072 = ({ const Value t84070[] = {t_42115, Value(0.06), Value(0.4)}; call(G.S21_5141, undefined, t84070, uint32_t(3)); }); (num(t84072) * (1.0 - num(({ const Value t84071[] = {t_42115, Value(3.3), Value(3.65)}; call(G.S21_5141, undefined, t84071, uint32_t(3)); })))); })), Value((mix__42114 ? (0.009 * std::sin((num(t_42115) * 74.0))) : 0.0)), Value(false)}), listed({m3_42116}), (((equal(get(c2_42110, NM(909), SITE(53276)), TX(2886)) && equal(get(G16_42111, NM(56), SITE(53277)), TX(2525))) && !truthy(get(G16_42111, NM(555), SITE(53278)))) ? listed({Value(function(w5840, "", 1, {}, 2))}) : Value(array())), ((mix__42114 && equal(get(c2_42110, NM(909), SITE(53281)), TX(2886))) ? listed({Value((mx_42113 + (num(d_42112) * 0.02))), Value(1.14), get(G16_42111, NM(1915), SITE(53279)), get(G16_42111, NM(2180), SITE(53280))}) : null)});
}
// function 164315
Value w5893(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_42369 = c.fn->held_()[0]; const Value d_42364 = c.fn->held_()[1];  Value p_42387 = c[0]; 
return ({ const Value t84560[] = {p_42387, f3_42369, get(d_42364, NM(235), SITE(53623))}; call(G.tread2_5232, undefined, t84560, uint32_t(3)); });
}
// function 164425
Value w5917(const Call& c) { (void)c;   const Value s2_42481 = c.fn->held_()[0];  Value q3_42491 = c[0]; 
return ({ const Value t84790 = get(q3_42491, NM(2081), SITE(53801)); !truthy(t84790) ? t84790 : Value(!truthy(({ Value t84786; t84786 = ({ const Value t84789 = ({ const Value t84787 = get(s2_42481, NM(1729), SITE(53802)); ({ const Value t84788[] = {Value(function(w5918, "", 1, {q3_42491}, 2))}; invoke(t84787, NM(355), SITE(53803), t84788, uint32_t(1)); }); }); if (t84789.none()) goto L84785; get(t84789, NM(2081), SITE(53804)); }); L84785: t84786; }))); });
}
// tempOf 172584
Value f6016(Value i_42884) { Globals& G = *now_; 
if (truthy(get(G.S36_5579, NM(1783), SITE(54473)))) {
return ({ const Value t85616 = get(get(G.S36_5579, NM(1783), SITE(54474)), NM(2318), SITE(54475)); !t85616.none() ? t85616 : Value(18.0); });
}
Value w_42885 = element(get(G.S36_5579, NM(2319), SITE(54476)), i_42884);
return Value((truthy(w_42885) ? (18.0 + ({ double t85619 = (num(element(w_42885, 0.0)) - 18.0); (t85619 * std::exp(((-({ Value t85618 = ({ const Value t85617 = global(NM(511), SITE(54477)); invoke(t85617, NM(939), SITE(54478), nullptr, uint32_t(0)); }); (num(t85618) - num(element(w_42885, 1.0))); })) / 900000.0))); })) : 18.0));
}
// screenful 173899
Value f6051() { Globals& G = *now_; 
Value k_43007 = (truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0))) ? TX(2) : call(G.muchKey_5753, undefined, nullptr, uint32_t(0))); Value n3_43008 = (truthy(k_43007) ? element(get(G.S36_5579, NM(1034), SITE(54993)), k_43007) : Value(0.0)); Value hands2_43009 = ({ const Value t86067 = get(G.body2_5553, NM(18), SITE(54994)); ({ const Value t86068[] = {TX(4754)}; invoke(t86067, NM(2346), SITE(54995), t86068, uint32_t(1)); }); }); Value see3_43010 = (truthy(({ const bool t86069 = !truthy(k_43007); t86069 ? Value(t86069) : hands2_43009; })) ? Value(0.0) : (equal(n3_43008, Value(3.0)) ? Value(2.0) : get(get(G.S36_5579, NM(2361), SITE(54996)), NM(876), SITE(54997)))); bool bare6_43011 = equal(see3_43010, Value(2.0)); Value at14_43012 = add(add(add(add(add(n3_43008, TX(488)), see3_43010), TX(488)), k_43007), Value(bare6_43011));
{
(void)({ const Value t86070 = get(G.body2_5553, NM(18), SITE(54998)); ({ const Value t86071[] = {TX(4818), Value(equal(get(G.S36_5579, NM(110), SITE(54999)), Value(12.0)))}; invoke(t86070, NM(19), SITE(55000), t86071, uint32_t(2)); }); });
if (({ bool t86074 = equal(get(G.S36_5579, NM(110), SITE(55001)), Value(15.0)); !equal(Value(t86074), ({ const Value t86072 = get(G.body2_5553, NM(18), SITE(55002)); ({ const Value t86073[] = {TX(4819)}; invoke(t86072, NM(2346), SITE(55003), t86073, uint32_t(1)); }); })); })) {
{
(void)({ const Value t86075 = get(G.body2_5553, NM(18), SITE(55004)); ({ const Value t86076[] = {TX(4819), Value(equal(get(G.S36_5579, NM(110), SITE(55005)), Value(15.0)))}; invoke(t86075, NM(19), SITE(55006), t86076, uint32_t(2)); }); });
(void)({ Value t86079 = G.tour_5823; ({ const double t86078 = ({ const double t86077 = 0.0; set(G.strip4_5571, NM(1669), Value(t86077), SITE(55007)); t86077; }); set(t86079, NM(1669), Value(t86078), SITE(55008)); t86078; }); });
(void)({ Value t86082 = get(G.mini_5567, NM(77), SITE(55011)); ({ const bool t86081 = ({ const bool t86080 = true; set(get(G.tach_5565, NM(77), SITE(55009)), NM(2362), Value(t86080), SITE(55010)); t86080; }); set(t86082, NM(2362), Value(t86081), SITE(55012)); t86081; }); });
}
}
Value r_43013 = ({ const bool t86084 = ((less(global(NM(10), SITE(55013)), Value(520.0), 2) && !equal(get(G.S36_5579, NM(322), SITE(55014)), TX(2201))) && !truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0)))); !t86084 ? Value(t86084) : ({ const Value t86083 = hands2_43009; truthy(t86083) ? t86083 : Value(bare6_43011); }); });
if (!equal(r_43013, ({ const Value t86085 = get(G.body2_5553, NM(18), SITE(55015)); ({ const Value t86086[] = {TX(4820)}; invoke(t86085, NM(2346), SITE(55016), t86086, uint32_t(1)); }); }))) {
{
(void)({ const Value t86087 = get(G.body2_5553, NM(18), SITE(55017)); ({ const Value t86088[] = {TX(4820), r_43013}; invoke(t86087, NM(19), SITE(55018), t86088, uint32_t(2)); }); });
(void)({ Value t86091 = G.tour_5823; ({ const double t86090 = ({ const double t86089 = 0.0; set(G.strip4_5571, NM(1669), Value(t86089), SITE(55019)); t86089; }); set(t86091, NM(1669), Value(t86090), SITE(55020)); t86090; }); });
(void)({ Value t86094 = get(G.mini_5567, NM(77), SITE(55023)); ({ const bool t86093 = ({ const bool t86092 = true; set(get(G.tach_5565, NM(77), SITE(55021)), NM(2362), Value(t86092), SITE(55022)); t86092; }); set(t86094, NM(2362), Value(t86093), SITE(55024)); t86093; }); });
}
}
}
if (equal(get(G.screenful_6978, NM(53), SITE(55025)), at14_43012)) {
return undefined;
}
(void)({ const Value t86095 = at14_43012; set(G.screenful_6978, NM(53), t86095, SITE(55026)); t86095; });
(void)({ const Value t86096 = n3_43008; set(G.HUD_63, NM(218), t86096, SITE(55027)); t86096; });
(void)({ const Value t86097 = n3_43008; set(get(G.body2_5553, NM(2363), SITE(55028)), NM(2364), t86097, SITE(55029)); t86097; });
(void)({ const Value t86098 = see3_43010; set(get(G.body2_5553, NM(2363), SITE(55030)), NM(1326), t86098, SITE(55031)); t86098; });
(void)({ const Value t86099 = get(G.body2_5553, NM(18), SITE(55032)); ({ const Value t86100[] = {TX(1743), Value(bare6_43011)}; invoke(t86099, NM(19), SITE(55033), t86100, uint32_t(2)); }); });
(void)({ Value t86103 = get(({ const Value t86101[] = {TX(4821)}; call(G.__5552, undefined, t86101, uint32_t(1)); }), NM(2365), SITE(55034)); ({ const Value t86102 = element(G.MUCH_5752, n3_43008); set(t86103, NM(2316), t86102, SITE(55035)); t86102; }); });
(void)({ const Value t86105 = ({ const Value t86104[] = {TX(4821)}; call(G.__5552, undefined, t86104, uint32_t(1)); }); ({ const Value t86106[] = {TX(4822), add(TX(4823), element(G.MUCH_5752, n3_43008))}; invoke(t86105, NM(2357), SITE(55036), t86106, uint32_t(2)); }); });
(void)({ Value t86109 = G.tour_5823; ({ const double t86108 = ({ const double t86107 = 0.0; set(G.strip4_5571, NM(1669), Value(t86107), SITE(55037)); t86107; }); set(t86109, NM(1669), Value(t86108), SITE(55038)); t86108; }); });
(void)({ Value t86112 = get(G.mini_5567, NM(77), SITE(55041)); ({ const bool t86111 = ({ const bool t86110 = true; set(get(G.tach_5565, NM(77), SITE(55039)), NM(2362), Value(t86110), SITE(55040)); t86110; }); set(t86112, NM(2362), Value(t86111), SITE(55042)); t86111; }); });
return undefined;
}
Value w6051(const Call& c) { (void)c;  return Value(f6051()); }
// setLevel 174048
Value f6056(Value n3_43024, Value all6_43025) { Globals& G = *now_; 
if (truthy(get(G.S36_5579, NM(1783), SITE(55123)))) {
return undefined;
}
Value l_43026 = element(G.LEVELS3_4006, n3_43024); Value keep4_43027 = (truthy(all6_43025) ? Value(object()) : ({ const Value t86179 = global(NM(50), SITE(55124)); ({ const Value t86180[] = {({ const Value t86181 = get(l_43026, NM(470), SITE(55125)); ({ const Value t86182[] = {Value(function(w6057, "", 1, {}, 2))}; invoke(t86181, NM(16), SITE(55126), t86182, uint32_t(1)); }); })}; invoke(t86179, NM(1082), SITE(55127), t86180, uint32_t(1)); }); }));
(void)({ const Value t86183 = n3_43024; set(G.S36_5579, NM(422), t86183, SITE(55128)); t86183; });
(void)({ Value t86186 = G.S36_5579; ({ const Value t86185 = ({ Obj* t86184 = object(2); copyInto(t86184, get(l_43026, NM(179), SITE(55129))); copyInto(t86184, keep4_43027); Value{t86184}; }); set(t86186, NM(2327), t86185, SITE(55130)); t86185; }); });
(void)({ const double t86187 = 0.0; set(G.S36_5579, NM(2367), Value(t86187), SITE(55131)); t86187; });
(void)({ const Value t86188 = G.store4_4336; ({ const Value t86189[] = {TX(4829), Value(0.0)}; invoke(t86188, NM(179), SITE(55132), t86189, uint32_t(2)); }); });
(void)f6053(undefined);
if (truthy(call(G.stands4_5679, undefined, nullptr, uint32_t(0)))) {
(void)call(G.parkIt_5686, undefined, nullptr, uint32_t(0));
}
return undefined;
}
Value w6056(const Call& c) { (void)c;  return Value(f6056(c[0], c[1])); }
// constructor 944
Value w6231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43597 = c[0]; 
(void)({ const Value t88435 = ({ const Value t88434[] = {el2_43597}; construct(G.Surface_48, t88434, uint32_t(1)); }); set(self, NM(77), t88435, SITE(57484)); t88435; });
return self;
}
// live 1267
Value w6277(const Call& c) { (void)c;   const Value fuel2_43690 = c.fn->held_()[0]; const Value water5_43689 = c.fn->held_()[1]; const Value DIN3_43697 = c.fn->held_()[2]; const Value num22_43693 = c.fn->held_()[3]; const Value U2_43695 = c.fn->held_()[4]; const Value clk2_43684 = c.fn->held_()[5]; const Value TOP13_43706 = c.fn->held_()[6]; const Value bodyOf3_43696 = c.fn->held_()[7]; const Value clamp52_43686 = c.fn->held_()[8];  Value p_43852 = c[0]; Value S37_43853 = c[1]; Value D9_43854 = c[2]; Value v_43855 = c[3]; 
Value t_43856 = get(v_43855, NM(122), SITE(57810)); Value R3_43857 = TX(5226);
(void)({ const Value t88875 = p_43852; ({ const Value t88876[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t88877[] = {t_43856, D9_43854}; call(fuel2_43690, undefined, t88877, uint32_t(2)); }), R3_43857}; invoke(t88875, NM(2513), SITE(57811), t88876, uint32_t(7)); }); });
(void)({ const Value t88878 = p_43852; ({ const Value t88879[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t88880[] = {t_43856}; call(water5_43689, undefined, t88880, uint32_t(1)); }), R3_43857}; invoke(t88878, NM(2513), SITE(57812), t88879, uint32_t(7)); }); });
(void)({ const Value t88881 = p_43852; ({ const Value t88882[] = {get(v_43855, NM(35), SITE(57813)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t88883 = v_43855; ({ const Value t88884[] = {TX(5227), TX(5228)}; invoke(t88883, NM(239), SITE(57814), t88884, uint32_t(2)); }); }), ({ Obj* t88885 = object(2); copyInto(t88885, DIN3_43697); t88885->put(NM(2462), Value(20.0)); Value{t88885}; })}; invoke(t88881, NM(2507), SITE(57815), t88882, uint32_t(6)); }); });
(void)({ const Value t88886[] = {p_43852, get(v_43855, NM(899), SITE(57816)), Value((-90.0)), Value(28.0), Value(19.0), TX(5227), Value(44.0)}; call(num22_43693, undefined, t88886, uint32_t(7)); });
(void)({ const Value t88887 = p_43852; ({ const Value t88888[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5229), ({ const Value t88889 = get(v_43855, NM(101), SITE(57817)); !truthy(t88889) ? t88889 : Value(!truthy(get(t_43856, NM(2321), SITE(57818)))); }), TX(5230)}; invoke(t88887, NM(257), SITE(57819), t88888, uint32_t(6)); }); });
if (truthy(get(v_43855, NM(101), SITE(57820)))) {
(void)({ const Value t88890 = p_43852; ({ const Value t88891[] = {glue({Value(Jround(num(({ const Value t88892 = U2_43695; ({ const Value t88893[] = {TX(4965), ({ const Value t88894 = get(t_43856, NM(2322), SITE(57821)); !t88894.none() ? t88894 : Value(20.0); })}; invoke(t88892, NM(302), SITE(57822), t88893, uint32_t(2)); }); })))), TX(5231)}), Value(77.0), Value(79.0), Value(9.0), TX(5227), made(SHAPE(1117), {Value(1.0), Value(100.0)})}; invoke(t88890, NM(37), SITE(57823), t88891, uint32_t(6)); }); });
}
for (Walk t88895(listed({listed({Value((-90.0)), ({ const Value t88897[] = {Value(((-126.0) + (252.0 * num(f6259(v_43855, f6255(D9_43854, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t88897, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t88898 = p_43852; ({ const Value t88899[] = {S37_43853, get(v_43855, NM(0), SITE(57824))}; invoke(t88898, NM(1385), SITE(57825), t88899, uint32_t(2)); }); })})})); t88895.next();) { const Value t88896 = listOf(t88895.now()); Value x_43858 = element(t88896, 0.0); Value w_43859 = element(t88896, 1.0);
{
(void)({ const Value t88900 = p_43852; ({ const Value t88901[] = {x_43858, Value((-14.0)), w_43859, TX(934), Value(57.0), Value(3.0), R3_43857, Value(0.0)}; invoke(t88900, NM(552), SITE(57826), t88901, uint32_t(8)); }); });
(void)({ const Value t88902 = p_43852; ({ const Value t88903[] = {x_43858, Value((-14.0)), Value(10.5), TX(5232)}; invoke(t88902, NM(231), SITE(57827), t88903, uint32_t(4)); }); });
(void)({ const Value t88904 = p_43852; ({ const Value t88905[] = {x_43858, Value((-14.0)), Value(10.5), Value(1.0), TX(5233)}; invoke(t88904, NM(47), SITE(57828), t88905, uint32_t(5)); }); });
}
}
return undefined;
}
// back 1741
Value w6309(const Call& c) { (void)c; Value self = c.self;  const Value TALL9_43699 = c.fn->held_()[0]; const Value TAU87_43694 = c.fn->held_()[1]; const Value U2_43695 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4]; const Value figured_43714 = c.fn->held_()[5]; const Value LEAN0_43704 = c.fn->held_()[6];  Value p_44060 = c[0]; Value S37_44061 = c[1]; Value D9_44062 = c[2]; 
Value x_44063 = get(p_44060, NM(7), SITE(58201)); Value W8_44064 = TX(5412);
(void)({ const Value t89566 = p_44060; ({ const Value t89567[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5413), TX(218), Value(1.4)}; invoke(t89566, NM(82), SITE(58202), t89567, uint32_t(8)); }); });
(void)({ const Value t89568 = p_44060; ({ const Value t89569[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t89570 = p_44060; ({ const Value t89571[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5414), TX(5415), TX(5416)}; invoke(t89570, NM(1062), SITE(58203), t89571, uint32_t(7)); }); }), TX(5417), Value(1.6)}; invoke(t89568, NM(82), SITE(58204), t89569, uint32_t(8)); }); });
(void)({ const Value t89572 = x_44063; invoke(t89572, NM(31), SITE(58205), nullptr, uint32_t(0)); });
(void)({ const Value t89573 = x_44063; invoke(t89573, NM(290), SITE(58206), nullptr, uint32_t(0)); });
if (!truthy(get(p_44060, NM(204), SITE(58207)))) {
{ double i_44065 = 0.0;
for (; (i_44065 < 88.0); (i_44065 = (i_44065 + 1.0))) {
{
double y_44066 = ((-86.0) + (i_44065 * 2.0));
(void)({ const Value t89575 = x_44063; invoke(t89575, NM(159), SITE(58208), nullptr, uint32_t(0)); });
(void)({ const Value t89576 = x_44063; ({ const Value t89577[] = {Value((-180.0)), Value(y_44066)}; invoke(t89576, NM(166), SITE(58209), t89577, uint32_t(2)); }); });
(void)({ const Value t89578 = x_44063; ({ const Value t89579[] = {Value((-70.0)), Value((y_44066 + (std::sin((i_44065 * 1.7)) * 3.0))), Value(50.0), Value((y_44066 - (std::cos((i_44065 * 2.3)) * 3.0))), Value(180.0), Value((y_44066 + (std::sin(i_44065) * 1.5)))}; invoke(t89578, NM(213), SITE(58210), t89579, uint32_t(6)); }); });
(void)({ const double t89580 = 0.8; set(x_44063, NM(162), Value(t89580), SITE(58211)); t89580; });
(void)({ const Value t89581 = (truthy(Jmod(i_44065, 3.0)) ? TX(5418) : TX(5419)); set(x_44063, NM(158), t89581, SITE(58212)); t89581; });
(void)({ const Value t89582 = x_44063; invoke(t89582, NM(163), SITE(58213), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t89583 = x_44063; invoke(t89583, NM(38), SITE(58214), nullptr, uint32_t(0)); });
for (Walk t89584(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t89584.next();) { const Value t89585 = listOf(t89584.now()); Value m3_44067 = element(t89585, 0.0); Value r_44068 = element(t89585, 1.0);
{
double y_44069 = (less(m3_44067, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t89586 = p_44060; ({ const Value t89587[] = {m3_44067, Value(y_44069), r_44068, TX(5168)}; invoke(t89586, NM(231), SITE(58215), t89587, uint32_t(4)); }); });
(void)({ const Value t89588 = p_44060; ({ const Value t89589[] = {m3_44067, Value(y_44069), Value((num(r_44068) - 1.4)), Value(2.6), ({ const Value t89590 = p_44060; ({ const Value t89591[] = {m3_44067, Value(y_44069), r_44068}; invoke(t89590, NM(1047), SITE(58216), t89591, uint32_t(3)); }); })}; invoke(t89588, NM(47), SITE(58217), t89589, uint32_t(5)); }); });
(void)({ const Value t89592 = p_44060; ({ const Value t89593[] = {m3_44067, Value(y_44069), Value((num(r_44068) - 4.0)), TX(5420), TX(5168)}; invoke(t89592, NM(683), SITE(58218), t89593, uint32_t(5)); }); });
}
}
(void)({ const Value t89594 = p_44060; ({ const Value t89595[] = {S37_44061, Value(64.0), made(SHAPE(1111), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W8_44064, W8_44064, TX(5170)}), TX(5171)})}; invoke(t89594, NM(2508), SITE(58219), t89595, uint32_t(3)); }); });
(void)({ const Value t89596 = p_44060; ({ const Value t89597[] = {S37_44061, get(S37_44061, NM(1097), SITE(58220)), get(S37_44061, NM(288), SITE(58221)), Value(64.6), Value(2.4), TX(5171)}; invoke(t89596, NM(901), SITE(58222), t89597, uint32_t(6)); }); });
(void)({ const Value t89598 = p_44060; ({ const Value t89599[] = {S37_44061, Value(46.6), Value(10.6), W8_44064, made(SHAPE(1112), {TALL9_43699, TX(5172)})}; invoke(t89598, NM(2509), SITE(58223), t89599, uint32_t(5)); }); });
(void)({ const Value t89600 = p_44060; ({ const Value t89601[] = {add(TX(5421), get(S37_44061, NM(2510), SITE(58224))), Value((-110.0)), Value(57.0), Value(7.0), TX(5174), made(SHAPE(1115), {Value(52.0)})}; invoke(t89600, NM(596), SITE(58225), t89601, uint32_t(6)); }); });
(void)({ const Value t89602 = p_44060; ({ const Value t89603[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5413)}; invoke(t89602, NM(231), SITE(58226), t89603, uint32_t(4)); }); });
(void)({ const Value t89604 = p_44060; ({ const Value t89605[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W8_44064}; invoke(t89604, NM(47), SITE(58227), t89605, uint32_t(5)); }); });
{ double i_44070 = 0.0;
for (; (i_44070 < 60.0); (i_44070 = (i_44070 + 1.0))) {
{
double a2_44071 = ((i_44070 * num(TAU87_43694)) / 60.0); double c2_44072 = std::cos(a2_44071); double s2_44073 = std::sin(a2_44071); bool h4_44074 = (Jmod(i_44070, 5.0) == 0.0);
(void)({ const Value t89607 = p_44060; ({ const Value t89608[] = {W8_44064, Value((h4_44074 ? 1.6 : 0.8)), Value(((-110.0) + (c2_44072 * 32.0))), Value((2.0 + (s2_44073 * 32.0))), Value(((-110.0) + (c2_44072 * (h4_44074 ? 26.5 : 29.0)))), Value((2.0 + (s2_44073 * (h4_44074 ? 26.5 : 29.0))))}; invoke(t89607, NM(48), SITE(58228), t89608, uint32_t(6)); }); });
}
} }
(void)f6266(p_44060, 26.0, 2.0, 60.0, f6255(D9_44062, TOP13_43706, bodyOf3_43696), undefined, figured_43714, LEAN0_43704, U2_43695);
(void)({ const Value t89609 = p_44060; ({ const Value t89610[] = {get(U2_43695, NM(115), SITE(58229)), Value(26.0), Value((-16.0)), Value(7.4), TX(5174)}; invoke(t89609, NM(596), SITE(58230), t89610, uint32_t(5)); }); });
for (Walk t89611(get(self, NM(1154), SITE(58231))); t89611.next();) { const Value t89612 = listOf(t89611.now()); Value X_44075 = element(t89612, 0.0); Value y_44076 = element(t89612, 1.0); Value n3_44077 = element(t89612, 2.0);
{
(void)({ const Value t89613 = p_44060; ({ const Value t89614[] = {X_44075, y_44076, Value(21.5), TX(5168)}; invoke(t89613, NM(231), SITE(58232), t89614, uint32_t(4)); }); });
(void)({ const Value t89615 = p_44060; ({ const Value t89616[] = {X_44075, y_44076, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1113), {Value(4.0), n3_44077, TX(5422), Value(1.6), W8_44064, Value(7.2), Value(0.5), (equal(n3_44077, TX(5132)) ? TX(5171) : null)})}; invoke(t89615, NM(1133), SITE(58233), t89616, uint32_t(6)); }); });
}
}
return undefined;
}
// function 1823
Value w6315(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value p_44093 = c.fn->held_()[1]; const Value W8_44096 = c.fn->held_()[2];  const Value t89686 = listOf(c[0]); Value X_44105 = element(t89686, 0.0); Value y_44106 = element(t89686, 1.0); Value n3_44107 = element(t89686, 2.0); Value i_44108 = c[1]; 
{ double k_44109 = 0.0;
for (; (k_44109 <= 4.0); (k_44109 = (k_44109 + 1.0))) {
{
Value w_44110 = ({ const Value t89688[] = {Value(((-56.0) + (k_44109 * 28.0)))}; call(clk2_43684, undefined, t89688, uint32_t(1)); }); double c2_44111 = std::cos(num(w_44110)); double s2_44112 = std::sin(num(w_44110));
(void)({ const Value t89689 = p_44093; ({ const Value t89690[] = {((equal(i_44108, Value(1.0)) ? (k_44109 == 4.0) : (k_44109 == 0.0)) ? TX(5433) : W8_44096), Value((truthy(Jmod(k_44109, 2.0)) ? 1.0 : 2.0)), add(X_44105, Value((c2_44111 * 21.0))), add(add(y_44106, Value(8.0)), Value((s2_44112 * 21.0))), add(X_44105, Value((c2_44111 * 14.5))), add(add(y_44106, Value(8.0)), Value((s2_44112 * 14.5)))}; invoke(t89689, NM(48), SITE(58279), t89690, uint32_t(6)); }); });
}
} }
(void)({ const Value t89691 = p_44093; ({ const Value t89692[] = {n3_44107, X_44105, add(y_44106, Value(19.0)), Value(7.4), W8_44096, made(SHAPE(108), {Value(5.4)})}; invoke(t89691, NM(596), SITE(58280), t89692, uint32_t(6)); }); });
return undefined;
}
// live 2213
Value w6348(const Call& c) { (void)c;   const Value SANS3_43698 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2];  Value p_44344 = c[0]; Value S37_44345 = c[1]; Value D9_44346 = c[2]; Value v_44347 = c[3]; 
Value t_44348 = get(v_44347, NM(122), SITE(58610)); Value I2_44349 = TX(5540);
(void)({ const Value t90250 = p_44344; ({ const Value t90251[] = {Value(toStr(get(v_44347, NM(899), SITE(58611)))), Value((-45.5)), Value(60.0), Value(11.5), I2_44349, ({ Obj* t90252 = object(2); copyInto(t90252, SANS3_43698); t90252->put(NM(2462), Value(25.0)); Value{t90252}; })}; invoke(t90250, NM(2507), SITE(58612), t90251, uint32_t(6)); }); });
(void)({ const Value t90253 = p_44344; ({ const Value t90254[] = {get(v_44347, NM(35), SITE(58613)), Value((-70.4)), Value(60.0), Value(11.5), ({ const Value t90255 = v_44347; ({ const Value t90256[] = {I2_44349, TX(5541)}; invoke(t90255, NM(239), SITE(58614), t90256, uint32_t(2)); }); }), ({ Obj* t90257 = object(2); copyInto(t90257, SANS3_43698); t90257->put(NM(2462), Value(9.0)); Value{t90257}; })}; invoke(t90253, NM(2507), SITE(58615), t90254, uint32_t(6)); }); });
(void)({ const Value t90258 = p_44344; ({ const Value t90259[] = {Value(106.0), Value((-49.0)), ({ const Value t90260[] = {Value(((-120.0) + (240.0 * num(({ const Value t90261[] = {Value((num((truthy(get(v_44347, NM(101), SITE(58617))) ? ({ const Value t90262 = get(t_44348, NM(2480), SITE(58616)); truthy(t90262) ? t90262 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t90261, uint32_t(3)); })))))}; call(clk2_43684, undefined, t90260, uint32_t(1)); }), TX(5178), Value(33.0), Value(2.6), TX(5525), Value(8.0)}; invoke(t90258, NM(552), SITE(58618), t90259, uint32_t(8)); }); });
(void)({ const Value t90263 = p_44344; ({ const Value t90264[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5542)}; invoke(t90263, NM(231), SITE(58619), t90264, uint32_t(4)); }); });
(void)({ const Value t90265 = p_44344; ({ const Value t90266[] = {Value(106.0), Value(47.0), ({ const Value t90267[] = {Value(((-120.0) + (240.0 * num(({ const Value t90268[] = {Value(((num(({ const Value t90269 = get(t_44348, NM(2514), SITE(58620)); !t90269.none() ? t90269 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t90268, uint32_t(3)); })))))}; call(clk2_43684, undefined, t90267, uint32_t(1)); }), TX(5178), Value(33.0), Value(2.6), TX(5525), Value(8.0)}; invoke(t90265, NM(552), SITE(58621), t90266, uint32_t(8)); }); });
(void)({ const Value t90270 = p_44344; ({ const Value t90271[] = {Value(106.0), Value(47.0), Value(5.0), TX(5542)}; invoke(t90270, NM(231), SITE(58622), t90271, uint32_t(4)); }); });
(void)({ const Value t90272 = p_44344; ({ const Value t90273[] = {Value((-48.0)), Value(0.0), ({ const Value t90274 = p_44344; ({ const Value t90275[] = {S37_44345, get(v_44347, NM(0), SITE(58623))}; invoke(t90274, NM(1385), SITE(58624), t90275, uint32_t(2)); }); }), TX(5178), Value(78.0), Value(4.0), TX(5525), Value(16.0)}; invoke(t90272, NM(552), SITE(58625), t90273, uint32_t(8)); }); });
(void)({ const Value t90276 = p_44344; ({ const Value t90277[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t90278 = p_44344; ({ const Value t90279[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5543), TX(1710)}; invoke(t90278, NM(1062), SITE(58626), t90279, uint32_t(6)); }); })}; invoke(t90276, NM(231), SITE(58627), t90277, uint32_t(4)); }); });
return undefined;
}
// point 4377
Value w6504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45427 = c[0]; Value py2_45428 = c[1]; Value r_45429 = c[2]; Value a0_45430 = c[3]; Value a1_45431 = c[4]; Value f3_45432 = c[5]; Value c2_45433 = c[6]; Value t92534 = c[7]; if (t92534.undef()) t92534 = Value(0.09); Value w_45434 = t92534; Value t92535 = c[8]; if (t92535.undef()) t92535 = Value(object()); Value o_45435 = t92535; 
(void)({ const Value t92536 = self; ({ const Value t92537[] = {px3_45427, py2_45428, ({ const Value t92538[] = {({ const Value t92539[] = {a0_45430, a1_45431, ({ const Value t92540[] = {f3_45432, Value((-0.02)), Value(1.02)}; call(G.clamp2_96, undefined, t92540, uint32_t(3)); })}; call(G.mix_98, undefined, t92539, uint32_t(3)); })}; call(G.clk_97, undefined, t92538, uint32_t(1)); }), ({ const Value t92541 = get(o_45435, NM(135), SITE(60006)); truthy(t92541) ? t92541 : TX(5178); }), Value((num(r_45429) * 0.76)), Value(((num(r_45429) * num(w_45434)) * 1.5)), c2_45433, Value((num(r_45429) * 0.16)), made(SHAPE(1124), {Value(less(r_45429, Value(24.0), 0))})}; invoke(t92536, NM(552), SITE(60007), t92537, uint32_t(9)); }); });
(void)({ const Value t92542 = self; ({ const Value t92543[] = {px3_45427, py2_45428, Value((num(r_45429) * 0.13)), ({ const Value t92544 = get(o_45435, NM(1073), SITE(60008)); truthy(t92544) ? t92544 : TX(5308); })}; invoke(t92542, NM(231), SITE(60009), t92543, uint32_t(4)); }); });
return undefined;
}
// function 4445
Value w6523(const Call& c) { (void)c;   const Value X_45504 = c.fn->held_()[0]; const Value Y_45505 = c.fn->held_()[1];  const Value t92648 = listOf(c[0]); Value x_45506 = element(t92648, 0.0); Value y_45507 = element(t92648, 1.0); Value r_45508 = element(t92648, 2.0); 
return Value(less(Value(({ double t92649 = (num(X_45504) - num(x_45506)); Jhypot(t92649, (num(Y_45505) - num(y_45507))); })), r_45508, 0));
}
// max 4721
Value w6557(const Call& c) { (void)c;     Value r_45624 = c[0]; Value lim9_45625 = c[1]; 
return Value((std::ceil(((num(r_45624) * Jmax(1.05, (num(lim9_45625) * 1.04))) / 2000.0)) * 2000.0));
}
// back 4907
Value w6569(const Call& c) { Globals& G = *now_; (void)c;     Value p_45707 = c[0]; Value S37_45708 = c[1]; 
(void)({ const Value t93329 = p_45707; ({ const Value t93330[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5446), TX(5926), Value(1.4)}; invoke(t93329, NM(278), SITE(60499), t93330, uint32_t(5)); }); });
(void)({ const Value t93331 = p_45707; ({ const Value t93332[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(5185)}; invoke(t93331, NM(278), SITE(60500), t93332, uint32_t(3)); }); });
(void)({ const Value t93333 = p_45707; ({ const Value t93334[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t93335 = p_45707; ({ const Value t93336[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t93335, NM(1698), SITE(60501), t93336, uint32_t(3)); }); })}; invoke(t93333, NM(231), SITE(60502), t93334, uint32_t(4)); }); });
(void)({ const Value t93337 = p_45707; ({ const Value t93338[] = {Value(73.0), Value(16.0), Value(58.0), TX(5927), TX(5928)}; invoke(t93337, NM(683), SITE(60503), t93338, uint32_t(5)); }); });
(void)({ const Value t93339 = p_45707; ({ const Value t93340[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t93341 = p_45707; ({ const Value t93342[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t93341, NM(1698), SITE(60504), t93342, uint32_t(3)); }); })}; invoke(t93339, NM(231), SITE(60505), t93340, uint32_t(4)); }); });
(void)({ const Value t93343 = p_45707; ({ const Value t93344[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(5929), TX(5930)}; invoke(t93343, NM(683), SITE(60506), t93344, uint32_t(5)); }); });
(void)({ const Value t93345 = p_45707; ({ const Value t93346[] = {S37_45708, get(S37_45708, NM(1097), SITE(60507)), get(S37_45708, NM(288), SITE(60508)), Value(84.0), Value(7.0), TX(5931)}; invoke(t93345, NM(901), SITE(60509), t93346, uint32_t(6)); }); });
(void)({ const Value t93347 = p_45707; ({ const Value t93348[] = {S37_45708, Value(88.0), made(SHAPE(1114), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5932), TX(5932), TX(5933)})})}; invoke(t93347, NM(2508), SITE(60510), t93348, uint32_t(3)); }); });
(void)({ const Value t93349 = p_45707; ({ const Value t93350[] = {S37_45708, Value(62.0), Value(14.0), TX(5932), made(SHAPE(1112), {({ Obj* t93351 = object(2); copyInto(t93351, G.SANS_126); t93351->put(NM(2484), Value(0.14)); Value{t93351}; }), TX(5931)})}; invoke(t93349, NM(2509), SITE(60511), t93350, uint32_t(5)); }); });
(void)({ const Value t93352 = p_45707; ({ const Value t93353[] = {add(add(TX(5899), get(S37_45708, NM(2510), SITE(60512))), TX(5084)), Value((-36.0)), Value(30.0), Value(8.0), TX(5477), made(SHAPE(1062), {Value(1.0)})}; invoke(t93352, NM(596), SITE(60513), t93353, uint32_t(6)); }); });
(void)({ const Value t93354 = p_45707; ({ const Value t93355[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(5934), TX(5935)}; invoke(t93354, NM(269), SITE(60514), t93355, uint32_t(7)); }); });
for (Walk t93356(listed({listed({Value((-12.0)), TX(1891), TX(932)}), listed({Value(45.0), TX(1623), TX(1893)})})); t93356.next();) { const Value t93357 = listOf(t93356.now()); Value y_45709 = element(t93357, 0.0); Value hi_45710 = element(t93357, 1.0); Value lo_45711 = element(t93357, 2.0);
{
{ double i_45712 = 0.0;
for (; (i_45712 <= 4.0); (i_45712 = (i_45712 + 1.0))) {
{
Value an2_45713 = ({ const Value t93359[] = {Value((62.0 + (i_45712 * 14.0)))}; call(G.clk_97, undefined, t93359, uint32_t(1)); }); double c2_45714 = std::cos(num(an2_45713)); double q2_45715 = std::sin(num(an2_45713));
(void)({ const Value t93360 = p_45707; ({ const Value t93361[] = {(({ double t93362 = i_45712; (t93362 == (less(y_45709, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(5931) : TX(5932)), Value((truthy(Jmod(i_45712, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_45714 * 34.0))), add(y_45709, Value((q2_45715 * 34.0))), Value((75.0 + (c2_45714 * 43.0))), add(y_45709, Value((q2_45715 * 43.0)))}; invoke(t93360, NM(48), SITE(60515), t93361, uint32_t(6)); }); });
}
} }
(void)({ const Value t93363 = p_45707; ({ const Value t93364[] = {hi_45710, Value(91.0), Value((num(y_45709) - 18.0)), Value(7.6), TX(5932), made(SHAPE(1127), {Value(700.0)})}; invoke(t93363, NM(37), SITE(60516), t93364, uint32_t(6)); }); });
(void)({ const Value t93365 = p_45707; ({ const Value t93366[] = {lo_45711, Value(91.0), add(y_45709, Value(18.0)), Value(7.6), TX(5932), made(SHAPE(1127), {Value(700.0)})}; invoke(t93365, NM(37), SITE(60517), t93366, uint32_t(6)); }); });
}
}
return undefined;
}
// live 4928
Value w6570(const Call& c) { Globals& G = *now_; (void)c;     Value p_45716 = c[0]; Value S37_45717 = c[1]; Value D9_45718 = c[2]; Value v_45719 = c[3]; 
(void)({ const Value t93367 = p_45716; ({ const Value t93368[] = {get(v_45719, NM(35), SITE(60518)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t93369 = v_45719; ({ const Value t93370[] = {TX(5936), TX(5937)}; invoke(t93369, NM(239), SITE(60519), t93370, uint32_t(2)); }); }), TX(5938), made(SHAPE(1115), {Value(18.0)})}; invoke(t93367, NM(2515), SITE(60520), t93368, uint32_t(7)); }); });
(void)({ const Value t93371 = p_45716; ({ const Value t93372[] = {get(v_45719, NM(899), SITE(60521)), Value((-24.0)), Value(55.0), Value(13.0), TX(5936), TX(5938), made(SHAPE(1116), {Value(3.0), Value(32.0)})}; invoke(t93371, NM(2515), SITE(60522), t93372, uint32_t(7)); }); });
(void)({ const Value t93373 = p_45716; ({ const Value t93374[] = {get(v_45719, NM(2516), SITE(60523)), Value((-24.0)), Value(68.6), Value(6.4), TX(5936), made(SHAPE(1164), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t93373, NM(37), SITE(60524), t93374, uint32_t(6)); }); });
(void)({ const Value t93375 = p_45716; ({ const Value t93376[] = {Value(75.0), Value((-12.0)), ({ const Value t93377[] = {Value((118.0 - (56.0 * num(({ const Value t93378[] = {({ const Value t93379[] = {get(v_45719, NM(122), SITE(60525))}; call(G.water_116, undefined, t93379, uint32_t(1)); })}; call(G.clamp2_96, undefined, t93378, uint32_t(1)); })))))}; call(G.clk_97, undefined, t93377, uint32_t(1)); }), TX(5178), Value(33.0), Value(4.4), TX(5931), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93375, NM(552), SITE(60526), t93376, uint32_t(9)); }); });
(void)({ const Value t93380 = p_45716; ({ const Value t93381[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(5932)}; invoke(t93380, NM(231), SITE(60527), t93381, uint32_t(4)); }); });
(void)({ const Value t93382 = p_45716; ({ const Value t93383[] = {Value(75.0), Value(45.0), ({ const Value t93384[] = {Value((118.0 - (56.0 * num(({ const Value t93385[] = {get(v_45719, NM(122), SITE(60528)), D9_45718}; call(G.fuel_117, undefined, t93385, uint32_t(2)); })))))}; call(G.clk_97, undefined, t93384, uint32_t(1)); }), TX(5178), Value(33.0), Value(4.4), TX(5931), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93382, NM(552), SITE(60529), t93383, uint32_t(9)); }); });
(void)({ const Value t93386 = p_45716; ({ const Value t93387[] = {Value(75.0), Value(45.0), Value(8.0), TX(5932)}; invoke(t93386, NM(231), SITE(60530), t93387, uint32_t(4)); }); });
(void)({ const Value t93388 = p_45716; ({ const Value t93389[] = {Value((-36.0)), Value(4.0), ({ const Value t93390 = p_45716; ({ const Value t93391[] = {S37_45717, get(v_45719, NM(0), SITE(60531))}; invoke(t93390, NM(1385), SITE(60532), t93391, uint32_t(2)); }); }), TX(5178), Value(82.0), Value(6.6), TX(5931), Value(14.0)}; invoke(t93388, NM(552), SITE(60533), t93389, uint32_t(8)); }); });
(void)({ const Value t93392 = p_45716; ({ const Value t93393[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(5932)}; invoke(t93392, NM(231), SITE(60534), t93393, uint32_t(4)); }); });
return undefined;
}
// live 5006
Value w6574(const Call& c) { Globals& G = *now_; (void)c;     Value p_45738 = c[0]; Value S37_45739 = c[1]; Value D9_45740 = c[2]; Value v_45741 = c[3]; 
Value t_45742 = get(v_45741, NM(122), SITE(60597));
(void)({ const Value t93492 = p_45738; ({ const Value t93493[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93494[] = {t_45742, D9_45740}; call(G.press_118, undefined, t93494, uint32_t(2)); }), TX(5623)}; invoke(t93492, NM(2513), SITE(60598), t93493, uint32_t(7)); }); });
(void)({ const Value t93495 = p_45738; ({ const Value t93496[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93497[] = {t_45742}; call(G.oilP_114, undefined, t93497, uint32_t(1)); }), TX(5623)}; invoke(t93495, NM(2513), SITE(60599), t93496, uint32_t(7)); }); });
(void)({ const Value t93498 = p_45738; ({ const Value t93499[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93500[] = {t_45742}; call(G.water_116, undefined, t93500, uint32_t(1)); }), TX(5623)}; invoke(t93498, NM(2513), SITE(60600), t93499, uint32_t(7)); }); });
(void)({ const Value t93501 = p_45738; ({ const Value t93502[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t93503[] = {t_45742, D9_45740}; call(G.fuel_117, undefined, t93503, uint32_t(2)); }), TX(5623)}; invoke(t93501, NM(2513), SITE(60601), t93502, uint32_t(7)); }); });
(void)({ const Value t93504 = p_45738; ({ const Value t93505[] = {get(v_45741, NM(35), SITE(60602)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t93506 = v_45741; ({ const Value t93507[] = {TX(5961), TX(5967)}; invoke(t93506, NM(239), SITE(60603), t93507, uint32_t(2)); }); }), ({ Obj* t93508 = object(2); copyInto(t93508, G.SANS_126); t93508->put(NM(2462), Value(19.0)); Value{t93508}; })}; invoke(t93504, NM(2507), SITE(60604), t93505, uint32_t(6)); }); });
(void)({ const Value t93509 = p_45738; ({ const Value t93510[] = {get(v_45741, NM(899), SITE(60605)), Value(61.0), Value(57.0), Value(13.0), TX(5961), ({ Obj* t93511 = object(2); copyInto(t93511, G.SANS_126); t93511->put(NM(2462), Value(32.0)); Value{t93511}; })}; invoke(t93509, NM(2507), SITE(60606), t93510, uint32_t(6)); }); });
(void)({ const Value t93512 = p_45738; ({ const Value t93513[] = {get(v_45741, NM(2516), SITE(60607)), Value(61.0), Value(69.6), Value(6.4), TX(5964), made(SHAPE(1117), {Value(1.0), Value(32.0)})}; invoke(t93512, NM(37), SITE(60608), t93513, uint32_t(6)); }); });
(void)({ const Value t93514 = p_45738; ({ const Value t93515[] = {Value(50.0), Value(3.0), ({ const Value t93516 = p_45738; ({ const Value t93517[] = {S37_45739, get(v_45741, NM(0), SITE(60609))}; invoke(t93516, NM(1385), SITE(60610), t93517, uint32_t(2)); }); }), TX(5178), Value(79.0), Value(5.0), TX(5623), Value(0.0), made(SHAPE(1166), {TX(5961)})}; invoke(t93514, NM(552), SITE(60611), t93515, uint32_t(9)); }); });
Value x_45743 = get(p_45738, NM(7), SITE(60612));
(void)({ const Value t93518 = p_45738; ({ const Value t93519[] = {Value(50.0), Value(3.0), Value(17.0), TX(5968)}; invoke(t93518, NM(231), SITE(60613), t93519, uint32_t(4)); }); });
(void)({ const Value t93520 = p_45738; ({ const Value t93521[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(5959)}; invoke(t93520, NM(47), SITE(60614), t93521, uint32_t(5)); }); });
(void)({ const Value t93522 = x_45743; invoke(t93522, NM(31), SITE(60615), nullptr, uint32_t(0)); });
(void)({ const Value t93523 = x_45743; ({ const Value t93524[] = {Value(50.0), Value(3.0)}; invoke(t93523, NM(180), SITE(60616), t93524, uint32_t(2)); }); });
(void)({ const Value t93525 = x_45743; ({ const Value t93526[] = {get(D9_45740, NM(363), SITE(60617))}; invoke(t93525, NM(556), SITE(60618), t93526, uint32_t(1)); }); });
(void)({ const Value t93527 = TX(5969); set(x_45743, NM(25), t93527, SITE(60619)); t93527; });
(void)({ const Value t93528 = x_45743; invoke(t93528, NM(159), SITE(60620), nullptr, uint32_t(0)); });
{ double i_45744 = 0.0;
for (; (i_45744 < 3.0); (i_45744 = (i_45744 + 1.0))) {
{
double a2_45745 = (({ double t93530 = i_45744; (t93530 * G.TAU2_95); }) / 3.0); double b_45746 = (a2_45745 + (G.TAU2_95 / 3.0)); double m3_45747 = (a2_45745 + (G.TAU2_95 / 6.0));
if (!truthy(i_45744)) {
(void)({ const Value t93531 = x_45743; ({ const Value t93532[] = {Value((std::cos(a2_45745) * 15.0)), Value((std::sin(a2_45745) * 15.0))}; invoke(t93531, NM(166), SITE(60621), t93532, uint32_t(2)); }); });
}
(void)({ const Value t93533 = x_45743; ({ const Value t93534[] = {Value((std::cos(m3_45747) * 13.0)), Value((std::sin(m3_45747) * 13.0)), Value((std::cos(b_45746) * 15.0)), Value((std::sin(b_45746) * 15.0))}; invoke(t93533, NM(212), SITE(60622), t93534, uint32_t(4)); }); });
}
} }
(void)({ const Value t93535 = x_45743; invoke(t93535, NM(161), SITE(60623), nullptr, uint32_t(0)); });
(void)({ const Value t93536 = x_45743; invoke(t93536, NM(38), SITE(60624), nullptr, uint32_t(0)); });
(void)({ const Value t93537 = p_45738; ({ const Value t93538[] = {Value(50.0), Value(3.0), Value(5.4), TX(5968)}; invoke(t93537, NM(231), SITE(60625), t93538, uint32_t(4)); }); });
(void)({ const Value t93539 = p_45738; ({ const Value t93540[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(5811)}; invoke(t93539, NM(47), SITE(60626), t93540, uint32_t(5)); }); });
return undefined;
}
// function 5728
Value w6635(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_46063 = num(c.fn->held_()[0]); const Value p_46059 = c.fn->held_()[1];  Value i_46066 = c[0]; Value f3_46067 = c[1]; 
if (less(f3_46067, Value(k_46063), 2)) {
(void)({ const Value t94572 = self; ({ const Value t94573[] = {p_46059, f3_46067, TX(6153)}; invoke(t94572, NM(450), SITE(61287), t94573, uint32_t(3)); }); });
}
return undefined;
}
// M 6927
Value w6769(const Call& c) { (void)c;     Value x_46659 = c[0]; Value y_46660 = c[1]; Value r_46661 = c[2]; Value o_46662 = c[3]; 
return ({ Obj* t96203 = object(5); t96203->put(NM(135), TX(5103)); t96203->put(NM(7), x_46659); t96203->put(NM(8), y_46660); t96203->put(NM(126), r_46661); copyInto(t96203, o_46662); Value{t96203}; });
}
// function 7404
Value w6810(const Call& c) { (void)c;     Value c2_46856 = c[0]; 
return Value(!truthy(get(c2_46856, NM(539), SITE(62915))));
}
// clock 7521
Value w6840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_46950 = Jmod((Jmod(num(get(self, NM(102), SITE(63122))), 24.0) + 24.0), 24.0); double m3_46951 = std::floor(Jmod((h4_46950 * 60.0), 60.0));
return glue({Value(std::floor(h4_46950)), ({ const Value t96708 = Value(toStr(Value(m3_46951))); ({ const Value t96709[] = {Value(2.0), TX(10)}; invoke(t96708, NM(987), SITE(63123), t96709, uint32_t(2)); }); })});
}
// function 8045
Value w6901(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t97596 = self; ({ const Value t97597[] = {(truthy(get(global(NM(5), SITE(63971)), NM(952), SITE(63972))) ? TX(6444) : TX(6445))}; invoke(t97596, NM(2034), SITE(63973), t97597, uint32_t(1)); }); });
(void)({ const double t97598 = 0.0; set(self, NM(1271), Value(t97598), SITE(63974)); t97598; });
if (truthy(get(global(NM(5), SITE(63975)), NM(952), SITE(63976)))) {
(void)({ const Value t97599 = self; ({ const Value t97600[] = {Value(true)}; invoke(t97599, NM(2317), SITE(63977), t97600, uint32_t(1)); }); });
}
return undefined;
}
// function 8429
Value w6958(const Call& c) { (void)c;      
Value g_47437 = ({ const Value t98100[] = {Value(8192.0)}; construct(global(NM(510), SITE(64424)), t98100, uint32_t(1)); });
double q2_47438 = 1234567.0;
{ double i_47439 = 0.0;
for (; (i_47439 < 8192.0); (i_47439 = (i_47439 + 1.0))) {
{
(void)(q2_47438 = double(i32((Jimul(({ double t98102 = q2_47438; double(i32(t98102) ^ i32(double(u32(q2_47438) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t98105 = i_47439; ({ const double t98104 = (double(u32(({ double t98103 = q2_47438; double(i32(t98103) ^ i32(double(u32(q2_47438) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_47437, Value(t98105), Value(t98104)); t98104; }); });
}
} }
return g_47437;
}
// function 9297
Value w7031(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_47938 = c.fn->held_()[0]; const Value b_47939 = c.fn->held_()[1];  Value i_47940 = c[0]; 
return Value((((equal(get(i_47940, NM(56), SITE(65174)), TX(40)) || equal(get(i_47940, NM(56), SITE(65175)), TX(41))) && ({ Value t99002 = get(i_47940, NM(77), SITE(65176)); less(t99002, Value((num(a2_47938) - G.APART_321)), 1); })) && ({ Value t99003 = get(i_47940, NM(77), SITE(65177)); less(t99003, add(b_47939, Value(G.APART_321)), 0); })));
}
// source 9599
Value w7048(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47978 = c[0]; Value x_47979 = c[1]; Value y_47980 = c[2]; Value dx_47981 = c[3]; Value dy_47982 = c[4]; Value r0_47983 = c[5]; Value r12_47984 = c[6]; Value col_47985 = c[7]; Value a2_47986 = c[8]; 
if (!truthy(G.list_342)) {
return Value(false);
}
Value M7_47987 = ({ const Value t99079 = c2_47978; invoke(t99079, NM(215), SITE(65225), nullptr, uint32_t(0)); }); double k_47988 = ({ Value t99080 = get(M7_47987, NM(95), SITE(65226)); Jhypot(num(t99080), num(get(M7_47987, NM(96), SITE(65227)))); });
(void)(G.last_343 = null);
(void)({ const Value t99081 = G.list_342; ({ const Value t99082[] = {listed({({ double t99084 = ({ double t99083 = (num(get(M7_47987, NM(95), SITE(65228))) * num(x_47979)); (t99083 + (num(get(M7_47987, NM(128), SITE(65229))) * num(y_47980))); }); add(Value(t99084), get(M7_47987, NM(216), SITE(65230))); }), ({ double t99086 = ({ double t99085 = (num(get(M7_47987, NM(96), SITE(65231))) * num(x_47979)); (t99085 + (num(get(M7_47987, NM(217), SITE(65232))) * num(y_47980))); }); add(Value(t99086), get(M7_47987, NM(181), SITE(65233))); }), Value(({ double t99087 = (num(get(M7_47987, NM(95), SITE(65234))) * num(dx_47981)); (t99087 + (num(get(M7_47987, NM(128), SITE(65235))) * num(dy_47982))); })), Value(({ double t99088 = (num(get(M7_47987, NM(96), SITE(65236))) * num(dx_47981)); (t99088 + (num(get(M7_47987, NM(217), SITE(65237))) * num(dy_47982))); })), Value((num(r0_47983) * k_47988)), Value((num(r12_47984) * k_47988)), col_47985, Value((num(a2_47986) * num(get(c2_47978, NM(45), SITE(65238)))))})}; invoke(t99081, NM(2), SITE(65239), t99082, uint32_t(1)); }); });
return Value(true);
}
// at14 11972
Value f7186(Value u_48690, Value v_48691, Value L1_48675, Value R1_48676, Value l2_48677, Value r22_48678, Value ya_48679, Value yb_48680, Value yc_48681, Value yd_48682) { Globals& G = *now_; 
return listed({({ const Value t100545[] = {({ const Value t100546[] = {L1_48675, R1_48676, u_48690}; call(G.mix3_221, undefined, t100546, uint32_t(3)); }), ({ const Value t100547[] = {l2_48677, r22_48678, u_48690}; call(G.mix3_221, undefined, t100547, uint32_t(3)); }), v_48691}; call(G.mix3_221, undefined, t100545, uint32_t(3)); }), ({ const Value t100548[] = {({ const Value t100549[] = {ya_48679, yb_48680, u_48690}; call(G.mix3_221, undefined, t100549, uint32_t(3)); }), ({ const Value t100550[] = {yc_48681, yd_48682, u_48690}; call(G.mix3_221, undefined, t100550, uint32_t(3)); }), v_48691}; call(G.mix3_221, undefined, t100548, uint32_t(3)); })});
}
// matAt 12518
Value w7226(const Call& c) { (void)c;     Value K_48898 = c[0]; Value z_48899 = c[1]; 
const Value t101051 = K_48898; needObject(t101051); Value css12_48900 = get(t101051, NM(233), SITE(66537)); Value mixc16_48901 = get(t101051, NM(234), SITE(66538)); Value L3_48902 = get(t101051, NM(171), SITE(66539)); double dark5_48903 = (0.5 * (1.0 - num(get(L3_48902, NM(263), SITE(66540))))); Value mat5_48904 = Value(function(w7227, "mat5", 1, {css12_48900, mixc16_48901, K_48898, z_48899, L3_48902, Value(dark5_48903)}, 2));
(void)({ const Value t101052 = Value(function(w7228, "", 1, {K_48898, mat5_48904, css12_48900, mixc16_48901, z_48899, L3_48902, Value(dark5_48903)}, 2)); set(mat5_48904, NM(262), t101052, SITE(66541)); t101052; });
return mat5_48904;
}
// stadium 13040
Value w7275(const Call& c) { Globals& G = *now_; (void)c;     Value K_49211 = c[0]; Value i_49212 = c[1]; Value T4_49213 = c[2]; 
Value P14_49214 = f126(K_49211, T4_49213, made(SHAPE(1240), {Value(1.0)})); double W8_49215 = 104.0; bool day62_49216 = (Jmod(num(({ Value t101816 = get(get(K_49211, NM(119), SITE(67019)), NM(351), SITE(67020)); add(t101816, Value(double(i32((num(get(get(K_49211, NM(121), SITE(67021)), NM(122), SITE(67022))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_49217 = (((day62_49216 && less(get(K_49211, NM(102), SITE(67023)), Value(13.0), 1)) && less(get(K_49211, NM(102), SITE(67024)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K_49211, NM(119), SITE(67025)), NM(351), SITE(67026)))) | i32(0.0)), 7.0) == 2.0) && less(get(K_49211, NM(102), SITE(67027)), Value(18.0), 1)) && less(get(K_49211, NM(102), SITE(67028)), Value(23.0), 0))); double on13_49218 = ({ double t101819 = (0.5 * num(get(get(K_49211, NM(171), SITE(67029)), NM(203), SITE(67030)))); Jmax(t101819, num((game_49217 ? ({ const Value t101817 = get(K_49211, NM(171), SITE(67031)); ({ const Value t101818[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t101817, NM(101), SITE(67032), t101818, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t101820(listed({Value(((-W8_49215) + 14.0)), Value((W8_49215 - 14.0))})); t101820.next();) { Value a2_49220 = t101820.now();
(void)f229(K_49211, P14_49214, a2_49220, 66.0, (on13_49218 * 0.9));
}
(void)({ const Value t101821 = P14_49214; ({ const Value t101822[] = {Value((-W8_49215)), Value((-2.0)), Value((2.0 * W8_49215)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t101821, NM(82), SITE(67033), t101822, uint32_t(5)); }); });
(void)({ const Value t101823 = P14_49214; ({ const Value t101824[] = {listed({listed({Value((-W8_49215)), Value(12.0)}), listed({Value(((-W8_49215) - 3.0)), Value(27.0)}), listed({Value((W8_49215 + 3.0)), Value(27.0)}), listed({Value(W8_49215), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t101823, NM(245), SITE(67034), t101824, uint32_t(2)); }); });
(void)({ const Value t101825 = P14_49214; ({ const Value t101826[] = {listed({listed({Value((-W8_49215)), Value(12.0)}), listed({Value(((-W8_49215) - 3.0)), Value(27.0)}), listed({Value((W8_49215 + 3.0)), Value(27.0)}), listed({Value(W8_49215), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t101825, NM(252), SITE(67035), t101826, uint32_t(3)); }); });
Value l_49219 = Value(array());
{ double e_49221 = 1.0;
for (; (e_49221 < 26.0); (e_49221 = (e_49221 + 1.0))) {
(void)({ const Value t101828 = l_49219; ({ const Value t101829[] = {listed({listed({Value(((-W8_49215) + (e_49221 * 8.0))), Value(0.0)}), listed({({ Value t101831 = ({ const Value t101830[] = {Value((-W8_49215)), Value(((-W8_49215) - 3.0)), Value(0.9)}; call(G.mix3_221, undefined, t101830, uint32_t(3)); }); add(t101831, Value((e_49221 * 8.24))); }), Value(26.0)})})}; invoke(t101828, NM(2), SITE(67036), t101829, uint32_t(1)); }); });
} }
(void)({ const Value t101832 = P14_49214; ({ const Value t101833[] = {l_49219, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_49213, NM(235), SITE(67037))))))}; invoke(t101832, NM(246), SITE(67038), t101833, uint32_t(3)); }); });
(void)({ const Value t101834 = P14_49214; ({ const Value t101835[] = {Value(((-W8_49215) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_49212, NM(106), SITE(67039)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t101834, NM(254), SITE(67040), t101835, uint32_t(10)); }); });
(void)({ const Value t101836 = P14_49214; ({ const Value t101837[] = {listed({listed({Value(((-W8_49215) - 9.0)), Value(27.0)}), listed({Value(((-W8_49215) - 7.0)), Value(30.6)}), listed({Value((W8_49215 + 7.0)), Value(30.6)}), listed({Value((W8_49215 + 9.0)), Value(27.0)})}), ({ const Value t101838 = P14_49214; ({ const Value t101839[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t101838, NM(249), SITE(67041), t101839, uint32_t(1)); }); })}; invoke(t101836, NM(245), SITE(67042), t101837, uint32_t(2)); }); });
(void)({ const Value t101840 = P14_49214; ({ const Value t101841[] = {Value(((-W8_49215) - 9.0)), Value(26.2), Value(((2.0 * W8_49215) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t101840, NM(82), SITE(67043), t101841, uint32_t(6)); }); });
for (Walk t101842(listed({Value(((-W8_49215) - 4.0)), Value((W8_49215 + 4.0))})); t101842.next();) { Value a2_49222 = t101842.now();
(void)f229(K_49211, P14_49214, a2_49222, 72.0, on13_49218);
}
if ((on13_49218 > 0.02)) {
(void)({ const Value t101843 = P14_49214; ({ const Value t101844[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on13_49218))}; invoke(t101843, NM(259), SITE(67044), t101844, uint32_t(5)); }); });
}
{ double e_49223 = 0.0;
for (; (e_49223 < 7.0); (e_49223 = (e_49223 + 1.0))) {
{
double a2_49224 = ((-84.0) + (e_49223 * 28.0)); double u_49225 = std::sin(({ double t101846 = (num(get(K_49211, NM(123), SITE(67045))) * 2.4); (t101846 + e_49223); }));
(void)({ const Value t101847 = P14_49214; ({ const Value t101848[] = {listed({listed({listed({Value(a2_49224), Value(30.6)}), listed({Value(a2_49224), Value(39.0)})})}), get(P14_49214, NM(239), SITE(67046)), Value(0.9)}; invoke(t101847, NM(246), SITE(67047), t101848, uint32_t(3)); }); });
(void)({ const Value t101849 = P14_49214; ({ const Value t101850[] = {listed({listed({Value(a2_49224), Value(38.8)}), listed({Value((a2_49224 + 2.6)), Value((38.6 + (0.3 * u_49225)))}), listed({Value((a2_49224 + 5.0)), Value((38.8 - (0.3 * u_49225)))}), listed({Value((a2_49224 + 5.0)), Value((35.8 - (0.3 * u_49225)))}), listed({Value((a2_49224 + 2.6)), Value((35.6 + (0.3 * u_49225)))}), listed({Value(a2_49224), Value(35.8)})}), (truthy(double(i32(e_49223) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t101849, NM(245), SITE(67048), t101850, uint32_t(2)); }); });
}
} }
(void)({ const Value t101851 = P14_49214; ({ const Value t101852[] = {TX(6481), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t101851, NM(37), SITE(67049), t101852, uint32_t(5)); }); });
if ((game_49217 || day62_49216)) {
{ double e_49226 = 0.0;
for (; (e_49226 < 30.0); (e_49226 = (e_49226 + 1.0))) {
(void)({ const Value t101854 = K_49211; ({ const Value t101855[] = {Value(({ double t101857 = ({ double t101856 = (num(get(i_49212, NM(77), SITE(67050))) - 80.0); (t101856 + (e_49226 * 5.4)); }); (t101857 + (3.0 * std::sin((e_49226 * 7.0)))); })), Value(({ double t101858 = (num(get(i_49212, NM(108), SITE(67051))) - 5.0); (t101858 - (Jmod(e_49226, 4.0) * 2.0)); })), ({ Obj* t101859 = object(4); copyInto(t101859, ({ const Value t101860 = K_49211; ({ const Value t101861[] = {Value(double(i32(num(({ Value t101862 = get(i_49212, NM(106), SITE(67052)); add(t101862, Value(e_49226)); }))) & i32(4095.0)))}; invoke(t101860, NM(353), SITE(67053), t101861, uint32_t(1)); }); })); t101859->put(NM(130), (truthy(Jmod(e_49226, 3.0)) ? TX(6482) : TX(2097))); t101859->put(NM(114), Value((truthy(double(i32(e_49226) & i32(1.0))) ? 1.0 : (-1.0)))); t101859->put(NM(111), Value(({ double t101863 = (num(get(K_49211, NM(123), SITE(67054))) * 4.6); (t101863 + e_49226); }))); Value{t101859}; })}; invoke(t101854, NM(125), SITE(67055), t101855, uint32_t(3)); }); });
} }
}
for (Walk t101864(listed({Value(((-W8_49215) - 22.0)), Value(((-W8_49215) - 32.0)), Value((W8_49215 + 24.0)), Value((W8_49215 + 34.0))})); t101864.next();) { Value a2_49227 = t101864.now();
(void)({ const Value t101865 = P14_49214; ({ const Value t101866[] = {a2_49227, Value(0.0), Value((13.0 + double(i32(num(a2_49227)) & i32(3.0)))), TX(82), Value(double(i32(num(a2_49227)) & i32(7.0)))}; invoke(t101865, NM(261), SITE(67056), t101866, uint32_t(5)); }); });
}
return undefined;
}
// climbers 14735
Value w7381(const Call& c) { (void)c;     Value K_49934 = c[0]; Value q2_49935 = c[1]; 
(void)({ const Value t104051 = K_49934; ({ const Value t104052[] = {get(q2_49935, NM(77), SITE(68685)), get(q2_49935, NM(108), SITE(68686)), ({ Obj* t104053 = object(5); copyInto(t104053, ({ const Value t104054 = K_49934; ({ const Value t104055[] = {get(q2_49935, NM(110), SITE(68687))}; invoke(t104054, NM(353), SITE(68688), t104055, uint32_t(1)); }); })); t104053->put(NM(143), Value(1.0)); t104053->put(NM(144), TX(6561)); t104053->put(NM(57), TX(72)); t104053->put(NM(147), TX(380)); Value{t104053}; })}; invoke(t104051, NM(125), SITE(68689), t104052, uint32_t(3)); }); });
(void)({ const Value t104056 = K_49934; ({ const Value t104057[] = {add(get(q2_49935, NM(77), SITE(68690)), Value(1.4)), get(q2_49935, NM(108), SITE(68691)), ({ Obj* t104058 = object(6); copyInto(t104058, ({ const Value t104059 = K_49934; ({ const Value t104060[] = {add(get(q2_49935, NM(110), SITE(68692)), Value(1.0))}; invoke(t104059, NM(353), SITE(68693), t104060, uint32_t(1)); }); })); t104058->put(NM(143), Value(1.0)); t104058->put(NM(144), TX(6562)); t104058->put(NM(57), TX(72)); t104058->put(NM(114), Value((-1.0))); t104058->put(NM(147), TX(6563)); Value{t104058}; })}; invoke(t104056, NM(125), SITE(68694), t104057, uint32_t(3)); }); });
(void)({ const Value t104061 = K_49934; ({ const Value t104062[] = {made(SHAPE(434), {TX(6553), Value((num(get(q2_49935, NM(77), SITE(68695))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(6564), Value(0.0), Value(1.0), Value(true)}), get(q2_49935, NM(108), SITE(68696)), get(get(K_49934, NM(119), SITE(68697)), NM(40), SITE(68698))}; invoke(t104061, NM(1475), SITE(68699), t104062, uint32_t(3)); }); });
return undefined;
}
// kindOf 15041
Value w7393(const Call& c) { Globals& G = *now_; (void)c;     Value name_50034 = c[0]; Value t104393 = c[1]; if (t104393.undef()) t104393 = Value(0.0); Value seed2_50035 = t104393; 
return ({ const Value t104401 = ({ Value t104395; t104395 = ({ const Value t104398 = ({ const Value t104396 = G.KIND4_566; ({ const Value t104397[] = {Value(function(w7394, "", 1, {name_50034}, 2))}; invoke(t104396, NM(355), SITE(68969), t104397, uint32_t(1)); }); }); if (t104398.none()) goto L104394; element(t104398, 1.0); }); L104394: t104395; }); truthy(t104401) ? t104401 : ({ Value t104400 = G.ALL_567; element(t104400, double(i32((num(({ const Value t104399[] = {seed2_50035, Value(71.0)}; call(G.hash_224, undefined, t104399, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// skirt 15207
Value w7404(const Call& c) { Globals& G = *now_; (void)c;     Value K_50086 = c[0]; Value P14_50087 = c[1]; Value w_50088 = c[2]; Value h4_50089 = c[3]; Value seed2_50090 = c[4]; 
Value wood4_50091 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_50092 = listed({listed({Value((-num(w_50088))), Value((-8.0))})});
{ double e_50093 = 0.0;
for (; (e_50093 <= 22.0); (e_50093 = (e_50093 + 1.0))) {
{
double u_50094 = (e_50093 / 22.0); double a2_50095 = ({ double t104473 = (-num(w_50088)); (t104473 + ((2.0 * num(w_50088)) * u_50094)); }); double b_50096 = ({ double t104475 = (num(h4_50089) * Jpow(std::sin((M_PI * u_50094)), 0.6)); (t104475 * (0.8 + (0.4 * num(({ const Value t104474[] = {seed2_50090, Value(e_50093)}; call(G.hash_224, undefined, t104474, uint32_t(2)); }))))); });
(void)({ const Value t104476 = l_50092; ({ const Value t104477[] = {listed({Value(a2_50095), Value((b_50096 + (5.0 * double(i32(e_50093) & i32(1.0)))))}), listed({Value((a2_50095 + (num(w_50088) / 22.0))), Value(b_50096)})}; invoke(t104476, NM(2), SITE(69015), t104477, uint32_t(2)); }); });
}
} }
(void)({ const Value t104478 = l_50092; ({ const Value t104479[] = {listed({w_50088, Value((-8.0))})}; invoke(t104478, NM(2), SITE(69016), t104479, uint32_t(1)); }); });
(void)({ const Value t104480 = P14_50087; ({ const Value t104481[] = {l_50092, wood4_50091}; invoke(t104480, NM(245), SITE(69017), t104481, uint32_t(2)); }); });
{ double e_50097 = 0.0;
for (; (e_50097 < 9.0); (e_50097 = (e_50097 + 1.0))) {
(void)({ const Value t104483 = P14_50087; ({ const Value t104484[] = {Value(({ double t104488 = ({ double t104486 = ((-num(w_50088)) * 0.86); (t104486 + (({ double t104485 = (num(w_50088) * 1.72); (t104485 * e_50097); }) / 8.0)); }); (t104488 + (6.0 * num(({ const Value t104487[] = {seed2_50090, Value(e_50097), Value(3.0)}; call(G.hash_224, undefined, t104487, uint32_t(3)); })))); })), Value(({ double t104489 = (num(h4_50089) * 0.28); (t104489 * std::sin(((M_PI * (e_50097 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t104490[] = {seed2_50090, Value(e_50097), Value(4.0)}; call(G.hash_224, undefined, t104490, uint32_t(3)); }))))), TX(105), Value(e_50097)}; invoke(t104483, NM(261), SITE(69018), t104484, uint32_t(5)); }); });
} }
return undefined;
}
// function 15626
Value w7427(const Call& c) { (void)c;     Value e_50331 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_50331)}), listed({Value(12.8), add(Value(12.8), e_50331)})});
}
// pier 16062
Value w7455(const Call& c) { Globals& G = *now_; (void)c;     Value K_50586 = c[0]; Value i_50587 = c[1]; Value T4_50588 = c[2]; 
Value y_50589 = ({ const Value t106001 = K_50586; ({ const Value t106002[] = {Value(0.0), get(i_50587, NM(108), SITE(69917))}; invoke(t106001, NM(297), SITE(69918), t106002, uint32_t(2)); }); }); Value P14_50590 = ({ Value t106006 = ({ Obj* t106003 = object(2); copyInto(t106003, T4_50588); t106003->put(NM(8), y_50589); Value{t106003}; }); f126(K_50586, t106006, made(SHAPE(183), {Value((less(({ const Value t106004 = T4_50588; ({ const Value t106005[] = {Value(1.0)}; invoke(t106004, NM(126), SITE(69919), t106005, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D9_50591 = 4.4; Value w_50592 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_50593 = Value(array());
{ double a2_50594 = (-130.0);
for (; (a2_50594 <= 130.0); (void)(a2_50594 = (a2_50594 + 9.0))) {
(void)({ const Value t106008 = l_50593; ({ const Value t106009[] = {listed({listed({Value(a2_50594), Value((-0.4))}), listed({Value(a2_50594), Value(D9_50591)})})}; invoke(t106008, NM(2), SITE(69920), t106009, uint32_t(1)); }); });
} }
(void)({ const Value t106010 = P14_50590; ({ const Value t106011[] = {l_50593, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_50588, NM(235), SITE(69921))))))}; invoke(t106010, NM(246), SITE(69922), t106011, uint32_t(3)); }); });
(void)({ const Value t106012 = P14_50590; ({ const Value t106013[] = {Value((-132.0)), Value(D9_50591), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t106012, NM(82), SITE(69923), t106013, uint32_t(5)); }); });
(void)({ const Value t106014 = P14_50590; ({ const Value t106015[] = {listed({listed({listed({Value((-132.0)), Value((D9_50591 + 1.7))}), listed({Value(132.0), Value((D9_50591 + 1.7))})})}), w_50592, Value(0.9)}; invoke(t106014, NM(246), SITE(69924), t106015, uint32_t(3)); }); });
(void)({ const Value t106016 = P14_50590; ({ const Value t106017[] = {Value((-24.0)), Value((D9_50591 + 0.7)), Value(48.0), Value(5.6), w_50592}; invoke(t106016, NM(82), SITE(69925), t106017, uint32_t(5)); }); });
(void)({ const Value t106018 = P14_50590; ({ const Value t106019[] = {listed({listed({Value((-26.0)), Value((D9_50591 + 6.1))}), listed({Value((-20.0)), Value((D9_50591 + 9.6))}), listed({Value(20.0), Value((D9_50591 + 9.6))}), listed({Value(26.0), Value((D9_50591 + 6.1))})}), ({ const Value t106020 = P14_50590; ({ const Value t106021[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t106020, NM(249), SITE(69926), t106021, uint32_t(1)); }); })}; invoke(t106018, NM(245), SITE(69927), t106019, uint32_t(2)); }); });
(void)({ const Value t106022 = P14_50590; ({ const Value t106023[] = {Value((-22.0)), Value((D9_50591 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_50587, NM(106), SITE(69928)), made(SHAPE(427), {Value(1.0)})}; invoke(t106022, NM(254), SITE(69929), t106023, uint32_t(10)); }); });
for (Walk t106024(listed({Value((-21.0)), Value(13.0)})); t106024.next();) { Value a2_50595 = t106024.now();
{
(void)({ const Value t106025 = P14_50590; ({ const Value t106026[] = {a2_50595, Value((D9_50591 + 0.7)), Value(8.0), Value(10.0), w_50592}; invoke(t106025, NM(82), SITE(69930), t106026, uint32_t(5)); }); });
(void)({ const Value t106027 = P14_50590; ({ const Value t106028[] = {listed({listed({Value((num(a2_50595) - 1.0)), Value((D9_50591 + 10.6))}), listed({add(a2_50595, Value(1.0)), Value((D9_50591 + 14.0))}), listed({add(a2_50595, Value(4.0)), Value((D9_50591 + 18.0))}), listed({add(a2_50595, Value(7.0)), Value((D9_50591 + 14.0))}), listed({add(a2_50595, Value(9.0)), Value((D9_50591 + 10.6))})}), ({ const Value t106029 = P14_50590; ({ const Value t106030[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t106029, NM(249), SITE(69931), t106030, uint32_t(1)); }); })}; invoke(t106027, NM(245), SITE(69932), t106028, uint32_t(2)); }); });
(void)({ const Value t106031 = P14_50590; ({ const Value t106032[] = {add(a2_50595, Value(2.0)), Value((D9_50591 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_50587, NM(106), SITE(69933)), a2_50595), made(SHAPE(427), {Value(1.0)})}; invoke(t106031, NM(254), SITE(69934), t106032, uint32_t(10)); }); });
}
}
{ double e_50596 = 0.0;
for (; (e_50596 < 14.0); (e_50596 = (e_50596 + 1.0))) {
(void)({ const Value t106034 = P14_50590; ({ const Value t106035[] = {Value(((-128.0) + (e_50596 * 19.6))), Value((D9_50591 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_50596)))}; invoke(t106034, NM(257), SITE(69935), t106035, uint32_t(6)); }); });
} }
{ double e_50597 = 0.0;
for (; (e_50597 < 14.0); (e_50597 = (e_50597 + 1.0))) {
if ((less(get(get(K_50586, NM(171), SITE(69936)), NM(352), SITE(69937)), Value((-5.0)), 1) && less(get(get(K_50586, NM(120), SITE(69938)), NM(103), SITE(69939)), Value(0.2), 0))) {
(void)({ const Value t106037 = P14_50590; ({ const Value t106038[] = {Value(({ double t106040 = ((-120.0) + (e_50597 * 18.0)); (t106040 + (7.0 * std::sin(({ double t106039 = (num(get(K_50586, NM(123), SITE(69940))) * 0.07); (t106039 + (e_50597 * 2.3)); })))); })), Value((D9_50591 + 0.7)), Value(0.6), Value(1.7), ({ Value t106041 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t106041, Jmod(e_50597, 4.0)); }), Value(false)}; invoke(t106037, NM(82), SITE(69941), t106038, uint32_t(6)); }); });
}
} }
(void)({ const Value t106042[] = {K_50586, P14_50590, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror_403, undefined, t106042, uint32_t(5)); });
return undefined;
}
// species 17428
Value w7576(const Call& c) { (void)c;     Value r_51265 = c[0]; 
return (less(r_51265, Value(0.4), 0) ? listed({TX(1773), Value(12.0), Value(18.0)}) : (less(r_51265, Value(0.75), 0) ? listed({TX(82), Value(6.0), Value(11.0)}) : listed({TX(88), Value(1.0), Value(3.0)})));
}
// cafe 18234
Value w7633(const Call& c) { Globals& G = *now_; (void)c;     Value K_51572 = c[0]; Value q2_51573 = c[1]; Value T4_51574 = c[2]; 
Value P14_51575 = f126(K_51572, T4_51574, undefined);
if ((!truthy(({ const Value t108414[] = {K_51572}; call(G.warm3_641, undefined, t108414, uint32_t(1)); })) || less(get(get(K_51572, NM(120), SITE(71404)), NM(103), SITE(71405)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K_51572, NM(171), SITE(71406)), NM(352), SITE(71407)), Value((-11.0)), 1)) {
{
Value g_51576 = ({ const Value t108415[] = {K_51572, Value(4.0), Value(0.8), ({ const Value t108416 = T4_51574; ({ const Value t108417[] = {Value(9.0)}; invoke(t108416, NM(126), SITE(71408), t108417, uint32_t(1)); }); })}; call(G.toFro_399, undefined, t108415, uint32_t(4)); });
(void)({ const Value t108418 = K_51572; ({ const Value t108419[] = {({ Value t108420 = get(q2_51573, NM(77), SITE(71409)); add(t108420, get(g_51576, NM(7), SITE(71410))); }), add(get(q2_51573, NM(108), SITE(71411)), Value(0.6)), made(SHAPE(1296), {TX(6616), TX(6617), TX(79), TX(623), Value((num(get(g_51576, NM(80), SITE(71412))) * 4.4)), get(g_51576, NM(114), SITE(71413))})}; invoke(t108418, NM(125), SITE(71414), t108419, uint32_t(3)); }); });
}
}
{ double e_51577 = 0.0;
for (; (e_51577 < 3.0); (e_51577 = (e_51577 + 1.0))) {
{
double a2_51578 = ((e_51577 - 1.0) * 3.6);
(void)({ const Value t108422[] = {P14_51575, Value(a2_51578), Value(2.5), Value(1.35), ({ Value t108424 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t108424, Jmod(double(i32(num(({ double t108423 = e_51577; add(Value(t108423), get(q2_51573, NM(110), SITE(71415))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_645, undefined, t108422, uint32_t(5)); });
(void)({ const Value t108425 = P14_51575; ({ const Value t108426[] = {Value(a2_51578), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t108425, NM(248), SITE(71416), t108426, uint32_t(5)); }); });
(void)({ const Value t108427 = P14_51575; ({ const Value t108428[] = {listed({listed({listed({Value(a2_51578), Value(0.0)}), listed({Value(a2_51578), Value(0.74)})})}), get(P14_51575, NM(239), SITE(71417)), Value(1.0)}; invoke(t108427, NM(246), SITE(71418), t108428, uint32_t(3)); }); });
if (less(get(get(K_51572, NM(171), SITE(71419)), NM(352), SITE(71420)), Value((-11.0)), 1)) {
{
(void)({ const Value t108429[] = {K_51572, q2_51573, Value((a2_51578 - 0.85)), made(SHAPE(1243), {TX(866), TX(1044), Value(1.0), (truthy(double(i32(e_51577) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; }))}), Value((e_51577 * 2.0))}; call(G.one2_642, undefined, t108429, uint32_t(5)); });
if (less(({ const Value t108430 = T4_51574; ({ const Value t108431[] = {Value(e_51577)}; invoke(t108430, NM(126), SITE(71421), t108431, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t108432[] = {K_51572, q2_51573, Value((a2_51578 + 0.85)), made(SHAPE(1244), {TX(866), TX(1044), Value((-1.0))}), Value(((e_51577 * 2.0) + 1.0))}; call(G.one2_642, undefined, t108432, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// rnd 20806
Value w7739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t109342 = get(self, NM(830), SITE(71949)); invoke(t109342, NM(1269), SITE(71950), nullptr, uint32_t(0)); });
}
// function 21323
Value w7783(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_52118 = c.fn->held_()[0]; const Value e_52117 = c.fn->held_()[1]; const Value S37_52116 = c.fn->held_()[2]; const Value name_52120 = c.fn->held_()[3]; Box* over21_52124 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_52125 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap4_52119 = num(c.fn->held_()[6]); const double wild3_52126 = num(c.fn->held_()[7]); const Value moto2_52123 = c.fn->held_()[8]; const bool law_52121 = truthy(c.fn->held_()[9]);  Value o2_52133 = c[0]; 
(void)({ const Value t109848 = self; ({ const Value t109849[] = {o2_52133, k0_52118, e_52117, S37_52116}; invoke(t109848, NM(1442), SITE(72488), t109849, uint32_t(4)); }); });
(void)({ const Value t109850 = name_52120; set(o2_52133, NM(1194), t109850, SITE(72489)); t109850; });
(void)({ const Value t109851 = over21_52124->v; set(o2_52133, NM(479), t109851, SITE(72490)); t109851; });
(void)({ const Value t109852 = free4_52125->v; set(o2_52133, NM(470), t109852, SITE(72491)); t109852; });
(void)({ const double t109853 = cap4_52119; set(o2_52133, NM(596), Value(t109853), SITE(72492)); t109853; });
(void)({ const double t109854 = wild3_52126; set(o2_52133, NM(1041), Value(t109854), SITE(72493)); t109854; });
(void)({ const bool t109855 = (!truthy(moto2_52123) && !law_52121); set(o2_52133, NM(2720), Value(t109855), SITE(72494)); t109855; });
return undefined;
}
// function 21956
Value w7850(const Call& c) { (void)c;   const Value o_52474 = c.fn->held_()[0]; const Value v_52469 = c.fn->held_()[1];  Value q2_52479 = c[0]; 
return Value((((((!equal(q2_52479, o_52474) && less(get(q2_52479, NM(114), SITE(73531)), Value(0.0), 1)) && !truthy(get(q2_52479, NM(523), SITE(73532)))) && ({ Value t110804 = get(q2_52479, NM(167), SITE(73533)); less(t110804, Value((num(v_52469) - 2.5)), 0); })) && (std::fabs(({ Value t110805 = get(q2_52479, NM(77), SITE(73534)); (num(t110805) - num(get(o_52474, NM(77), SITE(73535)))); })) < 14.0)) && (std::fabs(({ Value t110806 = get(q2_52479, NM(53), SITE(73536)); (num(t110806) - num(get(o_52474, NM(53), SITE(73537)))); })) > 0.6)));
}
// function 24354
Value w8021(const Call& c) { (void)c;   const Value m3_53587 = c.fn->held_()[0]; const Value o_53575 = c.fn->held_()[1];  Value h4_53612 = c[0]; 
return Value(((!truthy(({ const Value t114319 = get(h4_53612, NM(271), SITE(77448)); !truthy(t114319) ? t114319 : m3_53587; })) && (({ double t114321 = ({ Value t114320 = get(h4_53612, NM(77), SITE(77449)); (num(t114320) - num(get(o_53575, NM(77), SITE(77450)))); }); (t114321 * num(get(o_53575, NM(114), SITE(77451)))); }) > (-20.0))) && (({ double t114323 = ({ Value t114322 = get(h4_53612, NM(77), SITE(77452)); (num(t114322) - num(get(o_53575, NM(77), SITE(77453)))); }); (t114323 * num(get(o_53575, NM(114), SITE(77454)))); }) < 330.0)));
}
// drink 24836
Value w8048(const Call& c) { Globals& G = *now_; (void)c;     Value t_53711 = c[0]; 
Value u_53712 = ({ const Value t114517[] = {t_53711, Value(5.0), Value(1.4)}; call(G.tog_855, undefined, t114517, uint32_t(3)); });
return made(SHAPE(1367), {({ const Value t114518[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_53712}; call(G.mid2_856, undefined, t114518, uint32_t(3)); }), G.E_858, Value(((-0.35) * num(u_53712)))});
}
// flute 24934
Value w8088(const Call& c) { Globals& G = *now_; (void)c;     Value t_53771 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t114622[] = {Value((num(t_53771) * 9.0))}; call(G.sin2_844, undefined, t114622, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t114623[] = {Value((num(t_53771) * 2.0))}; call(G.sin2_844, undefined, t114623, uint32_t(1)); }))))});
}
// laugh 24943
Value w8094(const Call& c) { Globals& G = *now_; (void)c;     Value t_53778 = c[0]; 
return made(SHAPE(1364), {Value((0.1 + (0.1 * num(({ const Value t114640[] = {({ const Value t114641[] = {Value((num(t_53778) * 6.0))}; call(G.sin2_844, undefined, t114641, uint32_t(1)); })}; call(G.abs_846, undefined, t114640, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t114642[] = {Value((num(t_53778) * 12.0))}; call(G.sin2_844, undefined, t114642, uint32_t(1)); })))))});
}
// kiss 24976
Value w8121(const Call& c) { (void)c;      
return made(SHAPE(1378), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// bend 26108
Value w8174(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_53909 = c[0]; Value ay2_53910 = c[1]; Value bx2_53911 = c[2]; Value by3_53912 = c[3]; Value la_53913 = c[4]; Value lb_53914 = c[5]; Value sg_53915 = c[6]; 
double dx_53916 = (num(bx2_53911) - num(ax2_53909)); double dy_53917 = (num(by3_53912) - num(ay2_53910)); Value d_53918 = ({ const Value t114869 = ({ const Value t114868[] = {Value(dx_53916), Value(dy_53917)}; call(G.hypot3_873, undefined, t114868, uint32_t(2)); }); truthy(t114869) ? t114869 : Value(0.000001); });
double m3_53919 = (num(add(la_53913, lb_53914)) * 0.9995);
if (less(d_53918, Value(m3_53919), 1)) {
(void)(d_53918 = Value(m3_53919));
}
Value a2_53920 = ({ const Value t114870[] = {Value(({ double t114874 = ({ double t114873 = ({ double t114871 = (num(la_53913) * num(la_53913)); (t114871 - (num(lb_53914) * num(lb_53914))); }); (t114873 + ({ Value t114872 = d_53918; (num(t114872) * num(d_53918)); })); }); (t114874 / (2.0 * num(d_53918))); })), Value((-num(la_53913))), la_53913}; call(G.clamp4_220, undefined, t114870, uint32_t(3)); }); Value h4_53921 = ({ const Value t114875[] = {({ const Value t114876[] = {Value(0.0), Value(({ double t114877 = (num(la_53913) * num(la_53913)); (t114877 - (num(a2_53920) * num(a2_53920))); }))}; call(G.max3_869, undefined, t114876, uint32_t(2)); })}; call(G.sqrt3_871, undefined, t114875, uint32_t(1)); }); Value l_53922 = ({ const Value t114879 = ({ const Value t114878[] = {Value(dx_53916), Value(dy_53917)}; call(G.hypot3_873, undefined, t114878, uint32_t(2)); }); truthy(t114879) ? t114879 : Value(0.000001); });
(void)(dx_53916 = (dx_53916 / num(l_53922)));
(void)(dy_53917 = (dy_53917 / num(l_53922)));
return listed({Value(({ Value t114880 = add(ax2_53909, Value((dx_53916 * num(a2_53920)))); (num(t114880) - ((dy_53917 * num(h4_53921)) * num(sg_53915))); })), ({ Value t114881 = add(ay2_53910, Value((dy_53917 * num(a2_53920)))); add(t114881, Value(((dx_53916 * num(h4_53921)) * num(sg_53915)))); })});
}
// macaqueWalk 28638
Value w8207(const Call& c) { (void)c;      
return Value(0.4);
}
// function 28685
Value w8213(const Call& c) { (void)c;     Value p_54092 = c[0]; 
return element(p_54092, 0.0);
}
// shop 30424
Value w8355(const Call& c) { Globals& G = *now_; (void)c;     Value K_54600 = c[0]; Value i_54601 = c[1]; Value B12_54602 = c[2]; Value T4_54603 = c[3]; 
(void)({ const Value t116486 = B12_54602; ({ const Value t116487[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t116488 = T4_54603; ({ const Value t116489[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t116488, NM(633), SITE(78836), t116489, uint32_t(1)); }); })}; invoke(t116486, NM(214), SITE(78837), t116487, uint32_t(5)); }); });
(void)({ const Value t116490 = B12_54602; ({ const Value t116491[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t116492 = T4_54603; ({ const Value t116493[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t116492, NM(633), SITE(78838), t116493, uint32_t(1)); }); })}; invoke(t116490, NM(278), SITE(78839), t116491, uint32_t(2)); }); });
(void)({ const Value t116494 = B12_54602; ({ const Value t116495[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t116496 = T4_54603; ({ const Value t116497[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t116496, NM(633), SITE(78840), t116497, uint32_t(1)); }); })}; invoke(t116494, NM(214), SITE(78841), t116495, uint32_t(5)); }); });
(void)({ const Value t116498 = B12_54602; ({ const Value t116499[] = {({ const Value t116500 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t116501[] = {Value(function(w8356, "", 1, {}, 2))}; invoke(t116500, NM(16), SITE(78842), t116501, uint32_t(1)); }); })}; invoke(t116498, NM(246), SITE(78843), t116499, uint32_t(1)); }); });
(void)({ const Value t116502 = B12_54602; ({ const Value t116503[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t116504 = T4_54603; ({ const Value t116505[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t116504, NM(633), SITE(78844), t116505, uint32_t(1)); }); })}; invoke(t116502, NM(214), SITE(78845), t116503, uint32_t(5)); }); });
(void)({ const Value t116506 = B12_54602; ({ const Value t116507[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t116508 = T4_54603; ({ const Value t116509[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t116508, NM(633), SITE(78846), t116509, uint32_t(1)); }); })}; invoke(t116506, NM(214), SITE(78847), t116507, uint32_t(5)); }); });
(void)({ const Value t116510 = T4_54603; ({ const Value t116511[] = {B12_54602}; invoke(t116510, NM(419), SITE(78848), t116511, uint32_t(1)); }); });
(void)({ const Value t116512 = B12_54602; ({ const Value t116513[] = {TX(6720), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t116514 = K_54600; ({ const Value t116515[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t116514, NM(233), SITE(78849), t116515, uint32_t(2)); }); })}; invoke(t116512, NM(37), SITE(78850), t116513, uint32_t(5)); }); });
{ double q2_54605 = 0.0;
for (; (q2_54605 < 4.0); (q2_54605 = (q2_54605 + 1.0))) {
(void)({ const Value t116517 = B12_54602; ({ const Value t116518[] = {Value(11.6), Value((q2_54605 * 0.24)), Value(0.8), Value(0.24), ({ const Value t116519 = T4_54603; ({ const Value t116520[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t116519, NM(633), SITE(78851), t116520, uint32_t(1)); }); })}; invoke(t116517, NM(214), SITE(78852), t116518, uint32_t(5)); }); });
} }
(void)({ const Value t116521[] = {B12_54602, T4_54603, listed({listed({TX(6717), Value((-7.4))}), listed({TX(6716), Value(2.3)}), listed({TX(930), Value(5.0)})})}; call(G.front_1061, undefined, t116521, uint32_t(3)); });
return undefined;
}
// function 30502
Value w8363(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54623 = c[0]; 
return made(SHAPE(1424), {({ const Value t116640[] = {get(a2_54623, NM(77), SITE(78967)), Value((30.0 - num(get(a2_54623, NM(108), SITE(78968))))), Value(0.4), Value(0.4)}; call(G.box3_1012, undefined, t116640, uint32_t(4)); }), Value(true), get(a2_54623, NM(95), SITE(78969))});
}
// function 30548
Value w8382(const Call& c) { (void)c;     Value g2_54687 = c[0]; 
return Value(equal(get(g2_54687, NM(519), SITE(79146)), TX(932)));
}
// function 31261
static Sleeper g8429(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_54886 = c.fn->held_()[0]; const Value eat_54887 = c.fn->held_()[1]; Value S37_54888 = c[0]; 
Value c2_54889 = ({ const Value t117540 = S37_54888; ({ const Value t117541[] = {TX(1159), get(S37_54888, NM(7), SITE(79869)), get(S37_54888, NM(108), SITE(79870)), ({ Obj* t117542 = object(2); t117542->put(NM(299), Value(1.6)); copyInto(t117542, get(o_54886, NM(908), SITE(79871))); Value{t117542}; })}; invoke(t117540, NM(927), SITE(79872), t117541, uint32_t(4)); }); }); Value a2_54890 = ({ const Value t117543 = S37_54888; ({ const Value t117544[] = {({ const Value t117545 = get(o_54886, NM(909), SITE(79873)); truthy(t117545) ? t117545 : TX(714); }), TX(12), add(get(S37_54888, NM(108), SITE(79874)), Value(0.12))}; invoke(t117543, NM(920), SITE(79875), t117544, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t117546 = a2_54890; ({ const Value t117547[] = {Value((num(get(S37_54888, NM(7), SITE(79876))) - 0.3)), add(get(S37_54888, NM(108), SITE(79877)), Value(0.12))}; invoke(t117546, NM(918), SITE(79878), t117547, uint32_t(2)); }); })});
(void)({ const double t117548 = 1.0; set(a2_54890, NM(114), Value(t117548), SITE(79879)); t117548; });
{ double i_54891 = 0.0;
for (; ({ double t117552 = i_54891; less(Value(t117552), ({ const Value t117550 = S37_54888; ({ const Value t117551[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t117550, NM(919), SITE(79880), t117551, uint32_t(3)); }); }), 0); }); (i_54891 = (i_54891 + 1.0))) {
{
Value b_54892 = ({ const Value t117553 = S37_54888; ({ const Value t117554[] = {({ const Value t117555 = get(o_54886, NM(910), SITE(79881)); truthy(t117555) ? t117555 : TX(684); }), TX(9)}; invoke(t117553, NM(920), SITE(79882), t117554, uint32_t(2)); }); });
if (truthy(get(o_54886, NM(902), SITE(79883)))) {
(void)({ const Value t117556 = S37_54888; ({ const Value t117557[] = {get(o_54886, NM(902), SITE(79884)), ({ const Value t117558 = get(o_54886, NM(903), SITE(79885)); truthy(t117558) ? t117558 : Value((-24.0)); }), c2_54889}; invoke(t117556, NM(902), SITE(79886), t117557, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t117559 = S37_54888; ({ const Value t117560[] = {({ const Value t117561 = b_54892; ({ const Value t117562[] = {add(get(S37_54888, NM(7), SITE(79887)), Value(1.5)), get(S37_54888, NM(108), SITE(79888))}; invoke(t117561, NM(918), SITE(79889), t117562, uint32_t(2)); }); }), ({ const Value t117563 = a2_54890; ({ const Value t117564[] = {({ const Value t117565 = S37_54888; ({ const Value t117566[] = {TX(180), TX(692), TX(762), TX(797)}; invoke(t117565, NM(919), SITE(79890), t117566, uint32_t(4)); }); }), ({ const Value t117567 = S37_54888; ({ const Value t117568[] = {Value(4.0), Value(8.0)}; invoke(t117567, NM(115), SITE(79891), t117568, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t117563, NM(922), SITE(79892), t117564, uint32_t(3)); }); })}; invoke(t117559, NM(270), SITE(79893), t117560, uint32_t(2)); }); })});
(void)({ const double t117569 = (-1.0); set(b_54892, NM(114), Value(t117569), SITE(79894)); t117569; });
(void)(co_await Each{({ const Value t117570 = b_54892; ({ const Value t117571[] = {TX(470), Value(1.4)}; invoke(t117570, NM(922), SITE(79895), t117571, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117572 = S37_54888; ({ const Value t117573[] = {({ const Value t117574 = a2_54890; ({ const Value t117575[] = {({ const Value t117576 = get(o_54886, NM(1189), SITE(79896)); truthy(t117576) ? t117576 : TX(180); }), ({ const Value t117577 = S37_54888; ({ const Value t117578[] = {Value(3.0), Value(6.0)}; invoke(t117577, NM(115), SITE(79897), t117578, uint32_t(2)); }); })}; invoke(t117574, NM(922), SITE(79898), t117575, uint32_t(2)); }); }), ({ const Value t117579 = b_54892; ({ const Value t117580[] = {TX(60), ({ const Value t117581 = S37_54888; ({ const Value t117582[] = {Value(3.0), Value(5.0)}; invoke(t117581, NM(115), SITE(79899), t117582, uint32_t(2)); }); })}; invoke(t117579, NM(922), SITE(79900), t117580, uint32_t(2)); }); })}; invoke(t117572, NM(270), SITE(79901), t117573, uint32_t(2)); }); })});
(void)({ const Value t117584 = ({ const Value t117583 = get(o_54886, NM(57), SITE(79902)); truthy(t117583) ? t117583 : TX(832); }); set(b_54892, NM(57), t117584, SITE(79903)); t117584; });
if (truthy(get(o_54886, NM(149), SITE(79904)))) {
(void)({ const Value t117587 = ({ const Value t117585 = S37_54888; ({ const Value t117586[] = {get(o_54886, NM(149), SITE(79905))}; invoke(t117585, NM(919), SITE(79906), t117586, uint32_t(1)); }); }); set(b_54892, NM(149), t117587, SITE(79907)); t117587; });
}
(void)(co_await Each{({ const Value t117588 = b_54892; ({ const Value t117589[] = {({ Value t117592 = get(S37_54888, NM(7), SITE(79908)); add(t117592, ({ const Value t117590 = S37_54888; ({ const Value t117591[] = {Value(2.0), Value(3.0)}; invoke(t117590, NM(115), SITE(79909), t117591, uint32_t(2)); }); })); }), get(S37_54888, NM(108), SITE(79910))}; invoke(t117588, NM(918), SITE(79911), t117589, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117593 = b_54892; ({ const Value t117594[] = {eat_54887, ({ const Value t117595 = S37_54888; ({ const Value t117596[] = {Value(6.0), Value(14.0)}; invoke(t117595, NM(115), SITE(79912), t117596, uint32_t(2)); }); })}; invoke(t117593, NM(922), SITE(79913), t117594, uint32_t(2)); }); })});
if (truthy(({ const Value t117597 = S37_54888; ({ const Value t117598[] = {Value(0.35)}; invoke(t117597, NM(221), SITE(79914), t117598, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117599 = b_54892; ({ const Value t117600[] = {TX(816), Value(1.6)}; invoke(t117599, NM(922), SITE(79915), t117600, uint32_t(2)); }); })});
}
(void)({ const Value t117601 = ({ 0.0; undefined; }); set(b_54892, NM(57), t117601, SITE(79916)); t117601; });
(void)({ const Value t117602 = S37_54888; ({ const Value t117603[] = {({ const Value t117604 = b_54892; ({ const Value t117605[] = {Value(1.0)}; invoke(t117604, NM(924), SITE(79917), t117605, uint32_t(1)); }); })}; invoke(t117602, NM(317), SITE(79918), t117603, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t117606 = a2_54890; ({ const Value t117607[] = {TX(762), Value(3.0)}; invoke(t117606, NM(922), SITE(79919), t117607, uint32_t(2)); }); })});
(void)({ const bool t117608 = true; set(c2_54889, NM(928), Value(t117608), SITE(79920)); t117608; });
(void)(co_await Each{({ const Value t117609 = a2_54890; ({ const Value t117610[] = {Value((-1.0))}; invoke(t117609, NM(924), SITE(79921), t117610, uint32_t(1)); }); })});
co_return undefined;
}
Value w8429(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8429(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35439
static Sleeper g8489(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55046 = c[0]; 
(void)({ const Value t118300 = S37_55046; ({ const Value t118301[] = {TX(1814), get(S37_55046, NM(7), SITE(80426)), add(get(S37_55046, NM(108), SITE(80427)), Value(0.1))}; invoke(t118300, NM(927), SITE(80428), t118301, uint32_t(3)); }); });
Value side7_55047 = ({ const Value t118302 = S37_55046; ({ const Value t118303[] = {TX(12), TX(9)}; invoke(t118302, NM(919), SITE(80429), t118303, uint32_t(2)); }); }); Value a2_55048 = ({ const Value t118304 = S37_55046; ({ const Value t118305[] = {({ const Value t118306 = S37_55046; ({ const Value t118307[] = {TX(39), TX(672)}; invoke(t118306, NM(919), SITE(80430), t118307, uint32_t(2)); }); }), side7_55047}; invoke(t118304, NM(920), SITE(80431), t118305, uint32_t(2)); }); }); Value b_55049 = ({ const Value t118308 = S37_55046; ({ const Value t118309[] = {({ const Value t118310 = S37_55046; ({ const Value t118311[] = {TX(671), TX(886)}; invoke(t118310, NM(919), SITE(80432), t118311, uint32_t(2)); }); }), side7_55047}; invoke(t118308, NM(920), SITE(80433), t118309, uint32_t(2)); }); });
(void)({ const Value t118312 = b_55049; const Value t118314 = get(t118312, NM(7), SITE(80434)); const double t118315 = (num(t118314) - (num(get(b_55049, NM(114), SITE(80435))) * 0.9)); set(t118312, NM(7), Value(t118315), SITE(80436)); t118315; });
(void)(co_await Each{({ const Value t118316 = S37_55046; ({ const Value t118317[] = {({ const Value t118318 = a2_55048; ({ const Value t118319[] = {Value((num(get(S37_55046, NM(7), SITE(80437))) - 0.45)), get(S37_55046, NM(108), SITE(80438))}; invoke(t118318, NM(918), SITE(80439), t118319, uint32_t(2)); }); }), ({ const Value t118320 = b_55049; ({ const Value t118321[] = {add(get(S37_55046, NM(7), SITE(80440)), Value(0.35)), get(S37_55046, NM(108), SITE(80441))}; invoke(t118320, NM(918), SITE(80442), t118321, uint32_t(2)); }); })}; invoke(t118316, NM(270), SITE(80443), t118317, uint32_t(2)); }); })});
(void)({ const double t118323 = ({ const double t118322 = 1.0; set(b_55049, NM(114), Value(t118322), SITE(80444)); t118322; }); set(a2_55048, NM(114), Value(t118323), SITE(80445)); t118323; });
(void)({ const Value t118325 = ({ const Value t118324 = TX(866); set(b_55049, NM(458), t118324, SITE(80446)); t118324; }); set(a2_55048, NM(458), t118325, SITE(80447)); t118325; });
{ double i_55050 = 0.0;
for (; (i_55050 < 4.0); (i_55050 = (i_55050 + 1.0))) {
{
(void)(co_await Each{({ const Value t118327 = S37_55046; ({ const Value t118328[] = {({ const Value t118329 = a2_55048; ({ const Value t118330[] = {({ const Value t118331 = S37_55046; ({ const Value t118332[] = {TX(1010), TX(866), TX(1166), TX(1009)}; invoke(t118331, NM(919), SITE(80448), t118332, uint32_t(4)); }); }), ({ const Value t118333 = S37_55046; ({ const Value t118334[] = {Value(5.0), Value(9.0)}; invoke(t118333, NM(115), SITE(80449), t118334, uint32_t(2)); }); }), made(SHAPE(104), {({ const Value t118335 = S37_55046; ({ const Value t118336[] = {TX(676), TX(623)}; invoke(t118335, NM(919), SITE(80450), t118336, uint32_t(2)); }); })})}; invoke(t118329, NM(922), SITE(80451), t118330, uint32_t(3)); }); }), ({ const Value t118337 = b_55049; ({ const Value t118338[] = {({ const Value t118339 = S37_55046; ({ const Value t118340[] = {TX(1010), TX(866), TX(1166)}; invoke(t118339, NM(919), SITE(80452), t118340, uint32_t(3)); }); }), ({ const Value t118341 = S37_55046; ({ const Value t118342[] = {Value(5.0), Value(9.0)}; invoke(t118341, NM(115), SITE(80453), t118342, uint32_t(2)); }); })}; invoke(t118337, NM(922), SITE(80454), t118338, uint32_t(2)); }); })}; invoke(t118327, NM(270), SITE(80455), t118328, uint32_t(2)); }); })});
if (truthy(({ const Value t118343 = S37_55046; ({ const Value t118344[] = {Value(0.3)}; invoke(t118343, NM(221), SITE(80456), t118344, uint32_t(1)); }); }))) {
(void)({ const Value t118345 = S37_55046; ({ const Value t118346[] = {TX(1034), Value((-24.0)), b_55049}; invoke(t118345, NM(902), SITE(80457), t118346, uint32_t(3)); }); });
}
}
} }
(void)({ const double t118348 = ({ const double t118347 = 0.0; set(b_55049, NM(458), Value(t118347), SITE(80458)); t118347; }); set(a2_55048, NM(458), Value(t118348), SITE(80459)); t118348; });
(void)(co_await Each{({ const Value t118349 = S37_55046; ({ const Value t118350[] = {({ const Value t118351 = a2_55048; invoke(t118351, NM(924), SITE(80460), nullptr, uint32_t(0)); }), ({ const Value t118352 = b_55049; invoke(t118352, NM(924), SITE(80461), nullptr, uint32_t(0)); })}; invoke(t118349, NM(270), SITE(80462), t118350, uint32_t(2)); }); })});
co_return undefined;
}
Value w8489(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8489(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35688
static Sleeper g8506(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55107 = c[0]; 
Value a2_55108 = ({ const Value t118785 = S37_55107; ({ const Value t118786[] = {TX(684)}; invoke(t118785, NM(920), SITE(80787), t118786, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118787 = a2_55108; ({ const Value t118788[] = {get(S37_55107, NM(7), SITE(80788)), get(S37_55107, NM(108), SITE(80789))}; invoke(t118787, NM(918), SITE(80790), t118788, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118789 = a2_55108; ({ const Value t118790[] = {TX(925), ({ const Value t118791 = S37_55107; ({ const Value t118792[] = {Value(5.0), Value(9.0)}; invoke(t118791, NM(115), SITE(80791), t118792, uint32_t(2)); }); }), made(SHAPE(104), {TX(1211)})}; invoke(t118789, NM(922), SITE(80792), t118790, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118793 = a2_55108; ({ const Value t118794[] = {TX(470), Value(1.6)}; invoke(t118793, NM(922), SITE(80793), t118794, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118795 = a2_55108; ({ const Value t118796[] = {TX(470), Value(1.6), made(SHAPE(183), {Value((-num(get(a2_55108, NM(114), SITE(80794)))))})}; invoke(t118795, NM(922), SITE(80795), t118796, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118797 = a2_55108; ({ const Value t118798[] = {TX(988), Value(2.5), made(SHAPE(104), {TX(1211)})}; invoke(t118797, NM(922), SITE(80796), t118798, uint32_t(3)); }); })});
if (truthy(({ const Value t118799 = S37_55107; ({ const Value t118800[] = {Value(0.6)}; invoke(t118799, NM(221), SITE(80797), t118800, uint32_t(1)); }); }))) {
{
Value b_55109 = ({ const Value t118801 = S37_55107; ({ const Value t118802[] = {({ const Value t118803 = S37_55107; ({ const Value t118804[] = {TX(39), TX(672), TX(671), TX(907)}; invoke(t118803, NM(919), SITE(80798), t118804, uint32_t(4)); }); })}; invoke(t118801, NM(920), SITE(80799), t118802, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118805 = b_55109; ({ const Value t118806[] = {add(get(S37_55107, NM(7), SITE(80800)), Value(1.0)), get(S37_55107, NM(108), SITE(80801))}; invoke(t118805, NM(918), SITE(80802), t118806, uint32_t(2)); }); })});
(void)({ const double t118807 = 1.0; set(a2_55108, NM(114), Value(t118807), SITE(80803)); t118807; });
(void)(co_await Each{({ const Value t118808 = b_55109; ({ const Value t118809[] = {TX(58), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t118808, NM(922), SITE(80804), t118809, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118810 = S37_55107; ({ const Value t118811[] = {({ const Value t118812 = b_55109; ({ const Value t118813[] = {TX(470), Value(3.0), made(SHAPE(183), {({ const Value t118814 = S37_55107; ({ const Value t118815[] = {Value((-1.0)), Value(1.0)}; invoke(t118814, NM(919), SITE(80805), t118815, uint32_t(2)); }); })})}; invoke(t118812, NM(922), SITE(80806), t118813, uint32_t(3)); }); }), ({ const Value t118816 = a2_55108; ({ const Value t118817[] = {TX(762), Value(3.0)}; invoke(t118816, NM(922), SITE(80807), t118817, uint32_t(2)); }); })}; invoke(t118810, NM(270), SITE(80808), t118811, uint32_t(2)); }); })});
if (truthy(({ const Value t118818 = S37_55107; ({ const Value t118819[] = {Value(0.35)}; invoke(t118818, NM(221), SITE(80809), t118819, uint32_t(1)); }); }))) {
{
Value c2_55110 = ({ const Value t118820 = S37_55107; ({ const Value t118821[] = {TX(684)}; invoke(t118820, NM(920), SITE(80810), t118821, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118822 = c2_55110; ({ const Value t118823[] = {add(get(S37_55107, NM(7), SITE(80811)), Value(2.0)), get(S37_55107, NM(108), SITE(80812))}; invoke(t118822, NM(918), SITE(80813), t118823, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118824 = S37_55107; ({ const Value t118825[] = {({ const Value t118826 = c2_55110; ({ const Value t118827[] = {TX(470), Value(3.0), made(SHAPE(183), {Value((-num(get(b_55109, NM(114), SITE(80814)))))})}; invoke(t118826, NM(922), SITE(80815), t118827, uint32_t(3)); }); }), ({ const Value t118828 = b_55109; ({ const Value t118829[] = {TX(923), Value(3.0)}; invoke(t118828, NM(922), SITE(80816), t118829, uint32_t(2)); }); })}; invoke(t118824, NM(270), SITE(80817), t118825, uint32_t(2)); }); })});
(void)({ const Value t118830 = S37_55107; ({ const Value t118831[] = {({ const Value t118832 = c2_55110; invoke(t118832, NM(924), SITE(80818), nullptr, uint32_t(0)); })}; invoke(t118830, NM(317), SITE(80819), t118831, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t118833 = S37_55107; ({ const Value t118834[] = {({ const Value t118835 = a2_55108; ({ const Value t118836[] = {TX(1111), Value(1.6)}; invoke(t118835, NM(922), SITE(80820), t118836, uint32_t(2)); }); }), ({ const Value t118837 = b_55109; ({ const Value t118838[] = {TX(1111), Value(1.6)}; invoke(t118837, NM(922), SITE(80821), t118838, uint32_t(2)); }); })}; invoke(t118833, NM(270), SITE(80822), t118834, uint32_t(2)); }); })});
(void)({ const Value t118839 = S37_55107; ({ const Value t118840[] = {({ const Value t118841 = b_55109; invoke(t118841, NM(924), SITE(80823), nullptr, uint32_t(0)); })}; invoke(t118839, NM(317), SITE(80824), t118840, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t118842 = a2_55108; invoke(t118842, NM(924), SITE(80825), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8506(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8506(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35892
static Sleeper g8523(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55152 = c[0]; 
if (!truthy(get(S37_55152, NM(846), SITE(81089)))) {
co_return undefined;
}
Value a2_55153 = ({ const Value t119247 = S37_55152; ({ const Value t119248[] = {({ const Value t119249 = S37_55152; ({ const Value t119250[] = {TX(672), TX(718), TX(39), TX(944), TX(886)}; invoke(t119249, NM(919), SITE(81090), t119250, uint32_t(5)); }); }), ({ const Value t119251 = S37_55152; ({ const Value t119252[] = {TX(12), TX(9)}; invoke(t119251, NM(919), SITE(81091), t119252, uint32_t(2)); }); })}; invoke(t119247, NM(920), SITE(81092), t119248, uint32_t(2)); }); }); Value m3_55154 = get(S37_55152, NM(846), SITE(81093)); Value F6_55155 = add(({ Value t119253 = get(m3_55154, NM(7), SITE(81094)); add(t119253, Value((num(get(m3_55154, NM(58), SITE(81095))) / 2.0))); }), Value(0.9)); double B12_55156 = (({ Value t119254 = get(m3_55154, NM(7), SITE(81096)); (num(t119254) - (num(get(m3_55154, NM(58), SITE(81097))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t119255 = a2_55153; ({ const Value t119256[] = {Value(B12_55156), get(G.Z_1125, NM(197), SITE(81098))}; invoke(t119255, NM(918), SITE(81099), t119256, uint32_t(2)); }); })});
(void)({ const double t119257 = 1.0; set(a2_55153, NM(114), Value(t119257), SITE(81100)); t119257; });
(void)(co_await Each{({ const Value t119258 = a2_55153; ({ const Value t119259[] = {TX(762), Value(2.5)}; invoke(t119258, NM(922), SITE(81101), t119259, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119260 = a2_55153; ({ const Value t119261[] = {({ Value t119264 = get(m3_55154, NM(7), SITE(81102)); add(t119264, ({ const Value t119262 = S37_55152; ({ const Value t119263[] = {Value((-0.6)), Value(0.6)}; invoke(t119262, NM(115), SITE(81103), t119263, uint32_t(2)); }); })); }), get(G.Z_1125, NM(197), SITE(81104)), made(SHAPE(181), {Value(0.7)})}; invoke(t119260, NM(918), SITE(81105), t119261, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119265 = a2_55153; ({ const Value t119266[] = {({ const Value t119267 = S37_55152; ({ const Value t119268[] = {TX(180), TX(620), TX(789)}; invoke(t119267, NM(919), SITE(81106), t119268, uint32_t(3)); }); }), Value(3.0), made(SHAPE(104), {(truthy(({ const Value t119269 = S37_55152; ({ const Value t119270[] = {Value(0.5)}; invoke(t119269, NM(221), SITE(81107), t119270, uint32_t(1)); }); })) ? TX(624) : ({ 0.0; undefined; }))})}; invoke(t119265, NM(922), SITE(81108), t119266, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119271 = a2_55153; ({ const Value t119272[] = {F6_55155, get(G.Z_1125, NM(197), SITE(81109)), made(SHAPE(181), {Value(0.8)})}; invoke(t119271, NM(918), SITE(81110), t119272, uint32_t(3)); }); })});
(void)({ const double t119273 = (-1.0); set(a2_55153, NM(114), Value(t119273), SITE(81111)); t119273; });
(void)(co_await Each{({ const Value t119274 = a2_55153; ({ const Value t119275[] = {({ const Value t119276 = S37_55152; ({ const Value t119277[] = {TX(816), TX(620), TX(762)}; invoke(t119276, NM(919), SITE(81112), t119277, uint32_t(3)); }); }), Value(2.6), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t119274, NM(922), SITE(81113), t119275, uint32_t(3)); }); })});
Value t_55157 = Value(0.0);

while ((less(t_55157, Value(6.0), 0) && !f8524(S37_55152))) {
(void)(t_55157 = ({ Value t119278 = t_55157; add(t119278, (co_await Rest{undefined})); }));
}
if (f8524(S37_55152)) {
{
(void)({ const Value t119279 = S37_55152; ({ const Value t119280[] = {TX(791), Value((-20.0)), a2_55153}; invoke(t119279, NM(902), SITE(81114), t119280, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119281 = a2_55153; ({ const Value t119282[] = {TX(791), Value(3.0)}; invoke(t119281, NM(922), SITE(81115), t119282, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119283 = a2_55153; ({ const Value t119284[] = {TX(816), Value(2.0)}; invoke(t119283, NM(922), SITE(81116), t119284, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t119285 = S37_55152; ({ const Value t119286[] = {Value(0.3)}; invoke(t119285, NM(221), SITE(81117), t119286, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119287 = a2_55153; ({ const Value t119288[] = {TX(792), Value(2.4)}; invoke(t119287, NM(922), SITE(81118), t119288, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t119289 = a2_55153; invoke(t119289, NM(924), SITE(81119), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37713
Value w8662(const Call& c) { (void)c;     Value t2_55605 = c[0]; 
return Value(!truthy(get(t2_55605, NM(1505), SITE(82692))));
}
// function 37839
Value w8692(const Call& c) { (void)c;     Value a2_55678 = c[0]; Value b_55679 = c[1]; 
return Value(({ const double t121455 = ({ Value t121453 = element(get(a2_55678, NM(182), SITE(82923)), 0.0); (num(t121453) - num(element(get(b_55679, NM(182), SITE(82924)), 0.0))); }); truthy(t121455) ? t121455 : ({ Value t121454 = element(get(a2_55678, NM(182), SITE(82925)), 1.0); (num(t121454) - num(element(get(b_55679, NM(182), SITE(82926)), 1.0))); }); }));
}
// function 37891
Value w8705(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55715 = c.fn->held_()[0]; const Value h4_55719 = c.fn->held_()[1]; const Value z_55716 = c.fn->held_()[2];  Value b_55721 = c[0]; 
return Value(((({ Value t121535 = get(get(b_55721, NM(95), SITE(83013)), NM(111), SITE(83014)); equal(t121535, ({ 0.0; undefined; })); }) && ({ Value t121537 = ({ const Value t121536[] = {Value((num(get(get(b_55721, NM(95), SITE(83015)), NM(7), SITE(83016))) - num(x_55715)))}; call(G.abs7_1162, undefined, t121536, uint32_t(1)); }); less(t121537, add(get(b_55721, NM(4), SITE(83017)), h4_55719), 0); })) && ({ Value t121539 = ({ const Value t121538[] = {Value((num(get(get(b_55721, NM(95), SITE(83018)), NM(108), SITE(83019))) - num(z_55716)))}; call(G.abs7_1162, undefined, t121538, uint32_t(1)); }); less(t121539, add(get(b_55721, NM(217), SITE(83020)), Value(0.22)), 0); })));
}
// bike 38350
Value w8795(const Call& c) { Globals& G = *now_; (void)c;     Value K_56229 = c[0]; Value a2_56230 = c[1]; Value x_56231 = c[2]; Value y_56232 = c[3]; Value m3_56233 = c[4]; Value t_56234 = c[5]; Value line8_56235 = c[6]; 
Value P14_56236 = ({ const Value t122272[] = {K_56229, a2_56230, x_56231, y_56232, m3_56233, line8_56235}; call(G.pen2_1184, undefined, t122272, uint32_t(6)); }); Value q2_56237 = ({ const Value t122273[] = {({ const Value t122274 = get(a2_56230, NM(149), SITE(83461)); truthy(t122274) ? t122274 : TX(940); })}; call(t_56234, undefined, t122273, uint32_t(1)); });
for (Walk t122275(listed({Value((-0.52)), Value(0.52)})); t122275.next();) { Value u_56238 = t122275.now();
{
(void)({ const Value t122276 = get(P14_56236, NM(128), SITE(83462)); invoke(t122276, NM(159), SITE(83463), nullptr, uint32_t(0)); });
(void)({ const Value t122277 = get(P14_56236, NM(128), SITE(83464)); ({ const Value t122278[] = {({ const Value t122279 = P14_56236; ({ const Value t122280[] = {u_56238}; invoke(t122279, NM(83), SITE(83465), t122280, uint32_t(1)); }); }), ({ const Value t122281 = P14_56236; ({ const Value t122282[] = {Value(0.34)}; invoke(t122281, NM(241), SITE(83466), t122282, uint32_t(1)); }); }), Value((0.33 * num(m3_56233))), Value(0.0), Value(G.TAU19_1165)}; invoke(t122277, NM(175), SITE(83467), t122278, uint32_t(5)); }); });
(void)({ Value t122285 = get(P14_56236, NM(128), SITE(83468)); ({ const Value t122284 = ({ const Value t122283[] = {TX(75)}; call(t_56234, undefined, t122283, uint32_t(1)); }); set(t122285, NM(158), t122284, SITE(83469)); t122284; }); });
(void)({ Value t122288 = get(P14_56236, NM(128), SITE(83470)); ({ const Value t122287 = ({ const Value t122286[] = {Value(1.2), Value((0.04 * num(m3_56233)))}; call(G.max8_1161, undefined, t122286, uint32_t(2)); }); set(t122288, NM(162), t122287, SITE(83471)); t122287; }); });
(void)({ const Value t122289 = get(P14_56236, NM(128), SITE(83472)); invoke(t122289, NM(163), SITE(83473), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t122290 = P14_56236; ({ const Value t122291[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_56237, Value(0.04)}; invoke(t122290, NM(48), SITE(83474), t122291, uint32_t(3)); }); });
(void)({ const Value t122292 = P14_56236; ({ const Value t122293[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_56237, Value(0.04)}; invoke(t122292, NM(48), SITE(83475), t122293, uint32_t(3)); }); });
(void)({ const Value t122294 = P14_56236; ({ const Value t122295[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_56237, Value(0.035)}; invoke(t122294, NM(48), SITE(83476), t122295, uint32_t(3)); }); });
(void)({ const Value t122296 = P14_56236; ({ const Value t122297[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_56237}; invoke(t122296, NM(48), SITE(83477), t122297, uint32_t(2)); }); });
(void)({ const Value t122298 = P14_56236; ({ const Value t122299[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t122300[] = {TX(75)}; call(t_56234, undefined, t122300, uint32_t(1)); }), Value(0.035)}; invoke(t122298, NM(48), SITE(83478), t122299, uint32_t(3)); }); });
if (truthy(get(a2_56230, NM(968), SITE(83479)))) {
{
(void)({ const Value t122301 = P14_56236; ({ const Value t122302[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t122303[] = {TX(6814)}; call(t_56234, undefined, t122303, uint32_t(1)); })}; invoke(t122301, NM(82), SITE(83480), t122302, uint32_t(5)); }); });
(void)({ const Value t122304 = P14_56236; ({ const Value t122305[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t122306[] = {TX(6814)}; call(t_56234, undefined, t122306, uint32_t(1)); })}; invoke(t122304, NM(82), SITE(83481), t122305, uint32_t(5)); }); });
}
}
return undefined;
}
// tint2 39681
Value w8845(const Call& c) { (void)c;     Value q2_56568 = c[0]; Value f3_56569 = c[1]; Value t123283 = c[2]; if (t123283.undef()) t123283 = Value(object()); Value o_56570 = t123283; 
Value n3_56571 = ({ const Value t123284 = get(o_56570, NM(315), SITE(84173)); !t123284.none() ? t123284 : Value(1.0); }); Value C5_56573 = ({ const Value t123285 = get(o_56570, NM(173), SITE(84174)); truthy(t123285) ? t123285 : get(q2_56568, NM(173), SITE(84175)); });
return made(SHAPE(1481), {f8846(get(C5_56573, NM(181), SITE(84176)), MISSING, f3_56569, n3_56571), f8846(get(C5_56573, NM(181), SITE(84177)), 0.74, f3_56569, n3_56571), f8846(get(C5_56573, NM(217), SITE(84178)), MISSING, f3_56569, n3_56571), f8846(get(C5_56573, NM(183), SITE(84179)), MISSING, f3_56569, n3_56571), f8846(get(C5_56573, NM(183), SITE(84180)), 0.74, f3_56569, n3_56571), f8846(get(C5_56573, NM(182), SITE(84181)), MISSING, f3_56569, n3_56571), f8846(({ const Value t123286 = get(q2_56568, NM(276), SITE(84182)); truthy(t123286) ? t123286 : get(C5_56573, NM(183), SITE(84183)); }), MISSING, f3_56569, n3_56571), f8846(({ const Value t123287 = get(q2_56568, NM(276), SITE(84184)); truthy(t123287) ? t123287 : get(C5_56573, NM(183), SITE(84185)); }), 0.74, f3_56569, n3_56571), get(o_56570, NM(48), SITE(84186))});
}
// constructor 40038
Value w8877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t123614 = Value(array()); set(self, NM(270), t123614, SITE(84537)); t123614; });
return self;
}
// one 44719
Value w8966(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57110 = c.fn->held_()[0];  Value n3_57111 = c[0]; 
return ({ const Value t124329[] = {element(({ const Value t124330 = Value(array()); ({ const Value t124331[] = {get(element(G.D3_1291, i_57110), NM(266), SITE(84901))}; invoke(t124330, NM(386), SITE(84902), t124331, uint32_t(1)); }); }), n3_57111), ({ const Value t124332 = get(element(G.ART_1313, i_57110), NM(583), SITE(84903)); ({ const Value t124333[] = {Value(function(w8967, "", 1, {}, 2))}; invoke(t124332, NM(16), SITE(84904), t124333, uint32_t(1)); }); })}; call(G.make3_1296, undefined, t124329, uint32_t(2)); });
}
// creeper 46141
Value w9046(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_1508;
}
// tone3 46425
Value f9143(Value u_57437, bool fresh4_57379, Value D9_57381) { 
return ((fresh4_57379 || less(u_57437, Value(0.62), 0)) ? add(D9_57381, Value(({ double t124995 = ((1.0 - num(D9_57381)) * 0.7); (t124995 * (num(u_57437) / 0.62)); }))) : Value((less(u_57437, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_57437) - 0.62))) : (1.07 + (0.35 * (num(u_57437) - 0.8))))));
}
// earth 46576
Value w9169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57601 = c[0]; Value S03_57602 = c[1]; Value k_57603 = c[2]; Value throwN_57604 = c[3]; Value area5_57605 = c[4]; Value line8_57606 = c[5]; Value near13_57607 = c[6]; Value far7_57608 = c[7]; 
Value dirt2_57609 = Value(function(w9170, "dirt2", 1, {self}, 2));
(void)({ const Value t125300[] = {Value(1.1), Value(0.0), Value(function(w9171, "", 1, {S03_57602, dirt2_57609, area5_57605, j_57601, self}, 2))}; call(throwN_57604, undefined, t125300, uint32_t(3)); });
(void)({ const Value t125301[] = {Value(0.32), Value(1.0), Value(function(w9172, "", 1, {S03_57602, dirt2_57609, j_57601, line8_57606, self}, 2))}; call(throwN_57604, undefined, t125301, uint32_t(3)); });
(void)({ const Value t125302[] = {Value(1.6), Value(2.0), Value(function(w9173, "", 2, {S03_57602, near13_57607, far7_57608, dirt2_57609, area5_57605, j_57601, self}, 2))}; call(throwN_57604, undefined, t125302, uint32_t(3)); });
(void)({ const Value t125303[] = {Value(0.7), Value(3.0), Value(function(w9174, "", 1, {S03_57602, j_57601, dirt2_57609, area5_57605, self}, 2))}; call(throwN_57604, undefined, t125303, uint32_t(3)); });
return undefined;
}
// when 49151
Value w9334(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58687 = c[0]; 
return Value(({ Value t127646 = ({ const Value t127645[] = {get(q2_58687, NM(121), SITE(86853)), Value(0.45), Value(0.8)}; call(G.ease_223, undefined, t127645, uint32_t(3)); }); (num(t127646) * (1.0 - num(get(q2_58687, NM(243), SITE(86854))))); }));
}
// parasol 49438
Value w9360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58819 = c[0]; Value e_58820 = c[1]; Value c2_58821 = c[2]; Value P14_58822 = c[3]; Value t_58823 = c[4]; 
(void)({ const Value t128076 = c2_58821; ({ const Value t128077[] = {Value(((num(t_58823) * num(get(e_58820, NM(530), SITE(87196)))) * 0.6))}; invoke(t128076, NM(556), SITE(87197), t128077, uint32_t(1)); }); });
(void)({ const Value t128078 = c2_58821; const Value t128080 = get(t128078, NM(162), SITE(87198)); const double t128081 = (num(t128080) * 1.5); set(t128078, NM(162), Value(t128081), SITE(87199)); t128081; });
(void)({ const Value t128082 = c2_58821; invoke(t128082, NM(159), SITE(87200), nullptr, uint32_t(0)); });
(void)({ const Value t128083 = c2_58821; ({ const Value t128084[] = {Value(0.0), Value(0.4)}; invoke(t128083, NM(166), SITE(87201), t128084, uint32_t(2)); }); });
(void)({ const Value t128085 = c2_58821; ({ const Value t128086[] = {Value(0.0), Value((-1.7))}; invoke(t128085, NM(165), SITE(87202), t128086, uint32_t(2)); }); });
(void)({ const Value t128087 = c2_58821; invoke(t128087, NM(163), SITE(87203), nullptr, uint32_t(0)); });
(void)({ const Value t128088[] = {c2_58821, Value(1.25), Value(0.55)}; call(G.awning_1472, undefined, t128088, uint32_t(3)); });
(void)({ const Value t128090 = ({ const Value t128089[] = {(less(get(e_58820, NM(990), SITE(87204)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_58822, undefined, t128089, uint32_t(1)); }); set(c2_58821, NM(25), t128090, SITE(87205)); t128090; });
(void)({ const Value t128091 = c2_58821; invoke(t128091, NM(161), SITE(87206), nullptr, uint32_t(0)); });
(void)({ const Value t128092 = c2_58821; invoke(t128092, NM(163), SITE(87207), nullptr, uint32_t(0)); });
return undefined;
}
// yard 49529
Value w9365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58844 = c[0]; Value i_58845 = c[1]; 
Value y_58846 = ({ const Value t128209 = get(self, NM(2916), SITE(87276)); ({ const Value t128210[] = {i_58845}; invoke(t128209, NM(176), SITE(87277), t128210, uint32_t(1)); }); });
if (({ Value t128211 = y_58846; !equal(t128211, ({ 0.0; undefined; })); })) {
return y_58846;
}
double G16_58847 = 620.0; Value S37_58848 = get(get(self, NM(4), SITE(87278)), NM(106), SITE(87279)); double X_58849 = (num(({ Value t128213 = add(i_58845, Value(0.15)); add(t128213, Value((0.7 * num(({ const Value t128212[] = {S37_58848, Value(1301.0), i_58845}; call(G.hash_224, undefined, t128212, uint32_t(3)); }))))); })) * G16_58847); Value p_58850 = ({ const Value t128214 = get(self, NM(4), SITE(87280)); ({ const Value t128215[] = {Value(X_58849), Value(12.0)}; invoke(t128214, NM(53), SITE(87281), t128215, uint32_t(2)); }); }); Value R3_58851 = ({ const Value t128217 = ({ Value t128216 = get(K_58844, NM(372), SITE(87282)); element(t128216, get(p_58850, NM(376), SITE(87283))); }); truthy(t128217) ? t128217 : Value(object()); }); bool far7_58852 = less(({ const Value t128218[] = {({ const Value t128219 = get(self, NM(4), SITE(87284)); ({ const Value t128220[] = {Value(X_58849)}; invoke(t128219, NM(116), SITE(87285), t128220, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t128218, uint32_t(1)); }), Value(41.0), 1); double z_58853 = (far7_58852 ? (62.0 + (6.0 * num(({ const Value t128221[] = {S37_58848, Value(1303.0), i_58845}; call(G.hash_224, undefined, t128221, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t128222[] = {S37_58848, Value(1303.0), i_58845}; call(G.hash_224, undefined, t128222, uint32_t(3)); })))));
(void)(y_58846 = null);
if (truthy(({ const bool t128226 = (((((((less(({ const Value t128223[] = {S37_58848, Value(1302.0), i_58845}; call(G.hash_224, undefined, t128223, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_58850, NM(453), SITE(87286)))) && !truthy(get(p_58850, NM(485), SITE(87287)))) && !truthy(get(p_58850, NM(99), SITE(87288)))) && !truthy(get(R3_58851, NM(459), SITE(87289)))) && !truthy(get(R3_58851, NM(417), SITE(87290)))) && !truthy(get(R3_58851, NM(99), SITE(87291)))) && less(get(p_58850, NM(40), SITE(87292)), Value(1500.0), 0)); !t128226 ? Value(t128226) : ({ const Value t128224 = K_58844; ({ const Value t128225[] = {Value(X_58849), Value(75.0)}; invoke(t128224, NM(305), SITE(87293), t128225, uint32_t(2)); }); }); }))) {
(void)(y_58846 = made(SHAPE(1556), {Value(X_58849), Value(z_58853), i_58845, ({ const Value t128227[] = {get(get(self, NM(4), SITE(87294)), NM(78), SITE(87295))}; call(G.LANDSCAPE_1471, undefined, t128227, uint32_t(1)); }), Value(function(w9366, "h", 1, {S37_58848, i_58845}, 2))}));
}
if (less(get(get(self, NM(2916), SITE(87296)), NM(177), SITE(87297)), Value(80.0), 1)) {
(void)({ const Value t128228 = get(self, NM(2916), SITE(87298)); invoke(t128228, NM(178), SITE(87299), nullptr, uint32_t(0)); });
}
(void)({ const Value t128229 = get(self, NM(2916), SITE(87300)); ({ const Value t128230[] = {i_58845, y_58846}; invoke(t128229, NM(179), SITE(87301), t128230, uint32_t(2)); }); });
return y_58846;
}
// function 50618
Value w9457(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_59513 = c.fn->held_()[0]; const Value world_59514 = c.fn->held_()[1]; const Value o_59525 = c.fn->held_()[2]; const Value z_59526 = c.fn->held_()[3]; const Value time_59517 = c.fn->held_()[4]; const Value c2_59507 = c.fn->held_()[5]; const Value x_59528 = c.fn->held_()[6]; const double m3_59527 = num(c.fn->held_()[7]); const double big3_59529 = num(c.fn->held_()[8]); const Value cloud2_59523 = c.fn->held_()[9]; const double a2_59530 = num(c.fn->held_()[10]);   
Value y_59531 = ({ const Value t129897[] = {({ const Value t129898 = world_59514; ({ const Value t129899[] = {get(o_59525, NM(77), SITE(88706))}; invoke(t129898, NM(40), SITE(88707), t129899, uint32_t(1)); }); }), z_59526}; call(PY_59513, undefined, t129897, uint32_t(2)); });
{ double j_59532 = 0.0;
for (; (j_59532 < 4.0); (j_59532 = (j_59532 + 1.0))) {
{
Value go4_59533 = ({ double t129904 = ({ double t129902 = (num(time_59517) * 2.0); (t129902 * (0.8 + (0.4 * num(({ const Value t129901[] = {Value(j_59532), Value(91.0)}; call(G.hash_224, undefined, t129901, uint32_t(2)); }))))); }); add(Value(t129904), ({ const Value t129903[] = {Value(j_59532), Value(92.0)}; call(G.hash_224, undefined, t129903, uint32_t(2)); })); }); Value u_59534 = ({ const Value t129905[] = {go4_59533}; call(G.frac2_1475, undefined, t129905, uint32_t(1)); }); Value w_59535 = ({ const Value t129906[] = {Value(j_59532), Value(93.0), Value(std::floor(num(go4_59533)))}; call(G.hash_224, undefined, t129906, uint32_t(3)); });
(void)({ double t129910 = (num(x_59528) - (({ Value t129907 = get(o_59525, NM(114), SITE(88708)); (num(t129907) * (0.6 + ((num(u_59534) * num(get(o_59525, NM(167), SITE(88709)))) * 0.16))); }) * m3_59527)); double t129911 = (num(y_59531) - ((({ double t129908 = (0.15 + (0.2 * num(w_59535))); (t129908 + ((0.4 + (0.6 * num(w_59535))) * num(u_59534))); }) * m3_59527) * big3_59529)); double t129912 = ((({ double t129909 = (0.55 + (0.5 * num(w_59535))); (t129909 + (num(add(Value(1.2), w_59535)) * num(u_59534))); }) * m3_59527) * big3_59529); double t129913 = (((0.5 + (0.8 * num(u_59534))) * m3_59527) * big3_59529); f1760(c2_59507, Value(t129910), Value(t129911), Value(t129912), Value(t129913), cloud2_59523, Value(((0.42 * (1.0 - num(u_59534))) * a2_59530))); });
}
} }
return undefined;
}
// function 50633
Value w9459(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_59505 = c.fn->held_()[0]; const Value q2_59540 = c.fn->held_()[1];   
return ({ const Value t129921 = get(self, NM(1041), SITE(88717)); ({ const Value t129922[] = {K_59505, q2_59540}; invoke(t129921, NM(2938), SITE(88718), t129922, uint32_t(2)); }); });
}
// p 51125
Value w9494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60037 = c[0]; Value f3_60038 = c[1]; Value t130688 = c[2]; if (t130688.undef()) t130688 = Value(1.0); Value s2_60039 = t130688; Value lw_60040 = c[3]; 
Value x_60041 = get(self, NM(7), SITE(89341));
(void)({ const Value t130689 = x_60041; invoke(t130689, NM(159), SITE(89342), nullptr, uint32_t(0)); });
(void)({ const Value t130690 = q2_60037; ({ const Value t130691[] = {Value(function(w9495, "", 2, {x_60041}, 2))}; invoke(t130690, NM(21), SITE(89343), t130691, uint32_t(1)); }); });
(void)({ const Value t130692 = x_60041; invoke(t130692, NM(164), SITE(89344), nullptr, uint32_t(0)); });
if (truthy(f3_60038)) {
{
(void)({ const Value t130693 = f3_60038; set(x_60041, NM(25), t130693, SITE(89345)); t130693; });
(void)({ const Value t130694 = x_60041; invoke(t130694, NM(161), SITE(89346), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130695 = self; ({ const Value t130696[] = {s2_60039, lw_60040}; invoke(t130695, NM(239), SITE(89347), t130696, uint32_t(2)); }); });
return undefined;
}
// function 51449
Value w9525(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60177 = c[0]; 
{ double n3_60178 = 0.0;
for (; (n3_60178 < 6.0); (n3_60178 = (n3_60178 + 1.0))) {
(void)({ const Value t130978 = p2_60177; ({ const Value t130979[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t130980 = n3_60178; (t130980 * G.TAU28_1485); }) / 6.0)) * 0.04)), Value((std::sin((({ double t130981 = n3_60178; (t130981 * G.TAU28_1485); }) / 6.0)) * 0.04))})}), TX(3758), Value(0.008)}; invoke(t130978, NM(183), SITE(89519), t130979, uint32_t(3)); }); });
} }
return undefined;
}
// drum 51608
Value w9545(const Call& c) { (void)c;     Value p_60243 = c[0]; Value t131233 = c[1]; if (t131233.undef()) t131233 = Value(object()); Value s2_60244 = t131233; 
(void)({ const Value t131234 = p_60243; ({ const Value t131235[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t131234, NM(315), SITE(89649), t131235, uint32_t(3)); }); });
Value C5_60245 = ({ const Value t131236 = get(s2_60244, NM(128), SITE(89650)); truthy(t131236) ? t131236 : TX(7035); });
(void)({ const Value t131237 = p_60243; ({ const Value t131238[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t131239 = p_60243; ({ const Value t131240[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(7036)}), listed({Value(0.3), C5_60245}), listed({Value(0.42), TX(3855)}), listed({Value(1.0), TX(7037)})}; invoke(t131239, NM(236), SITE(89651), t131240, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t131237, NM(126), SITE(89652), t131238, uint32_t(7)); }); });
for (Walk t131241(listed({Value(0.29), Value(0.59)})); t131241.next();) { Value y_60246 = t131241.now();
{
(void)({ const Value t131242 = p_60243; ({ const Value t131243[] = {listed({listed({Value(0.0), y_60246}), listed({Value(0.585), y_60246})}), TX(7038), Value(0.022)}; invoke(t131242, NM(183), SITE(89653), t131243, uint32_t(3)); }); });
(void)({ const Value t131244 = p_60243; ({ const Value t131245[] = {listed({listed({Value(0.01), add(y_60246, Value(0.012))}), listed({Value(0.575), add(y_60246, Value(0.012))})}), TX(7039), Value(0.008)}; invoke(t131244, NM(183), SITE(89654), t131245, uint32_t(3)); }); });
}
}
if (truthy(get(s2_60244, NM(1186), SITE(89655)))) {
{
(void)({ const Value t131246 = p_60243; ({ const Value t131247[] = {TX(7040), Value(0.29), Value(0.5), Value(0.05), TX(7041), TX(11), Value(600.0)}; invoke(t131246, NM(122), SITE(89656), t131247, uint32_t(7)); }); });
double l_60247 = (less(lengthOf(get(s2_60244, NM(1186), SITE(89657)), SITE(89658)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t131248 = p_60243; ({ const Value t131249[] = {get(s2_60244, NM(1186), SITE(89659)), Value(0.29), Value(0.42), Value(l_60247), TX(7041)}; invoke(t131248, NM(122), SITE(89660), t131249, uint32_t(5)); }); });
}
}
(void)({ const Value t131250 = p_60243; ({ const Value t131251[] = {TX(7042), TX(7043), Value(0.0)}; invoke(t131250, NM(217), SITE(89661), t131251, uint32_t(3)); }); });
return undefined;
}
// dog 51761
Value w9564(const Call& c) { (void)c;     Value p_60318 = c[0]; Value t131496 = c[1]; if (t131496.undef()) t131496 = Value(object()); Value s2_60319 = t131496; 
Value f3_60320 = TX(7091); Value d_60321 = TX(7092); Value w_60322 = TX(7093); Value t_60323 = ({ const Value t131497 = get(s2_60319, NM(122), SITE(89793)); truthy(t131497) ? t131497 : Value(0.0); }); double br_60324 = (std::sin((num(t_60323) * 2.1)) * 0.008); double tail3_60325 = (truthy(get(s2_60319, NM(754), SITE(89795))) ? ({ double t131498 = (std::sin((num(t_60323) * 15.0)) * 0.12); (t131498 * num(get(s2_60319, NM(754), SITE(89794)))); }) : 0.0);
if ((equal(get(s2_60319, NM(1713), SITE(89796)), TX(62)) || equal(get(s2_60319, NM(1713), SITE(89797)), TX(866)))) {
{
if (equal(get(s2_60319, NM(1713), SITE(89798)), TX(866))) {
{
(void)({ const Value t131499 = p_60318; ({ const Value t131500[] = {glue({TX(7094), Value((0.04 + tail3_60325)), TX(7095), Value((0.1 + tail3_60325))}), Value(0.0), f3_60320, Value(0.035)}; invoke(t131499, NM(217), SITE(89799), t131500, uint32_t(4)); }); });
(void)({ const Value t131501 = p_60318; ({ const Value t131502[] = {TX(7096), f3_60320}; invoke(t131501, NM(217), SITE(89800), t131502, uint32_t(2)); }); });
(void)({ const Value t131503 = p_60318; ({ const Value t131504[] = {TX(7097), w_60322, Value(0.0)}; invoke(t131503, NM(217), SITE(89801), t131504, uint32_t(3)); }); });
(void)({ const Value t131505 = p_60318; ({ const Value t131506[] = {Value(0.12), Value(0.55), Value(function(w9565, "", 1, {s2_60319, f3_60320, d_60321, w_60322}, 2)), Value((truthy(get(s2_60319, NM(635), SITE(89802))) ? 0.35 : 0.0))}; invoke(t131505, NM(431), SITE(89803), t131506, uint32_t(4)); }); });
return undefined;
}
}
Value a2_60326 = ({ const Value t131507 = get(s2_60319, NM(111), SITE(89804)); truthy(t131507) ? t131507 : Value(0.0); });
for (Walk t131508(listed({listed({Value((-0.24)), Value(0.4), d_60321}), listed({Value(0.17), Value(1.9), d_60321}), listed({Value((-0.19)), Value(3.5), f3_60320}), listed({Value(0.22), Value(5.0), f3_60320})})); t131508.next();) { const Value t131509 = listOf(t131508.now()); Value x_60328 = element(t131509, 0.0); Value q2_60329 = element(t131509, 1.0); Value c2_60330 = element(t131509, 2.0);
{
double S37_60331 = (std::sin(num(add(a2_60326, q2_60329))) * 0.1);
(void)({ const Value t131510 = p_60318; ({ const Value t131511[] = {listed({listed({x_60328, Value(0.28)}), listed({Value((num(add(x_60328, Value((S37_60331 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_60328, Value(S37_60331)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_60326, q2_60329)))) * 0.04)))})}), c2_60330, Value(0.045)}; invoke(t131510, NM(255), SITE(89805), t131511, uint32_t(3)); }); });
}
}
(void)({ const Value t131512 = p_60318; ({ const Value t131513[] = {glue({TX(7098), Value((0.46 + tail3_60325)), TX(7099), Value((0.55 + tail3_60325))}), Value(0.0), f3_60320, Value(0.035)}; invoke(t131512, NM(217), SITE(89806), t131513, uint32_t(4)); }); });
(void)({ const Value t131514 = p_60318; ({ const Value t131515[] = {TX(7100), f3_60320}; invoke(t131514, NM(217), SITE(89807), t131515, uint32_t(2)); }); });
(void)({ const Value t131516 = p_60318; ({ const Value t131517[] = {TX(7101), w_60322, Value(0.0)}; invoke(t131516, NM(217), SITE(89808), t131517, uint32_t(3)); }); });
(void)({ const Value t131518 = p_60318; ({ const Value t131519[] = {Value(0.33), Value(0.47), Value(function(w9566, "", 1, {s2_60319, f3_60320, d_60321, w_60322}, 2)), Value((truthy(get(s2_60319, NM(450), SITE(89809))) ? (-0.6) : 0.0))}; invoke(t131518, NM(431), SITE(89810), t131519, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t131520 = p_60318; ({ const Value t131521[] = {glue({TX(7102), Value((0.04 + (tail3_60325 * 0.6))), TX(7103), Value((0.1 + tail3_60325))}), Value(0.0), f3_60320, Value(0.04)}; invoke(t131520, NM(217), SITE(89811), t131521, uint32_t(4)); }); });
(void)({ const Value t131522 = p_60318; ({ const Value t131523[] = {glue({TX(7104), Value((0.2 + br_60324)), TX(1647), Value((0.24 + br_60324)), TX(7105), Value((0.25 + br_60324)), TX(7106)}), f3_60320}; invoke(t131522, NM(217), SITE(89812), t131523, uint32_t(2)); }); });
(void)({ const Value t131524 = p_60318; ({ const Value t131525[] = {glue({TX(7107)}), f3_60320}; invoke(t131524, NM(217), SITE(89813), t131525, uint32_t(2)); }); });
(void)({ const Value t131526 = p_60318; ({ const Value t131527[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_60322, Value(0.045)}; invoke(t131526, NM(255), SITE(89814), t131527, uint32_t(3)); }); });
if (equal(get(s2_60319, NM(1713), SITE(89815)), TX(790))) {
(void)({ const Value t131528 = p_60318; ({ const Value t131529[] = {Value(0.55), Value(0.25), Value(function(w9567, "", 1, {s2_60319, f3_60320, d_60321, w_60322}, 2))}; invoke(t131528, NM(431), SITE(89816), t131529, uint32_t(3)); }); });
} else {
(void)({ const Value t131530 = p_60318; ({ const Value t131531[] = {Value(0.56), Value(0.1), Value(function(w9568, "", 1, {s2_60319, f3_60320, d_60321, w_60322}, 2)), Value((-0.12))}; invoke(t131530, NM(431), SITE(89817), t131531, uint32_t(4)); }); });
}
return undefined;
}
// mesh 52244
Value w9638(const Call& c) { Globals& G = *now_; (void)c;     Value p_60523 = c[0]; Value x_60524 = c[1]; Value push_60525 = c[2]; Value near13_60526 = c[3]; 
double y12_60527 = 2.0;
for (Walk t131970((truthy(near13_60526) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t131970.next();) { Value q2_60530 = t131970.now();
{
Value l_60531 = Value(array());
{ double y_60532 = 0.0;
for (; (y_60532 <= (y12_60527 + 0.01)); (void)(y_60532 = (y_60532 + 0.1))) {
(void)({ const Value t131972 = l_60531; ({ const Value t131973[] = {listed({({ Value t131974 = f9639(y_60532, x_60524, push_60525, y12_60527, near13_60526); add(t131974, Value((num(q2_60530) * (1.0 - (0.25 * num(push_60525)))))); }), Value(y_60532)})}; invoke(t131972, NM(2), SITE(90068), t131973, uint32_t(1)); }); });
} }
(void)({ const Value t131975 = p_60523; ({ const Value t131976[] = {l_60531, TX(7223), Value(0.04)}; invoke(t131975, NM(183), SITE(90069), t131976, uint32_t(3)); }); });
(void)({ const Value t131977 = p_60523; ({ const Value t131978[] = {l_60531, TX(1719), Value(0.026)}; invoke(t131977, NM(183), SITE(90070), t131978, uint32_t(3)); }); });
}
}
{ double y_60533 = 0.12;
for (; (y_60533 < y12_60527); (void)(y_60533 = (y_60533 + 0.22))) {
(void)({ const Value t131980 = p_60523; ({ const Value t131981[] = {listed({listed({f9639(y_60533, x_60524, push_60525, y12_60527, near13_60526), Value(y_60533)}), listed({({ Value t131983 = f9639(y_60533, x_60524, push_60525, y12_60527, near13_60526); add(t131983, Value(({ double t131982 = (truthy(near13_60526) ? 0.52 : 0.4); (t131982 * (1.0 - (0.25 * num(push_60525)))); }))); }), Value((y_60533 + 0.02))})}), TX(1720), Value(0.02)}; invoke(t131980, NM(183), SITE(90071), t131981, uint32_t(3)); }); });
} }
if (truthy(near13_60526)) {
{
(void)({ const Value t131984 = p_60523; ({ const Value t131985[] = {add(x_60524, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1734), G.INK4_1558, Value(0.02)}; invoke(t131984, NM(126), SITE(90072), t131985, uint32_t(7)); }); });
{ double y_60534 = 0.2;
for (; (y_60534 < 2.1); (void)(y_60534 = (y_60534 + 0.4))) {
(void)({ const Value t131987 = p_60523; ({ const Value t131988[] = {add(x_60524, Value(0.56)), Value(y_60534), Value(0.1), Value(0.16), TX(1710), Value(0.0)}; invoke(t131987, NM(126), SITE(90073), t131988, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// constructor 54099
Value w9725(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t132713 = construct(global(NM(396), SITE(90519)), nullptr, uint32_t(0)); set(self, NM(235), t132713, SITE(90520)); t132713; });
(void)({ const Value t132714 = construct(global(NM(454), SITE(90521)), nullptr, uint32_t(0)); set(self, NM(2046), t132714, SITE(90522)); t132714; });
(void)({ const double t132715 = 0.0; set(self, NM(2955), Value(t132715), SITE(90523)); t132715; });
(void)({ const double t132716 = 0.0; set(self, NM(115), Value(t132716), SITE(90524)); t132716; });
(void)({ const Value t132717 = Value(array()); set(self, NM(2956), t132717, SITE(90525)); t132717; });
(void)({ const double t132718 = 0.0; set(self, NM(217), Value(t132718), SITE(90526)); t132718; });
(void)({ const double t132720 = ({ const double t132719 = 0.0; set(self, NM(329), Value(t132719), SITE(90527)); t132719; }); set(self, NM(66), Value(t132720), SITE(90528)); t132720; });
return self;
}
// constructor 54436
Value w9734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_60979 = c[0]; 
(void)({ const Value t132852 = w_60979; set(self, NM(4), t132852, SITE(90657)); t132852; });
(void)({ const Value t132854 = ({ const Value t132853[] = {w_60979}; construct(G.Waters_447, t132853, uint32_t(1)); }); set(self, NM(334), t132854, SITE(90658)); t132854; });
(void)({ const Value t132855 = Value(array()); set(self, NM(329), t132855, SITE(90659)); t132855; });
(void)({ const Value t132856 = get(get(w_60979, NM(78), SITE(90660)), NM(392), SITE(90661)); set(self, NM(372), t132856, SITE(90662)); t132856; });
(void)({ const Value t132859 = ({ const Value t132857 = G.Z3_1693; ({ const Value t132858[] = {Value(function(w9735, "", 0, {}, 2))}; invoke(t132857, NM(16), SITE(90663), t132858, uint32_t(1)); }); }); set(self, NM(611), t132859, SITE(90664)); t132859; });
(void)({ const double t132860 = 0.0; set(self, NM(181), Value(t132860), SITE(90665)); t132860; });
return self;
}
// LANDS 59242
Value w9798(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS_3184;
}
// at14 59270
double f9804(double u_61388, double w_61383, Value n3_61382) { Globals& G = *now_; 
return (((w_61383 * Jmin(1.0, (0.5 + (u_61388 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_61388 - 0.22) / 0.78), 2.0) * double((u_61388 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t133681[] = {n3_61382, Value(double(i32((u_61388 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_224, undefined, t133681, uint32_t(3)); })) - 0.5))));
}
// larchwood 60871
Value w9980(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62413 = c[0]; 
double y_62414 = Jmod((Jmod(num(doy_62413), 365.0) + 365.0), 365.0); Value k_62415 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_62416 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_62417 = ({ const Value t136232 = k_62415; ({ const Value t136233[] = {Value(function(w9981, "", 2, {Value(y_62414), k_62415}, 2))}; invoke(t136232, NM(500), SITE(92736), t136233, uint32_t(1)); }); });
return ({ const Value t136234[] = {element(c2_62416, element(element(k_62415, i_62417), 1.0)), element(c2_62416, element(element(k_62415, add(i_62417, Value(1.0))), 1.0)), Value(({ double t136236 = (y_62414 - num(element(element(k_62415, i_62417), 0.0))); (t136236 / ({ Value t136235 = element(element(k_62415, add(i_62417, Value(1.0))), 0.0); (num(t136235) - num(element(element(k_62415, i_62417), 0.0))); })); }))}; call(G.between2_1845, undefined, t136234, uint32_t(3)); });
}
// shape6 61617
Value w10056(const Call& c) { (void)c;     Value up6_62746 = c[0]; Value down5_62747 = c[1]; Value flat10_62748 = c[2]; Value tall2_62749 = c[3]; 
return Value(function(w10057, "", 5, {up6_62746, down5_62747, flat10_62748, tall2_62749}, 2));
}
// trailerRibs 62264
Value w10127(const Call& c) { (void)c;     Value a2_63024 = c[0]; Value b_63025 = c[1]; Value n3_63026 = c[2]; Value y02_63027 = c[3]; Value y12_63028 = c[4]; 
return ({ const Value t137419 = ({ const Value t137417 = global(NM(154), SITE(93426)); ({ const Value t137418[] = {made(SHAPE(11), {n3_63026}), Value(function(w10128, "", 2, {a2_63024, b_63025, n3_63026, y02_63027, y12_63028}, 2))}; invoke(t137417, NM(100), SITE(93427), t137418, uint32_t(2)); }); }); ({ const Value t137420[] = {TX(2)}; invoke(t137419, NM(17), SITE(93428), t137420, uint32_t(1)); }); });
}
// function 63110
Value w10163(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63292 = c.fn->held_()[0]; const Value i_63293 = c.fn->held_()[1];   
return ({ const Value t138472[] = {K_63292, i_63293, Value(3.0), Value((num(get(i_63293, NM(108), SITE(94045))) - 3.0)), Value(Jmod(num(get(i_63293, NM(106), SITE(94046))), 71.0)), made(SHAPE(1294), {TX(61), TX(624), Value((-1.0))})}; call(G.people2_1923, undefined, t138472, uint32_t(6)); });
}
// thick 63262
Value f10186(Value l_63431, Value col_63432, double t_63433, Value c2_63421, Value P14_63417, Value w_63424) { 
(void)({ const Value t138898 = ({ const Value t138897 = TX(82); set(c2_63421, NM(156), t138897, SITE(94370)); t138897; }); set(c2_63421, NM(157), t138898, SITE(94371)); t138898; });
(void)({ const Value t138899 = P14_63417; ({ const Value t138900[] = {listed({l_63431}), get(P14_63417, NM(239), SITE(94372)), Value(((t_63433 * num(w_63424)) + 1.2))}; invoke(t138899, NM(246), SITE(94373), t138900, uint32_t(3)); }); });
(void)({ const Value t138901 = P14_63417; ({ const Value t138902[] = {listed({l_63431}), col_63432, Value((t_63433 * num(w_63424)))}; invoke(t138901, NM(246), SITE(94374), t138902, uint32_t(3)); }); });
return undefined;
}
// function 63768
Value w10236(const Call& c) { (void)c;   const Value g_63705 = c.fn->held_()[0];  Value q2_63706 = c[0]; Value h4_63707 = c[1]; Value S37_63708 = c[2]; 
return ({ const Value t139634[] = {q2_63706, h4_63707, S37_63708}; call(g_63705, undefined, t139634, uint32_t(3)); });
}
// function 64520
Value w10311(const Call& c) { Globals& G = *now_; (void)c;   const Value x_64020 = c.fn->held_()[0]; const Value y_64021 = c.fn->held_()[1]; const double m3_64010 = num(c.fn->held_()[2]); const Value ink_64015 = c.fn->held_()[3]; const Value r_64019 = c.fn->held_()[4];  Value K2_64027 = c[0]; 
return ({ const Value t140147 = global(NM(50), SITE(95149)); ({ const Value t140148[] = {f126(K2_64027, made(SHAPE(33), {x_64020, y_64021, Value(m3_64010), ({ const Value t140149[] = {K2_64027}; call(G.near5_1887, undefined, t140149, uint32_t(1)); }), ink_64015, r_64019}), undefined), made(SHAPE(1635), {K2_64027, ({ const Value t140150[] = {K2_64027, x_64020, y_64021, Value(m3_64010), ink_64015}; call(G.pen4_1889, undefined, t140150, uint32_t(5)); })})}; invoke(t140147, NM(427), SITE(95150), t140148, uint32_t(2)); }); });
}
// kindOf3 64531
Value w10313(const Call& c) { Globals& G = *now_; (void)c;     Value K_64029 = c[0]; Value i_64030 = c[1]; 
return (equal(i_64030, element(({ const Value t140157[] = {get(K_64029, NM(119), SITE(95153)), ({ const Value t140158[] = {K_64029, Value((num(i_64030) * 24.0))}; call(G.townAt_367, undefined, t140158, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once_366, undefined, t140157, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t140156 = G.ROW__1990; element(t140156, Jmod((Jmod(num(add(i_64030, Value(double(i32((num(({ const Value t140155[] = {get(get(K_64029, NM(119), SITE(95151)), NM(106), SITE(95152)), Value(1859.0), Value(std::floor((num(i_64030) / 13.0)))}; call(G.hash_224, undefined, t140155, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// function 66031
Value w10417(const Call& c) { (void)c;     const Value t141022 = listOf(c[0]); Value a2_64459 = element(t141022, 0.0); Value b_64460 = element(t141022, 1.0); 
return listed({a2_64459, Value((num(b_64460) - 0.8))});
}
// lakesail 66663
Value w10469(const Call& c) { Globals& G = *now_; (void)c;     Value K_64799 = c[0]; Value i_64800 = c[1]; Value T4_64801 = c[2]; 
if (less(get(({ const Value t142083 = get(K_64799, NM(119), SITE(96322)); ({ const Value t142084[] = {get(i_64800, NM(77), SITE(96323)), Value(13.0)}; invoke(t142083, NM(53), SITE(96324), t142084, uint32_t(2)); }); }), NM(104), SITE(96325)), Value(5.0), 0)) {
return undefined;
}
Value o_64802 = ({ const Value t142085[] = {K_64799, i_64800, T4_64801, Value(1.2), Value(420.0)}; call(G.afloat2_1767, undefined, t142085, uint32_t(5)); });
if (!truthy(o_64802)) {
return undefined;
}
Value P14_64803 = ({ const Value t142086[] = {K_64799, get(o_64802, NM(830), SITE(96326)), made(SHAPE(1583), {get(o_64802, NM(114), SITE(96327)), Value(Jmax(1.0, (1.6 / num(get(o_64802, NM(235), SITE(96328))))))})}; call(G.kit3_2039, undefined, t142086, uint32_t(3)); });
for (Walk t142087(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t142087.next();) { const Value t142088 = listOf(t142087.now()); Value a2_64804 = element(t142088, 0.0); Value k_64805 = element(t142088, 1.0); Value q2_64806 = element(t142088, 2.0);
{
double e_64807 = (0.04 * std::sin(num(add(Value((num(get(K_64799, NM(123), SITE(96329))) * 0.8)), a2_64804))));
(void)({ const Value t142089 = P14_64803; ({ const Value t142090[] = {listed({listed({Value((num(a2_64804) - (3.4 * num(k_64805)))), Value(0.0)}), listed({Value((num(a2_64804) - (3.7 * num(k_64805)))), Value((0.8 * num(k_64805)))}), listed({add(a2_64804, Value((3.6 * num(k_64805)))), Value((0.9 * num(k_64805)))}), listed({add(a2_64804, Value((2.8 * num(k_64805)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t142089, NM(245), SITE(96330), t142090, uint32_t(2)); }); });
(void)({ const Value t142091 = P14_64803; ({ const Value t142092[] = {listed({listed({Value(({ double t142093 = (num(a2_64804) - 0.1); (t142093 + ((10.0 * num(k_64805)) * e_64807)); })), Value((10.4 * num(k_64805)))}), listed({Value((num(a2_64804) - 0.1)), Value((1.4 * num(k_64805)))}), listed({Value((num(a2_64804) - (3.2 * num(k_64805)))), Value((1.5 * num(k_64805)))})}), q2_64806}; invoke(t142091, NM(245), SITE(96331), t142092, uint32_t(2)); }); });
(void)({ const Value t142094 = P14_64803; ({ const Value t142095[] = {listed({listed({({ Value t142096 = add(a2_64804, Value(0.2)); add(t142096, Value(((9.0 * num(k_64805)) * e_64807))); }), Value((9.0 * num(k_64805)))}), listed({add(a2_64804, Value(0.2)), Value((1.5 * num(k_64805)))}), listed({add(a2_64804, Value((3.2 * num(k_64805)))), Value((1.3 * num(k_64805)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t142094, NM(245), SITE(96332), t142095, uint32_t(2)); }); });
(void)({ const Value t142097[] = {K_64799, P14_64803, Value((num(a2_64804) - (3.0 * num(k_64805)))), add(a2_64804, Value((3.0 * num(k_64805)))), Value(1.1)}; call(G.mirror_403, undefined, t142097, uint32_t(5)); });
}
}
(void)({ const double t142098 = 1.0; set(get(K_64799, NM(128), SITE(96333)), NM(45), Value(t142098), SITE(96334)); t142098; });
return undefined;
}
// boneyard 66704
Value w10472(const Call& c) { Globals& G = *now_; (void)c;     Value K_64826 = c[0]; Value i_64827 = c[1]; Value T4_64828 = c[2]; 
Value P14_64829 = ({ const Value t142149[] = {K_64826, T4_64828, made(SHAPE(1274), {({ const Value t142150 = K_64826; ({ const Value t142151[] = {Value(0.9), get(T4_64828, NM(235), SITE(96362))}; invoke(t142150, NM(30), SITE(96363), t142151, uint32_t(2)); }); }), Value((less(({ const Value t142152 = T4_64828; ({ const Value t142153[] = {Value(1.0)}; invoke(t142152, NM(126), SITE(96364), t142153, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142149, uint32_t(3)); }); Value C5_64830 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_64831 = 2.0;
for (; (q2_64831 >= 0.0); (q2_64831 = (q2_64831 - 1.0))) {
{ double e_64832 = 0.0;
for (; (e_64832 < 4.0); (e_64832 = (e_64832 + 1.0))) {
{
Value s2_64833 = ({ Value t142157 = ({ Value t142156 = get(i_64827, NM(106), SITE(96365)); add(t142156, Value((e_64832 * 3.0))); }); add(t142157, Value((q2_64831 * 7.0))); }); Value len2_64834 = ({ Value t142158 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t142158, double(i32(double(i32(num(s2_64833)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t142159[] = {P14_64829, Value(({ double t142162 = ({ double t142160 = ((-118.0) + (e_64832 * 58.0)); (t142160 + (q2_64831 * 15.0)); }); (t142162 + (8.0 * num(({ const Value t142161[] = {s2_64833, Value(1.0)}; call(G.hash_224, undefined, t142161, uint32_t(2)); })))); })), Value(((q2_64831 * 5.4) - 1.0)), len2_64834, element(C5_64830, Jmod(num(s2_64833), 7.0)), s2_64833, made(SHAPE(1650), {Value(true)})}; call(G.liner_2053, undefined, t142159, uint32_t(7)); });
}
} }
} }
(void)({ const Value t142163[] = {K_64826, i_64827, Value((num(get(i_64827, NM(108), SITE(96366))) - 1.0)), listed({listed({Value((-24.0)), TX(1284), TX(6624)})})}; call(G.cars2_2046, undefined, t142163, uint32_t(4)); });
return undefined;
}
// function 67051
Value w10507(const Call& c) { (void)c;     Value a2_65056 = c[0]; 
return listed({listed({a2_65056, Value(0.0)}), listed({a2_65056, Value(11.0)})});
}
// buffalos 70305
Value w10855(const Call& c) { Globals& G = *now_; (void)c;     Value K_66843 = c[0]; Value q2_66844 = c[1]; Value T4_66845 = c[2]; 
(void)f2607(K_66843, q2_66844, T4_66845, TX(1106), ({ const Value t146742[] = {T4_66845, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2159, undefined, t146742, uint32_t(4)); }), 24.0, undefined);
{ double j_66846 = 0.0;
for (; (j_66846 < 2.0); (j_66846 = (j_66846 + 1.0))) {
(void)({ const Value t146744 = K_66843; ({ const Value t146745[] = {TX(7944), Value(({ double t146746 = (num(get(q2_66844, NM(77), SITE(99046))) - 3.0); (t146746 + (j_66846 * 6.0)); })), Value((num(get(q2_66844, NM(108), SITE(99047))) - 1.5)), made(SHAPE(1715), {Value((truthy(j_66846) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t146744, NM(946), SITE(99048), t146745, uint32_t(4)); }); });
} }
return undefined;
}
// function 71005
Value w10958(const Call& c) { (void)c;   const Value T4_67370 = c.fn->held_()[0]; const Value K_67368 = c.fn->held_()[1]; const Value i_67369 = c.fn->held_()[2];  const Value t148223 = listOf(c[0]); Value k_67376 = element(t148223, 0.0); Value x_67377 = element(t148223, 1.0); Value d_67378 = element(t148223, 2.0); Value j_67379 = c[1]; 
if (less(({ const Value t148224 = T4_67370; ({ const Value t148225[] = {add(Value(20.0), j_67379)}; invoke(t148224, NM(126), SITE(99996), t148225, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t148226 = K_67368; ({ const Value t148227[] = {k_67376, add(get(i_67369, NM(77), SITE(99997)), x_67377), ({ Value t148228 = get(i_67369, NM(108), SITE(99998)); add(t148228, Value((equal(k_67376, TX(1344)) ? 5.0 : (Jmod(num(j_67379), 3.0) * 1.4)))); }), made(SHAPE(1748), {d_67378, Value(((std::sin(({ double t148229 = (num(get(K_67368, NM(123), SITE(99999))) * 0.16); (t148229 + (num(j_67379) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K_67368, NM(123), SITE(100000)), j_67379), Value((equal(k_67376, TX(1344)) ? 1.0 : 0.4))})}; invoke(t148226, NM(946), SITE(100001), t148227, uint32_t(4)); }); });
}
return undefined;
}
// waterfall 71369
Value w10998(const Call& c) { Globals& G = *now_; (void)c;     Value K_67601 = c[0]; Value i_67602 = c[1]; Value T4_67603 = c[2]; 
if (!truthy(({ const Value t149025[] = {K_67601, i_67602, Value((-130.0)), Value(130.0)}; call(G.wide2_2179, undefined, t149025, uint32_t(4)); }))) {
return undefined;
}
const Value t149026 = K_67601; needObject(t149026); Value c2_67604 = get(t149026, NM(128), SITE(100594)); Value L3_67605 = get(t149026, NM(171), SITE(100595)); Value css12_67606 = get(t149026, NM(233), SITE(100596)); const Value t149027 = T4_67603; needObject(t149027); Value m3_67607 = get(t149027, NM(235), SITE(100597)); Value X_67608 = get(t149027, NM(83), SITE(100598)); Value r_67609 = get(t149027, NM(126), SITE(100599)); double y_67610 = ({ Value t149031 = get(T4_67603, NM(8), SITE(100600)); Jmin(num(t149031), num(({ const Value t149028 = K_67601; ({ const Value t149029[] = {Value(({ Value t149030 = get(K_67601, NM(613), SITE(100601)); (num(t149030) - (0.11 * num(get(i_67602, NM(108), SITE(100602))))); })), get(i_67602, NM(108), SITE(100603))}; invoke(t149028, NM(297), SITE(100604), t149029, uint32_t(2)); }); }))); }); double h4_67611 = (70.0 + (70.0 * num(({ const Value t149032[] = {Value(1.0)}; call(r_67609, undefined, t149032, uint32_t(1)); })))); double w_67612 = (90.0 + (50.0 * num(({ const Value t149033[] = {Value(2.0)}; call(r_67609, undefined, t149033, uint32_t(1)); })))); double full_67613 = (0.4 + (0.6 * num(({ const Value t149034[] = {K_67601}; call(G.green_2188, undefined, t149034, uint32_t(1)); })))); double n3_67615 = 18.0;
(void)({ const Value t149035 = c2_67604; invoke(t149035, NM(159), SITE(100605), nullptr, uint32_t(0)); });
{ double e_67620 = 0.0;
for (; (e_67620 <= n3_67615); (e_67620 = (e_67620 + 1.0))) {
{
double a2_67621 = (((e_67620 / n3_67615) * 2.0) - 1.0);
(void)({ const Value t149037 = c2_67604; ({ const Value t149038[] = {add(X_67608, Value((((a2_67621 * w_67612) * ((std::fabs(a2_67621) > 0.98) ? 1.22 : 1.0)) * num(m3_67607)))), Value((y_67610 - (((std::fabs(a2_67621) > 0.98) ? 0.0 : f10999(a2_67621, h4_67611, i_67602)) * num(m3_67607))))}; invoke(t149037, NM(165), SITE(100606), t149038, uint32_t(2)); }); });
}
} }
(void)({ const Value t149039 = c2_67604; ({ const Value t149040[] = {add(X_67608, Value(((w_67612 * 1.5) * num(m3_67607)))), Value((y_67610 + (40.0 * num(m3_67607))))}; invoke(t149039, NM(165), SITE(100607), t149040, uint32_t(2)); }); });
(void)({ const Value t149041 = c2_67604; ({ const Value t149042[] = {Value((num(X_67608) - ((w_67612 * 1.5) * num(m3_67607)))), Value((y_67610 + (40.0 * num(m3_67607))))}; invoke(t149041, NM(165), SITE(100608), t149042, uint32_t(2)); }); });
(void)({ const Value t149043 = c2_67604; invoke(t149043, NM(164), SITE(100609), nullptr, uint32_t(0)); });
(void)({ const Value t149049 = ({ const Value t149044 = T4_67603; ({ const Value t149045[] = {({ const Value t149046 = K_67601; ({ const Value t149047[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t149048[] = {K_67601}; call(G.green_2188, undefined, t149048, uint32_t(1)); }))))}; invoke(t149046, NM(234), SITE(100610), t149047, uint32_t(3)); }); })}; invoke(t149044, NM(240), SITE(100611), t149045, uint32_t(1)); }); }); set(c2_67604, NM(25), t149049, SITE(100612)); t149049; });
(void)({ const Value t149050 = c2_67604; invoke(t149050, NM(161), SITE(100613), nullptr, uint32_t(0)); });
(void)({ const Value t149051 = c2_67604; invoke(t149051, NM(31), SITE(100614), nullptr, uint32_t(0)); });
(void)({ const Value t149052 = c2_67604; invoke(t149052, NM(290), SITE(100615), nullptr, uint32_t(0)); });
{ double q2_67622 = 0.0;
for (; (q2_67622 < 5.0); (q2_67622 = (q2_67622 + 1.0))) {
{
(void)({ const Value t149054 = c2_67604; invoke(t149054, NM(159), SITE(100616), nullptr, uint32_t(0)); });
double b_67623 = (0.16 + (q2_67622 * 0.2));
{ double e_67624 = 0.0;
for (; (e_67624 <= n3_67615); (e_67624 = (e_67624 + 1.0))) {
{
double a2_67625 = (((e_67624 / n3_67615) * 2.0) - 1.0);
(void)({ const Value t149056 = c2_67604; const Value t149057 = element(t149056, (truthy(e_67624) ? TX(102) : TX(103))); ({ const Value t149058[] = {add(X_67608, Value((((a2_67625 * w_67612) * 1.3) * num(m3_67607)))), Value((y_67610 - (({ double t149061 = (f10999(a2_67625, h4_67611, i_67602) * b_67623); (t149061 + (2.0 * num(({ const Value t149059[] = {({ Value t149060 = get(i_67602, NM(106), SITE(100617)); add(t149060, Value(q2_67622)); }), Value(9.0), Value((a2_67625 * 8.0))}; call(G.noise_225, undefined, t149059, uint32_t(3)); })))); }) * num(m3_67607))))}; call(t149057, t149056, t149058, uint32_t(2)); }); });
}
} }
(void)({ const Value t149063 = ({ const Value t149062[] = {G.BLACK9_2148, Value(0.16)}; call(css12_67606, undefined, t149062, uint32_t(2)); }); set(c2_67604, NM(158), t149063, SITE(100618)); t149063; });
(void)({ const double t149064 = (((truthy(double(i32(q2_67622) & i32(1.0))) ? 3.0 : 7.0) * num(m3_67607)) + 0.5); set(c2_67604, NM(162), Value(t149064), SITE(100619)); t149064; });
(void)({ const Value t149065 = c2_67604; invoke(t149065, NM(163), SITE(100620), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t149066 = c2_67604; invoke(t149066, NM(38), SITE(100621), nullptr, uint32_t(0)); });
(void)({ const Value t149067 = c2_67604; invoke(t149067, NM(159), SITE(100622), nullptr, uint32_t(0)); });
{ double e_67626 = 0.0;
for (; (e_67626 <= 26.0); (e_67626 = (e_67626 + 1.0))) {
{
double a2_67627 = (((e_67626 / 26.0) * 2.0) - 1.0);
(void)({ const Value t149069 = c2_67604; ({ const Value t149070[] = {add(X_67608, Value((((a2_67627 * w_67612) * 1.5) * num(m3_67607)))), Value((y_67610 - (((18.0 + (9.0 * num(({ const Value t149071[] = {get(i_67602, NM(106), SITE(100623)), Value(e_67626)}; call(G.hash_224, undefined, t149071, uint32_t(2)); })))) * (1.0 - (a2_67627 * a2_67627))) * num(m3_67607))))}; invoke(t149069, NM(165), SITE(100624), t149070, uint32_t(2)); }); });
}
} }
(void)({ const Value t149072 = c2_67604; ({ const Value t149073[] = {add(X_67608, Value(((w_67612 * 3.4) * num(m3_67607)))), Value((y_67610 + (40.0 * num(m3_67607))))}; invoke(t149072, NM(165), SITE(100625), t149073, uint32_t(2)); }); });
(void)({ const Value t149074 = c2_67604; ({ const Value t149075[] = {add(X_67608, Value(((w_67612 * 5.0) * num(m3_67607)))), Value((y_67610 + (90.0 * num(m3_67607))))}; invoke(t149074, NM(165), SITE(100626), t149075, uint32_t(2)); }); });
(void)({ const Value t149076 = c2_67604; ({ const Value t149077[] = {Value((num(X_67608) - ((w_67612 * 5.0) * num(m3_67607)))), Value((y_67610 + (90.0 * num(m3_67607))))}; invoke(t149076, NM(165), SITE(100627), t149077, uint32_t(2)); }); });
(void)({ const Value t149078 = c2_67604; ({ const Value t149079[] = {Value((num(X_67608) - ((w_67612 * 3.4) * num(m3_67607)))), Value((y_67610 + (40.0 * num(m3_67607))))}; invoke(t149078, NM(165), SITE(100628), t149079, uint32_t(2)); }); });
(void)({ const Value t149080 = c2_67604; invoke(t149080, NM(164), SITE(100629), nullptr, uint32_t(0)); });
(void)({ const Value t149086 = ({ const Value t149081 = T4_67603; ({ const Value t149082[] = {({ const Value t149083 = K_67601; ({ const Value t149084[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t149085[] = {K_67601}; call(G.green_2188, undefined, t149085, uint32_t(1)); })))))}; invoke(t149083, NM(234), SITE(100630), t149084, uint32_t(3)); }); })}; invoke(t149081, NM(240), SITE(100631), t149082, uint32_t(1)); }); }); set(c2_67604, NM(25), t149086, SITE(100632)); t149086; });
(void)({ const Value t149087 = c2_67604; invoke(t149087, NM(161), SITE(100633), nullptr, uint32_t(0)); });
double H6_67616 = f10999(0.0, h4_67611, i_67602); Value white2_67617 = ({ const Value t149088[] = {({ const Value t149089 = K_67601; ({ const Value t149090[] = {({ const Value t149091 = K_67601; ({ const Value t149092[] = {get(L3_67605, NM(274), SITE(100634)), get(L3_67605, NM(78), SITE(100635)), Value(0.4)}; invoke(t149091, NM(234), SITE(100636), t149092, uint32_t(3)); }); }), G.WHITE10_2146, Value((0.06 + (0.81 * num(get(L3_67605, NM(263), SITE(100637))))))}; invoke(t149089, NM(234), SITE(100638), t149090, uint32_t(3)); }); }), Value(0.92)}; call(css12_67606, undefined, t149088, uint32_t(2)); }); double W8_67618 = Jmax(1.3, ((4.0 * num(m3_67607)) * full_67613));
(void)({ const Value t149093 = TX(82); set(c2_67604, NM(157), t149093, SITE(100639)); t149093; });
(void)({ const Value t149094 = white2_67617; set(c2_67604, NM(158), t149094, SITE(100640)); t149094; });
(void)({ const double t149095 = W8_67618; set(c2_67604, NM(162), Value(t149095), SITE(100641)); t149095; });
(void)({ const Value t149096 = c2_67604; invoke(t149096, NM(159), SITE(100642), nullptr, uint32_t(0)); });
(void)({ const Value t149097 = c2_67604; ({ const Value t149098[] = {X_67608, Value((y_67610 - (H6_67616 * num(m3_67607))))}; invoke(t149097, NM(166), SITE(100643), t149098, uint32_t(2)); }); });
(void)({ const Value t149099 = c2_67604; ({ const Value t149100[] = {add(X_67608, Value((0.8 * num(m3_67607)))), Value((y_67610 - (14.0 * num(m3_67607))))}; invoke(t149099, NM(165), SITE(100644), t149100, uint32_t(2)); }); });
(void)({ const Value t149101 = c2_67604; invoke(t149101, NM(163), SITE(100645), nullptr, uint32_t(0)); });
(void)({ const double t149102 = (W8_67618 * 0.45); set(c2_67604, NM(162), Value(t149102), SITE(100646)); t149102; });
(void)({ const Value t149106 = ({ const Value t149103[] = {({ const Value t149104 = K_67601; ({ const Value t149105[] = {get(L3_67605, NM(274), SITE(100647)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t149104, NM(234), SITE(100648), t149105, uint32_t(3)); }); }), Value(0.7)}; call(css12_67606, undefined, t149103, uint32_t(2)); }); set(c2_67604, NM(158), t149106, SITE(100649)); t149106; });
(void)({ const Value t149107 = c2_67604; ({ const Value t149108[] = {listed({Value(4.0), Value(6.0)})}; invoke(t149107, NM(1124), SITE(100650), t149108, uint32_t(1)); }); });
(void)({ const double t149109 = ((-num(get(K_67601, NM(123), SITE(100651)))) * 22.0); set(c2_67604, NM(3018), Value(t149109), SITE(100652)); t149109; });
(void)({ const Value t149110 = c2_67604; invoke(t149110, NM(159), SITE(100653), nullptr, uint32_t(0)); });
(void)({ const Value t149111 = c2_67604; ({ const Value t149112[] = {X_67608, Value((y_67610 - (H6_67616 * num(m3_67607))))}; invoke(t149111, NM(166), SITE(100654), t149112, uint32_t(2)); }); });
(void)({ const Value t149113 = c2_67604; ({ const Value t149114[] = {add(X_67608, Value((0.8 * num(m3_67607)))), Value((y_67610 - (14.0 * num(m3_67607))))}; invoke(t149113, NM(165), SITE(100655), t149114, uint32_t(2)); }); });
(void)({ const Value t149115 = c2_67604; invoke(t149115, NM(163), SITE(100656), nullptr, uint32_t(0)); });
(void)({ const Value t149116 = c2_67604; ({ const Value t149117[] = {Value(array())}; invoke(t149116, NM(1124), SITE(100657), t149117, uint32_t(1)); }); });
(void)({ const Value t149118 = TX(666); set(c2_67604, NM(157), t149118, SITE(100658)); t149118; });
{ double e_67628 = 0.0;
for (; (e_67628 < 7.0); (e_67628 = (e_67628 + 1.0))) {
{
Value u_67629 = ({ Value t149120 = get(K_67601, NM(123), SITE(100659)); f58(t149120, 0.12, e_67628, Value(7.0), undefined); });
(void)({ const Value t149124 = ({ const Value t149121[] = {({ const Value t149122 = K_67601; ({ const Value t149123[] = {get(L3_67605, NM(274), SITE(100660)), G.WHITE10_2146, Value((0.06 + (0.54 * num(get(L3_67605, NM(263), SITE(100661))))))}; invoke(t149122, NM(234), SITE(100662), t149123, uint32_t(3)); }); }), Value(((0.22 * full_67613) * (1.0 - num(u_67629))))}; call(css12_67606, undefined, t149121, uint32_t(2)); }); set(c2_67604, NM(25), t149124, SITE(100663)); t149124; });
(void)({ const Value t149125 = c2_67604; invoke(t149125, NM(159), SITE(100664), nullptr, uint32_t(0)); });
(void)({ const Value t149126 = c2_67604; ({ const Value t149127[] = {add(X_67608, Value((((e_67628 - 3.0) * 4.0) * num(m3_67607)))), Value((y_67610 - ((12.0 + (num(u_67629) * 24.0)) * num(m3_67607)))), Value(((5.0 + (8.0 * num(u_67629))) * num(m3_67607))), Value(0.0), Value(G.TAU37_2145)}; invoke(t149126, NM(175), SITE(100665), t149127, uint32_t(5)); }); });
(void)({ const Value t149128 = c2_67604; invoke(t149128, NM(161), SITE(100666), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// cloth 72336
Value w11077(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67951 = c[0]; 
const Value t150046 = S37_67951; needObject(t150046); Value P14_67952 = get(t150046, NM(633), SITE(101221));
(void)({ const Value t150047 = P14_67952; ({ const Value t150048[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S37_67951, NM(621), SITE(101222)), get(S37_67951, NM(546), SITE(101223))}; invoke(t150047, NM(246), SITE(101224), t150048, uint32_t(3)); }); });
(void)({ const Value t150049 = S37_67951; ({ const Value t150050[] = {Value(function(w11078, "", 0, {S37_67951}, 2))}; invoke(t150049, NM(1034), SITE(101225), t150050, uint32_t(1)); }); });
(void)({ const Value t150051[] = {S37_67951, Value(2.6)}; call(G.seller_2215, undefined, t150051, uint32_t(2)); });
(void)({ const Value t150052[] = {S37_67951, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_2216, undefined, t150052, uint32_t(2)); });
(void)({ const Value t150053 = S37_67951; ({ const Value t150054[] = {Value(0.0), Value(2.3)}; invoke(t150053, NM(1547), SITE(101226), t150054, uint32_t(2)); }); });
return undefined;
}
// bamboo 73074
Value w11176(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151042[] = {Value(5.0), ({ const Value t151043[] = {G.bamboo_2257}; call(G.mid3_2263, undefined, t151043, uint32_t(1)); })}; call(G.set6_2246, undefined, t151042, uint32_t(2)); });
}
// function 74230
Value w11225(const Call& c) { (void)c;   const double a2_68780 = num(c.fn->held_()[0]); const double w_68782 = num(c.fn->held_()[1]); const double h4_68781 = num(c.fn->held_()[2]);  Value u2_68783 = c[0]; 
return listed({listed({Value((a2_68780 - (w_68782 * 0.56))), Value((4.0 + ((h4_68781 - 4.0) * num(u2_68783))))}), listed({Value((a2_68780 + (w_68782 * 0.56))), Value((4.6 + ((h4_68781 - 4.0) * num(u2_68783))))})});
}
// factory 74419
Value w11239(const Call& c) { Globals& G = *now_; (void)c;     Value K_68910 = c[0]; Value i_68911 = c[1]; Value T4_68912 = c[2]; 
const Value t152717 = T4_68912; needObject(t152717); Value r_68913 = get(t152717, NM(126), SITE(102860)); Value P14_68914 = ({ const Value t152718[] = {K_68910, get(T4_68912, NM(83), SITE(102861)), add(get(T4_68912, NM(8), SITE(102862)), Value(1.0)), get(T4_68912, NM(235), SITE(102863)), get(T4_68912, NM(48), SITE(102864))}; call(G.pen5_2238, undefined, t152718, uint32_t(5)); }); Value q2_68915 = ({ const Value t152719 = T4_68912; ({ const Value t152720[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t152719, NM(240), SITE(102865), t152720, uint32_t(1)); }); }); const Value t152721 = K_68910; needObject(t152721); Value c2_68916 = get(t152721, NM(128), SITE(102866)); Value L3_68917 = get(t152721, NM(171), SITE(102867));
(void)({ const double t152722 = 0.9; set(c2_68916, NM(162), Value(t152722), SITE(102868)); t152722; });
(void)({ const Value t152723 = P14_68914; ({ const Value t152724[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_68915}; invoke(t152723, NM(82), SITE(102869), t152724, uint32_t(5)); }); });
Value l_68918 = Value(array());
{ double e_68919 = 0.0;
for (; (e_68919 < 12.0); (e_68919 = (e_68919 + 1.0))) {
(void)({ const Value t152726 = l_68918; ({ const Value t152727[] = {listed({Value(((-48.0) + (e_68919 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_68919 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_68919 * 8.0))), Value(8.0)})}; invoke(t152726, NM(2), SITE(102870), t152727, uint32_t(3)); }); });
} }
(void)({ const Value t152728 = P14_68914; ({ const Value t152729[] = {({ Arr* t152730 = array(2); spread(t152730, l_68918); t152730->push(listed({Value(48.0), Value(8.0)})); Value{t152730}; }), ({ const Value t152731 = T4_68912; ({ const Value t152732[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t152731, NM(240), SITE(102871), t152732, uint32_t(1)); }); })}; invoke(t152728, NM(245), SITE(102872), t152729, uint32_t(2)); }); });
{ double e_68920 = 0.0;
for (; (e_68920 < 14.0); (e_68920 = (e_68920 + 1.0))) {
(void)({ const Value t152734 = P14_68914; ({ const Value t152735[] = {Value(((-45.0) + (e_68920 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t152736[] = {K_68910, ({ const Value t152737[] = {Value(e_68920)}; call(r_68913, undefined, t152737, uint32_t(1)); })}; call(G.pane3_2237, undefined, t152736, uint32_t(2)); }), Value(false)}; invoke(t152734, NM(82), SITE(102873), t152735, uint32_t(6)); }); });
} }
(void)({ const Value t152738 = P14_68914; ({ const Value t152739[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t152740 = T4_68912; ({ const Value t152741[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t152740, NM(240), SITE(102874), t152741, uint32_t(1)); }); })}; invoke(t152738, NM(82), SITE(102875), t152739, uint32_t(5)); }); });
(void)({ const Value t152742 = P14_68914; ({ const Value t152743[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t152744 = T4_68912; ({ const Value t152745[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t152744, NM(240), SITE(102876), t152745, uint32_t(1)); }); })}; invoke(t152742, NM(82), SITE(102877), t152743, uint32_t(5)); }); });
(void)({ const Value t152746 = P14_68914; ({ const Value t152747[] = {TX(8044), Value(7.0), Value(9.3), Value(2.6), ({ const Value t152748 = K_68910; ({ const Value t152749[] = {G.WHITE12_2228, Value((0.5 + (0.5 * num(get(L3_68917, NM(203), SITE(102878))))))}; invoke(t152748, NM(233), SITE(102879), t152749, uint32_t(2)); }); })}; invoke(t152746, NM(37), SITE(102880), t152747, uint32_t(5)); }); });
if (less(get(L3_68917, NM(203), SITE(102881)), Value(0.01), 1)) {
(void)({ const Value t152750[] = {K_68910, P14_68914, ({ const Value t152751 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t152752[] = {Value(function(w11240, "", 1, {}, 2))}; invoke(t152751, NM(16), SITE(102882), t152752, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_2289, undefined, t152750, uint32_t(6)); });
}
return undefined;
}
// buffalo 74685
Value w11261(const Call& c) { Globals& G = *now_; (void)c;     Value K_69109 = c[0]; Value q2_69110 = c[1]; Value T4_69111 = c[2]; 
const Value t153295 = T4_69111; needObject(t153295); Value r_69112 = get(t153295, NM(126), SITE(103249)); double n3_69113 = (1.0 + double(i32((num(({ const Value t153296[] = {Value(1.0)}; call(r_69112, undefined, t153296, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_69114 = 0.0;
for (; (j_69114 < 3.0); (j_69114 = (j_69114 + 1.0))) {
if (less(({ const Value t153298[] = {Value((12.0 + j_69114))}; call(r_69112, undefined, t153298, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t153299 = K_69109; ({ const Value t153300[] = {TX(8057), ({ double t153303 = ({ double t153301 = (num(get(q2_69110, NM(77), SITE(103250))) - 6.0); (t153301 + (j_69114 * 4.0)); }); add(Value(t153303), ({ const Value t153302[] = {Value((15.0 + j_69114))}; call(r_69112, undefined, t153302, uint32_t(1)); })); }), add(get(q2_69110, NM(108), SITE(103251)), Value(1.0)), made(SHAPE(1625), {Value((truthy(double(i32(j_69114) & i32(1.0))) ? 1.0 : (-1.0))), TX(8058)})}; invoke(t153299, NM(946), SITE(103252), t153300, uint32_t(4)); }); });
}
} }
{ double j_69115 = 0.0;
for (; (j_69115 < n3_69113); (j_69115 = (j_69115 + 1.0))) {
{
Value X_69116 = ({ Value t153307 = ({ Value t153305 = get(q2_69110, NM(77), SITE(103253)); add(t153305, Value(((j_69115 - (n3_69113 / 2.0)) * 4.4))); }); add(t153307, Value((2.0 * num(({ const Value t153306[] = {Value((3.0 + j_69115))}; call(r_69112, undefined, t153306, uint32_t(1)); }))))); }); double dir_69117 = (less(({ const Value t153308[] = {Value((6.0 + j_69115))}; call(r_69112, undefined, t153308, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t153309 = K_69109; ({ const Value t153310[] = {TX(1106), X_69116, get(q2_69110, NM(108), SITE(103254)), made(SHAPE(1775), {Value(dir_69117), ({ const Value t153311[] = {Value(std::sin(({ double t153314 = ({ double t153312 = (num(get(K_69109, NM(123), SITE(103255))) * 0.13); (t153312 + (j_69115 * 2.0)); }); (t153314 + (num(({ const Value t153313[] = {Value(2.0)}; call(r_69112, undefined, t153313, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_223, undefined, t153311, uint32_t(3)); }), ((Jmod(j_69115, 3.0) == 2.0) ? TX(8059) : TX(7454)), Value(({ double t153315 = (num(get(K_69109, NM(123), SITE(103256))) * 1.4); (t153315 + j_69115); })), TX(8060)})}; invoke(t153309, NM(946), SITE(103257), t153310, uint32_t(4)); }); });
if ((!truthy(j_69115) && less(({ const Value t153316[] = {Value(9.0)}; call(r_69112, undefined, t153316, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t153318 = listOf(({ const Value t153317[] = {K_69109, X_69116, get(q2_69110, NM(108), SITE(103258))}; call(G.foot4_2280, undefined, t153317, uint32_t(3)); })); Value x_69118 = element(t153318, 0.0); Value y_69119 = element(t153318, 1.0); Value m3_69120 = element(t153318, 2.0); Value P14_69121 = ({ const Value t153319[] = {K_69109, x_69118, y_69119, m3_69120, get(T4_69111, NM(239), SITE(103259)), Value(dir_69117)}; call(G.pen5_2238, undefined, t153319, uint32_t(6)); });
if (less(m3_69120, Value(3.0), 1)) {
{
(void)({ const Value t153320 = P14_69121; ({ const Value t153321[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t153322 = T4_69111; ({ const Value t153323[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t153322, NM(161), SITE(103260), t153323, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_69120))))}; invoke(t153320, NM(246), SITE(103261), t153321, uint32_t(3)); }); });
(void)({ const Value t153324 = P14_69121; ({ const Value t153325[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t153326 = T4_69111; ({ const Value t153327[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t153326, NM(161), SITE(103262), t153327, uint32_t(1)); }); })}; invoke(t153324, NM(245), SITE(103263), t153325, uint32_t(2)); }); });
(void)({ const Value t153328 = P14_69121; ({ const Value t153329[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t153330 = T4_69111; ({ const Value t153331[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t153330, NM(161), SITE(103264), t153331, uint32_t(1)); }); })}; invoke(t153328, NM(231), SITE(103265), t153329, uint32_t(4)); }); });
(void)({ const Value t153332[] = {K_69109, ({ const Value t153333 = P14_69121; ({ const Value t153334[] = {Value((-0.1))}; invoke(t153333, NM(83), SITE(103266), t153334, uint32_t(1)); }); }), y_69119, m3_69120, Value(2.2), Value(0.24), get(q2_69110, NM(108), SITE(103267))}; call(G.cone4_2279, undefined, t153332, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// function 75275
Value w11293(const Call& c) { (void)c;   const Value g_69390 = c.fn->held_()[0];   
return call(g_69390, undefined, nullptr, uint32_t(0));
}
// seaglow 77091
Value w11412(const Call& c) { Globals& G = *now_; (void)c;     Value K_70298 = c[0]; Value q2_70299 = c[1]; Value T4_70300 = c[2]; 
const Value t156774 = K_70298; needObject(t156774); Value c2_70301 = get(t156774, NM(128), SITE(105454)); Value css12_70302 = get(t156774, NM(233), SITE(105455)); Value L3_70303 = get(t156774, NM(171), SITE(105456)); Value time_70304 = get(t156774, NM(123), SITE(105457));
{ double j_70305 = 0.0;
for (; (j_70305 < 60.0); (j_70305 = (j_70305 + 1.0))) {
{
double z_70306 = (104.0 + (60.0 * Jpow(num(({ const Value t156776[] = {get(q2_70299, NM(110), SITE(105458)), Value(j_70305)}; call(G.hash_224, undefined, t156776, uint32_t(2)); })), 2.0))); Value X_70307 = ({ Value t156778 = get(q2_70299, NM(77), SITE(105459)); add(t156778, Value(((num(({ const Value t156777[] = {get(q2_70299, NM(110), SITE(105460)), Value(j_70305), Value(1.0)}; call(G.hash_224, undefined, t156777, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_70308 = Jpow(Jmax(0.0, std::sin(({ double t156780 = ((num(time_70304) * 1.1) + (z_70306 * 0.3)); (t156780 + (2.0 * num(({ const Value t156779[] = {get(q2_70299, NM(110), SITE(105461)), Value(j_70305), Value(2.0)}; call(G.hash_224, undefined, t156779, uint32_t(3)); })))); }))), 3.0); Value x_70309 = ({ const Value t156781 = K_70298; ({ const Value t156782[] = {X_70307, Value(z_70306)}; invoke(t156781, NM(296), SITE(105462), t156782, uint32_t(2)); }); }); Value y_70310 = ({ const Value t156783 = K_70298; ({ const Value t156784[] = {Value(0.0), Value(z_70306)}; invoke(t156783, NM(297), SITE(105463), t156784, uint32_t(2)); }); });
if (((((p_70308 < 0.05) || less(x_70309, get(get(K_70298, NM(82), SITE(105464)), NM(7), SITE(105465)), 0)) || less(x_70309, get(K_70298, NM(300), SITE(105466)), 1)) || less(({ const Value t156785 = get(K_70298, NM(78), SITE(105467)); ({ const Value t156786[] = {X_70307, Value(104.0)}; invoke(t156785, NM(53), SITE(105468), t156786, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t156788 = ({ const Value t156787[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_70308) * num(get(L3_70303, NM(203), SITE(105469)))))}; call(css12_70302, undefined, t156787, uint32_t(2)); }); set(c2_70301, NM(25), t156788, SITE(105470)); t156788; });
(void)({ const Value t156789 = c2_70301; ({ const Value t156790[] = {Value(((num(x_70309) - 2.0) - (3.0 * p_70308))), y_70310, Value((4.0 + (7.0 * p_70308))), Value(1.1)}; invoke(t156789, NM(44), SITE(105471), t156790, uint32_t(4)); }); });
}
} }
(void)({ T4_70300; undefined; });
return undefined;
}
// lot 77546
Value w11438(const Call& c) { Globals& G = *now_; (void)c;     Value raw_70450 = c[0]; Value i_70451 = c[1]; 
Value own8_70453 = f11439(i_70451, raw_70450);
if (!truthy(double(i32(num(i_70451)) & i32(1.0)))) {
return ({ const Value t156982[] = {i_70451}; call(raw_70450, undefined, t156982, uint32_t(1)); });
}
Value by3_70454 = listed({f11439(Value((num(i_70451) - 1.0)), raw_70450), f11439(add(i_70451, Value(1.0)), raw_70450)});
Value k_70455 = own8_70453;
while (truthy(({ const Value t156983 = by3_70454; ({ const Value t156984[] = {k_70455}; invoke(t156983, NM(277), SITE(105545), t156984, uint32_t(1)); }); }))) {
(void)(k_70455 = Value(Jmod(num(add(k_70455, Value(1.0))), 6.0)));
}
return (equal(k_70455, own8_70453) ? ({ const Value t156985[] = {i_70451}; call(raw_70450, undefined, t156985, uint32_t(1)); }) : Value((num(({ Value t156986 = G.LOTS2_2368; element(t156986, k_70455); })) - 0.03)));
}
// function 77888
Value w11462(const Call& c) { (void)c;     Value __70618 = c[0]; Value e_70619 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_70619) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_70619) * 8.0))), Value(2.6)})});
}
// nightfood 78260
Value w11500(const Call& c) { Globals& G = *now_; (void)c;     Value K_70894 = c[0]; Value i_70895 = c[1]; Value T4_70896 = c[2]; 
Value P14_70897 = ({ const Value t158417[] = {K_70894, i_70895, T4_70896}; call(G.PT2_2348, undefined, t158417, uint32_t(3)); }); const Value t158418 = K_70894; needObject(t158418); Value L3_70898 = get(t158418, NM(171), SITE(106373)); Value c2_70899 = get(t158418, NM(128), SITE(106374)); Value time_70900 = get(t158418, NM(123), SITE(106375)); double t_70902 = Jmod((Jmod(num(get(get(K_70894, NM(121), SITE(106376)), NM(122), SITE(106377))), 24.0) + 24.0), 24.0); Value eve6_70903 = ({ Value t158421 = ({ const Value t158419[] = {Value(t_70902), Value(16.8), Value(18.6)}; call(G.ease_223, undefined, t158419, uint32_t(3)); }); add(t158421, Value(((t_70902 < 6.0) ? (1.0 - num(({ const Value t158420[] = {Value(t_70902), Value(0.0), Value(1.4)}; call(G.ease_223, undefined, t158420, uint32_t(3)); }))) : 0.0))); });
{ double e_70907 = 0.0;
for (; (e_70907 < 9.0); (e_70907 = (e_70907 + 1.0))) {
{
double a2_70908 = ((-22.0) + (e_70907 * 5.0));
(void)({ const Value t158423 = P14_70897; ({ const Value t158424[] = {listed({listed({listed({Value((a2_70908 + 1.9)), Value(0.8)}), listed({Value((a2_70908 + 1.9)), Value(2.7)})})}), ({ const Value t158425 = T4_70896; ({ const Value t158426[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t158425, NM(240), SITE(106378), t158426, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_70896, NM(235), SITE(106379))))))}; invoke(t158423, NM(246), SITE(106380), t158424, uint32_t(3)); }); });
(void)({ const Value t158427 = P14_70897; ({ const Value t158428[] = {listed({listed({Value((a2_70908 - 0.1)), Value(2.3)}), listed({Value((a2_70908 + 0.5)), Value(2.75)}), listed({Value((a2_70908 + 1.9)), Value(2.95)}), listed({Value((a2_70908 + 3.3)), Value(2.75)}), listed({Value((a2_70908 + 3.9)), Value(2.3)})}), ({ const Value t158429 = T4_70896; ({ const Value t158430[] = {({ Value t158431 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t158431, Jmod(e_70907, 4.0)); })}; invoke(t158429, NM(240), SITE(106381), t158430, uint32_t(1)); }); })}; invoke(t158427, NM(245), SITE(106382), t158428, uint32_t(2)); }); });
(void)({ const Value t158432 = P14_70897; ({ const Value t158433[] = {Value(a2_70908), Value(0.0), Value(3.8), Value(0.85), ({ const Value t158434 = T4_70896; ({ const Value t158435[] = {({ Value t158436 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t158436, Jmod(e_70907, 3.0)); })}; invoke(t158434, NM(240), SITE(106383), t158435, uint32_t(1)); }); })}; invoke(t158432, NM(82), SITE(106384), t158433, uint32_t(5)); }); });
if (less(eve6_70903, Value(0.3), 1)) {
{ double k_70909 = 0.0;
for (; (k_70909 < 8.0); (k_70909 = (k_70909 + 1.0))) {
(void)({ const Value t158438 = P14_70897; ({ const Value t158439[] = {Value(((a2_70908 + 0.3) + (k_70909 * 0.45))), Value(1.0), Value(0.16), ({ const Value t158440 = T4_70896; ({ const Value t158441[] = {({ Value t158443 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t158443, Jmod(({ double t158442 = e_70907; (t158442 + k_70909); }), 3.0)); })}; invoke(t158440, NM(240), SITE(106385), t158441, uint32_t(1)); }); }), Value(false)}; invoke(t158438, NM(231), SITE(106386), t158439, uint32_t(5)); }); });
} }
}
if (less(eve6_70903, Value(0.05), 1)) {
{
(void)({ const Value t158444 = P14_70897; ({ const Value t158445[] = {listed({listed({listed({Value((a2_70908 + 0.2)), Value(0.85)}), listed({Value((a2_70908 + 0.2)), Value(2.0)})})}), get(T4_70896, NM(48), SITE(106387)), Value(0.9)}; invoke(t158444, NM(246), SITE(106388), t158445, uint32_t(3)); }); });
(void)({ Value t158450 = add(add(get(i_70895, NM(77), SITE(106389)), Value(a2_70908)), Value(2.0)); Value t158451 = add(get(i_70895, NM(108), SITE(106390)), Value(0.5)); f11501(t158450, t158451, ({ Obj* t158446 = object(3); copyInto(t158446, ({ const Value t158447 = K_70894; ({ const Value t158448[] = {({ Value t158449 = get(i_70895, NM(106), SITE(106391)); add(t158449, Value(e_70907)); })}; invoke(t158447, NM(353), SITE(106392), t158448, uint32_t(1)); }); })); t158446->put(NM(114), Value((truthy(double(i32(e_70907) & i32(1.0))) ? 1.0 : (-1.0)))); t158446->put(NM(130), TX(7841)); Value{t158446}; }), c2_70899, P14_70897, K_70894); });
{ double q2_70910 = 0.0;
for (; (q2_70910 < 4.0); (q2_70910 = (q2_70910 + 1.0))) {
{
Value u_70911 = ({ double t158453 = q2_70910; f58(time_70900, 0.2, t158453, Value(4.0), Value((e_70907 * 0.13))); });
if ((Jmod(e_70907, 2.0) == 0.0)) {
(void)({ Value t158462 = ({ const Value t158454 = P14_70897; ({ const Value t158455[] = {add(Value((a2_70908 + 1.5)), u_70911)}; invoke(t158454, NM(83), SITE(106393), t158455, uint32_t(1)); }); }); Value t158463 = ({ const Value t158456 = P14_70897; ({ const Value t158457[] = {Value((1.2 + (4.6 * num(u_70911))))}; invoke(t158456, NM(241), SITE(106394), t158457, uint32_t(1)); }); }); double t158464 = ({ double t158458 = (0.3 + (1.3 * num(u_70911))); (t158458 * num(get(T4_70896, NM(235), SITE(106395)))); }); Value t158465 = ({ const Value t158459 = K_70894; ({ const Value t158460[] = {get(L3_70898, NM(274), SITE(106396)), G.WARM14_2343, Value((0.4 * num(get(L3_70898, NM(203), SITE(106397)))))}; invoke(t158459, NM(234), SITE(106398), t158460, uint32_t(3)); }); }); double t158466 = ({ double t158461 = (0.36 * num(eve6_70903)); (t158461 * (1.0 - num(u_70911))); }); f66(c2_70899, t158462, t158463, t158464, t158465, Value(t158466), Value(q2_70910)); });
}
}
} }
}
}
}
} }
{ double e_70912 = 0.0;
for (; (e_70912 < 8.0); (e_70912 = (e_70912 + 1.0))) {
if ((less(eve6_70903, Value(0.3), 1) || (e_70912 < 2.0))) {
(void)({ double t158477 = ({ double t158470 = ({ double t158468 = (num(get(i_70895, NM(77), SITE(106399))) - 20.0); (t158468 + (e_70912 * 5.6)); }); (t158470 + (1.6 * std::sin(({ double t158469 = (num(time_70900) * 0.15); (t158469 + (e_70912 * 2.0)); })))); }); double t158478 = (num(get(i_70895, NM(108), SITE(106400))) - 1.8); f11501(Value(t158477), Value(t158478), ({ Obj* t158471 = object(3); copyInto(t158471, ({ const Value t158472 = K_70894; ({ const Value t158473[] = {Value(({ double t158474 = Jmod(num(get(i_70895, NM(106), SITE(106401))), 50.0); (t158474 + e_70912); }))}; invoke(t158472, NM(353), SITE(106402), t158473, uint32_t(1)); }); })); t158471->put(NM(114), Value(((std::cos(({ double t158475 = (num(time_70900) * 0.15); (t158475 + (e_70912 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t158471->put(NM(111), (truthy(Jmod(e_70912, 3.0)) ? Value(({ double t158476 = (num(time_70900) * 2.4); (t158476 + e_70912); })) : ({ 0.0; undefined; }))); Value{t158471}; }), c2_70899, P14_70897, K_70894); });
}
} }
for (Walk t158479(listed({Value((-26.0)), Value(25.0)})); t158479.next();) { Value a2_70913 = t158479.now();
(void)({ Value t158482 = add(get(i_70895, NM(77), SITE(106403)), a2_70913); Value t158483 = get(i_70895, NM(108), SITE(106404)); double t158484 = double(i32(num(a2_70913)) & i32(7.0)); Value t158485 = get(T4_70896, NM(240), SITE(106405)); Value t158486 = ({ 0.0; undefined; }); f2606(K_70894, TX(2048), t158482, t158483, Value(10.0), Value(t158484), t158485, t158486, ({ const Value t158480 = P14_70897; ({ const Value t158481[] = {Value(0.0)}; invoke(t158480, NM(241), SITE(106406), t158481, uint32_t(1)); }); })); });
}
if (less(get(L3_70898, NM(203), SITE(106407)), Value(0.01), 1)) {
{
(void)({ const Value t158487[] = {K_70894, P14_70897, ({ const Value t158488 = global(NM(154), SITE(106408)); ({ const Value t158489[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11502, "", 2, {}, 2))}; invoke(t158488, NM(100), SITE(106409), t158489, uint32_t(2)); }); }), G.OIL_2346, eve6_70903, Value(2.4)}; call(G.lampRow_2289, undefined, t158487, uint32_t(6)); });
(void)({ const Value t158490[] = {K_70894, ({ const Value t158491 = P14_70897; ({ const Value t158492[] = {Value(0.0)}; invoke(t158491, NM(83), SITE(106410), t158492, uint32_t(1)); }); }), ({ const Value t158493 = P14_70897; ({ const Value t158494[] = {Value(2.0)}; invoke(t158493, NM(241), SITE(106411), t158494, uint32_t(1)); }); }), Value((25.0 * num(get(T4_70896, NM(235), SITE(106412))))), G.OIL_2346, Value(({ double t158495 = (0.3 * num(eve6_70903)); (t158495 * num(get(L3_70898, NM(203), SITE(106413)))); }))}; call(G.glow2_2239, undefined, t158490, uint32_t(6)); });
}
}
return undefined;
}
// function 80488
Value w11698(const Call& c) { Globals& G = *now_; (void)c;     Value e_71674 = c[0]; 
return ({ const Value t160219 = ({ const Value t160218[] = {e_71674}; call(G.day12_2440, undefined, t160218, uint32_t(1)); }); !truthy(t160219) ? t160219 : Value(less(get(get(e_71674, NM(120), SITE(107389)), NM(488), SITE(107390)), Value(0.1), 0)); });
}
// seaoats 81480
Value w11760(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160501[] = {G.seaoats_2493}; call(G.soft4_2494, undefined, t160501, uint32_t(1)); });
}
// function 82802
Value w11844(const Call& c) { (void)c;     Value __72541 = c[0]; Value e_72542 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_72542) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_72542) * 0.18)))})});
}
// function 85401
Value w12056(const Call& c) { (void)c;     const Value t166951 = listOf(c[0]); Value x_73944 = element(t166951, 0.0); Value y_73945 = element(t166951, 1.0); 
return f12054(x_73944, y_73945);
}
// minigolf 85418
Value w12059(const Call& c) { Globals& G = *now_; (void)c;     Value K_73952 = c[0]; Value i_73953 = c[1]; Value T4_73954 = c[2]; 
Value P14_73955 = ({ const Value t166952[] = {K_73952, T4_73954}; call(G.P04_2540, undefined, t166952, uint32_t(2)); }); const Value t166953 = T4_73954; needObject(t166953); Value mat5_73956 = get(t166953, NM(240), SITE(111322)); Value r_73957 = get(t166953, NM(126), SITE(111323)); Value rock3_73958 = ({ const Value t166954[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_73956, undefined, t166954, uint32_t(1)); }); double up6_73959 = Jmod(num(({ Value t166955 = get(K_73952, NM(123), SITE(111324)); add(t166955, Value(Jmod(num(get(i_73953, NM(106), SITE(111325))), 20.0))); })), 20.0);
(void)({ const Value t166956 = P14_73955; ({ const Value t166957[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_73958}; invoke(t166956, NM(245), SITE(111326), t166957, uint32_t(2)); }); });
(void)({ const Value t166958 = P14_73955; ({ const Value t166959[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t166960[] = {K_73952, Value(0.12)}; call(G.dark2_2542, undefined, t166960, uint32_t(2)); }), Value(false)}; invoke(t166958, NM(245), SITE(111327), t166959, uint32_t(3)); }); });
Value wtr_73960 = ({ const Value t166961[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_73956, undefined, t166961, uint32_t(1)); });
(void)({ const Value t166962 = P14_73955; ({ const Value t166963[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_73960, Value(false)}; invoke(t166962, NM(245), SITE(111328), t166963, uint32_t(3)); }); });
(void)({ const Value t166964 = P14_73955; ({ const Value t166965[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t166966 = K_73952; ({ const Value t166967[] = {({ const Value t166968 = K_73952; ({ const Value t166969[] = {get(get(K_73952, NM(171), SITE(111329)), NM(274), SITE(111330)), G.WHITE16_2532, Value(0.6)}; invoke(t166968, NM(234), SITE(111331), t166969, uint32_t(3)); }); }), Value(0.7)}; invoke(t166966, NM(233), SITE(111332), t166967, uint32_t(2)); }); }), Value(1.0)}; invoke(t166964, NM(246), SITE(111333), t166965, uint32_t(3)); }); });
if ((up6_73959 < 4.0)) {
{
{ double e_73963 = 0.0;
for (; (e_73963 < 7.0); (e_73963 = (e_73963 + 1.0))) {
{
Value u_73964 = ({ Value t166971 = get(K_73952, NM(123), SITE(111334)); f58(t166971, 1.2, e_73963, Value(7.0), undefined); });
(void)({ Value t166982 = get(K_73952, NM(128), SITE(111335)); Value t166983 = ({ const Value t166972 = P14_73955; ({ const Value t166973[] = {Value(((-4.7) + (((e_73963 - 3.0) * num(u_73964)) * 1.2)))}; invoke(t166972, NM(83), SITE(111336), t166973, uint32_t(1)); }); }); Value t166984 = ({ const Value t166974 = P14_73955; ({ const Value t166975[] = {Value(({ double t166976 = (13.0 + (7.0 * num(u_73964))); (t166976 - ((5.0 * num(u_73964)) * num(u_73964))); }))}; invoke(t166974, NM(241), SITE(111337), t166975, uint32_t(1)); }); }); double t166985 = ({ double t166977 = (0.5 + (1.3 * num(u_73964))); (t166977 * num(get(P14_73955, NM(235), SITE(111338)))); }); Value t166986 = ({ const Value t166978 = K_73952; ({ const Value t166979[] = {get(get(K_73952, NM(171), SITE(111339)), NM(274), SITE(111340)), G.WHITE16_2532, Value(0.7)}; invoke(t166978, NM(234), SITE(111341), t166979, uint32_t(3)); }); }); double t166987 = ({ double t166981 = (0.5 * (1.0 - num(u_73964))); (t166981 * num(({ const Value t166980[] = {Value(Jmin(up6_73959, (4.0 - up6_73959))), Value(0.0), Value(0.8)}; call(G.ease_223, undefined, t166980, uint32_t(3)); }))); }); f66(t166982, t166983, t166984, t166985, t166986, Value(t166987), Value(e_73963)); });
}
} }
}
}
(void)({ const Value t166988 = P14_73955; ({ const Value t166989[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t166990[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_73956, undefined, t166990, uint32_t(1)); })}; invoke(t166988, NM(82), SITE(111342), t166989, uint32_t(5)); }); });
for (Walk t166991(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t166991.next();) { const Value t166992 = listOf(t166991.now()); Value x_73965 = element(t166992, 0.0); Value q2_73966 = element(t166992, 1.0);
{
(void)({ const Value t166993 = P14_73955; ({ const Value t166994[] = {listed({listed({listed({x_73965, Value(0.4)}), listed({x_73965, Value(2.6)})})}), ({ const Value t166995[] = {G.CREAM3_2539}; call(mat5_73956, undefined, t166995, uint32_t(1)); }), Value(1.2)}; invoke(t166993, NM(246), SITE(111343), t166994, uint32_t(3)); }); });
(void)({ const Value t166996 = P14_73955; ({ const Value t166997[] = {listed({listed({x_73965, Value(2.6)}), listed({add(x_73965, Value(1.1)), Value(2.2)}), listed({x_73965, Value(1.8)})}), ({ const Value t166998[] = {q2_73966}; call(mat5_73956, undefined, t166998, uint32_t(1)); })}; invoke(t166996, NM(245), SITE(111344), t166997, uint32_t(2)); }); });
}
}
Value h4_73961 = ({ const Value t166999[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_73956, undefined, t166999, uint32_t(1)); });
(void)({ const Value t167000 = P14_73955; ({ const Value t167001[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_73961}; invoke(t167000, NM(481), SITE(111345), t167001, uint32_t(2)); }); });
(void)({ const Value t167002 = P14_73955; ({ const Value t167003[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_73961, Value(Jmax(1.4, (0.34 * num(get(P14_73955, NM(235), SITE(111346))))))}; invoke(t167002, NM(246), SITE(111347), t167003, uint32_t(3)); }); });
(void)({ const Value t167004 = P14_73955; ({ const Value t167005[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t167006[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_73956, undefined, t167006, uint32_t(1)); })}; invoke(t167004, NM(245), SITE(111348), t167005, uint32_t(2)); }); });
Value b_73962 = ({ const Value t167007[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_73956, undefined, t167007, uint32_t(1)); });
(void)({ const Value t167008 = P14_73955; ({ const Value t167009[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_73962}; invoke(t167008, NM(481), SITE(111349), t167009, uint32_t(2)); }); });
(void)({ const Value t167010 = P14_73955; ({ const Value t167011[] = {Value((-12.0)), Value(4.4), Value(0.8), b_73962}; invoke(t167010, NM(231), SITE(111350), t167011, uint32_t(4)); }); });
(void)({ const Value t167012 = P14_73955; ({ const Value t167013[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t167014[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_73956, undefined, t167014, uint32_t(1)); }), Value(false)}; invoke(t167012, NM(481), SITE(111351), t167013, uint32_t(3)); }); });
(void)({ const Value t167015 = P14_73955; ({ const Value t167016[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_73962, Value(Jmax(1.8, (0.5 * num(get(P14_73955, NM(235), SITE(111352))))))}; invoke(t167015, NM(246), SITE(111353), t167016, uint32_t(3)); }); });
(void)({ const Value t167017 = P14_73955; ({ const Value t167018[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t167019[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_73956, undefined, t167019, uint32_t(1)); }), Value(1.5)}; invoke(t167017, NM(246), SITE(111354), t167018, uint32_t(3)); }); });
(void)({ const Value t167020 = P14_73955; ({ const Value t167021[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t167022[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_73956, undefined, t167022, uint32_t(1)); })}; invoke(t167020, NM(82), SITE(111355), t167021, uint32_t(5)); }); });
(void)({ const Value t167023 = P14_73955; ({ const Value t167024[] = {({ Value t167025 = listed({TX(8363), TX(8364), TX(8365)}); element(t167025, Jmod(num(get(i_73953, NM(106), SITE(111356))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t167026[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_73956, undefined, t167026, uint32_t(1)); })}; invoke(t167023, NM(37), SITE(111357), t167024, uint32_t(5)); }); });
(void)({ const Value t167027[] = {K_73952, P14_73955, ({ Value t167028 = listed({TX(8363), TX(8364), TX(8365)}); element(t167028, Jmod(num(get(i_73953, NM(106), SITE(111358))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_2233, NM(1097), SITE(111359)), Value((less(get(get(K_73952, NM(171), SITE(111360)), NM(203), SITE(111361)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2241, undefined, t167027, uint32_t(8)); });
if (less(get(get(K_73952, NM(121), SITE(111362)), NM(122), SITE(111363)), Value(9.0), 1)) {
{ double e_73967 = 0.0;
for (; (e_73967 < 4.0); (e_73967 = (e_73967 + 1.0))) {
(void)({ const Value t167030 = K_73952; ({ const Value t167031[] = {Value(({ double t167032 = (num(get(i_73953, NM(77), SITE(111364))) - 24.0); (t167032 + (e_73967 * 13.0)); })), Value((num(get(i_73953, NM(108), SITE(111365))) - 1.0)), ({ Obj* t167033 = object(4); copyInto(t167033, ({ const Value t167034 = K_73952; ({ const Value t167035[] = {({ Value t167036 = get(i_73953, NM(106), SITE(111366)); add(t167036, Value(e_73967)); })}; invoke(t167034, NM(353), SITE(111367), t167035, uint32_t(1)); }); })); t167033->put(NM(113), (truthy(double(i32(e_73967) & i32(1.0))) ? TX(625) : TX(61))); t167033->put(NM(114), Value((truthy(double(i32(e_73967) & i32(1.0))) ? 1.0 : (-1.0)))); t167033->put(NM(135), Value(((e_73967 == 2.0) ? 0.7 : 1.0))); Value{t167033}; })}; invoke(t167030, NM(125), SITE(111368), t167031, uint32_t(3)); }); });
} }
}
for (Walk t167037(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t167037.next();) { Value x_73968 = t167037.now();
(void)({ double t167040 = (7.0 + (3.0 * num(({ const Value t167038[] = {add(x_73968, Value(30.0))}; call(r_73957, undefined, t167038, uint32_t(1)); })))); double t167041 = double(i32(num(add(get(i_73953, NM(106), SITE(111369)), x_73968))) & i32(1023.0)); f2910(K_73952, P14_73955, x_73968, Value(t167040), Value(t167041), ({ const Value t167039[] = {G.LEAF2_2536}; call(mat5_73956, undefined, t167039, uint32_t(1)); }), undefined); });
}
(void)({ const Value t167042[] = {K_73952, P14_73955, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t167042, uint32_t(6)); });
if (less(get(get(K_73952, NM(171), SITE(111370)), NM(203), SITE(111371)), Value(0.01), 1)) {
(void)({ const Value t167043[] = {K_73952, ({ const Value t167044 = P14_73955; ({ const Value t167045[] = {Value((-5.0))}; invoke(t167044, NM(83), SITE(111372), t167045, uint32_t(1)); }); }), ({ const Value t167046 = P14_73955; ({ const Value t167047[] = {Value(7.0)}; invoke(t167046, NM(241), SITE(111373), t167047, uint32_t(1)); }); }), Value((11.0 * num(get(P14_73955, NM(235), SITE(111374))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K_73952, NM(171), SITE(111375)), NM(203), SITE(111376)))))}; call(G.glow2_2239, undefined, t167043, uint32_t(6)); });
}
return undefined;
}
// launchcrowd 85763
Value w12095(const Call& c) { Globals& G = *now_; (void)c;     Value K_74203 = c[0]; Value q2_74204 = c[1]; Value T4_74205 = c[2]; 
Value P14_74206 = ({ const Value t167720[] = {K_74203, T4_74205}; call(G.S0_2582, undefined, t167720, uint32_t(2)); }); Value f3_74207 = get(T4_74205, NM(161), SITE(111755));
{ double e_74209 = 0.0;
for (; (e_74209 < 5.0); (e_74209 = (e_74209 + 1.0))) {
{
double a2_74210 = ((-4.5) + (e_74209 * 2.1));
(void)({ const Value t167722 = P14_74206; ({ const Value t167723[] = {listed({listed({listed({Value((a2_74210 - 0.3)), Value(0.0)}), listed({Value((a2_74210 + 0.2)), Value(0.5)}), listed({Value((a2_74210 - 0.3)), Value(0.5)}), listed({Value((a2_74210 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_74210 - 0.3)), Value(0.5)}), listed({Value((a2_74210 - 0.42)), Value(1.05)})})}), ({ const Value t167724[] = {({ Value t167726 = G.SHADE_2472; element(t167726, Jmod(double(i32(num(({ double t167725 = e_74209; add(Value(t167725), get(q2_74204, NM(110), SITE(111756))); }))) & i32(1023.0)), 6.0)); })}; call(f3_74207, undefined, t167724, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T4_74205, NM(235), SITE(111757))))))}; invoke(t167722, NM(246), SITE(111758), t167723, uint32_t(3)); }); });
(void)({ const Value t167727 = K_74203; ({ const Value t167728[] = {add(get(q2_74204, NM(77), SITE(111759)), Value(a2_74210)), get(q2_74204, NM(108), SITE(111760)), ({ Obj* t167729 = object(6); copyInto(t167729, ({ const Value t167730 = K_74203; ({ const Value t167731[] = {({ Value t167732 = get(q2_74204, NM(110), SITE(111761)); add(t167732, Value(e_74209)); })}; invoke(t167730, NM(353), SITE(111762), t167731, uint32_t(1)); }); })); t167729->put(NM(113), ((e_74209 == 2.0) ? TX(61) : TX(866))); t167729->put(NM(538), TX(1044)); t167729->put(NM(114), Value(1.0)); t167729->put(NM(57), ((e_74209 == 2.0) ? TX(624) : ((e_74209 == 3.0) ? TX(623) : ({ 0.0; undefined; })))); t167729->put(NM(135), Value(((e_74209 == 4.0) ? 0.7 : 1.0))); Value{t167729}; })}; invoke(t167727, NM(125), SITE(111763), t167728, uint32_t(3)); }); });
}
} }
(void)({ const Value t167733 = P14_74206; ({ const Value t167734[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t167735[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_74207, undefined, t167735, uint32_t(1)); })}; invoke(t167733, NM(82), SITE(111764), t167734, uint32_t(5)); }); });
(void)({ const Value t167736 = P14_74206; ({ const Value t167737[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t167738[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_74207, undefined, t167738, uint32_t(1)); }), Value(1.2)}; invoke(t167736, NM(246), SITE(111765), t167737, uint32_t(3)); }); });
(void)({ const Value t167739 = P14_74206; ({ const Value t167740[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t167741[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_74207, undefined, t167741, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T4_74205, NM(235), SITE(111766))))))}; invoke(t167739, NM(246), SITE(111767), t167740, uint32_t(3)); }); });
(void)({ const Value t167742 = P14_74206; ({ const Value t167743[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t167744[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_74207, undefined, t167744, uint32_t(1)); }), Value(1.3)}; invoke(t167742, NM(246), SITE(111768), t167743, uint32_t(3)); }); });
double s2_74208 = (0.1 * std::sin((num(get(K_74203, NM(123), SITE(111769))) * 2.6)));
(void)({ const Value t167745 = P14_74206; ({ const Value t167746[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_74208))}), listed({Value((-5.0)), Value((2.0 + s2_74208))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t167747[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_74207, undefined, t167747, uint32_t(1)); })}; invoke(t167745, NM(245), SITE(111770), t167746, uint32_t(2)); }); });
return undefined;
}
// species 86416
Value w12156(const Call& c) { (void)c;     Value r_74436 = c[0]; 
return (less(r_74436, Value(0.34), 0) ? listed({TX(8366), Value(6.0), Value(13.0)}) : (less(r_74436, Value(0.6), 0) ? listed({TX(2059), Value(4.0), Value(9.0)}) : (less(r_74436, Value(0.84), 0) ? listed({TX(8399), Value(1.4), Value(2.4)}) : listed({TX(2095), Value(2.0), Value(4.0)}))));
}
// function 86577
Value w12167(const Call& c) { (void)c;     Value e_74447 = c[0]; 
return Value(less(get(get(e_74447, NM(120), SITE(112053)), NM(103), SITE(112054)), Value(0.3), 0));
}
// glass 87447
Value w12225(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74572 = c[0]; const Value t168394 = c[1]; needObject(t168394); Value put6_74573 = get(t168394, NM(448), SITE(112210)); Value r_74574 = get(t168394, NM(126), SITE(112211)); Value name_74575 = get(t168394, NM(64), SITE(112212)); Value fuel2_74576 = get(t168394, NM(441), SITE(112213)); Value seed2_74577 = get(t168394, NM(106), SITE(112214)); 
double R3_74578 = ({ Value t168398 = ({ const Value t168395[] = {Value((((num(get(c2_74572, NM(171), SITE(112215))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp4_220, undefined, t168395, uint32_t(3)); }); (num(t168398) * num(({ const Value t168396[] = {Value(0.7), Value(1.0), ({ const Value t168397[] = {seed2_74577, Value(7010.0), get(c2_74572, NM(49), SITE(112216))}; call(G.hash_224, undefined, t168397, uint32_t(3)); })}; call(G.mix3_221, undefined, t168396, uint32_t(3)); }))); }); double zc_74579 = (0.3 * R3_74578); double half5_74580 = std::sqrt(((R3_74578 * R3_74578) - Jpow((zc_74579 - 31.0), 2.0))); double cx_74581 = (num(get(c2_74572, NM(171), SITE(112217))) / 2.0);
(void)({ const Value t168399[] = {TX(52), Value(((cx_74581 - half5_74580) + 98.0)), made(SHAPE(1834), {TX(2), Value((num(add(add(get(c2_74572, NM(98), SITE(112218)), Value(cx_74581)), Value(half5_74580))) - 98.0)), Value(true)})}; call(put6_74573, undefined, t168399, uint32_t(3)); });
Value d_74582 = ({ const Value t168400[] = {TX(316), Value((cx_74581 - half5_74580)), made(SHAPE(1835), {Value((2.0 * half5_74580)), add(add(get(c2_74572, NM(98), SITE(112219)), Value(cx_74581)), Value(half5_74580)), add(get(c2_74572, NM(98), SITE(112220)), Value(cx_74581)), Value(zc_74579), Value(R3_74578), Value((0.36 * R3_74578)), Value(half5_74580), call(name_74575, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t168401[] = {seed2_74577, Value(7003.0), get(c2_74572, NM(49), SITE(112221))}; call(G.hash_224, undefined, t168401, uint32_t(3)); })))))})}; call(put6_74573, undefined, t168400, uint32_t(3)); });
(void)({ Value t168405 = ({ const Value t168402 = get(c2_74572, NM(440), SITE(112223)); ({ const Value t168403[] = {Value(function(w12226, "", 1, {}, 2))}; invoke(t168402, NM(355), SITE(112224), t168403, uint32_t(1)); }); }); ({ const Value t168404 = get(d_74582, NM(64), SITE(112222)); set(t168405, NM(64), t168404, SITE(112225)); t168404; }); });
(void)({ const Value t168406 = d_74582; set(c2_74572, NM(844), t168406, SITE(112226)); t168406; });
(void)({ const Value t168407 = f2996(d_74582, TX(1410)); set(d_74582, NM(3039), t168407, SITE(112227)); t168407; });
for (Walk t168408(listed({listed({Value(0.0), Value(((cx_74581 - half5_74580) - 1250.0))}), listed({Value(1.0), Value(((cx_74581 + half5_74580) + 1250.0))})})); t168408.next();) { const Value t168409 = listOf(t168408.now()); Value i_74584 = element(t168409, 0.0); Value x_74585 = element(t168409, 1.0);
if ((less(x_74585, Value(120.0), 1) && less(x_74585, Value((num(get(c2_74572, NM(171), SITE(112228))) - 60.0)), 0))) {
{
Value what_74586 = (truthy(i_74584) ? ({ Value t168411 = listed({TX(8447), TX(8448), TX(7523)}); element(t168411, double(i32((num(({ const Value t168410[] = {seed2_74577, Value(7015.0), get(c2_74572, NM(49), SITE(112229))}; call(G.hash_224, undefined, t168410, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(8449));
(void)({ const Value t168412[] = {TX(172), x_74585, made(SHAPE(50), {what_74586, Value((truthy(i_74584) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t168413[] = {seed2_74577, Value(7014.0), get(c2_74572, NM(49), SITE(112230))}; call(G.hash_224, undefined, t168413, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t168414[] = {seed2_74577, add(Value(7016.0), i_74584), get(c2_74572, NM(49), SITE(112231))}; call(G.hash_224, undefined, t168414, uint32_t(3)); }))))), TX(2)})}; call(put6_74573, undefined, t168412, uint32_t(3)); });
}
}
}
(void)({ const Value t168415[] = {Value((cx_74581 + ({ double t168417 = ((less(call(r_74574, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half5_74580); (t168417 * num(({ const Value t168416[] = {Value(0.34), Value(0.55), call(r_74574, undefined, nullptr, uint32_t(0))}; call(G.mix3_221, undefined, t168416, uint32_t(3)); }))); }))), TX(1410)}; call(fuel2_74576, undefined, t168415, uint32_t(2)); });
return d_74582;
}
// parasol 88421
Value w12347(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75215 = c[0]; Value w_75216 = c[1]; Value h4_75217 = c[2]; Value sd_75218 = c[3]; 
Value q2_75219 = ({ Value t169698 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t169698, Jmod(num(sd_75218), 3.0)); });
(void)({ const Value t169699 = B12_75215; ({ const Value t169700[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE17_2700, Value(0.06)}; invoke(t169699, NM(48), SITE(112813), t169700, uint32_t(3)); }); });
(void)({ const Value t169701 = B12_75215; ({ const Value t169702[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_75219}; invoke(t169701, NM(245), SITE(112814), t169702, uint32_t(2)); }); });
(void)({ const Value t169703 = B12_75215; ({ const Value t169704[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t169703, NM(245), SITE(112815), t169704, uint32_t(3)); }); });
(void)({ const Value t169705 = B12_75215; ({ const Value t169706[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t169705, NM(82), SITE(112816), t169706, uint32_t(6)); }); });
return undefined;
}
// icecream 88718
Value w12383(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75374 = c[0]; 
(void)({ const Value t170117 = E2_75374; ({ const Value t170118[] = {Value(2.0)}; invoke(t170117, NM(1596), SITE(113130), t170118, uint32_t(1)); }); });
if (less(get(E2_75374, NM(923), SITE(113131)), Value(0.25), 1)) {
{
(void)({ const Value t170119 = E2_75374; ({ const Value t170120[] = {Value(1.0), Value((-2.1)), made(SHAPE(4), {TX(60), Value(1.0)})}; invoke(t170119, NM(909), SITE(113132), t170120, uint32_t(3)); }); });
(void)({ const Value t170121[] = {E2_75374, Value(2.0), Value((-2.9)), made(SHAPE(4), {TX(791), Value(1.0)})}; call(G.kid2_2726, undefined, t170121, uint32_t(4)); });
(void)({ const Value t170122 = E2_75374; ({ const Value t170123[] = {Value(3.0), Value(2.4), made(SHAPE(1842), {TX(955), TX(546), Value(1.0), Value(0.0)})}; invoke(t170122, NM(909), SITE(113133), t170123, uint32_t(3)); }); });
}
}
return undefined;
}
// function 92258
Value w12559(const Call& c) { (void)c;     Value v_76069 = c[0]; 
return Value((num(v_76069) * 0.84));
}
// twigs 94220
Value w12735(const Call& c) { (void)c;     Value wide4_77033 = c[0]; Value low9_77034 = c[1]; Value rise_77035 = c[2]; 
return Value(function(w12736, "", 1, {rise_77035, wide4_77033, low9_77034}, 2));
}
// quay3 96796
Value w12844(const Call& c) { Globals& G = *now_; (void)c;     Value K_77609 = c[0]; Value P14_77610 = c[1]; Value w_77611 = c[2]; Value T4_77612 = c[3]; Value s2_77613 = c[4]; 
(void)({ const Value t174962 = P14_77610; ({ const Value t174963[] = {Value((-num(w_77611))), Value((-9.0)), Value((2.0 * num(w_77611))), Value(11.0), ({ const Value t174964 = T4_77612; ({ const Value t174965[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t174964, NM(240), SITE(115815), t174965, uint32_t(1)); }); })}; invoke(t174962, NM(82), SITE(115816), t174963, uint32_t(5)); }); });
(void)({ const Value t174966 = P14_77610; ({ const Value t174967[] = {Value((-num(w_77611))), Value(0.6), Value((2.0 * num(w_77611))), Value(1.6), ({ const Value t174968 = T4_77612; ({ const Value t174969[] = {(equal(s2_77613, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t174968, NM(240), SITE(115817), t174969, uint32_t(1)); }); }), Value(false)}; invoke(t174966, NM(82), SITE(115818), t174967, uint32_t(6)); }); });
if (!equal(s2_77613, ({ 0.0; undefined; }))) {
{
{ double e_77614 = 0.0;
for (; (e_77614 < 14.0); (e_77614 = (e_77614 + 1.0))) {
if ((std::fabs((e_77614 - 6.5)) > 2.4)) {
(void)({ const Value t174971[] = {K_77609, P14_77610, Value(({ double t174973 = ((-num(w_77611)) + 8.0); (t174973 + (({ double t174972 = e_77614; (t174972 * ((2.0 * num(w_77611)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t174974[] = {s2_77613, Value(e_77614)}; call(G.hash_224, undefined, t174974, uint32_t(2)); }))))), TX(2261), Value(Jmod(e_77614, 6.0)), null, Value(1.6)}; call(G.grow2_3003, undefined, t174971, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// function 97095
Value w12850(const Call& c) { (void)c;   const Value k_77667 = c.fn->held_()[0];  Value q2_77669 = c[0]; Value e_77670 = c[1]; 
return Value(((num(q2_77669) - ((num(k_77667) * (num(e_77670) - 15.0)) * 100.0)) - 2.0));
}
// uni 98162
Value w12947(const Call& c) { Globals& G = *now_; (void)c;     Value K_78372 = c[0]; Value i_78373 = c[1]; Value j_78374 = c[2]; 
bool summer3_78375 = (less(get(get(K_78372, NM(120), SITE(116974)), NM(104), SITE(116975)), Value(19.0), 1) || (less(({ const Value t177149[] = {K_78372}; call(G.dayOf2_2950, undefined, t177149, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t177150[] = {K_78372}; call(G.dayOf2_2950, undefined, t177150, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t177151 = object(5); copyInto(t177151, ({ const Value t177152 = K_78372; ({ const Value t177153[] = {add(Value((num(i_78373) * 5.0)), j_78374)}; invoke(t177152, NM(353), SITE(116976), t177153, uint32_t(1)); }); })); t177151->put(NM(130), (summer3_78375 ? TX(2339) : TX(8617))); t177151->put(NM(131), TX(8617)); t177151->put(NM(57), (truthy(Jmod(num(j_78374), 2.0)) ? TX(72) : ({ 0.0; undefined; }))); t177151->put(NM(147), TX(8618)); Value{t177151}; });
}
// function 98913
Value w13031(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78923 = c.fn->held_()[0]; const Value q2_78924 = c.fn->held_()[1]; const Value T4_78925 = c.fn->held_()[2];  Value X_78926 = c[0]; Value d_78927 = c[1]; Value u_78928 = c[2]; 
(void)({ const Value t178836 = K_78923; ({ const Value t178837[] = {X_78926, get(q2_78924, NM(108), SITE(117964)), ({ Obj* t178838 = object(5); copyInto(t178838, ({ const Value t178839 = K_78923; ({ const Value t178840[] = {get(q2_78924, NM(110), SITE(117965))}; invoke(t178839, NM(353), SITE(117966), t178840, uint32_t(1)); }); })); t178838->put(NM(130), TX(8679)); t178838->put(NM(131), TX(8679)); t178838->put(NM(114), d_78927); t178838->put(NM(111), ({ const Value t178841[] = {u_78928}; call(G.step3_3113, undefined, t178841, uint32_t(1)); })); Value{t178838}; })}; invoke(t178836, NM(125), SITE(117967), t178837, uint32_t(3)); }); });
Value P14_78929 = ({ const Value t178842[] = {K_78923, ({ const Value t178843 = K_78923; ({ const Value t178844[] = {X_78926, get(q2_78924, NM(108), SITE(117968))}; invoke(t178843, NM(296), SITE(117969), t178844, uint32_t(2)); }); }), ({ const Value t178845 = K_78923; ({ const Value t178846[] = {({ const Value t178847 = get(K_78923, NM(119), SITE(117970)); ({ const Value t178848[] = {X_78926}; invoke(t178847, NM(40), SITE(117971), t178848, uint32_t(1)); }); }), get(q2_78924, NM(108), SITE(117972))}; invoke(t178845, NM(297), SITE(117973), t178846, uint32_t(2)); }); }), get(T4_78925, NM(235), SITE(117974)), get(T4_78925, NM(239), SITE(117975)), d_78927}; call(G.pen6_2953, undefined, t178842, uint32_t(6)); });
(void)({ const Value t178849 = P14_78929; ({ const Value t178850[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t178852 = ({ const Value t178851[] = {K_78923}; call(G.near6_2235, undefined, t178851, uint32_t(1)); }); ({ const Value t178853[] = {({ Value t178855 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t178855, ({ const Value t178854[] = {get(q2_78924, NM(110), SITE(117976)), Value(3.0)}; call(G.mod2_3016, undefined, t178854, uint32_t(2)); })); })}; call(t178852, undefined, t178853, uint32_t(1)); }); })}; invoke(t178849, NM(481), SITE(117977), t178850, uint32_t(2)); }); });
(void)({ const Value t178856 = P14_78929; ({ const Value t178857[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T4_78925, NM(239), SITE(117978))}; invoke(t178856, NM(481), SITE(117979), t178857, uint32_t(3)); }); });
(void)({ const Value t178858 = P14_78929; ({ const Value t178859[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t178861 = ({ const Value t178860[] = {K_78923}; call(G.near6_2235, undefined, t178860, uint32_t(1)); }); ({ const Value t178862[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t178861, undefined, t178862, uint32_t(1)); }); })}; invoke(t178858, NM(245), SITE(117980), t178859, uint32_t(2)); }); });
return undefined;
}
// tetrapods 98949
Value w13035(const Call& c) { Globals& G = *now_; (void)c;     Value K_78954 = c[0]; Value q2_78955 = c[1]; Value T4_78956 = c[2]; 
if (less(({ const Value t178918 = get(K_78954, NM(78), SITE(118006)); ({ const Value t178919[] = {get(q2_78955, NM(77), SITE(118007)), Value(92.0)}; invoke(t178918, NM(53), SITE(118008), t178919, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P14_78957 = ({ const Value t178920[] = {K_78954, T4_78956}; call(G.at7_3108, undefined, t178920, uint32_t(2)); }); Value f3_78958 = ({ const Value t178921[] = {K_78954}; call(G.near6_2235, undefined, t178921, uint32_t(1)); });
{ double e_78959 = 0.0;
for (; (e_78959 < 13.0); (e_78959 = (e_78959 + 1.0))) {
(void)({ const Value t178923[] = {P14_78957, Value(((-8.0) + (e_78959 * 1.35))), Value((0.3 + (0.7 * double(i32(e_78959) & i32(1.0))))), ({ const Value t178924[] = {({ const Value t178925[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t178926[] = {get(q2_78955, NM(110), SITE(118009)), Value(e_78959)}; call(G.hash_224, undefined, t178926, uint32_t(2)); })}; call(G.rgb7_2957, undefined, t178925, uint32_t(3)); })}; call(f3_78958, undefined, t178924, uint32_t(1)); }), Value(1.1)}; call(G.tetra_3090, undefined, t178923, uint32_t(5)); });
} }
return undefined;
}
// during 99605
Value w13097(const Call& c) { (void)c;     Value a2_79257 = c[0]; Value b_79258 = c[1]; Value t179690 = c[2]; if (t179690.undef()) t179690 = Value(function(w13098, "f3", 0, {}, 2)); Value f3_79259 = t179690; 
return Value(function(w13099, "", 1, {a2_79257, b_79258, f3_79259}, 2));
}
// bent 100667
Value w13182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_79607 = c[0]; 
return Value(!(({ Value t180218 = element(a2_79607, 1.0); less(t180218, Value((num(element(a2_79607, 0.0)) * 1.11)), 1); }) && ({ Value t180219 = element(a2_79607, 1.0); less(t180219, Value((num(element(a2_79607, 2.0)) * 1.25)), 1); })));
}
// over17 101782
Value w13268(const Call& c) { Globals& G = *now_; (void)c;     Value w_80082 = c[0]; Value X_80083 = c[1]; 
return ({ const Value t180880 = ({ const Value t180879[] = {w_80082, X_80083}; call(G.near9_3255, undefined, t180879, uint32_t(2)); }); ({ const Value t180881[] = {Value(function(w13269, "", 1, {X_80083}, 2))}; invoke(t180880, NM(55), SITE(119234), t180881, uint32_t(1)); }); });
}
// bricks 103639
Value w13387(const Call& c) { (void)c;   const Value K_80750 = c.fn->held_()[0]; const Value a2_80751 = c.fn->held_()[1]; const Value b_80752 = c.fn->held_()[2]; const Value g_80753 = c.fn->held_()[3]; const Value S37_80756 = c.fn->held_()[4];  Value A3_80850 = c[0]; Value B12_80851 = c[1]; 
return f13370(A3_80850, B12_80851, 1.5, Value(function(w13388, "", 3, {K_80750}, 2)), a2_80751, b_80752, g_80753, S37_80756);
}
// make 105650
Value w13498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_81404 = c[0]; Value out10_81405 = c[1]; Value D9_81406 = c[2]; const Value t184048 = c[3]; needObject(t184048); Value tun_81407 = get(t184048, NM(1780), SITE(120898)); Value bri_81408 = get(t184048, NM(2858), SITE(120899)); Value town2_81409 = get(t184048, NM(99), SITE(120900)); 
Value w_81410 = get(sc_81404, NM(4), SITE(120901)); Value land_81411 = get(sc_81404, NM(78), SITE(120902)); Value S03_81412 = get(out10_81405, NM(77), SITE(120903)); Value len2_81413 = get(out10_81405, NM(58), SITE(120904)); Value K_81414 = ({ const Value t184049 = self; ({ const Value t184050[] = {add(S03_81412, Value((num(len2_81413) / 2.0)))}; invoke(t184049, NM(1095), SITE(120905), t184050, uint32_t(1)); }); });
if (!truthy(K_81414)) {
return undefined;
}
(void)({ const double t184051 = 0.0; set(self, NM(115), Value(t184051), SITE(120906)); t184051; });
Value LEAFS2_81416 = ({ const Value t184052 = get(K_81414, NM(1374), SITE(120907)); truthy(t184052) ? t184052 : Value(object()); }); double warm15_81417 = (1.0 - num(({ const Value t184053 = get(K_81414, NM(276), SITE(120908)); truthy(t184053) ? t184053 : Value(0.0); }))); Value autumn2_81418 = ({ const Value t184054 = get(K_81414, NM(280), SITE(120909)); truthy(t184054) ? t184054 : Value(0.0); }); Value all6_81420 = Value(array());

for (Walk t184055(listed({Value((-1.0)), Value(1.0)})); t184055.next();) { Value side7_81429 = t184055.now();
{ double m3_81430 = 0.0;
for (; less(Value(m3_81430), len2_81413, 0); (void)(m3_81430 = (m3_81430 + 1.0))) {
{
Value s2_81431 = add(S03_81412, Value(m3_81430)); const Value t184059 = listOf(({ const Value t184057 = w_81410; ({ const Value t184058[] = {s2_81431}; invoke(t184057, NM(400), SITE(120910), t184058, uint32_t(1)); }); })); Value a2_81432 = element(t184059, 0.0); Value b_81433 = element(t184059, 1.0); Value t_81434 = element(t184059, 2.0); Value id_81435 = (less(({ const Value t184060[] = {get(w_81410, NM(106), SITE(120911)), Value(77.0), s2_81431}; call(G.hash_224, undefined, t184060, uint32_t(3)); }), t_81434, 0) ? b_81433 : a2_81432); Value R3_81436 = element(get(land_81411, NM(372), SITE(120912)), id_81435);
if (truthy(({ const Value t184073 = ({ const Value t184067 = ({ const Value t184066 = ({ const bool t184063 = !truthy(R3_81436); t184063 ? Value(t184063) : ({ const Value t184062 = ({ const Value t184061 = get(R3_81436, NM(99), SITE(120913)); truthy(t184061) ? t184061 : get(R3_81436, NM(1569), SITE(120914)); }); !truthy(t184062) ? t184062 : Value(!truthy(get(R3_81436, NM(445), SITE(120915)))); }); }); truthy(t184066) ? t184066 : ({ const Value t184064 = town2_81409; ({ const Value t184065[] = {Value(function(w13504, "", 1, {s2_81431}, 2))}; invoke(t184064, NM(55), SITE(120916), t184065, uint32_t(1)); }); }); }); truthy(t184067) ? t184067 : Value(!f13500(s2_81431, tun_81407, bri_81408)); }); truthy(t184073) ? t184073 : ({ Value t184069; t184069 = ({ const Value t184070 = land_81411; const Value t184071 = get(t184070, NM(886), SITE(120917)); if (t184071.none()) goto L184068; ({ const Value t184072[] = {w_81410, s2_81431}; call(t184071, t184070, t184072, uint32_t(2)); }); }); L184068: t184069; }); }))) {
continue;
}
bool arid_81437 = !!truthy(get(R3_81436, NM(478), SITE(120918))); bool bald_81438 = !!truthy(get(R3_81436, NM(1408), SITE(120919))); bool stony_81439 = ((!!truthy(get(R3_81436, NM(1422), SITE(120920))) || arid_81437) || bald_81438); Value g0_81440 = ({ const Value t184074 = sc_81404; ({ const Value t184075[] = {f13499(get(R3_81436, NM(364), SITE(120921)), sc_81404)}; invoke(t184074, NM(350), SITE(120922), t184075, uint32_t(1)); }); }); Value leaf4_81441 = ({ const Value t184076 = sc_81404; ({ const Value t184077[] = {({ const Value t184078 = f13499(get(R3_81436, NM(1406), SITE(120923)), sc_81404); truthy(t184078) ? t184078 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t184076, NM(350), SITE(120924), t184077, uint32_t(1)); }); }); Value rock3_81442 = ({ const Value t184079 = f13499(get(R3_81436, NM(339), SITE(120925)), sc_81404); truthy(t184079) ? t184079 : listed({Value(118.0), Value(110.0), Value(100.0)}); });
Box* p_81443 = box(null);
Value cut3_81444 = (truthy(({ const Value t184081 = get(land_81411, NM(334), SITE(120926)); !truthy(t184081) ? t184081 : Value(!truthy(get(get(w_81410, NM(78), SITE(120927)), NM(848), SITE(120928)))); })) ? ({ const Value t184080[] = {w_81410, s2_81431}; call(G.front4_3257, undefined, t184080, uint32_t(2)); }) : null); Value bay4_81445 = ({ const Value t184086 = ({ Value t184083; t184083 = ({ const Value t184084 = get(sc_81404, NM(84), SITE(120929)); if (t184084.none()) goto L184082; ({ const Value t184085[] = {s2_81431, side7_81429}; invoke(t184084, NM(1384), SITE(120930), t184085, uint32_t(2)); }); }); L184082: t184083; }); truthy(t184086) ? t184086 : Value(0.0); });

if (!bald_81438) {
{ double i_81461 = 0.0; double n3_81462 = (arid_81437 ? 3.0 : 16.0);
for (; (i_81461 < n3_81462); (i_81461 = (i_81461 + 1.0))) {
{
Value r_81463 = ({ const Value t184088[] = {get(w_81410, NM(106), SITE(120931)), Value((6000.0 + i_81461)), s2_81431, side7_81429}; call(G.hash_224, undefined, t184088, uint32_t(4)); });
if (less(r_81463, Value(({ double t184092 = ((arid_81437 ? 0.6 : (stony_81439 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t184089[] = {get(sc_81404, NM(332), SITE(120932)), Value(0.1), Value(0.6)}; call(G.ease_223, undefined, t184089, uint32_t(3)); }))))); (t184092 * (0.85 + (0.5 * num(({ const Value t184090[] = {get(w_81410, NM(106), SITE(120933)), add(Value(6010.0), side7_81429), Value(({ double t184091 = (num(s2_81431) / 23.0); (t184091 + i_81461); }))}; call(G.noise_225, undefined, t184090, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_81464 = (i_81461 >= (arid_81437 ? 2.0 : 11.0)); Value u0_81465 = ({ const Value t184093[] = {get(w_81410, NM(106), SITE(120934)), Value((6200.0 + i_81461)), s2_81431, side7_81429}; call(G.hash_224, undefined, t184093, uint32_t(4)); }); double d_81466 = (rim4_81464 ? (0.12 + (2.3 * num(u0_81465))) : (0.1 + ((arid_81437 ? 13.0 : 16.0) * Jpow(num(u0_81465), 2.0)))); Value wild3_81467 = ({ const Value t184094[] = {Value(((d_81466 - 2.0) / 5.0))}; call(G.clamp4_220, undefined, t184094, uint32_t(1)); }); double T4_81468 = ((({ double t184096 = (0.16 + (0.24 * Jpow(num(({ const Value t184095[] = {get(w_81410, NM(106), SITE(120935)), Value((6030.0 + i_81461)), s2_81431, side7_81429}; call(G.hash_224, undefined, t184095, uint32_t(4)); })), 1.5))); (t184096 * (1.0 + (1.1 * num(wild3_81467)))); }) * (rim4_81464 ? 0.62 : 1.0)) * (arid_81437 ? 1.15 : 1.0)); double kind3_81469 = (arid_81437 ? 1.0 : ((less(wild3_81467, Value(0.5), 1) && less(({ const Value t184098[] = {get(w_81410, NM(106), SITE(120937)), Value((6035.0 + i_81461)), s2_81431}; call(G.hash_224, undefined, t184098, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t184097[] = {get(w_81410, NM(106), SITE(120936)), Value((6036.0 + i_81461)), s2_81431}; call(G.hash_224, undefined, t184097, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_81470 = ({ const Value t184099[] = {get(w_81410, NM(106), SITE(120938)), Value((6040.0 + i_81461)), s2_81431, side7_81429}; call(G.hash_224, undefined, t184099, uint32_t(4)); });
(void)({ double t184106 = i_81461; Value t184107 = ({ const Value t184100 = self; ({ const Value t184101[] = {Value(kind3_81469), Value(double(i32(double(i32((num(tone3_81470) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t184100, NM(973), SITE(120939), t184101, uint32_t(2)); }); }); f13506(Value(d_81466), t184106, t184107, Value(T4_81468), ({ const Value t184102 = sc_81404; ({ const Value t184103[] = {({ const Value t184104[] = {({ const Value t184105[] = {leaf4_81441, g0_81440, Value((0.22 + (0.25 * num(tone3_81470))))}; call(G.mixc8_3374, undefined, t184105, uint32_t(3)); }), (less(tone3_81470, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_81470, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc8_3374, undefined, t184104, uint32_t(3)); }), Value(0.7)}; invoke(t184102, NM(281), SITE(120940), t184103, uint32_t(2)); }); }), 1.0, w_81410, s2_81431, side7_81429, all6_81420, bay4_81445, cut3_81444, sc_81404, out10_81405, p_81443); });
}
} }
}
if ((((((!arid_81437 && !bald_81438) && (warm15_81417 > 0.3)) && less(autumn2_81418, Value(0.7), 0)) && less(get(sc_81404, NM(332), SITE(120941)), Value(0.1), 0)) && ({ Value t184112 = ({ const Value t184108[] = {get(w_81410, NM(106), SITE(120942)), Value(6050.0), s2_81431, side7_81429}; call(G.hash_224, undefined, t184108, uint32_t(4)); }); less(t184112, Value(({ double t184111 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t184109[] = {get(w_81410, NM(106), SITE(120943)), add(Value(6051.0), side7_81429), Value((num(s2_81431) / 60.0))}; call(G.noise_225, undefined, t184109, uint32_t(3)); }))))); (t184111 * num(({ const Value t184110 = get(R3_81436, NM(1289), SITE(120944)); !t184110.none() ? t184110 : Value(1.0); }))); })), 0); }))) {
(void)({ double t184121 = (0.4 + (7.0 * num(({ const Value t184113[] = {get(w_81410, NM(106), SITE(120945)), Value(6052.0), s2_81431, side7_81429}; call(G.hash_224, undefined, t184113, uint32_t(4)); })))); Value t184122 = ({ const Value t184114 = self; ({ const Value t184115[] = {Value(double(i32(num(s2_81431)) & i32(3.0)))}; invoke(t184114, NM(3128), SITE(120946), t184115, uint32_t(1)); }); }); double t184123 = (0.3 + (0.25 * num(({ const Value t184116[] = {get(w_81410, NM(106), SITE(120947)), Value(6053.0), s2_81431, side7_81429}; call(G.hash_224, undefined, t184116, uint32_t(4)); })))); f13506(Value(t184121), 8.0, t184122, Value(t184123), ({ Value t184120 = G.BLOOM2_3375; element(t184120, double(i32(num(({ double t184119 = ((num(({ const Value t184117[] = {get(w_81410, NM(106), SITE(120948)), Value(728.0), Value((num(s2_81431) / 90.0))}; call(G.noise_225, undefined, t184117, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t184119), ({ const Value t184118[] = {get(w_81410, NM(106), SITE(120949)), Value(6054.0), s2_81431}; call(G.hash_224, undefined, t184118, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_81410, s2_81431, side7_81429, all6_81420, bay4_81445, cut3_81444, sc_81404, out10_81405, p_81443); });
}
if (((arid_81437 && (warm15_81417 > 0.3)) && less(({ const Value t184124[] = {get(w_81410, NM(106), SITE(120950)), Value(6055.0), s2_81431, side7_81429}; call(G.hash_224, undefined, t184124, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t184129 = (1.0 + (8.0 * num(({ const Value t184125[] = {get(w_81410, NM(106), SITE(120951)), Value(6052.0), s2_81431, side7_81429}; call(G.hash_224, undefined, t184125, uint32_t(4)); })))); Value t184130 = ({ const Value t184126 = self; ({ const Value t184127[] = {Value(double(i32(num(s2_81431)) & i32(3.0)))}; invoke(t184126, NM(3128), SITE(120952), t184127, uint32_t(1)); }); }); f13506(Value(t184129), 8.0, t184130, Value(0.25), ({ Value t184128 = G.DESERT_3376; element(t184128, double(i32(num(s2_81431)) & i32(1.0))); }), 0.9, w_81410, s2_81431, side7_81429, all6_81420, bay4_81445, cut3_81444, sc_81404, out10_81405, p_81443); });
}
{ double i_81471 = 0.0; double n3_81472 = (stony_81439 ? 2.0 : 1.0);
for (; (i_81471 < n3_81472); (i_81471 = (i_81471 + 1.0))) {
{
Value r_81473 = ({ const Value t184132[] = {get(w_81410, NM(106), SITE(120953)), Value((6060.0 + i_81471)), s2_81431, side7_81429}; call(G.hash_224, undefined, t184132, uint32_t(4)); });
if (less(r_81473, Value((stony_81439 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_81474 = ({ const Value t184133[] = {get(w_81410, NM(106), SITE(120954)), Value((6061.0 + i_81471)), s2_81431, side7_81429}; call(G.hash_224, undefined, t184133, uint32_t(4)); }); double h4_81475 = (0.035 + ((stony_81439 ? 0.3 : 0.12) * Jpow(num(u_81474), 4.0)));
(void)({ double t184140 = ((0.15 + (12.0 * Jpow(num(({ const Value t184134[] = {get(w_81410, NM(106), SITE(120955)), Value((6062.0 + i_81471)), s2_81431, side7_81429}; call(G.hash_224, undefined, t184134, uint32_t(4)); })), 1.7))) + (h4_81475 * 2.0)); double t184141 = (10.0 + i_81471); Value t184142 = ({ const Value t184135 = self; ({ const Value t184136[] = {Value(double(i32(double(i32((num(u_81474) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t184135, NM(891), SITE(120956), t184136, uint32_t(1)); }); }); f13506(Value(t184140), t184141, t184142, Value(h4_81475), ({ const Value t184137 = sc_81404; ({ const Value t184138[] = {({ const Value t184139[] = {rock3_81442, g0_81440, Value((0.3 + (0.2 * num(r_81473))))}; call(G.mixc8_3374, undefined, t184139, uint32_t(3)); }), Value(0.85)}; invoke(t184137, NM(281), SITE(120957), t184138, uint32_t(2)); }); }), 0.0, w_81410, s2_81431, side7_81429, all6_81420, bay4_81445, cut3_81444, sc_81404, out10_81405, p_81443); });
}
} }
if (truthy(get(R3_81436, NM(197), SITE(120958)))) {
{ double i_81476 = 0.0;
for (; ({ double t184144 = i_81476; less(Value(t184144), lengthOf(get(R3_81436, NM(197), SITE(120959)), SITE(120960)), 0); }); (i_81476 = (i_81476 + 1.0))) {
{
const Value t184146 = listOf(({ Value t184145 = get(R3_81436, NM(197), SITE(120961)); element(t184145, i_81476); })); Value name_81477 = element(t184146, 0.0); Value lo_81478 = element(t184146, 1.0); Value hi_81479 = element(t184146, 2.0); Value share6_81480 = element(t184146, 3.0); Value col_81481 = element(t184146, 4.0); Value r_81482 = ({ const Value t184147[] = {get(w_81410, NM(106), SITE(120962)), Value((6070.0 + i_81476)), s2_81431, side7_81429}; call(G.hash_224, undefined, t184147, uint32_t(4)); });
if (less(r_81482, Value(({ double t184150 = (num(share6_81480) * 0.42); (t184150 * (0.65 + (1.3 * num(({ const Value t184148[] = {get(w_81410, NM(106), SITE(120963)), Value(758.0), Value(({ double t184149 = (num(s2_81431) / 9.0); (t184149 + (i_81476 * 3.3)); }))}; call(G.noise_225, undefined, t184148, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_81483 = ({ const Value t184151[] = {get(w_81410, NM(106), SITE(120964)), Value((6080.0 + i_81476)), s2_81431, side7_81429}; call(G.hash_224, undefined, t184151, uint32_t(4)); }); Value h4_81484 = ({ const Value t184152[] = {lo_81478, hi_81479, ({ const Value t184153[] = {get(w_81410, NM(106), SITE(120965)), Value((6081.0 + i_81476)), s2_81431, side7_81429}; call(G.hash_224, undefined, t184153, uint32_t(4)); })}; call(G.mix3_221, undefined, t184152, uint32_t(3)); });
(void)({ Value t184164 = ({ Value t184154 = add(Value(1.3), h4_81484); add(t184154, Value((15.0 * Jpow(num(u_81483), 1.3)))); }); double t184165 = (14.0 + i_81476); Value t184166 = ({ const Value t184155 = self; ({ const Value t184156[] = {K_81414, name_81477, Value(double(i32(double(i32((num(r_81482) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t184155, NM(3129), SITE(120966), t184156, uint32_t(3)); }); }); Value t184167 = ({ const Value t184157 = sc_81404; ({ const Value t184158[] = {({ const Value t184161 = ({ const Value t184160 = ({ const Value t184159 = f13499(col_81481, sc_81404); truthy(t184159) ? t184159 : element(LEAFS2_81416, name_81477); }); truthy(t184160) ? t184160 : get(LEAFS2_81416, NM(888), SITE(120967)); }); truthy(t184161) ? t184161 : leaf4_81441; }), Value(0.8)}; invoke(t184157, NM(281), SITE(120968), t184158, uint32_t(2)); }); }); f13506(t184164, t184165, t184166, h4_81484, t184167, (truthy(({ const Value t184162 = regex(TX(8771), ""); ({ const Value t184163[] = {name_81477}; invoke(t184162, NM(210), SITE(120969), t184163, uint32_t(1)); }); })) ? 0.0 : 0.6), w_81410, s2_81431, side7_81429, all6_81420, bay4_81445, cut3_81444, sc_81404, out10_81405, p_81443); });
}
} }
}
}
} }
}
(void)({ const Value t184168 = all6_81420; ({ const Value t184169[] = {Value(function(w13507, "", 2, {}, 2))}; invoke(t184168, NM(67), SITE(120970), t184169, uint32_t(1)); }); });
for (Walk t184170(all6_81420); t184170.next();) { const Value t184171 = listOf(t184170.now()); Value s2_81487 = element(t184171, 0.0); Value e_81488 = element(t184171, 2.0); Value q2_81489 = element(t184171, 3.0); Value h4_81490 = element(t184171, 4.0); Value col_81491 = element(t184171, 5.0); Value sway2_81492 = element(t184171, 6.0); Value fl_81493 = element(t184171, 7.0);
{
Value c2_81494 = ({ const Value t184172 = self; ({ const Value t184173[] = {sc_81404, s2_81487}; invoke(t184172, NM(114), SITE(120971), t184173, uint32_t(2)); }); });
(void)({ const Value t184174 = self; ({ const Value t184175[] = {element(e_81488, 0.0), element(e_81488, 1.0), element(e_81488, 2.0), element(c2_81494, 0.0), element(c2_81494, 1.0), q2_81489, h4_81490, col_81491, sway2_81492, fl_81493}; invoke(t184174, NM(448), SITE(120972), t184175, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1352), SITE(120973)))) {
{
(void)({ const bool t184176 = false; set(self, NM(1352), Value(t184176), SITE(120974)); t184176; });
(void)({ const Value t184177 = get(self, NM(312), SITE(120975)); ({ const Value t184178[] = {get(self, NM(1321), SITE(120976))}; invoke(t184177, NM(3091), SITE(120977), t184178, uint32_t(1)); }); });
}
}
(void)({ const Value t184183 = (truthy(get(self, NM(115), SITE(120984))) ? ({ const Value t184179 = get(self, NM(312), SITE(120978)); ({ const Value t184180[] = {TX(1742), ({ const Value t184182 = ({ const Value t184181[] = {get(self, NM(96), SITE(120979)), Value(0.0), Value((num(get(self, NM(115), SITE(120980))) * 24.0))}; construct(global(NM(1137), SITE(120981)), t184181, uint32_t(3)); }); invoke(t184182, NM(211), SITE(120982), nullptr, uint32_t(0)); })}; invoke(t184179, NM(1732), SITE(120983), t184180, uint32_t(2)); }); }) : null); set(out10_81405, NM(833), t184183, SITE(120985)); t184183; });
return undefined;
}
// add10 105928
Value w13550(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_81612 = c.fn->held_()[0]; const Value S03_81608 = c.fn->held_()[1]; const Value S110_81609 = c.fn->held_()[2]; const Value out10_81603 = c.fn->held_()[3];  Value q2_81682 = c[0]; Value a2_81683 = c[1]; Value b_81684 = c[2]; 
Value A3_81685 = ({ const Value t184489 = self; ({ const Value t184490[] = {q2_81682}; invoke(t184489, NM(1166), SITE(121281), t184490, uint32_t(1)); }); });
if (!truthy(({ const Value t184491 = sheets2_81612; ({ const Value t184492[] = {A3_81685}; invoke(t184491, NM(57), SITE(121282), t184492, uint32_t(1)); }); }))) {
{
(void)({ const Value t184493 = sheets2_81612; ({ const Value t184494[] = {A3_81685}; invoke(t184493, NM(232), SITE(121283), t184494, uint32_t(1)); }); });
({ const Value t184495 = A3_81685; const Value t184497 = get(t184495, NM(3136), SITE(121284)); const double t184498 = (num(t184497) + 1.0); set(t184495, NM(3136), Value(t184498), SITE(121285)); t184498; });
}
}
{ double k_81686 = std::floor((Jmax(num(a2_81683), num(S03_81608)) / G.CHUNK_3378));
for (; (({ double t184500 = k_81686; (t184500 * G.CHUNK_3378); }) < Jmin(num(b_81684), num(S110_81609))); (k_81686 = (k_81686 + 1.0))) {
(void)({ const Value t184501 = get(out10_81603, NM(440), SITE(121286)); ({ const Value t184502[] = {made(SHAPE(1974), {TX(2681), Value(true), A3_81685, Value(k_81686), Value((({ double t184503 = k_81686; (t184503 * G.CHUNK_3378); }) + 50.0)), ({ const Value t184504 = get(out10_81603, NM(74), SITE(121287)); ({ const Value t184505[] = {Value(function(w13551, "", 1, {}, 2))}; invoke(t184504, NM(52), SITE(121288), t184505, uint32_t(1)); }); })})}; invoke(t184501, NM(2), SITE(121289), t184502, uint32_t(1)); }); });
} }
return undefined;
}
// stopNear 106072
Value f13586(Value s2_81850, Value stops2_81845) { 
return ({ const Value t184918 = stops2_81845; ({ const Value t184919[] = {Value(function(w13587, "", 1, {s2_81850}, 2))}; invoke(t184918, NM(55), SITE(121447), t184919, uint32_t(1)); }); });
}
Value w13586(const Call& c) { (void)c; const Value stops2_81845 = c.fn->held_()[0]; return Value(f13586(c[0], stops2_81845)); }
// crane 106422
Value w13670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82344 = c[0]; Value h4_82345 = c[1]; Value Q2_82346 = c[2]; Value l_82347 = c[3]; const Value t185466 = c[4]; needObject(t185466); Value z_82348 = get(t185466, NM(108), SITE(121761)); Value H6_82349 = get(t185466, NM(200), SITE(121762)); Value a2_82350 = c[5]; Value b_82351 = c[6]; 
const Value t185467 = k_82344; needObject(t185467); Value L3_82352 = get(t185467, NM(171), SITE(121763)); Value F6_82353 = get(t185467, NM(283), SITE(121764)); Value pt_82354 = get(t185467, NM(3137), SITE(121765)); Value band5_82355 = get(t185467, NM(568), SITE(121766)); Value sc_82356 = get(t185467, NM(1146), SITE(121767)); Value o_82357 = Value(function(w13671, "o", 1, {Q2_82346, z_82348, self}, 2)); Value st4_82358 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at14_82359 = Value(function(w13672, "at14", 3, {pt_82354}, 2)); Value m3_82360 = ({ const Value t185468 = l_82347; ({ const Value t185469[] = {Value(function(w13673, "", 1, {h4_82345}, 2))}; invoke(t185468, NM(52), SITE(121768), t185469, uint32_t(1)); }); });
if (less(lengthOf(m3_82360, SITE(121769)), Value(2.0), 0)) {
return undefined;
}
double e_82361 = (less(H6_82349, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t185470[] = {m3_82360, Value(function(w13674, "", 1, {o_82357, Value(e_82361)}, 2)), Value((num(H6_82349) - e_82361)), Value(function(w13675, "", 1, {o_82357, Value(e_82361)}, 2)), add(H6_82349, Value(e_82361)), st4_82358, get(self, NM(3143), SITE(121770))}; call(band5_82355, undefined, t185470, uint32_t(7)); });
(void)({ const Value t185471[] = {m3_82360, Value(function(w13676, "", 1, {o_82357, Value(e_82361)}, 2)), Value((num(H6_82349) - e_82361)), Value(function(w13677, "", 1, {o_82357, Value(e_82361)}, 2)), add(H6_82349, Value(e_82361)), st4_82358, get(self, NM(3143), SITE(121771))}; call(band5_82355, undefined, t185471, uint32_t(7)); });
(void)({ const Value t185472[] = {m3_82360, Value(function(w13678, "", 1, {o_82357, Value(e_82361)}, 2)), Value((num(H6_82349) - e_82361)), Value(function(w13679, "", 1, {o_82357, Value(e_82361)}, 2)), Value((num(H6_82349) - e_82361)), ({ const Value t185473[] = {st4_82358, Value(0.5)}; call(G.dim7_3381, undefined, t185473, uint32_t(2)); }), get(self, NM(3143), SITE(121772))}; call(band5_82355, undefined, t185472, uint32_t(7)); });
{ double s2_82373 = (std::ceil((num(a2_82350) / 64.0)) * 64.0);
for (; less(Value(s2_82373), b_82351, 0); (void)(s2_82373 = (s2_82373 + 64.0))) {
if ((({ double t185475 = s2_82373; less(Value(t185475), add(get(h4_82345, NM(95), SITE(121773)), Value(26.0)), 1); }) && ({ double t185476 = s2_82373; (t185476 < (num(get(h4_82345, NM(96), SITE(121774))) - 26.0)); }))) {
(void)({ const Value t185477 = sc_82356; ({ const Value t185478[] = {L3_82352, ({ const Value t185479[] = {Value(s2_82373)}; call(F6_82353, undefined, t185479, uint32_t(1)); }), at14_82359, ({ const Value t185480[] = {({ const Value t185481[] = {Value(s2_82373)}; call(F6_82353, undefined, t185481, uint32_t(1)); })}; call(o_82357, undefined, t185480, uint32_t(1)); }), Value((e_82361 * 1.5)), H6_82349, Value((e_82361 * 1.5)), st4_82358, Value((-0.4)), get(self, NM(3143), SITE(121775))}; invoke(t185477, NM(882), SITE(121776), t185478, uint32_t(10)); }); });
}
} }
{ double i_82374 = std::floor((num(a2_82350) / 230.0));
for (; less(Value(((i_82374 + 0.5) * 230.0)), b_82351, 0); (i_82374 = (i_82374 + 1.0))) {
{
double s2_82375 = ({ double t185484 = ((i_82374 + 0.5) * 230.0); (t185484 + (74.0 * std::sin((num(({ const Value t185483[] = {get(Q2_82346, NM(106), SITE(121777)), Value(7670.0), Value(double(i32(num(z_82348)) | i32(0.0))), Value(i_82374)}; call(G.hash_224, undefined, t185483, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_82375), a2_82350, 0) || less(Value(s2_82375), b_82351, 3)) || less(Value(s2_82375), add(get(h4_82345, NM(95), SITE(121778)), Value(30.0)), 0)) || (s2_82375 > (num(get(h4_82345, NM(96), SITE(121779))) - 30.0)))) {
continue;
}
Value p_82376 = ({ const Value t185485[] = {Value(s2_82375)}; call(F6_82353, undefined, t185485, uint32_t(1)); }); double dn_82377 = (num(H6_82349) * (0.35 + (0.3 * num(({ const Value t185486[] = {get(Q2_82346, NM(106), SITE(121780)), Value(7671.0), Value(i_82374)}; call(G.hash_224, undefined, t185486, uint32_t(3)); })))));
(void)({ const Value t185487 = sc_82356; ({ const Value t185488[] = {L3_82352, p_82376, at14_82359, ({ const Value t185489[] = {p_82376}; call(o_82357, undefined, t185489, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H6_82349) - 1.4)), get(self, NM(3143), SITE(121781))}; invoke(t185487, NM(882), SITE(121782), t185488, uint32_t(10)); }); });
for (Walk t185490(listed({Value((-2.0)), Value(2.0)})); t185490.next();) { Value q2_82378 = t185490.now();
(void)({ const Value t185491 = sc_82356; ({ const Value t185492[] = {L3_82352, p_82376, at14_82359, add(({ const Value t185493[] = {p_82376}; call(o_82357, undefined, t185493, uint32_t(1)); }), q2_82378), Value(0.16), Value(dn_82377), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H6_82349) - 1.4) - dn_82377)), get(self, NM(3143), SITE(121783))}; invoke(t185491, NM(882), SITE(121784), t185492, uint32_t(10)); }); });
}
(void)({ const Value t185494 = sc_82356; ({ const Value t185495[] = {L3_82352, p_82376, at14_82359, ({ const Value t185496[] = {p_82376}; call(o_82357, undefined, t185496, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t185497 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t185497, Jmod(std::fabs(i_82374), 3.0)); }), Value(((num(H6_82349) - 4.2) - dn_82377)), get(self, NM(3143), SITE(121785))}; invoke(t185494, NM(882), SITE(121786), t185495, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 106456
Value w13697(const Call& c) { (void)c;   const Value o_82417 = c.fn->held_()[0]; const Value e_82425 = c.fn->held_()[1];  Value f3_82427 = c[0]; 
return add(({ const Value t185570[] = {f3_82427}; call(o_82417, undefined, t185570, uint32_t(1)); }), e_82425);
}
// isle 106560
Value w13730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82598 = c[0]; Value h4_82599 = c[1]; Value Q2_82600 = c[2]; Value l_82601 = c[3]; const Value t185738 = c[4]; needObject(t185738); Value X_82602 = get(t185738, NM(83), SITE(121943)); Value z_82603 = get(t185738, NM(108), SITE(121944)); Value wd_82604 = get(t185738, NM(4), SITE(121945)); Value a2_82605 = c[5]; Value b_82606 = c[6]; 
Value s2_82607 = ({ const Value t185739 = Q2_82600; ({ const Value t185740[] = {X_82602}; invoke(t185739, NM(77), SITE(121946), t185740, uint32_t(1)); }); }); const Value t185741 = k_82598; needObject(t185741); Value L3_82608 = get(t185741, NM(171), SITE(121947)); Value F6_82609 = get(t185741, NM(283), SITE(121948)); Value pt_82610 = get(t185741, NM(3137), SITE(121949));
if ((less(s2_82607, a2_82605, 0) || less(s2_82607, b_82606, 3))) {
return undefined;
}
Value f3_82611 = ({ const Value t185742[] = {s2_82607}; call(F6_82609, undefined, t185742, uint32_t(1)); }); Value o_82612 = ({ const Value t185743 = self; ({ const Value t185744[] = {get(Q2_82600, NM(84), SITE(121950)), f3_82611, z_82603}; invoke(t185743, NM(394), SITE(121951), t185744, uint32_t(3)); }); }); double g_82614 = ({ Value t185747 = ({ const Value t185745 = Q2_82600; ({ const Value t185746[] = {X_82602}; invoke(t185745, NM(364), SITE(121952), t185746, uint32_t(1)); }); }); (num(t185747) - num(get(f3_82611, NM(200), SITE(121953)))); });
{ double e_82620 = 0.0;
for (; (e_82620 < 20.0); (e_82620 = (e_82620 + 1.0))) {
{
double p_82621 = ((e_82620 / 20.0) * 6.2832); double q2_82622 = (((e_82620 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t185749 = L3_82608; ({ const Value t185750[] = {f13731(p_82621, 1.0, (g_82614 - 2.8), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), f13731(q2_82622, 1.0, (g_82614 - 2.8), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), f13731(q2_82622, 0.93, (g_82614 + 0.2), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), f13731(p_82621, 0.93, (g_82614 + 0.2), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3143), SITE(121954))}; invoke(t185749, NM(1625), SITE(121955), t185750, uint32_t(6)); }); });
(void)({ const Value t185751 = L3_82608; ({ const Value t185752[] = {f13731(p_82621, 0.93, (g_82614 + 0.2), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), f13731(q2_82622, 0.93, (g_82614 + 0.2), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), f13731(q2_82622, 0.86, (g_82614 + 0.4), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), f13731(p_82621, 0.86, (g_82614 + 0.4), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3143), SITE(121956))}; invoke(t185751, NM(1625), SITE(121957), t185752, uint32_t(6)); }); });
(void)({ const Value t185753 = L3_82608; ({ const Value t185754[] = {f13731(p_82621, 0.86, (g_82614 + 0.4), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), f13731(q2_82622, 0.86, (g_82614 + 0.4), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), f13731(0.0, 0.0, (g_82614 + 0.4), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), f13731(0.0, 0.0, (g_82614 + 0.4), pt_82610, f3_82611, o_82612, Q2_82600, wd_82604), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t185753, NM(1625), SITE(121958), t185754, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 106809
Value w13758(const Call& c) { (void)c;     Value a2_82740 = c[0]; Value b_82741 = c[1]; 
return Value(({ const double t186039 = ({ Value t186037 = get(b_82741, NM(200), SITE(122275)); (num(t186037) - num(get(a2_82740, NM(200), SITE(122276)))); }); truthy(t186039) ? t186039 : ({ Value t186038 = get(b_82741, NM(770), SITE(122277)); (num(t186038) - num(get(a2_82740, NM(770), SITE(122278)))); }); }));
}
// mesh 106872
Value w13761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82759 = c[0]; Value out10_82760 = c[1]; Value i_82761 = c[2]; 
Value V3_82762 = Value(array()); Value N8_82763 = get(self, NM(3147), SITE(122337)); Value NH2_82764 = get(self, NM(3148), SITE(122338)); Value T4_82765 = get(self, NM(1302), SITE(122339)); double o0_82766 = (({ Value t186086 = get(i_82761, NM(135), SITE(122340)); (num(t186086) * G.CHUNK_3378); }) - 60.0); Value l_82767 = ({ const Value t186094 = ({ const Value t186092 = ({ const Value t186090 = ({ const Value t186089 = ({ const Value t186087 = get(self, NM(909), SITE(122341)); ({ const Value t186088[] = {get(i_82761, NM(135), SITE(122342))}; invoke(t186087, NM(176), SITE(122343), t186088, uint32_t(1)); }); }); truthy(t186089) ? t186089 : Value(array()); }); ({ const Value t186091[] = {Value(function(w13762, "", 1, {}, 2))}; invoke(t186090, NM(52), SITE(122344), t186091, uint32_t(1)); }); }); ({ const Value t186093[] = {Value(function(w13763, "", 1, {Value(o0_82766)}, 2))}; invoke(t186092, NM(16), SITE(122345), t186093, uint32_t(1)); }); }); ({ const Value t186095[] = {Value(function(w13764, "", 2, {}, 2))}; invoke(t186094, NM(67), SITE(122346), t186095, uint32_t(1)); }); });
for (Walk t186096(l_82767); t186096.next();) { const Value t186097 = listOf(t186096.now()); Value e_82772 = element(t186097, 1.0);
{
const Value t186098 = e_82772; needObject(t186098); Value d_82773 = get(t186098, NM(217), SITE(122347)); Value s2_82774 = get(t186098, NM(77), SITE(122348)); Value side7_82775 = get(t186098, NM(84), SITE(122349));
if (truthy(({ const bool t186101 = (less(side7_82775, Value(0.0), 1) && less(get(e_82772, NM(108), SITE(122350)), Value(130.0), 0)); !t186101 ? Value(t186101) : ({ const Value t186099 = get(i_82761, NM(2799), SITE(122351)); ({ const Value t186100[] = {Value(function(w13765, "", 1, {s2_82774}, 2))}; invoke(t186099, NM(55), SITE(122352), t186100, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_82776 = ({ const Value t186102 = sc_82759; ({ const Value t186103[] = {s2_82774, out10_82760}; invoke(t186102, NM(173), SITE(122353), t186103, uint32_t(2)); }); }); bool wall4_82777 = equal(get(d_82773, NM(56), SITE(122354)), TX(1078)); Value lat2_82778 = ({ const Value t186104 = T4_82765; ({ const Value t186105[] = {side7_82775, f3_82776, (wall4_82777 ? Value((num(get(e_82772, NM(108), SITE(122355))) - 33.0)) : get(e_82772, NM(108), SITE(122356)))}; invoke(t186104, NM(394), SITE(122357), t186105, uint32_t(3)); }); }); Value o_82779 = ({ const Value t186106[] = {f3_82776, lat2_82778}; call(G.bow2_3190, undefined, t186106, uint32_t(2)); }); Value x_82780 = ({ Value t186107 = get(f3_82776, NM(7), SITE(122358)); add(t186107, Value((num(get(f3_82776, NM(128), SITE(122359))) * num(o_82779)))); }); Value z_82781 = ({ Value t186108 = get(f3_82776, NM(108), SITE(122360)); add(t186108, Value((num(get(f3_82776, NM(115), SITE(122361))) * num(o_82779)))); }); double y_82782 = ({ Value t186109 = get(e_82772, NM(182), SITE(122362)); (num(t186109) - num(get(out10_82760, NM(8), SITE(122363)))); }); const Value t186110 = listOf(get(d_82773, NM(82), SITE(122364))); Value a2_82785 = element(t186110, 0.0); Value b0_82786 = element(t186110, 1.0); Value b_82787 = element(t186110, 2.0); Value t_82788 = element(t186110, 3.0);
if ((!wall4_82777 && !truthy(get(d_82773, NM(1801), SITE(122365))))) {
{
for (Walk t186111(listed({listed({a2_82785, b0_82786}), listed({b_82787, b0_82786}), listed({b_82787, t_82788}), listed({a2_82785, b0_82786}), listed({b_82787, t_82788}), listed({a2_82785, t_82788})})); t186111.next();) { const Value t186112 = listOf(t186111.now()); Value m3_82796 = element(t186112, 0.0); Value h4_82797 = element(t186112, 1.0);
(void)({ const Value t186113 = V3_82762; ({ const Value t186114[] = {x_82780, add(Value(y_82782), h4_82797), z_82781, Value(f13766(m3_82796, d_82773, e_82772, N8_82763)), Value(f13767(h4_82797, d_82773, NH2_82764)), m3_82796, Value(1.0)}; invoke(t186113, NM(2), SITE(122366), t186114, uint32_t(7)); }); });
}
continue;
}
}
Value F6_82789 = Value(function(w13768, "F6", 5, {side7_82775, V3_82762, x_82780, f3_82776, Value(y_82782), z_82781, b0_82786, t_82788, d_82773, e_82772, N8_82763, NH2_82764}, 2));
double deep4_82791 = (equal(get(d_82773, NM(56), SITE(122367)), TX(664)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_82787) - num(a2_82785)) * 0.4)))); double near13_82792 = (less(side7_82775, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_82773, NM(1801), SITE(122368)))) {
for (Walk t186115(get(d_82773, NM(1801), SITE(122369))); t186115.next();) { Value g_82809 = t186115.now();
{
Value m3_82810 = element(g_82809, near13_82792); Value w_82811 = add(m3_82810, Value(({ double t186117 = (less(side7_82775, Value(0.0), 0) ? 1.0 : (-1.0)); (t186117 * Jmin(deep4_82791, (({ Value t186116 = element(g_82809, 3.0); (num(t186116) - num(element(g_82809, 2.0))); }) * 0.9))); })));
(void)({ Value t186118 = listed({m3_82810, Value(deep4_82791), element(g_82809, 0.0), w_82811, Value(0.7)}); Value t186119 = listed({m3_82810, Value(0.02), element(g_82809, 0.0), m3_82810, Value(0.7)}); Value t186120 = listed({m3_82810, Value(0.02), element(g_82809, 1.0), m3_82810, Value(0.7)}); f13769(t186118, t186119, t186120, listed({m3_82810, Value(deep4_82791), element(g_82809, 1.0), w_82811, Value(0.7)}), F6_82789); });
if (equal(get(d_82773, NM(56), SITE(122370)), TX(2111))) {
(void)({ Value t186121 = listed({element(g_82809, 2.0), Value(0.02), add(element(g_82809, 0.0), Value(0.01)), element(g_82809, 2.0), Value(0.42)}); Value t186122 = listed({element(g_82809, 3.0), Value(0.02), add(element(g_82809, 0.0), Value(0.01)), element(g_82809, 3.0), Value(0.42)}); Value t186123 = listed({element(g_82809, 3.0), Value(deep4_82791), add(element(g_82809, 0.0), Value(0.01)), element(g_82809, 3.0), Value(0.42)}); f13769(t186121, t186122, t186123, listed({element(g_82809, 2.0), Value(deep4_82791), add(element(g_82809, 0.0), Value(0.01)), element(g_82809, 2.0), Value(0.42)}), F6_82789); });
}
}
}
}
(void)({ Value t186124 = listed({a2_82785, Value(0.0), b0_82786, a2_82785, Value(1.0)}); Value t186125 = listed({b_82787, Value(0.0), b0_82786, b_82787, Value(1.0)}); Value t186126 = listed({b_82787, Value(0.0), t_82788, b_82787, Value(1.0)}); f13769(t186124, t186125, t186126, listed({a2_82785, Value(0.0), t_82788, a2_82785, Value(1.0)}), F6_82789); });
}
}
return V3_82762;
}
// mesh 106922
Value w13777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82837 = c[0]; Value out10_82838 = c[1]; Value i_82839 = c[2]; 
Value V3_82840 = Value(array()); Value q2_82841 = get(self, NM(554), SITE(122415)); double a2_82842 = ({ Value t186169 = get(i_82839, NM(135), SITE(122416)); (num(t186169) * G.CHUNK_3378); }); double b_82843 = (a2_82842 + G.CHUNK_3378); Value D9_82844 = get(self, NM(862), SITE(122417)); Value put6_82847 = Value(function(w13780, "put6", 5, {D9_82844, V3_82840, self}, 2)); double H6_82848 = 6.2;
for (Walk t186170(({ const Value t186172 = ({ Arr* t186171 = array(1); spread(t186171, get(self, NM(3153), SITE(122418))); Value{t186171}; }); invoke(t186172, NM(201), SITE(122419), nullptr, uint32_t(0)); })); t186170.next();) { Value e_82873 = t186170.now();
if (f13782(get(e_82873, NM(83), SITE(122420)), a2_82842, b_82843)) {
{
Value f3_82874 = f13778(Value(({ Value t186173 = get(e_82873, NM(83), SITE(122421)); (num(t186173) - (num(get(e_82873, NM(770), SITE(122422))) / 2.0)); })), sc_82837, out10_82838); Value g_82875 = f13778(({ Value t186174 = get(e_82873, NM(83), SITE(122423)); add(t186174, Value((num(get(e_82873, NM(770), SITE(122424))) / 2.0))); }), sc_82837, out10_82838);
for (Walk t186175(listed({listed({Value(function(w13783, "", 0, {}, 2)), f3_82874, g_82875, Value((-1.0)), Value(1.0)}), listed({Value(function(w13784, "", 1, {}, 2)), g_82875, f3_82874, Value((-1.0)), Value(1.0)})})); t186175.next();) { const Value t186176 = listOf(t186175.now()); Value o_82877 = element(t186176, 0.0); Value x_82878 = element(t186176, 1.0); Value y_82879 = element(t186176, 2.0); Value m0_82880 = element(t186176, 3.0); Value m1_82881 = element(t186176, 4.0);
(void)({ const Value t186177[] = {get(e_82873, NM(193), SITE(122425)), f13779(x_82878, ({ const Value t186178[] = {x_82878}; call(o_82877, undefined, t186178, uint32_t(1)); }), Value(0.0), out10_82838), f13779(y_82879, ({ const Value t186179[] = {y_82879}; call(o_82877, undefined, t186179, uint32_t(1)); }), Value(0.0), out10_82838), f13779(y_82879, ({ const Value t186180[] = {y_82879}; call(o_82877, undefined, t186180, uint32_t(1)); }), Value(H6_82848), out10_82838), f13779(x_82878, ({ const Value t186181[] = {x_82878}; call(o_82877, undefined, t186181, uint32_t(1)); }), Value(H6_82848), out10_82838), Value(0.92), m0_82880, m1_82881}; call(put6_82847, undefined, t186177, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_82841, NM(56), SITE(122426)), TX(1410))) {
{ double x_82882 = (std::floor((num(get(q2_82841, NM(96), SITE(122427))) / 12.0)) - 1.0);
for (; ({ double t186183 = (x_82882 * 12.0); less(Value(t186183), get(q2_82841, NM(95), SITE(122428)), 3); }); (x_82882 = (x_82882 - 1.0))) {
{
double s2_82883 = (x_82882 * 12.0);
if (!f13782(Value(s2_82883), a2_82842, b_82843)) {
continue;
}
Value f3_82884 = f13778(Value(s2_82883), sc_82837, out10_82838); Value g_82885 = f13778(Value((s2_82883 + 12.0)), sc_82837, out10_82838); Value key7_82886 = add(TX(8779), Value(Jmod((Jmod(x_82882, 6.0) + 6.0), 6.0))); Value d_82887 = ({ const Value t186184 = D9_82844; ({ const Value t186185[] = {key7_82886}; invoke(t186184, NM(176), SITE(122429), t186185, uint32_t(1)); }); });
if (({ Value t186189 = ({ Value t186187; t186187 = ({ const Value t186188 = d_82887; if (t186188.none()) goto L186186; get(t186188, NM(7), SITE(122430)); }); L186186: t186187; }); equal(t186189, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t186190(listed({Value((-8.62)), add(get(f3_82884, NM(1677), SITE(122431)), Value(1.62))})); t186190.next();) { Value o_82888 = t186190.now();
(void)({ const Value t186191[] = {key7_82886, f13779(f3_82884, o_82888, add(Value(H6_82848), element(get(d_82887, NM(82), SITE(122432)), 1.0)), out10_82838), f13779(g_82885, o_82888, add(Value(H6_82848), element(get(d_82887, NM(82), SITE(122433)), 1.0)), out10_82838), f13779(g_82885, o_82888, add(Value(H6_82848), element(get(d_82887, NM(82), SITE(122434)), 3.0)), out10_82838), f13779(f3_82884, o_82888, add(Value(H6_82848), element(get(d_82887, NM(82), SITE(122435)), 3.0)), out10_82838)}; call(put6_82847, undefined, t186191, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t186192 = get(q2_82841, NM(1584), SITE(122436)); ({ const Value t186193[] = {Value(function(w13785, "", 2, {put6_82847, q2_82841, sc_82837, out10_82838, Value(a2_82842), Value(b_82843)}, 2))}; invoke(t186192, NM(21), SITE(122437), t186193, uint32_t(1)); }); });
if (equal(get(q2_82841, NM(56), SITE(122438)), TX(1761))) {
{
Value s2_82899 = (less(get(q2_82841, NM(84), SITE(122441)), Value(0.0), 1) ? Value((num(get(q2_82841, NM(95), SITE(122439))) - 9.3)) : add(get(q2_82841, NM(96), SITE(122440)), Value(9.3)));
if ((f13782(s2_82899, a2_82842, b_82843) && less(get(q2_82841, NM(84), SITE(122442)), Value(0.0), 1))) {
{
Value f3_82900 = f13778(s2_82899, sc_82837, out10_82838); double y_82901 = 7.35;
(void)({ const Value t186194[] = {TX(8780), f13779(f3_82900, Value((-6.5)), Value(y_82901), out10_82838), f13779(f3_82900, Value(1.6), Value(y_82901), out10_82838), f13779(f3_82900, Value(1.6), Value((y_82901 + 1.33)), out10_82838), f13779(f3_82900, Value((-6.5)), Value((y_82901 + 1.33)), out10_82838)}; call(put6_82847, undefined, t186194, uint32_t(5)); });
}
}
}
}
for (Walk t186195(get(self, NM(2189), SITE(122443))); t186195.next();) { Value w_82902 = t186195.now();
if (f13782(get(w_82902, NM(83), SITE(122444)), a2_82842, b_82843)) {
{
Value f3_82903 = f13778(get(w_82902, NM(83), SITE(122445)), sc_82837, out10_82838); Value d_82904 = ({ const Value t186196 = D9_82844; ({ const Value t186197[] = {get(w_82902, NM(193), SITE(122446))}; invoke(t186196, NM(176), SITE(122447), t186197, uint32_t(1)); }); });
if (({ Value t186201 = ({ Value t186199; t186199 = ({ const Value t186200 = d_82904; if (t186200.none()) goto L186198; get(t186200, NM(7), SITE(122448)); }); L186198: t186199; }); equal(t186201, ({ 0.0; undefined; })); })) {
continue;
}
const Value t186202 = listOf(f13779(f3_82903, Value((30.0 - num(get(w_82902, NM(108), SITE(122449))))), Value(0.0), out10_82838)); Value x_82905 = element(t186202, 0.0); Value z_82906 = element(t186202, 2.0); double y_82907 = ({ Value t186203 = get(f3_82903, NM(200), SITE(122450)); (num(t186203) - num(get(out10_82838, NM(8), SITE(122451)))); }); Value u_82908 = Value(function(w13787, "u", 1, {d_82904, self}, 2)); Value v_82909 = Value(function(w13788, "v", 1, {d_82904, self}, 2)); const Value t186204 = listOf(get(d_82904, NM(82), SITE(122452))); Value m0_82910 = element(t186204, 0.0); Value h0_82911 = element(t186204, 1.0); Value m1_82912 = element(t186204, 2.0); Value h1_82913 = element(t186204, 3.0);
for (Walk t186205(listed({listed({m0_82910, h0_82911}), listed({m1_82912, h0_82911}), listed({m1_82912, h1_82913}), listed({m0_82910, h0_82911}), listed({m1_82912, h1_82913}), listed({m0_82910, h1_82913})})); t186205.next();) { const Value t186206 = listOf(t186205.now()); Value m3_82916 = element(t186206, 0.0); Value h4_82917 = element(t186206, 1.0);
(void)({ const Value t186207 = V3_82840; ({ const Value t186208[] = {x_82905, add(Value(y_82907), h4_82917), z_82906, ({ const Value t186209[] = {m3_82916}; call(u_82908, undefined, t186209, uint32_t(1)); }), ({ const Value t186210[] = {h4_82917}; call(v_82909, undefined, t186210, uint32_t(1)); }), ({ const Value t186211 = m3_82916; truthy(t186211) ? t186211 : Value(0.001); }), Value(1.0)}; invoke(t186207, NM(2), SITE(122453), t186208, uint32_t(7)); }); });
}
}
}
}
return V3_82840;
}
// drop 110443
Value w13941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t187350(listed({get(self, NM(197), SITE(123275)), get(self, NM(299), SITE(123276)), get(self, NM(621), SITE(123277))})); t187350.next();) { Value m3_83395 = t187350.now();
{
for (Walk t187351(({ const Value t187352 = m3_83395; invoke(t187352, NM(1296), SITE(123278), nullptr, uint32_t(0)); })); t187351.next();) { Value q2_83396 = t187351.now();
(void)({ const Value t187353 = self; ({ const Value t187354[] = {q2_83396}; invoke(t187353, NM(470), SITE(123279), t187354, uint32_t(1)); }); });
}
(void)({ const Value t187355 = m3_83395; invoke(t187355, NM(178), SITE(123280), nullptr, uint32_t(0)); });
}
}
for (Walk t187356(({ const Value t187357 = get(self, NM(455), SITE(123281)); invoke(t187357, NM(1296), SITE(123282), nullptr, uint32_t(0)); })); t187356.next();) { Value q2_83397 = t187356.now();
{
(void)({ Value t187359; t187359 = ({ const Value t187360 = get(q2_83397, NM(1728), SITE(123283)); if (t187360.none()) goto L187358; invoke(t187360, NM(470), SITE(123284), nullptr, uint32_t(0)); }); L187358: t187359; });
(void)({ const Value t187361 = get(self, NM(312), SITE(123285)); ({ const Value t187362[] = {get(q2_83397, NM(444), SITE(123286))}; invoke(t187361, NM(470), SITE(123287), t187362, uint32_t(1)); }); });
(void)({ const Value t187363 = get(self, NM(312), SITE(123288)); ({ const Value t187364[] = {get(q2_83397, NM(235), SITE(123289))}; invoke(t187363, NM(470), SITE(123290), t187364, uint32_t(1)); }); });
}
}
(void)({ const Value t187365 = get(self, NM(455), SITE(123291)); invoke(t187365, NM(178), SITE(123292), nullptr, uint32_t(0)); });
return undefined;
}
// function 110689
Value w13977(const Call& c) { (void)c;   const double k_83605 = num(c.fn->held_()[0]);  Value v_83606 = c[0]; 
return Value((num(v_83606) * k_83605));
}
// function 111905
Value w14197(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_84812 = c.fn->held_()[0]; const Value i_84794 = c.fn->held_()[1]; const Value sg_84801 = c.fn->held_()[2]; const double lat2_84802 = num(c.fn->held_()[3]);  Value m3_84840 = c[0]; Value b_84841 = c[1]; 
Value q2_84842 = ({ const Value t190275[] = {({ const Value t190276[] = {Value(({ Value t190278 = ({ Value t190277 = get(i_84794, NM(83), SITE(126222)); add(t190277, Value((num(get(i_84794, NM(770), SITE(126223))) / 2.0))); }); (num(t190278) - (num(sg_84801) * num(m3_84840))); })), get(i_84794, NM(83), SITE(126224)), ({ Value t190279 = get(i_84794, NM(83), SITE(126225)); add(t190279, get(i_84794, NM(770), SITE(126226))); })}; call(G.clamp4_220, undefined, t190276, uint32_t(3)); }), Value((lat2_84802 + (num(sg_84801) * num(b_84841))))}; call(at14_84812, undefined, t190275, uint32_t(2)); });
return listed({element(q2_84842, 0.0), element(q2_84842, 2.0), element(q2_84842, 1.0)});
}
// at14 111944
Value w14202(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double X_84901 = num(c.fn->held_()[0]); const Value i_84884 = c.fn->held_()[1]; const double ca_84891 = num(c.fn->held_()[2]); const Value out10_84885 = c.fn->held_()[3]; const Value o_84903 = c.fn->held_()[4]; const double sa_84892 = num(c.fn->held_()[5]); const Value p_84902 = c.fn->held_()[6]; const Value down5_84905 = c.fn->held_()[7]; const double rise_84904 = num(c.fn->held_()[8]);  Value x_84913 = c[0]; Value e_84914 = c[1]; 
Value q2_84915 = ({ const Value t190382 = self; ({ const Value t190383[] = {Value((X_84901 - ((num(get(i_84884, NM(84), SITE(126310))) * num(x_84913)) * ca_84891))), out10_84885}; invoke(t190382, NM(173), SITE(126311), t190383, uint32_t(2)); }); }); Value l_84916 = ({ const Value t190384[] = {q2_84915, add(o_84903, Value((num(x_84913) * sa_84892)))}; call(G.bow2_3190, undefined, t190384, uint32_t(2)); });
(void)({ const Value t190389 = ({ Value t190388 = ({ const Value t190385 = self; ({ const Value t190386[] = {q2_84915, add(o_84903, Value((num(x_84913) * sa_84892)))}; invoke(t190385, NM(2168), SITE(126312), t190386, uint32_t(2)); }); }); add(t190388, Value(Jmin(0.0, ({ Value t190387 = get(q2_84915, NM(200), SITE(126313)); (num(t190387) - num(get(p_84902, NM(200), SITE(126314)))); })))); }); put(down5_84905, e_84914, t190389); t190389; });
return listed({({ Value t190390 = get(q2_84915, NM(7), SITE(126315)); add(t190390, Value((num(get(q2_84915, NM(128), SITE(126316))) * num(l_84916)))); }), Value((({ double t190391 = (num(get(p_84902, NM(200), SITE(126317))) - 0.12); (t190391 - num(get(out10_84885, NM(8), SITE(126318)))); }) - rise_84904)), ({ Value t190392 = get(q2_84915, NM(108), SITE(126319)); add(t190392, Value((num(get(q2_84915, NM(115), SITE(126320))) * num(l_84916)))); })});
}
// mixc11 112532
Value w14257(const Call& c) { (void)c;     Value a2_85222 = c[0]; Value b_85223 = c[1]; Value t_85224 = c[2]; 
return ({ const Value t191274 = a2_85222; ({ const Value t191275[] = {Value(function(w14258, "", 2, {b_85223, t_85224}, 2))}; invoke(t191274, NM(16), SITE(127268), t191275, uint32_t(1)); }); });
}
// g 112596
Value w14270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85268 = c[0]; Value y02_85269 = c[1]; Value y12_85270 = c[2]; Value stops2_85271 = c[3]; 
if (truthy(({ const Value t191375 = get(self, NM(1166), SITE(127332)); !truthy(t191375) ? t191375 : ({ const Value t191373 = stops2_85271; ({ const Value t191374[] = {Value(function(w14271, "", 1, {}, 2))}; invoke(t191373, NM(55), SITE(127333), t191374, uint32_t(1)); }); }); }))) {
(void)({ const Value t191377 = element(({ const Value t191376[] = {d_85268}; call(G.path3_3603, undefined, t191376, uint32_t(1)); }), 0.0); set(self, NM(133), t191377, SITE(127334)); t191377; });
}
(void)({ const Value t191378 = self; ({ const Value t191379[] = {element(({ const Value t191380[] = {d_85268}; call(G.path3_3603, undefined, t191380, uint32_t(1)); }), 0.0), ({ const Value t191381 = get(self, NM(128), SITE(127335)); ({ const Value t191382[] = {Value(0.0), y02_85269, Value(0.0), y12_85270}; invoke(t191381, NM(265), SITE(127336), t191382, uint32_t(4)); }); }), stops2_85271}; invoke(t191378, NM(3239), SITE(127337), t191379, uint32_t(3)); }); });
return undefined;
}
// plate 112670
Value w14285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85335 = c[0]; Value y_85336 = c[1]; Value w_85337 = c[2]; Value h4_85338 = c[3]; 
Value d_85339 = glue({TX(1643), Value((num(x_85335) - (num(w_85337) / 2.0))), TX(1), Value((num(y_85336) - (num(h4_85338) / 2.0))), TX(2506), w_85337, TX(2507), h4_85338, TX(2506), Value((-num(w_85337))), TX(2503)});
(void)({ const Value t191506 = self; ({ const Value t191507[] = {d_85339, TX(2414)}; invoke(t191506, NM(181), SITE(127424), t191507, uint32_t(2)); }); });
(void)({ const Value t191508 = self; ({ const Value t191509[] = {d_85339, Value(0.5), TX(1424), Value(0.7)}; invoke(t191508, NM(183), SITE(127425), t191509, uint32_t(4)); }); });
return undefined;
}
// deck3 116160
Value w14485(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85861 = c[0]; Value y_85862 = c[1]; Value t193926 = c[2]; if (t193926.undef()) t193926 = Value(120.0); Value w_85863 = t193926; Value t193927 = c[3]; if (t193927.undef()) t193927 = TX(2510); Value col_85864 = t193927; 
Value d_85865 = ({ const Value t193928[] = {Value((-num(w_85863))), y_85862, w_85863, add(y_85862, Value(13.0)), Value(1.5)}; call(G.bx_3625, undefined, t193928, uint32_t(5)); });
(void)({ const Value t193929 = P14_85861; ({ const Value t193930[] = {d_85865, col_85864}; invoke(t193929, NM(181), SITE(128108), t193930, uint32_t(2)); }); });
(void)({ const Value t193931 = P14_85861; ({ const Value t193932[] = {d_85865, y_85862, add(y_85862, Value(13.0)), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.7), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193931, NM(236), SITE(128109), t193932, uint32_t(4)); }); });
return undefined;
}
// first 116268
Value w14496(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85882 = c[0]; 
(void)({ const Value t194051[] = {P14_85882, Value(118.0), Value(122.0)}; call(G.deck3_3709, undefined, t194051, uint32_t(3)); });
(void)({ const Value t194052 = P14_85882; ({ const Value t194053[] = {({ const Value t194054[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3625, undefined, t194054, uint32_t(5)); }), TX(2532)}; invoke(t194052, NM(96), SITE(128146), t194053, uint32_t(2)); }); });
(void)({ const Value t194055 = P14_85882; ({ const Value t194056[] = {({ const Value t194057[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3625, undefined, t194057, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t194055, NM(1805), SITE(128147), t194056, uint32_t(4)); }); });
return undefined;
}
// rear 118948
Value w14709(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86422 = c[0]; 
Value B12_86423 = ({ const Value t196991[] = {G.S02_3761, TX(9153)}; call(G.hull4_3756, undefined, t196991, uint32_t(2)); });
(void)({ const Value t196992 = P14_86422; ({ const Value t196993[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t196992, NM(539), SITE(129092), t196993, uint32_t(3)); }); });
(void)({ const Value t196994 = P14_86422; ({ const Value t196995[] = {({ const Value t196996[] = {TX(9154)}; call(G.m_3755, undefined, t196996, uint32_t(1)); }), TX(1424)}; invoke(t196994, NM(181), SITE(129093), t196995, uint32_t(2)); }); });
(void)({ const Value t196997 = P14_86422; ({ const Value t196998[] = {B12_86423}; invoke(t196997, NM(181), SITE(129094), t196998, uint32_t(1)); }); });
(void)({ const Value t196999[] = {P14_86422, B12_86423, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round10_3759, undefined, t196999, uint32_t(6)); });
(void)({ const Value t197000 = P14_86422; ({ const Value t197001[] = {({ const Value t197002[] = {TX(9155)}; call(G.m_3755, undefined, t197002, uint32_t(1)); }), TX(1424)}; invoke(t197000, NM(181), SITE(129095), t197001, uint32_t(2)); }); });
(void)({ const Value t197003 = P14_86422; ({ const Value t197004[] = {({ const Value t197005[] = {TX(9156)}; call(G.m_3755, undefined, t197005, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t197003, NM(236), SITE(129096), t197004, uint32_t(4)); }); });
(void)({ const Value t197006 = P14_86422; ({ const Value t197007[] = {({ const Value t197008[] = {TX(9157)}; call(G.s_3754, undefined, t197008, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1355), Value(0.06)}), listed({Value(0.7), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t197006, NM(1805), SITE(129097), t197007, uint32_t(4)); }); });
(void)({ const Value t197009 = P14_86422; ({ const Value t197010[] = {({ const Value t197011[] = {TX(9158)}; call(G.s_3754, undefined, t197011, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197009, NM(1804), SITE(129098), t197010, uint32_t(4)); }); });
(void)({ const Value t197012 = P14_86422; ({ const Value t197013[] = {({ const Value t197014[] = {TX(9159)}; call(G.s_3754, undefined, t197014, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t197012, NM(1805), SITE(129099), t197013, uint32_t(4)); }); });
(void)({ const Value t197015 = P14_86422; ({ const Value t197016[] = {({ const Value t197017[] = {TX(9160)}; call(G.m_3755, undefined, t197017, uint32_t(1)); }), TX(1446)}; invoke(t197015, NM(181), SITE(129100), t197016, uint32_t(2)); }); });
(void)({ const Value t197018 = P14_86422; ({ const Value t197019[] = {({ const Value t197020[] = {TX(9160)}; call(G.m_3755, undefined, t197020, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.45), TX(1416), Value(0.15)}), listed({Value(0.7), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t197018, NM(236), SITE(129101), t197019, uint32_t(4)); }); });
(void)({ const Value t197021 = P14_86422; ({ const Value t197022[] = {({ const Value t197023[] = {TX(9161)}; call(G.m_3755, undefined, t197023, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t197021, NM(236), SITE(129102), t197022, uint32_t(4)); }); });
(void)({ const Value t197024 = P14_86422; ({ const Value t197025[] = {({ const Value t197026[] = {TX(9162)}; call(G.s_3754, undefined, t197026, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.75)}; invoke(t197024, NM(183), SITE(129103), t197025, uint32_t(4)); }); });
Value H6_86424 = ({ const Value t197027[] = {TX(9163)}; call(G.m_3755, undefined, t197027, uint32_t(1)); });
(void)({ const Value t197028 = P14_86422; ({ const Value t197029[] = {H6_86424, TX(1416), Value(0.5)}; invoke(t197028, NM(181), SITE(129104), t197029, uint32_t(3)); }); });
(void)({ const Value t197030 = P14_86422; ({ const Value t197031[] = {H6_86424, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1766), Value(0.15)}), listed({Value(0.3), TX(1416), Value(0.0)}), listed({Value(0.75), TX(1766), Value(0.25)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t197030, NM(236), SITE(129105), t197031, uint32_t(4)); }); });
(void)({ const Value t197032[] = {P14_86422, B12_86423, Value(74.0), Value(81.0), TX(1355), Value(0.22)}; call(G.band3_3760, undefined, t197032, uint32_t(6)); });
(void)({ const Value t197033 = P14_86422; ({ const Value t197034[] = {({ const Value t197035[] = {TX(9164)}; call(G.s_3754, undefined, t197035, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.55)}; invoke(t197033, NM(1804), SITE(129106), t197034, uint32_t(4)); }); });
(void)({ const Value t197036 = P14_86422; ({ const Value t197037[] = {TX(9165), Value(0.5), TX(2505), Value(0.8)}; invoke(t197036, NM(183), SITE(129107), t197037, uint32_t(4)); }); });
(void)({ const Value t197038 = P14_86422; ({ const Value t197039[] = {TX(9166), Value(0.4), TX(2505), Value(0.7)}; invoke(t197038, NM(1804), SITE(129108), t197039, uint32_t(4)); }); });
(void)({ const Value t197040 = P14_86422; ({ const Value t197041[] = {({ const Value t197042[] = {TX(9167)}; call(G.s_3754, undefined, t197042, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197040, NM(1804), SITE(129109), t197041, uint32_t(4)); }); });
for (Walk t197043(listed({TX(9168), TX(9169)})); t197043.next();) { Value L3_86426 = t197043.now();
{
(void)({ const Value t197044 = P14_86422; ({ const Value t197045[] = {({ const Value t197046[] = {L3_86426}; call(G.s_3754, undefined, t197046, uint32_t(1)); }), TX(2549)}; invoke(t197044, NM(96), SITE(129110), t197045, uint32_t(2)); }); });
(void)({ const Value t197047 = P14_86422; ({ const Value t197048[] = {({ const Value t197049[] = {L3_86426}; call(G.s_3754, undefined, t197049, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t197047, NM(1804), SITE(129111), t197048, uint32_t(4)); }); });
}
}
for (Walk t197050(listed({TX(9170), TX(9171)})); t197050.next();) { Value L3_86427 = t197050.now();
{
(void)({ const Value t197051 = P14_86422; ({ const Value t197052[] = {TX(46), ({ const Value t197053[] = {L3_86427}; call(G.s_3754, undefined, t197053, uint32_t(1)); })}; invoke(t197051, NM(257), SITE(129112), t197052, uint32_t(2)); }); });
(void)({ const Value t197054 = P14_86422; ({ const Value t197055[] = {({ const Value t197056[] = {L3_86427}; call(G.s_3754, undefined, t197056, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(8813), Value(0.85)}), listed({Value(0.35), TX(8813), Value(0.2)}), listed({Value(0.8), TX(8813), Value(0.0)}), listed({Value(1.0), TX(8813), Value(0.6)})})}; invoke(t197054, NM(1805), SITE(129113), t197055, uint32_t(4)); }); });
}
}
for (Walk t197057(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t197057.next();) { const Value t197058 = listOf(t197057.now()); Value a2_86428 = element(t197058, 0.0); Value b_86429 = element(t197058, 1.0);
(void)({ const Value t197059 = P14_86422; ({ const Value t197060[] = {glue({TX(1643), a2_86428, TX(9172), add(a2_86428, Value(1.2)), TX(9173), add(a2_86428, Value(3.4)), TX(9174), Value((num(add(a2_86428, b_86429)) / 2.0)), TX(9175), Value((num(b_86429) - 3.4)), TX(9174), Value((num(b_86429) - 1.2)), TX(9173), b_86429, TX(9176)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t197059, NM(1804), SITE(129114), t197060, uint32_t(4)); }); });
}
(void)({ const Value t197061 = P14_86422; ({ const Value t197062[] = {TX(1421), ({ const Value t197063[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box5_3758, undefined, t197063, uint32_t(5)); }), TX(8813)}; invoke(t197061, NM(257), SITE(129115), t197062, uint32_t(3)); }); });
(void)({ const Value t197064 = P14_86422; ({ const Value t197065[] = {({ const Value t197066[] = {TX(9177)}; call(G.m_3755, undefined, t197066, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.7), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t197064, NM(236), SITE(129116), t197065, uint32_t(4)); }); });
(void)({ const Value t197067 = P14_86422; ({ const Value t197068[] = {TX(9178), Value(0.4), TX(2505), Value(0.7)}; invoke(t197067, NM(183), SITE(129117), t197068, uint32_t(4)); }); });
(void)({ const Value t197069 = P14_86422; ({ const Value t197070[] = {TX(9179), Value(0.35), TX(2505), Value(0.4)}; invoke(t197069, NM(1804), SITE(129118), t197070, uint32_t(4)); }); });
(void)({ const Value t197071 = P14_86422; ({ const Value t197072[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t197071, NM(573), SITE(129119), t197072, uint32_t(4)); }); });
(void)({ const Value t197073 = P14_86422; ({ const Value t197074[] = {({ const Value t197075[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box5_3758, undefined, t197075, uint32_t(5)); }), TX(1424)}; invoke(t197073, NM(96), SITE(129120), t197074, uint32_t(2)); }); });
(void)({ const Value t197076 = P14_86422; ({ const Value t197077[] = {TX(2524), ({ const Value t197078[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box5_3758, undefined, t197078, uint32_t(5)); })}; invoke(t197076, NM(257), SITE(129121), t197077, uint32_t(2)); }); });
(void)({ const Value t197079 = P14_86422; ({ const Value t197080[] = {({ const Value t197081[] = {TX(9180)}; call(G.s_3754, undefined, t197081, uint32_t(1)); }), TX(8813)}; invoke(t197079, NM(96), SITE(129122), t197080, uint32_t(2)); }); });
(void)({ const Value t197082 = P14_86422; ({ const Value t197083[] = {({ const Value t197084[] = {TX(9180)}; call(G.s_3754, undefined, t197084, uint32_t(1)); }), Value(0.25), TX(2505), Value(0.6)}; invoke(t197082, NM(1804), SITE(129123), t197083, uint32_t(4)); }); });
(void)({ const Value t197085[] = {P14_86422, B12_86423, Value(50.0), Value(58.0), TX(1355), Value(0.22)}; call(G.band3_3760, undefined, t197085, uint32_t(6)); });
(void)({ const Value t197086 = P14_86422; ({ const Value t197087[] = {({ const Value t197088[] = {TX(9181)}; call(G.s_3754, undefined, t197088, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t197086, NM(183), SITE(129124), t197087, uint32_t(4)); }); });
Value D9_86425 = ({ const Value t197089[] = {TX(9182)}; call(G.m_3755, undefined, t197089, uint32_t(1)); });
(void)({ const Value t197090 = P14_86422; ({ const Value t197091[] = {D9_86425, TX(2510)}; invoke(t197090, NM(181), SITE(129125), t197091, uint32_t(2)); }); });
(void)({ const Value t197092 = P14_86422; ({ const Value t197093[] = {D9_86425, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t197092, NM(236), SITE(129126), t197093, uint32_t(4)); }); });
(void)({ const Value t197094 = P14_86422; ({ const Value t197095[] = {({ const Value t197096[] = {TX(9183)}; call(G.m_3755, undefined, t197096, uint32_t(1)); }), TX(1424)}; invoke(t197094, NM(181), SITE(129127), t197095, uint32_t(2)); }); });
{ double x_86430 = 1.5;
for (; (x_86430 < 77.0); (void)(x_86430 = (x_86430 + 2.6))) {
(void)({ const Value t197098 = P14_86422; ({ const Value t197099[] = {glue({TX(1643), Value(x_86430), TX(1), Value((43.8 - (x_86430 * 0.012))), TX(2502), Value(x_86430), TX(1), Value((46.6 - (x_86430 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t197098, NM(1804), SITE(129128), t197099, uint32_t(4)); }); });
} }
(void)({ const Value t197100 = P14_86422; ({ const Value t197101[] = {({ const Value t197102[] = {TX(9184)}; call(G.s_3754, undefined, t197102, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t197100, NM(183), SITE(129129), t197101, uint32_t(4)); }); });
for (Walk t197103(listed({Value(15.0), Value(44.0)})); t197103.next();) { Value x_86431 = t197103.now();
{
(void)({ const Value t197104 = P14_86422; ({ const Value t197105[] = {({ const Value t197106[] = {glue({Value((num(x_86431) - 1.1)), TX(9185), add(x_86431, Value(1.1)), TX(9185), add(x_86431, Value(0.4)), TX(9186), Value((num(x_86431) - 1.6)), TX(9187)})}; call(G.s_3754, undefined, t197106, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t197104, NM(96), SITE(129130), t197105, uint32_t(2)); }); });
(void)({ const Value t197107 = P14_86422; ({ const Value t197108[] = {glue({TX(1643), add(x_86431, Value(1.1)), TX(9110), add(x_86431, Value(0.4)), TX(9188)}), Value(0.5), TX(1424), Value(0.8)}; invoke(t197107, NM(1804), SITE(129131), t197108, uint32_t(4)); }); });
}
}
(void)({ const Value t197109 = P14_86422; ({ const Value t197110[] = {({ const Value t197111[] = {Value(68.0), Value(34.4), Value(9.4), Value(9.2)}; call(G.ring3_3757, undefined, t197111, uint32_t(4)); }), TX(1424)}; invoke(t197109, NM(96), SITE(129132), t197110, uint32_t(2)); }); });
(void)({ const Value t197112 = P14_86422; ({ const Value t197113[] = {Value(68.0), Value(34.6), Value(6.7)}; invoke(t197112, NM(743), SITE(129133), t197113, uint32_t(3)); }); });
(void)({ const Value t197114 = P14_86422; ({ const Value t197115[] = {({ const Value t197116[] = {Value(68.0), Value(34.6), Value(6.2)}; call(G.ring3_3757, undefined, t197116, uint32_t(3)); }), Value(0.9), TX(1423), Value(0.95)}; invoke(t197114, NM(1804), SITE(129134), t197115, uint32_t(4)); }); });
(void)({ const Value t197117 = P14_86422; ({ const Value t197118[] = {({ const Value t197119[] = {TX(9189)}; call(G.s_3754, undefined, t197119, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t197117, NM(1804), SITE(129135), t197118, uint32_t(4)); }); });
return undefined;
}
// front 119735
Value w14732(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86588 = c[0]; 
Value B12_86589 = ({ const Value t198676[] = {G.S46_3769, TX(9565)}; call(G.hull4_3756, undefined, t198676, uint32_t(2)); });
(void)({ const Value t198677 = P14_86588; ({ const Value t198678[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t198677, NM(539), SITE(129666), t198678, uint32_t(3)); }); });
(void)({ const Value t198679 = P14_86588; ({ const Value t198680[] = {({ const Value t198681[] = {TX(9566)}; call(G.m_3755, undefined, t198681, uint32_t(1)); }), TX(1424)}; invoke(t198679, NM(181), SITE(129667), t198680, uint32_t(2)); }); });
(void)({ const Value t198682 = P14_86588; ({ const Value t198683[] = {B12_86589}; invoke(t198682, NM(181), SITE(129668), t198683, uint32_t(1)); }); });
(void)({ const Value t198684[] = {P14_86588, B12_86589, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round10_3759, undefined, t198684, uint32_t(6)); });
(void)({ const Value t198685[] = {P14_86588, B12_86589, Value(115.0), Value(126.0), TX(1355), Value(0.16)}; call(G.band3_3760, undefined, t198685, uint32_t(6)); });
(void)({ const Value t198686 = P14_86588; ({ const Value t198687[] = {({ const Value t198688[] = {TX(9567)}; call(G.m_3755, undefined, t198688, uint32_t(1)); }), TX(1424)}; invoke(t198686, NM(181), SITE(129669), t198687, uint32_t(2)); }); });
(void)({ const Value t198689 = P14_86588; ({ const Value t198690[] = {({ const Value t198691[] = {TX(9568)}; call(G.m_3755, undefined, t198691, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t198689, NM(236), SITE(129670), t198690, uint32_t(4)); }); });
(void)({ const Value t198692 = P14_86588; ({ const Value t198693[] = {({ const Value t198694[] = {TX(9569)}; call(G.m_3755, undefined, t198694, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t198692, NM(181), SITE(129671), t198693, uint32_t(3)); }); });
(void)({ const Value t198695 = P14_86588; ({ const Value t198696[] = {({ const Value t198697[] = {TX(9570)}; call(G.s_3754, undefined, t198697, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t198695, NM(1804), SITE(129672), t198696, uint32_t(4)); }); });
(void)({ const Value t198698 = P14_86588; ({ const Value t198699[] = {({ const Value t198700[] = {TX(9571)}; call(G.s_3754, undefined, t198700, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t198698, NM(183), SITE(129673), t198699, uint32_t(4)); }); });
(void)({ const Value t198701 = P14_86588; ({ const Value t198702[] = {({ const Value t198703[] = {TX(9572)}; call(G.s_3754, undefined, t198703, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t198701, NM(183), SITE(129674), t198702, uint32_t(4)); }); });
Value K_86590 = ({ const Value t198704[] = {TX(9573)}; call(G.m_3755, undefined, t198704, uint32_t(1)); });
(void)({ const Value t198705 = P14_86588; ({ const Value t198706[] = {K_86590, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(1416), Value(0.08)}), listed({Value(0.35), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t198705, NM(236), SITE(129675), t198706, uint32_t(4)); }); });
(void)({ const Value t198707 = P14_86588; ({ const Value t198708[] = {({ const Value t198709[] = {TX(9574)}; call(G.s_3754, undefined, t198709, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t198707, NM(183), SITE(129676), t198708, uint32_t(4)); }); });
(void)({ const Value t198710 = P14_86588; ({ const Value t198711[] = {({ const Value t198712[] = {TX(9575)}; call(G.s_3754, undefined, t198712, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t198710, NM(183), SITE(129677), t198711, uint32_t(4)); }); });
(void)({ const Value t198713 = P14_86588; ({ const Value t198714[] = {({ const Value t198715[] = {TX(9576)}; call(G.s_3754, undefined, t198715, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1416), Value(0.32)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t198713, NM(1805), SITE(129678), t198714, uint32_t(4)); }); });
(void)({ const Value t198716 = P14_86588; ({ const Value t198717[] = {({ const Value t198718[] = {TX(9577)}; call(G.s_3754, undefined, t198718, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.45)}; invoke(t198716, NM(1804), SITE(129679), t198717, uint32_t(4)); }); });
(void)({ const Value t198719 = P14_86588; ({ const Value t198720[] = {({ const Value t198721[] = {TX(9578)}; call(G.s_3754, undefined, t198721, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198719, NM(1805), SITE(129680), t198720, uint32_t(4)); }); });
Value L3_86591 = TX(9579);
(void)({ const Value t198722 = P14_86588; ({ const Value t198723[] = {({ const Value t198724[] = {L3_86591}; call(G.s_3754, undefined, t198724, uint32_t(1)); }), TX(1424)}; invoke(t198722, NM(96), SITE(129681), t198723, uint32_t(2)); }); });
(void)({ const Value t198725 = P14_86588; ({ const Value t198726[] = {({ const Value t198727[] = {TX(9580)}; call(G.s_3754, undefined, t198727, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t198725, NM(96), SITE(129682), t198726, uint32_t(2)); }); });
(void)({ const Value t198728 = P14_86588; ({ const Value t198729[] = {({ const Value t198730[] = {TX(9580)}; call(G.s_3754, undefined, t198730, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t198728, NM(1805), SITE(129683), t198729, uint32_t(4)); }); });
(void)({ const Value t198731 = P14_86588; ({ const Value t198732[] = {({ const Value t198733[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring3_3757, undefined, t198733, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t198731, NM(96), SITE(129684), t198732, uint32_t(2)); }); });
(void)({ const Value t198734 = P14_86588; ({ const Value t198735[] = {({ const Value t198736[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring3_3757, undefined, t198736, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t198734, NM(1804), SITE(129685), t198735, uint32_t(4)); }); });
(void)({ const Value t198737 = P14_86588; ({ const Value t198738[] = {TX(180), ({ const Value t198739[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3757, undefined, t198739, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t198737, NM(257), SITE(129686), t198738, uint32_t(3)); }); });
(void)({ const Value t198740 = P14_86588; ({ const Value t198741[] = {({ const Value t198742[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3757, undefined, t198742, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t198740, NM(1805), SITE(129687), t198741, uint32_t(4)); }); });
for (Walk t198743(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t198743.next();) { const Value t198744 = listOf(t198743.now()); Value x_86596 = element(t198744, 0.0); Value y_86597 = element(t198744, 1.0); Value r_86598 = element(t198744, 2.0);
{
(void)({ const Value t198745 = P14_86588; ({ const Value t198746[] = {({ const Value t198747[] = {glue({Value((num(x_86596) - num(r_86598))), TX(1), Value((num(y_86597) - 2.6)), TX(9205), add(x_86596, r_86598), TX(1), Value((num(y_86597) - 2.0)), TX(9205), Value((num(add(x_86596, r_86598)) - 0.3)), TX(1), add(y_86597, Value(1.6)), TX(197), x_86596, TX(1), Value((num(add(y_86597, r_86598)) - 0.4)), TX(197), Value(((num(x_86596) - num(r_86598)) + 0.4)), TX(1), add(y_86597, Value(0.8)), TX(9506)})}; call(G.s_3754, undefined, t198747, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t198745, NM(96), SITE(129688), t198746, uint32_t(2)); }); });
(void)({ const Value t198748 = P14_86588; ({ const Value t198749[] = {TX(180), ({ const Value t198750[] = {glue({Value(((num(x_86596) - num(r_86598)) + 1.2)), TX(1), Value((num(y_86597) - 1.8)), TX(9205), Value((num(add(x_86596, r_86598)) - 1.2)), TX(1), Value((num(y_86597) - 1.4)), TX(9205), Value((num(add(x_86596, r_86598)) - 1.4)), TX(1), add(y_86597, Value(1.0)), TX(197), x_86596, TX(1), Value((num(add(y_86597, r_86598)) - 1.5)), TX(197), Value(((num(x_86596) - num(r_86598)) + 1.5)), TX(1), add(y_86597, Value(0.4)), TX(9506)})}; call(G.s_3754, undefined, t198750, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t198748, NM(257), SITE(129689), t198749, uint32_t(3)); }); });
(void)({ const Value t198751 = P14_86588; ({ const Value t198752[] = {glue({TX(1643), x_86596, TX(1), Value((num(y_86597) - 2.0)), TX(9581), add(y_86597, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t198751, NM(1804), SITE(129690), t198752, uint32_t(4)); }); });
}
}
(void)({ const Value t198753 = P14_86588; ({ const Value t198754[] = {TX(1857), ({ const Value t198755[] = {TX(9582)}; call(G.s_3754, undefined, t198755, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t198753, NM(257), SITE(129691), t198754, uint32_t(3)); }); });
(void)({ const Value t198756 = P14_86588; ({ const Value t198757[] = {TX(8815), ({ const Value t198758[] = {TX(9583)}; call(G.s_3754, undefined, t198758, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t198756, NM(257), SITE(129692), t198757, uint32_t(3)); }); });
(void)({ const Value t198759 = P14_86588; ({ const Value t198760[] = {({ const Value t198761[] = {L3_86591}; call(G.s_3754, undefined, t198761, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t198759, NM(1804), SITE(129693), t198760, uint32_t(4)); }); });
Value M7_86592 = TX(9584);
(void)({ const Value t198762 = P14_86588; ({ const Value t198763[] = {({ const Value t198764[] = {M7_86592}; call(G.s_3754, undefined, t198764, uint32_t(1)); }), TX(1424)}; invoke(t198762, NM(96), SITE(129694), t198763, uint32_t(2)); }); });
(void)({ const Value t198765 = P14_86588; ({ const Value t198766[] = {({ const Value t198767[] = {M7_86592}; call(G.s_3754, undefined, t198767, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t198765, NM(1805), SITE(129695), t198766, uint32_t(4)); }); });
(void)({ const Value t198768 = P14_86588; ({ const Value t198769[] = {({ const Value t198770[] = {M7_86592}; call(G.s_3754, undefined, t198770, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t198768, NM(1804), SITE(129696), t198769, uint32_t(4)); }); });
(void)({ const Value t198771 = P14_86588; ({ const Value t198772[] = {({ const Value t198773[] = {TX(9585)}; call(G.s_3754, undefined, t198773, uint32_t(1)); }), Value(1.1), TX(1416), Value(0.8)}; invoke(t198771, NM(1804), SITE(129697), t198772, uint32_t(4)); }); });
{ double y_86599 = 26.0;
for (; (y_86599 < 46.0); (void)(y_86599 = (y_86599 + 2.0))) {
(void)({ const Value t198775 = P14_86588; ({ const Value t198776[] = {glue({TX(1643), ({ const Value t198777[] = {Value((46.0 + ((y_86599 - 26.0) * 0.36)))}; call(G.n2_3752, undefined, t198777, uint32_t(1)); }), TX(1), Value(y_86599), TX(2502), ({ const Value t198778[] = {Value((80.0 + Jmin(7.0, ((y_86599 - 26.0) * 0.5))))}; call(G.n2_3752, undefined, t198778, uint32_t(1)); }), TX(1), ({ const Value t198779[] = {Value((y_86599 + 2.2))}; call(G.n2_3752, undefined, t198779, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t198775, NM(1804), SITE(129698), t198776, uint32_t(4)); }); });
} }
{ double x_86600 = 48.0;
for (; (x_86600 < 84.0); (void)(x_86600 = (x_86600 + 2.6))) {
(void)({ const Value t198781 = P14_86588; ({ const Value t198782[] = {glue({TX(1643), Value(x_86600), TX(1), ({ const Value t198783[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_86600)) * 0.9)))}; call(G.n2_3752, undefined, t198783, uint32_t(1)); }), TX(2502), ({ const Value t198784[] = {Value((x_86600 + 1.0))}; call(G.n2_3752, undefined, t198784, uint32_t(1)); }), TX(1), ({ const Value t198785[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_86600)) * 2.0)))}; call(G.n2_3752, undefined, t198785, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t198781, NM(1804), SITE(129699), t198782, uint32_t(4)); }); });
} }
for (Walk t198786(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t198786.next();) { const Value t198787 = listOf(t198786.now()); Value a2_86601 = element(t198787, 0.0); Value b_86602 = element(t198787, 1.0); Value c2_86603 = element(t198787, 2.0); Value d_86604 = element(t198787, 3.0);
{
(void)({ const Value t198788 = P14_86588; ({ const Value t198789[] = {({ const Value t198790[] = {glue({a2_86601, TX(1), b_86602, TX(9205), Value((num(add(a2_86601, c2_86603)) / 2.0)), TX(1), Value((({ double t198791 = (num(b_86602) * 0.25); (t198791 + (num(d_86604) * 0.75)); }) - 0.2)), TX(197), c2_86603, TX(1), d_86604, TX(9205), Value((num(c2_86603) - 0.3)), TX(1), Value((num(d_86604) - 2.4)), TX(9205), Value((num(add(a2_86601, c2_86603)) / 2.0)), TX(1), Value((({ double t198792 = (num(b_86602) * 0.25); (t198792 + (num(d_86604) * 0.75)); }) - 2.6)), TX(197), Value((num(a2_86601) - 0.9)), TX(1), Value((num(b_86602) - 2.2)), TX(9206)})}; call(G.s_3754, undefined, t198790, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t198788, NM(96), SITE(129700), t198789, uint32_t(2)); }); });
(void)({ const Value t198793 = P14_86588; ({ const Value t198794[] = {({ const Value t198795[] = {glue({a2_86601, TX(1), b_86602, TX(9205), Value((num(add(a2_86601, c2_86603)) / 2.0)), TX(1), Value((({ double t198796 = (num(b_86602) * 0.25); (t198796 + (num(d_86604) * 0.75)); }) - 0.2)), TX(197), c2_86603, TX(1), d_86604, TX(1396)})}; call(G.s_3754, undefined, t198795, uint32_t(1)); }), Value(0.55), TX(1423), Value(0.85)}; invoke(t198793, NM(1804), SITE(129701), t198794, uint32_t(4)); }); });
}
}
Value F6_86593 = ({ const Value t198797[] = {TX(9586)}; call(G.m_3755, undefined, t198797, uint32_t(1)); }); Value I2_86594 = ({ const Value t198798[] = {TX(9587)}; call(G.m_3755, undefined, t198798, uint32_t(1)); });
(void)({ const Value t198799 = P14_86588; ({ const Value t198800[] = {F6_86593, TX(1423)}; invoke(t198799, NM(181), SITE(129702), t198800, uint32_t(2)); }); });
(void)({ const Value t198801 = P14_86588; ({ const Value t198802[] = {F6_86593, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(1575), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t198801, NM(236), SITE(129703), t198802, uint32_t(4)); }); });
(void)({ const Value t198803 = P14_86588; ({ const Value t198804[] = {F6_86593, Value(0.4), TX(2505), Value(0.8)}; invoke(t198803, NM(183), SITE(129704), t198804, uint32_t(4)); }); });
(void)({ const Value t198805 = P14_86588; ({ const Value t198806[] = {I2_86594, TX(1424)}; invoke(t198805, NM(181), SITE(129705), t198806, uint32_t(2)); }); });
(void)({ const Value t198807 = P14_86588; ({ const Value t198808[] = {I2_86594, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(1424)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t198807, NM(236), SITE(129706), t198808, uint32_t(4)); }); });
for (Walk t198809(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t198809.next();) { Value y_86605 = t198809.now();
(void)({ const Value t198810 = P14_86588; ({ const Value t198811[] = {glue({TX(1643), ({ const Value t198812[] = {Value((-(38.0 + ((num(y_86605) - 22.0) * 0.23))))}; call(G.n2_3752, undefined, t198812, uint32_t(1)); }), TX(1), y_86605, TX(9241), ({ const Value t198813[] = {Value((38.0 + ((num(y_86605) - 22.0) * 0.23)))}; call(G.n2_3752, undefined, t198813, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t198810, NM(183), SITE(129707), t198811, uint32_t(4)); }); });
}
(void)({ const Value t198814 = P14_86588; ({ const Value t198815[] = {({ const Value t198816[] = {TX(9588)}; call(G.m_3755, undefined, t198816, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t198814, NM(181), SITE(129708), t198815, uint32_t(2)); }); });
(void)({ const Value t198817 = P14_86588; ({ const Value t198818[] = {({ const Value t198819[] = {TX(9588)}; call(G.m_3755, undefined, t198819, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t198817, NM(236), SITE(129709), t198818, uint32_t(4)); }); });
for (Walk t198820(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t198820.next();) { const Value t198821 = listOf(t198820.now()); Value y_86606 = element(t198821, 0.0); Value w_86607 = element(t198821, 1.0);
{
(void)({ const Value t198822 = P14_86588; ({ const Value t198823[] = {glue({TX(1643), Value((-num(w_86607))), TX(1), y_86606, TX(9241), w_86607}), Value(0.9), TX(1423), Value(1.0)}; invoke(t198822, NM(183), SITE(129710), t198823, uint32_t(4)); }); });
(void)({ const Value t198824 = P14_86588; ({ const Value t198825[] = {glue({TX(1643), Value((-num(w_86607))), TX(1), Value((num(y_86606) - 0.55)), TX(9241), w_86607}), Value(0.35), TX(1424), Value(0.7)}; invoke(t198824, NM(183), SITE(129711), t198825, uint32_t(4)); }); });
}
}
for (Walk t198826(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t198826.next();) { const Value t198827 = listOf(t198826.now()); Value a2_86608 = element(t198827, 0.0); Value b_86609 = element(t198827, 1.0);
for (Walk t198828(listed({Value(7.2), Value(21.8), Value(36.2)})); t198828.next();) { Value x_86610 = t198828.now();
{

(void)({ const Value t198829 = P14_86588; ({ const Value t198830[] = {glue({TX(1643), f14733(a2_86608, x_86610), TX(1), a2_86608, TX(2502), f14733(b_86609, x_86610), TX(1), b_86609}), Value(0.75), TX(1423), Value(0.95)}; invoke(t198829, NM(1804), SITE(129712), t198830, uint32_t(4)); }); });
(void)({ const Value t198831 = P14_86588; ({ const Value t198832[] = {glue({TX(1643), add(f14733(a2_86608, x_86610), Value(0.5)), TX(1), a2_86608, TX(2502), add(f14733(b_86609, x_86610), Value(0.5)), TX(1), b_86609}), Value(0.3), TX(1424), Value(0.7)}; invoke(t198831, NM(1804), SITE(129713), t198832, uint32_t(4)); }); });
}
}
}
(void)({ const Value t198833 = P14_86588; ({ const Value t198834[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t198833, NM(573), SITE(129714), t198834, uint32_t(4)); }); });
(void)({ const Value t198835[] = {P14_86588, B12_86589, Value(12.0), Value(24.0), TX(1355), Value(0.16)}; call(G.band3_3760, undefined, t198835, uint32_t(6)); });
Value U2_86595 = ({ const Value t198836[] = {TX(9589)}; call(G.m_3755, undefined, t198836, uint32_t(1)); });
(void)({ const Value t198837 = P14_86588; ({ const Value t198838[] = {U2_86595, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t198837, NM(181), SITE(129715), t198838, uint32_t(2)); }); });
(void)({ const Value t198839 = P14_86588; ({ const Value t198840[] = {U2_86595, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t198839, NM(236), SITE(129716), t198840, uint32_t(4)); }); });
(void)({ const Value t198841 = P14_86588; ({ const Value t198842[] = {({ const Value t198843[] = {TX(9590)}; call(G.s_3754, undefined, t198843, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t198841, NM(183), SITE(129717), t198842, uint32_t(4)); }); });
for (Walk t198844(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t198844.next();) { const Value t198845 = listOf(t198844.now()); Value x_86613 = element(t198845, 0.0); Value y_86614 = element(t198845, 1.0);
(void)({ const Value t198846 = P14_86588; ({ const Value t198847[] = {({ const Value t198848[] = {x_86613, y_86614, Value(0.9)}; call(G.ring3_3757, undefined, t198848, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t198846, NM(1804), SITE(129718), t198847, uint32_t(4)); }); });
}
return undefined;
}
// rear 120553
Value w14758(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86798 = c[0]; 
Value B12_86799 = ({ const Value t200334[] = {G.S82_3768, TX(9851)}; call(G.hull4_3756, undefined, t200334, uint32_t(2)); });
(void)({ const Value t200335 = P14_86798; ({ const Value t200336[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t200335, NM(539), SITE(130252), t200336, uint32_t(3)); }); });
(void)({ const Value t200337 = P14_86798; ({ const Value t200338[] = {({ const Value t200339[] = {TX(9852)}; call(G.m_3755, undefined, t200339, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t200337, NM(181), SITE(130253), t200338, uint32_t(2)); }); });
(void)({ const Value t200340 = P14_86798; ({ const Value t200341[] = {({ const Value t200342[] = {TX(9852)}; call(G.m_3755, undefined, t200342, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t200340, NM(236), SITE(130254), t200341, uint32_t(4)); }); });
(void)({ const Value t200343 = P14_86798; ({ const Value t200344[] = {B12_86799}; invoke(t200343, NM(181), SITE(130255), t200344, uint32_t(1)); }); });
(void)({ const Value t200345[] = {P14_86798, B12_86799, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round10_3759, undefined, t200345, uint32_t(6)); });
(void)({ const Value t200346 = P14_86798; ({ const Value t200347[] = {({ const Value t200348[] = {TX(9853)}; call(G.m_3755, undefined, t200348, uint32_t(1)); }), TX(1424)}; invoke(t200346, NM(181), SITE(130256), t200347, uint32_t(2)); }); });
(void)({ const Value t200349 = P14_86798; ({ const Value t200350[] = {({ const Value t200351[] = {TX(9854)}; call(G.m_3755, undefined, t200351, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t200349, NM(236), SITE(130257), t200350, uint32_t(4)); }); });
(void)({ const Value t200352 = P14_86798; ({ const Value t200353[] = {({ const Value t200354[] = {TX(9855)}; call(G.s_3754, undefined, t200354, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(1416), Value(0.28)}), listed({Value(0.6), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200352, NM(1805), SITE(130258), t200353, uint32_t(4)); }); });
Value G16_86800 = ({ const Value t200355[] = {TX(9856)}; call(G.s_3754, undefined, t200355, uint32_t(1)); });
(void)({ const Value t200356 = P14_86798; ({ const Value t200357[] = {G16_86800, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t200356, NM(96), SITE(130259), t200357, uint32_t(2)); }); });
(void)({ const Value t200358 = P14_86798; ({ const Value t200359[] = {G16_86800, Value(0.35), TX(1424), Value(0.7)}; invoke(t200358, NM(1804), SITE(130260), t200359, uint32_t(4)); }); });
(void)({ const Value t200360 = P14_86798; ({ const Value t200361[] = {({ const Value t200362[] = {TX(9857)}; call(G.s_3754, undefined, t200362, uint32_t(1)); }), TX(1424)}; invoke(t200360, NM(96), SITE(130261), t200361, uint32_t(2)); }); });
{ double y_86804 = 45.0;
for (; (y_86804 < 82.0); (void)(y_86804 = (y_86804 + 1.7))) {
(void)({ const Value t200364 = P14_86798; ({ const Value t200365[] = {glue({TX(9858), Value(y_86804), TX(2502), Value((88.0 + ((y_86804 - 45.0) * 0.1))), TX(1), Value(y_86804)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t200364, NM(1804), SITE(130262), t200365, uint32_t(4)); }); });
} }
for (Walk t200366(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t200366.next();) { const Value t200367 = listOf(t200366.now()); Value x_86805 = element(t200367, 0.0); Value y_86806 = element(t200367, 1.0);
(void)({ const Value t200368 = P14_86798; ({ const Value t200369[] = {({ const Value t200370[] = {x_86805, y_86806, Value(0.55)}; call(G.ring3_3757, undefined, t200370, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t200368, NM(96), SITE(130263), t200369, uint32_t(3)); }); });
}
(void)({ const Value t200371 = P14_86798; ({ const Value t200372[] = {({ const Value t200373[] = {TX(9859)}; call(G.m_3755, undefined, t200373, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.22)})})}; invoke(t200371, NM(236), SITE(130264), t200372, uint32_t(4)); }); });
(void)({ const Value t200374 = P14_86798; ({ const Value t200375[] = {TX(9860), Value(0.45), TX(2505), Value(0.7)}; invoke(t200374, NM(1804), SITE(130265), t200375, uint32_t(4)); }); });
(void)({ const Value t200376 = P14_86798; ({ const Value t200377[] = {TX(9861), Value(0.3), TX(2505), Value(0.4)}; invoke(t200376, NM(1804), SITE(130266), t200377, uint32_t(4)); }); });
(void)({ const Value t200378 = P14_86798; ({ const Value t200379[] = {({ const Value t200380[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_3758, undefined, t200380, uint32_t(5)); }), TX(1424)}; invoke(t200378, NM(96), SITE(130267), t200379, uint32_t(2)); }); });
(void)({ const Value t200381 = P14_86798; ({ const Value t200382[] = {({ const Value t200383[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_3758, undefined, t200383, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t200381, NM(1804), SITE(130268), t200382, uint32_t(4)); }); });
{ double y_86807 = 67.2;
for (; (y_86807 < 86.0); (void)(y_86807 = (y_86807 + 1.75))) {
{
double e_86808 = ((y_86807 < 70.0) ? ((70.0 - y_86807) * 1.0) : ((y_86807 > 82.0) ? ((y_86807 - 82.0) * 1.0) : 0.0));
(void)({ const Value t200385 = P14_86798; ({ const Value t200386[] = {glue({TX(1643), Value((3.0 + e_86808)), TX(1), Value(y_86807), TX(2502), Value((60.2 - e_86808)), TX(1), Value(y_86807)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t200385, NM(1804), SITE(130269), t200386, uint32_t(4)); }); });
}
} }
for (Walk t200387(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t200387.next();) { const Value t200388 = listOf(t200387.now()); Value x_86809 = element(t200388, 0.0); Value y_86810 = element(t200388, 1.0);
(void)({ const Value t200389 = P14_86798; ({ const Value t200390[] = {({ const Value t200391[] = {x_86809, y_86810, Value(0.5)}; call(G.ring3_3757, undefined, t200391, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t200389, NM(96), SITE(130270), t200390, uint32_t(3)); }); });
}
Value L3_86801 = ({ const Value t200392[] = {TX(9862)}; call(G.s_3754, undefined, t200392, uint32_t(1)); });
(void)({ const Value t200393 = P14_86798; ({ const Value t200394[] = {TX(46), ({ const Value t200395[] = {TX(9863)}; call(G.s_3754, undefined, t200395, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t200393, NM(257), SITE(130271), t200394, uint32_t(3)); }); });
(void)({ const Value t200396 = P14_86798; ({ const Value t200397[] = {TX(1857), ({ const Value t200398[] = {TX(9864)}; call(G.s_3754, undefined, t200398, uint32_t(1)); })}; invoke(t200396, NM(257), SITE(130272), t200397, uint32_t(2)); }); });
(void)({ const Value t200399 = P14_86798; ({ const Value t200400[] = {TX(2524), ({ const Value t200401[] = {TX(9865)}; call(G.s_3754, undefined, t200401, uint32_t(1)); })}; invoke(t200399, NM(257), SITE(130273), t200400, uint32_t(2)); }); });
(void)({ const Value t200402 = P14_86798; ({ const Value t200403[] = {L3_86801, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.45), TX(1424), Value(0.0)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t200402, NM(1805), SITE(130274), t200403, uint32_t(4)); }); });
(void)({ const Value t200404 = P14_86798; ({ const Value t200405[] = {TX(9866), Value(0.5), TX(1424), Value(0.7)}; invoke(t200404, NM(1804), SITE(130275), t200405, uint32_t(4)); }); });
(void)({ const Value t200406 = P14_86798; ({ const Value t200407[] = {L3_86801, Value(0.7), TX(1424), Value(0.9)}; invoke(t200406, NM(1804), SITE(130276), t200407, uint32_t(4)); }); });
(void)({ const Value t200408 = P14_86798; ({ const Value t200409[] = {({ const Value t200410[] = {TX(9867)}; call(G.s_3754, undefined, t200410, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t200408, NM(1805), SITE(130277), t200409, uint32_t(4)); }); });
(void)({ const Value t200411 = P14_86798; ({ const Value t200412[] = {TX(9868), Value(0.3), TX(2505), Value(0.4)}; invoke(t200411, NM(1804), SITE(130278), t200412, uint32_t(4)); }); });
Value U2_86802 = ({ const Value t200413[] = {TX(9869)}; call(G.m_3755, undefined, t200413, uint32_t(1)); });
(void)({ const Value t200414 = P14_86798; ({ const Value t200415[] = {U2_86802}; invoke(t200414, NM(181), SITE(130279), t200415, uint32_t(1)); }); });
(void)({ const Value t200416 = P14_86798; ({ const Value t200417[] = {U2_86802, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.35), TX(1416), Value(0.45)}), listed({Value(0.8), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t200416, NM(236), SITE(130280), t200417, uint32_t(4)); }); });
(void)({ const Value t200418 = P14_86798; ({ const Value t200419[] = {U2_86802, Value(0.4), TX(2505), Value(0.65)}; invoke(t200418, NM(183), SITE(130281), t200419, uint32_t(4)); }); });
(void)({ const Value t200420 = P14_86798; ({ const Value t200421[] = {({ const Value t200422[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_3758, undefined, t200422, uint32_t(5)); }), TX(1416), Value(0.35)}; invoke(t200420, NM(181), SITE(130282), t200421, uint32_t(3)); }); });
{ double y_86811 = 46.9; double q2_86812 = 0.0;
for (; (y_86811 < 54.4); (void)(y_86811 = (y_86811 + 0.95)), (q2_86812 = (q2_86812 + 1.0))) {
{ double x_86813 = (0.55 + (Jmod(q2_86812, 2.0) * 0.55));
for (; (x_86813 < 67.6); (void)(x_86813 = (x_86813 + 1.1))) {
(void)({ const Value t200425 = P14_86798; ({ const Value t200426[] = {({ const Value t200427[] = {Value(x_86813), Value(y_86811), Value(0.34)}; call(G.ring3_3757, undefined, t200427, uint32_t(3)); }), TX(1424), Value(0.85)}; invoke(t200425, NM(96), SITE(130283), t200426, uint32_t(3)); }); });
} }
} }
(void)({ const Value t200428 = P14_86798; ({ const Value t200429[] = {({ const Value t200430[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_3758, undefined, t200430, uint32_t(5)); }), Value(0.25), TX(2505), Value(0.5)}; invoke(t200428, NM(1804), SITE(130284), t200429, uint32_t(4)); }); });
(void)({ const Value t200431 = P14_86798; ({ const Value t200432[] = {TX(9870), Value(0.3), TX(2505), Value(0.4)}; invoke(t200431, NM(1804), SITE(130285), t200432, uint32_t(4)); }); });
(void)({ const Value t200433 = P14_86798; ({ const Value t200434[] = {Value(17.0), Value(30.0), Value(4.0), Value(4.0), Value(false)}; invoke(t200433, NM(743), SITE(130286), t200434, uint32_t(5)); }); });
Value T4_86803 = ({ const Value t200435[] = {TX(9871)}; call(G.m_3755, undefined, t200435, uint32_t(1)); });
(void)({ const Value t200436 = P14_86798; ({ const Value t200437[] = {T4_86803}; invoke(t200436, NM(181), SITE(130287), t200437, uint32_t(1)); }); });
(void)({ const Value t200438 = P14_86798; ({ const Value t200439[] = {T4_86803, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(1416), Value(0.18)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(0.62), TX(1416), Value(0.5)}), listed({Value(0.8), TX(1416), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t200438, NM(236), SITE(130288), t200439, uint32_t(4)); }); });
(void)({ const Value t200440 = P14_86798; ({ const Value t200441[] = {TX(9872), Value(0.45), TX(2505), Value(0.8)}; invoke(t200440, NM(183), SITE(130289), t200441, uint32_t(4)); }); });
(void)({ const Value t200442 = P14_86798; ({ const Value t200443[] = {TX(9873), Value(0.25), TX(2505), Value(0.3)}; invoke(t200442, NM(183), SITE(130290), t200443, uint32_t(4)); }); });
(void)({ const Value t200444 = P14_86798; ({ const Value t200445[] = {({ const Value t200446[] = {TX(9874)}; call(G.m_3755, undefined, t200446, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t200444, NM(181), SITE(130291), t200445, uint32_t(3)); }); });
if (!truthy(get(get(P14_86798, NM(112), SITE(130292)), NM(978), SITE(130293)))) {
{
Value W8_86814 = ({ const Value t200447[] = {TX(9875)}; call(G.m_3755, undefined, t200447, uint32_t(1)); });
(void)({ const Value t200448 = P14_86798; ({ const Value t200449[] = {W8_86814}; invoke(t200448, NM(181), SITE(130294), t200449, uint32_t(1)); }); });
(void)({ const Value t200450 = P14_86798; ({ const Value t200451[] = {W8_86814, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.75)}), listed({Value(0.5), TX(1416), Value(0.38)}), listed({Value(0.85), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200450, NM(236), SITE(130295), t200451, uint32_t(4)); }); });
(void)({ const Value t200452 = P14_86798; ({ const Value t200453[] = {TX(9876), Value(0.35), TX(2505), Value(0.5)}; invoke(t200452, NM(183), SITE(130296), t200453, uint32_t(4)); }); });
(void)({ const Value t200454 = P14_86798; ({ const Value t200455[] = {TX(9877), Value(0.5), TX(1355), Value(0.7)}; invoke(t200454, NM(183), SITE(130297), t200455, uint32_t(4)); }); });
(void)({ const Value t200456 = P14_86798; ({ const Value t200457[] = {TX(9878), Value(0.4), TX(2505), Value(0.6)}; invoke(t200456, NM(183), SITE(130298), t200457, uint32_t(4)); }); });
Value V3_86815 = ({ const Value t200458[] = {TX(9879)}; call(G.s_3754, undefined, t200458, uint32_t(1)); });
(void)({ const Value t200459 = P14_86798; ({ const Value t200460[] = {V3_86815}; invoke(t200459, NM(96), SITE(130299), t200460, uint32_t(1)); }); });
(void)({ const Value t200461 = P14_86798; ({ const Value t200462[] = {V3_86815, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.45), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t200461, NM(1805), SITE(130300), t200462, uint32_t(4)); }); });
(void)({ const Value t200463 = P14_86798; ({ const Value t200464[] = {V3_86815, Value(0.35), TX(2505), Value(0.6)}; invoke(t200463, NM(1804), SITE(130301), t200464, uint32_t(4)); }); });
Value E2_86816 = ({ const Value t200465[] = {TX(9880)}; call(G.s_3754, undefined, t200465, uint32_t(1)); });
(void)({ const Value t200466 = P14_86798; ({ const Value t200467[] = {E2_86816}; invoke(t200466, NM(96), SITE(130302), t200467, uint32_t(1)); }); });
(void)({ const Value t200468 = P14_86798; ({ const Value t200469[] = {E2_86816, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200468, NM(1805), SITE(130303), t200469, uint32_t(4)); }); });
(void)({ const Value t200470 = P14_86798; ({ const Value t200471[] = {E2_86816, Value(0.35), TX(2505), Value(0.7)}; invoke(t200470, NM(1804), SITE(130304), t200471, uint32_t(4)); }); });
}
}
(void)({ const Value t200472 = P14_86798; ({ const Value t200473[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t200472, NM(573), SITE(130305), t200473, uint32_t(4)); }); });
return undefined;
}
// rear 122484
Value w14851(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87322 = c[0]; 
(void)({ const Value t204345 = P14_87322; ({ const Value t204346[] = {({ const Value t204347[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box6_3784, undefined, t204347, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2510)})})}; invoke(t204345, NM(236), SITE(131596), t204346, uint32_t(4)); }); });
(void)({ const Value t204348 = P14_87322; ({ const Value t204349[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t204348, NM(539), SITE(131597), t204349, uint32_t(3)); }); });
(void)({ const Value t204350 = P14_87322; ({ const Value t204351[] = {({ const Value t204352[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box6_3784, undefined, t204352, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t204350, NM(236), SITE(131598), t204351, uint32_t(4)); }); });
(void)({ const Value t204353 = P14_87322; ({ const Value t204354[] = {({ const Value t204355[] = {TX(10612)}; call(G.shut_3781, undefined, t204355, uint32_t(1)); }), TX(2531)}; invoke(t204353, NM(181), SITE(131599), t204354, uint32_t(2)); }); });
(void)({ const Value t204356 = P14_87322; ({ const Value t204357[] = {({ const Value t204358[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov2_3783, undefined, t204358, uint32_t(4)); }), TX(1424)}; invoke(t204356, NM(181), SITE(131600), t204357, uint32_t(2)); }); });
Value b_87323 = ({ const Value t204359[] = {TX(10613)}; call(G.half2_3779, undefined, t204359, uint32_t(1)); });
(void)({ const Value t204360[] = {P14_87322, b_87323, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint2_3786, undefined, t204360, uint32_t(6)); });
(void)({ const Value t204361 = P14_87322; ({ const Value t204362[] = {({ const Value t204363[] = {TX(10614)}; call(G.half2_3779, undefined, t204363, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.25), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t204361, NM(236), SITE(131601), t204362, uint32_t(4)); }); });
(void)({ const Value t204364 = P14_87322; ({ const Value t204365[] = {({ const Value t204366[] = {TX(10615)}; call(G.arch2_3780, undefined, t204366, uint32_t(1)); }), Value(0.7), TX(1423), Value(0.55)}; invoke(t204364, NM(183), SITE(131602), t204365, uint32_t(4)); }); });
(void)({ const Value t204367 = P14_87322; ({ const Value t204368[] = {({ const Value t204369[] = {TX(10616)}; call(G.arch2_3780, undefined, t204369, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.6)}; invoke(t204367, NM(183), SITE(131603), t204368, uint32_t(4)); }); });
(void)({ const Value t204370[] = {P14_87322, ({ const Value t204371[] = {TX(10617)}; call(G.half2_3779, undefined, t204371, uint32_t(1)); }), ({ const Value t204372[] = {TX(10618)}; call(G.half2_3779, undefined, t204372, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3788, undefined, t204370, uint32_t(5)); });
(void)({ const Value t204373 = P14_87322; ({ const Value t204374[] = {({ const Value t204375[] = {TX(10619)}; call(G.shut_3781, undefined, t204375, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.5)}; invoke(t204373, NM(96), SITE(131604), t204374, uint32_t(3)); }); });
(void)({ const Value t204376 = P14_87322; ({ const Value t204377[] = {({ const Value t204378[] = {TX(10620)}; call(G.shut_3781, undefined, t204378, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.8)}; invoke(t204376, NM(183), SITE(131605), t204377, uint32_t(4)); }); });
(void)({ const Value t204379 = P14_87322; ({ const Value t204380[] = {({ const Value t204381[] = {TX(10621)}; call(G.arch2_3780, undefined, t204381, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t204379, NM(183), SITE(131606), t204380, uint32_t(4)); }); });
(void)({ const Value t204382 = P14_87322; ({ const Value t204383[] = {({ const Value t204384[] = {TX(10622)}; call(G.half2_3779, undefined, t204384, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t204382, NM(236), SITE(131607), t204383, uint32_t(4)); }); });
(void)({ const Value t204385 = P14_87322; ({ const Value t204386[] = {({ const Value t204387[] = {TX(10623)}; call(G.run4_3782, undefined, t204387, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t204385, NM(1804), SITE(131608), t204386, uint32_t(4)); }); });
(void)({ const Value t204388 = P14_87322; ({ const Value t204389[] = {({ const Value t204390[] = {TX(10624)}; call(G.half2_3779, undefined, t204390, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1766), Value(0.35)})})}; invoke(t204388, NM(236), SITE(131609), t204389, uint32_t(4)); }); });
(void)({ const Value t204391 = P14_87322; ({ const Value t204392[] = {({ const Value t204393[] = {TX(10625)}; call(G.arch2_3780, undefined, t204393, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.35)}; invoke(t204391, NM(183), SITE(131610), t204392, uint32_t(4)); }); });
(void)({ const Value t204394 = P14_87322; ({ const Value t204395[] = {({ const Value t204396[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov2_3783, undefined, t204396, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t204394, NM(236), SITE(131611), t204395, uint32_t(4)); }); });
(void)({ const Value t204397 = P14_87322; ({ const Value t204398[] = {({ const Value t204399[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov2_3783, undefined, t204399, uint32_t(3)); }), TX(1424)}; invoke(t204397, NM(181), SITE(131612), t204398, uint32_t(2)); }); });
(void)({ const Value t204400 = P14_87322; ({ const Value t204401[] = {({ const Value t204402[] = {TX(10626)}; call(G.shut_3781, undefined, t204402, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t204400, NM(96), SITE(131613), t204401, uint32_t(2)); }); });
(void)({ const Value t204403 = P14_87322; ({ const Value t204404[] = {({ const Value t204405[] = {TX(10627)}; call(G.shut_3781, undefined, t204405, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t204403, NM(1805), SITE(131614), t204404, uint32_t(4)); }); });
(void)({ const Value t204406 = P14_87322; ({ const Value t204407[] = {TX(1857), ({ const Value t204408[] = {TX(10628)}; call(G.shut_3781, undefined, t204408, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t204406, NM(257), SITE(131615), t204407, uint32_t(3)); }); });
(void)({ const Value t204409 = P14_87322; ({ const Value t204410[] = {TX(46), ({ const Value t204411[] = {TX(10629)}; call(G.shut_3781, undefined, t204411, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t204409, NM(257), SITE(131616), t204410, uint32_t(3)); }); });
(void)({ const Value t204412 = P14_87322; ({ const Value t204413[] = {TX(160), ({ const Value t204414[] = {TX(10630)}; call(G.shut_3781, undefined, t204414, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t204412, NM(257), SITE(131617), t204413, uint32_t(3)); }); });
(void)({ const Value t204415 = P14_87322; ({ const Value t204416[] = {({ const Value t204417[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box6_3784, undefined, t204417, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t204415, NM(96), SITE(131618), t204416, uint32_t(3)); }); });
(void)({ const Value t204418 = P14_87322; ({ const Value t204419[] = {({ const Value t204420[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box6_3784, undefined, t204420, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t204418, NM(96), SITE(131619), t204419, uint32_t(2)); }); });
(void)({ const Value t204421 = P14_87322; ({ const Value t204422[] = {({ const Value t204423[] = {TX(10631)}; call(G.shut_3781, undefined, t204423, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t204421, NM(1805), SITE(131620), t204422, uint32_t(4)); }); });
(void)({ const Value t204424 = P14_87322; ({ const Value t204425[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t204424, NM(573), SITE(131621), t204425, uint32_t(4)); }); });
(void)({ const Value t204426 = P14_87322; ({ const Value t204427[] = {({ const Value t204428[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box6_3784, undefined, t204428, uint32_t(5)); }), TX(1424)}; invoke(t204426, NM(181), SITE(131622), t204427, uint32_t(2)); }); });
(void)({ const Value t204429 = P14_87322; ({ const Value t204430[] = {({ const Value t204431[] = {TX(10632)}; call(G.arch2_3780, undefined, t204431, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t204429, NM(183), SITE(131623), t204430, uint32_t(4)); }); });
Value u_87324 = ({ const Value t204432[] = {TX(10633)}; call(G.half2_3779, undefined, t204432, uint32_t(1)); });
(void)({ const Value t204433 = P14_87322; ({ const Value t204434[] = {u_87324, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t204433, NM(236), SITE(131624), t204434, uint32_t(4)); }); });
(void)({ const Value t204435 = P14_87322; ({ const Value t204436[] = {u_87324, Value(0.4), TX(1424), Value(0.7)}; invoke(t204435, NM(183), SITE(131625), t204436, uint32_t(4)); }); });
(void)({ const Value t204437 = P14_87322; ({ const Value t204438[] = {({ const Value t204439[] = {TX(10634)}; call(G.arch2_3780, undefined, t204439, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t204437, NM(183), SITE(131626), t204438, uint32_t(4)); }); });
(void)({ const Value t204440 = P14_87322; ({ const Value t204441[] = {({ const Value t204442[] = {TX(10635)}; call(G.run4_3782, undefined, t204442, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.65)}; invoke(t204440, NM(1804), SITE(131627), t204441, uint32_t(4)); }); });
return undefined;
}
// cut2 123465
Value w14884(const Call& c) { (void)c;     Value d_87494 = c[0]; 
Value t_87495 = ({ const Value t206262 = d_87494; ({ const Value t206263[] = {regex(TX(10944), "g")}; invoke(t206262, NM(1045), SITE(132232), t206263, uint32_t(1)); }); }); Value out10_87496 = Value(array());
Value c2_87497 = TX(1643); Value p_87498 = Value(array());
for (Walk t206264(t_87495); t206264.next();) { Value q2_87499 = t206264.now();
{
if (truthy(({ const Value t206265 = regex(TX(10945), ""); ({ const Value t206266[] = {q2_87499}; invoke(t206265, NM(210), SITE(132233), t206266, uint32_t(1)); }); }))) {
{
(void)(c2_87497 = q2_87499);
continue;
}
}
(void)({ const Value t206267 = p_87498; ({ const Value t206268[] = {Value(num(q2_87499))}; invoke(t206267, NM(2), SITE(132234), t206268, uint32_t(1)); }); });
if (({ Value t206270 = lengthOf(p_87498, SITE(132235)); equal(t206270, ({ Value t206269 = made(SHAPE(2077), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t206269, c2_87497); })); })) {
{
(void)({ const Value t206271 = out10_87496; ({ const Value t206272[] = {listed({c2_87497, p_87498})}; invoke(t206271, NM(2), SITE(132236), t206272, uint32_t(1)); }); });
(void)(p_87498 = Value(array()));
if (equal(c2_87497, TX(1643))) {
(void)(c2_87497 = TX(1894));
}
}
}
}
}
return out10_87496;
}
// function 124850
Value w14946(const Call& c) { (void)c;     const Value t208631 = listOf(c[0]); Value q2_87838 = element(t208631, 0.0); Value a2_87839 = element(t208631, 1.0); 
return listed({q2_87838, (less(a2_87839, Value(0.0), 0) ? TX(1575) : TX(1424)), Value(std::fabs(num(a2_87839)))});
}
// bonnet 125364
Value w14984(const Call& c) { (void)c;     Value P14_88047 = c[0]; 
Value d_88048 = TX(11615);
(void)({ const Value t209451 = P14_88047; ({ const Value t209452[] = {d_88048, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209451, NM(236), SITE(133502), t209452, uint32_t(4)); }); });
(void)({ const Value t209453 = P14_88047; ({ const Value t209454[] = {TX(11616), Value(0.4), TX(2505), Value(0.4)}; invoke(t209453, NM(183), SITE(133503), t209454, uint32_t(4)); }); });
(void)({ const Value t209455 = P14_88047; ({ const Value t209456[] = {TX(11617), Value(0.4), TX(2505), Value(0.4)}; invoke(t209455, NM(183), SITE(133504), t209456, uint32_t(4)); }); });
(void)({ const Value t209457 = P14_88047; ({ const Value t209458[] = {TX(11618), Value(0.7), TX(1424), Value(0.9)}; invoke(t209457, NM(183), SITE(133505), t209458, uint32_t(4)); }); });
(void)({ const Value t209459 = P14_88047; ({ const Value t209460[] = {TX(11619), Value(0.7), TX(1424), Value(0.9)}; invoke(t209459, NM(183), SITE(133506), t209460, uint32_t(4)); }); });
return undefined;
}
// light 126814
Value w15037(const Call& c) { (void)c;     Value t_88357 = c[0]; Value lamps3_88358 = c[1]; 
return Value(!!truthy(lamps3_88358));
}
// function 128447
Value w15096(const Call& c) { (void)c;   const Value s2_88845 = c.fn->held_()[0];  const Value t214779 = listOf(c[0]); Value x_88849 = element(t214779, 0.0); Value y_88850 = element(t214779, 1.0); 
return glue({Value((num(s2_88845) * num(x_88849))), TX(1), y_88850});
}
// draw 130664
Value w15210(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89528 = c[0]; Value L3_89529 = c[1]; Value X_89530 = c[2]; 
const Value t219012 = listOf(({ const Value t219011[] = {P14_89528, L3_89529, X_89530, made(SHAPE(2086), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap2_3953, undefined, t219011, uint32_t(4)); })); Value x_89531 = element(t219012, 0.0); Value y_89532 = element(t219012, 1.0);
for (Walk t219013(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t219013.next();) { Value e_89533 = t219013.now();
{
Value d_89534 = ({ const Value t219014[] = {Value(((num(x_89531) * num(add(e_89533, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_89531) * num(add(e_89533, Value(0.08)))) * 0.92)), Value((num(y_89532) - 5.0))}; call(G.two5_3962, undefined, t219014, uint32_t(4)); });
if (truthy(get(get(P14_89528, NM(112), SITE(136992)), NM(381), SITE(136993)))) {
{
if (truthy(e_89533)) {
(void)({ const Value t219015[] = {P14_89528, Value(((num(x_89531) * num(e_89533)) * 1.12)), Value(((num(x_89531) * num(e_89533)) * 0.92)), Value(6.0), Value((num(y_89532) - 5.0)), Value(1.5), Value((num(x_89531) * 0.085)), made(SHAPE(2097), {Value(10.0)})}; call(G.wing2_3951, undefined, t219015, uint32_t(8)); });
} else {
(void)({ const Value t219016[] = {P14_89528, Value(0.0), Value(0.0), Value(6.0), Value((num(y_89532) - 5.0)), Value(1.5), Value((num(x_89531) * 0.085)), made(SHAPE(2097), {Value(10.0)})}; call(G.wing2_3951, undefined, t219016, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t219017 = P14_89528; ({ const Value t219018[] = {d_89534, Value(1.5), TX(1575), Value(0.24)}; invoke(t219017, NM(1804), SITE(136994), t219018, uint32_t(4)); }); });
(void)({ const Value t219019[] = {P14_89528, ({ const Value t219020[] = {Value(((num(x_89531) * num(add(e_89533, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_89531) * num(add(e_89533, Value(0.16)))) * 0.92)), Value((num(y_89532) - 5.0))}; call(G.two5_3962, undefined, t219020, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim10_3952, undefined, t219019, uint32_t(4)); });
}
}
return undefined;
}
// q2 130777
Value f15228(Value d_89615, Value c2_89616, Value a2_89617, Value P14_89603) { 
return ({ const Value t219229 = P14_89603; ({ const Value t219230[] = {d_89615, c2_89616, a2_89617}; invoke(t219229, NM(96), SITE(137015), t219230, uint32_t(3)); }); });
}
// COLOUR 130993
Value w15249(const Call& c) { Globals& G = *now_; (void)c;     Value i_89728 = c[0]; Value v_89729 = c[1]; 
Value p_89730 = ({ const Value t219449 = ({ const Value t219448[] = {i_89728, v_89729}; call(G.paintOf2_1261, undefined, t219448, uint32_t(2)); }); truthy(t219449) ? t219449 : Value(object()); });
return listed({({ const Value t219450[] = {(truthy(({ const Value t219451 = regex(TX(13373), ""); ({ const Value t219452[] = {({ const Value t219453 = get(p_89730, NM(128), SITE(137047)); truthy(t219453) ? t219453 : TX(2); })}; invoke(t219451, NM(210), SITE(137048), t219452, uint32_t(1)); }); })) ? get(p_89730, NM(128), SITE(137046)) : TX(13372))}; call(G.hex7_3969, undefined, t219450, uint32_t(1)); }), (truthy(get(p_89730, NM(13), SITE(137052))) ? ({ const Value t219454[] = {get(p_89730, NM(13), SITE(137049))}; call(G.hex7_3969, undefined, t219454, uint32_t(1)); }) : (truthy(get(p_89730, NM(497), SITE(137051))) ? ({ const Value t219455[] = {get(p_89730, NM(497), SITE(137050))}; call(G.hex7_3969, undefined, t219455, uint32_t(1)); }) : null))});
}
// zz 131160
double f15300(Value u_89935) { 
return ((-20.0) - (num(u_89935) * 100.0));
}
// function 132102
Value w15412(const Call& c) { (void)c;     Value c2_90383 = c[0]; 
return Value((num(c2_90383) / 255.0));
}
// sheet 132238
Value w15428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1321), SITE(138392)))) {
return get(self, NM(1321), SITE(138393));
}
Value c2_90443 = ({ const Value t220995 = ({ const Value t220993 = ({ const Value t220991 = global(NM(5), SITE(138394)); ({ const Value t220992[] = {TX(18)}; invoke(t220991, NM(39), SITE(138395), t220992, uint32_t(1)); }); }); ({ const Value t220994[] = {TX(19)}; invoke(t220993, NM(41), SITE(138396), t220994, uint32_t(1)); }); }); set(self, NM(128), t220995, SITE(138397)); t220995; });
(void)({ const Value t220998 = ({ const Value t220996 = get(self, NM(312), SITE(138398)); ({ const Value t220997[] = {Value(1024.0), Value(1024.0)}; invoke(t220996, NM(1321), SITE(138399), t220997, uint32_t(2)); }); }); set(self, NM(1321), t220998, SITE(138400)); t220998; });
for (Walk t220999(listed({Value(0.0), Value(1.0)})); t220999.next();) { Value inner2_90444 = t220999.now();
{
(void)({ const double t221000 = 512.0; set(get(c2_90443, NM(1497), SITE(138401)), NM(27), Value(t221000), SITE(138402)); t221000; });
(void)({ const double t221001 = 280.0; set(get(c2_90443, NM(1497), SITE(138403)), NM(40), Value(t221001), SITE(138404)); t221001; });
(void)({ const Value t221002 = c2_90443; ({ const Value t221003[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t221002, NM(1039), SITE(138405), t221003, uint32_t(6)); }); });
(void)f3300(({ const Value t221004[] = {c2_90443, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2690, t221004, uint32_t(3)); }), 10.3, 5.6, inner2_90444);
(void)({ const Value t221005 = get(self, NM(312), SITE(138406)); ({ const Value t221006[] = {get(self, NM(1321), SITE(138407)), get(c2_90443, NM(1497), SITE(138408)), Value((num(inner2_90444) * 512.0)), Value(744.0), Value(false)}; invoke(t221005, NM(161), SITE(138409), t221006, uint32_t(5)); }); });
}
}
(void)({ const Value t221007 = get(self, NM(312), SITE(138410)); ({ const Value t221008[] = {get(self, NM(1321), SITE(138411))}; invoke(t221007, NM(3091), SITE(138412), t221008, uint32_t(1)); }); });
return get(self, NM(1321), SITE(138413));
}
// P14 132363
Value w15440(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_90546 = num(c.fn->held_()[0]); const double jr_90545 = num(c.fn->held_()[1]);  Value x_90556 = c[0]; 
return listed({({ const Value t221267 = self; ({ const Value t221268[] = {x_90556, Value(jl_90546), Value(0.24)}; invoke(t221267, NM(53), SITE(138570), t221268, uint32_t(3)); }); }), ({ const Value t221269 = self; ({ const Value t221270[] = {x_90556, Value(jl_90546), Value(6.14)}; invoke(t221269, NM(53), SITE(138571), t221270, uint32_t(3)); }); }), ({ const Value t221271 = self; ({ const Value t221272[] = {x_90556, Value(jr_90545), Value(6.14)}; invoke(t221271, NM(53), SITE(138572), t221272, uint32_t(3)); }); }), ({ const Value t221273 = self; ({ const Value t221274[] = {x_90556, Value(jr_90545), Value(0.24)}; invoke(t221273, NM(53), SITE(138573), t221274, uint32_t(3)); }); })});
}
// round 132669
Value w15460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90725 = c[0]; 
double a2_90726 = (num(get(G.WC_1083, NM(95), SITE(138946))) - 0.3); Value b_90727 = add(get(G.WC_1083, NM(96), SITE(138947)), Value(0.3)); double F6_90728 = (num(get(G.WC_1083, NM(108), SITE(138948))) - 0.4);
if ((((!equal(get(get(self, NM(53), SITE(138949)), NM(56), SITE(138950)), TX(41)) || less(({ const Value t221724[] = {get(q2_90725, NM(7), SITE(138951)), get(q2_90725, NM(2553), SITE(138952))}; call(G.max11_4038, undefined, t221724, uint32_t(2)); }), Value(a2_90726), 2)) || less(({ const Value t221725[] = {get(q2_90725, NM(7), SITE(138953)), get(q2_90725, NM(2553), SITE(138954))}; call(G.min11_4037, undefined, t221725, uint32_t(2)); }), b_90727, 3)) || less(({ const Value t221726[] = {get(q2_90725, NM(112), SITE(138955)), get(q2_90725, NM(504), SITE(138956))}; call(G.max11_4038, undefined, t221726, uint32_t(2)); }), Value(F6_90728), 2))) {
return listed({get(q2_90725, NM(2553), SITE(138957)), get(q2_90725, NM(504), SITE(138958))});
}
return (less(get(q2_90725, NM(112), SITE(138961)), Value((F6_90728 + 0.02)), 1) ? listed({get(q2_90725, NM(7), SITE(138959)), Value(F6_90728)}) : listed({get(q2_90725, NM(2553), SITE(138960)), Value(F6_90728)}));
}
// function 133265
Value w15497(const Call& c) { (void)c;     Value a2_90998 = c[0]; Value b_90999 = c[1]; 
return Value(({ Value t222599 = get(b_90999, NM(217), SITE(139789)); (num(t222599) - num(get(a2_90998, NM(217), SITE(139790)))); }));
}
// stamp 133978
Value w15557(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_91332 = c[0]; 
(void)({ const Value t223306 = ({ const Value t223305[] = {get(self, NM(4), SITE(140385))}; call(G.heavenOf_1438, undefined, t223305, uint32_t(1)); }); ({ const Value t223307[] = {K_91332}; invoke(t223306, NM(1188), SITE(140386), t223307, uint32_t(1)); }); });
return K_91332;
}
// function 134049
Value w15572(const Call& c) { (void)c;   const double q2_91416 = num(c.fn->held_()[0]);  Value k_91418 = c[0]; 
return Value((num(k_91418) * q2_91416));
}
// script 137873
Value w15923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_93020 = c[0]; 
(void)({ const Value t228636 = q2_93020; set(self, NM(554), t228636, SITE(144037)); t228636; });
(void)({ const double t228637 = (-1.0); set(self, NM(135), Value(t228637), SITE(144038)); t228637; });
(void)({ const Value t228638 = self; invoke(t228638, NM(494), SITE(144039), nullptr, uint32_t(0)); });
return undefined;
}
// sail 139322
Value w16009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93561 = c[0]; Value v_93562 = c[1]; 
Value c2_93563 = get(self, NM(1772), SITE(145718));
if (!truthy(c2_93563)) {
return undefined;
}
Value k_93564 = get(v_93562, NM(135), SITE(145719)); Value y_93565 = get(v_93562, NM(8), SITE(145720)); Value g_93566 = get(self, NM(3158), SITE(145721));
(void)({ const Value t230655 = get(G.C_30, NM(36), SITE(145722)); set(x_93561, NM(158), t230655, SITE(145723)); t230655; });
(void)({ const double t230656 = 1.2; set(x_93561, NM(162), Value(t230656), SITE(145724)); t230656; });
(void)({ const Value t230657 = TX(13741); set(x_93561, NM(25), t230657, SITE(145725)); t230657; });
if (truthy(get(c2_93563, NM(2088), SITE(145726)))) {
{
double r4_93578 = (0.9 * num(k_93564));
(void)({ const Value t230658 = x_93561; invoke(t230658, NM(31), SITE(145727), nullptr, uint32_t(0)); });
(void)({ const Value t230659 = x_93561; ({ const Value t230660[] = {({ const Value t230661 = v_93562; ({ const Value t230662[] = {get(c2_93563, NM(7), SITE(145728))}; invoke(t230661, NM(83), SITE(145729), t230662, uint32_t(1)); }); }), Value((num(y_93565) - (num(get(c2_93563, NM(8), SITE(145730))) * num(k_93564))))}; invoke(t230659, NM(180), SITE(145731), t230660, uint32_t(2)); }); });
(void)({ const Value t230663 = x_93561; ({ const Value t230664[] = {get(c2_93563, NM(95), SITE(145732))}; invoke(t230663, NM(556), SITE(145733), t230664, uint32_t(1)); }); });
(void)({ const Value t230665 = x_93561; invoke(t230665, NM(159), SITE(145734), nullptr, uint32_t(0)); });
{ double i_93579 = 0.0;
for (; (i_93579 <= 12.0); (i_93579 = (i_93579 + 1.0))) {
{
double a2_93580 = ((M_PI * i_93579) / 12.0); double f4_93581 = (1.0 + (0.14 * std::sin(({ double t230667 = (i_93579 * 2.4); (t230667 + (num(get(c2_93563, NM(122), SITE(145735))) * 6.0)); }))));
(void)({ const Value t230668 = x_93561; ({ const Value t230669[] = {Value((((-std::cos(a2_93580)) * r4_93578) * f4_93581)), Value((((((-std::sin(a2_93580)) * r4_93578) * 0.5) * f4_93581) + (truthy(Jmod(i_93579, 2.0)) ? (0.06 * num(k_93564)) : 0.0)))}; invoke(t230668, NM(165), SITE(145736), t230669, uint32_t(2)); }); });
}
} }
(void)({ const Value t230670 = x_93561; invoke(t230670, NM(164), SITE(145737), nullptr, uint32_t(0)); });
(void)({ const Value t230671 = x_93561; invoke(t230671, NM(161), SITE(145738), nullptr, uint32_t(0)); });
(void)({ const Value t230672 = x_93561; invoke(t230672, NM(163), SITE(145739), nullptr, uint32_t(0)); });
(void)({ const Value t230673 = x_93561; invoke(t230673, NM(159), SITE(145740), nullptr, uint32_t(0)); });
{ double i_93582 = (-1.0);
for (; (i_93582 < 2.0); (i_93582 = (i_93582 + 1.0))) {
{
(void)({ const Value t230675 = x_93561; ({ const Value t230676[] = {Value(((i_93582 * r4_93578) * 0.7)), Value(0.0)}; invoke(t230675, NM(166), SITE(145741), t230676, uint32_t(2)); }); });
(void)({ const Value t230677 = x_93561; ({ const Value t230678[] = {Value(({ double t230680 = ((i_93582 * r4_93578) * 0.3); (t230680 + ((std::sin(({ double t230679 = (num(get(c2_93563, NM(122), SITE(145742))) * 5.0); (t230679 + i_93582); })) * 0.2) * num(k_93564))); })), Value((r4_93578 * 0.7)), Value(({ double t230681 = (0.1 * num(k_93564)); (t230681 * i_93582); })), Value((r4_93578 * 1.3))}; invoke(t230677, NM(212), SITE(145743), t230678, uint32_t(4)); }); });
}
} }
(void)({ const double t230682 = 0.6; set(x_93561, NM(45), Value(t230682), SITE(145744)); t230682; });
(void)({ const Value t230683 = x_93561; invoke(t230683, NM(163), SITE(145745), nullptr, uint32_t(0)); });
(void)({ const Value t230684 = x_93561; invoke(t230684, NM(38), SITE(145746), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t230685 = self; ({ const Value t230686[] = {get(get(g_93566, NM(1772), SITE(145747)), NM(7), SITE(145748)), get(get(g_93566, NM(1772), SITE(145749)), NM(8), SITE(145750))}; invoke(t230685, NM(929), SITE(145751), t230686, uint32_t(2)); }); });
Value ax2_93567 = ({ const Value t230687 = v_93562; ({ const Value t230688[] = {({ Value t230689 = get(self, NM(222), SITE(145752)); add(t230689, get(self, NM(1818), SITE(145753))); })}; invoke(t230687, NM(83), SITE(145754), t230688, uint32_t(1)); }); }); double ay2_93568 = (num(y_93565) - (num(get(self, NM(3405), SITE(145755))) * num(k_93564))); double cx_93569 = (num(ax2_93567) - (num(get(c2_93563, NM(217), SITE(145756))) * num(k_93564))); Value f3_93570 = get(c2_93563, NM(524), SITE(145757)); double r_93571 = (Jmax(0.14, (num(get(c2_93563, NM(126), SITE(145758))) * num(f3_93570))) * num(k_93564)); double cy_93572 = ({ double t230690 = (num(y_93565) - (r_93571 * 0.3)); Jmin(t230690, (num(y_93565) - (num(get(c2_93563, NM(182), SITE(145759))) * num(k_93564)))); }); double tilt2_93573 = (num(get(c2_93563, NM(95), SITE(145760))) * 0.8); double deep4_93574 = (r_93571 * (0.55 + (0.25 * num(f3_93570)))); double flap_93575 = (((std::sin((num(get(self, NM(123), SITE(145761))) * 31.0)) * 0.03) * num(k_93564)) * num(f3_93570));
if ((less(f3_93570, Value(0.12), 0) && less(get(c2_93563, NM(122), SITE(145762)), Value(0.6), 1))) {
{
(void)({ const Value t230691 = x_93561; invoke(t230691, NM(159), SITE(145763), nullptr, uint32_t(0)); });
(void)({ const Value t230692 = x_93561; ({ const Value t230693[] = {ax2_93567, Value(ay2_93568)}; invoke(t230692, NM(166), SITE(145764), t230693, uint32_t(2)); }); });
(void)({ const Value t230694 = x_93561; ({ const Value t230695[] = {Value((num(ax2_93567) - (0.8 * num(k_93564)))), Value((num(y_93565) - 1.0)), Value((num(add(ax2_93567, Value(cx_93569))) / 2.0)), Value((num(y_93565) - 1.0))}; invoke(t230694, NM(212), SITE(145765), t230695, uint32_t(4)); }); });
(void)({ const Value t230696 = x_93561; ({ const Value t230697[] = {Value((cx_93569 + (0.5 * num(k_93564)))), Value((num(y_93565) - (0.05 * num(k_93564))))}; invoke(t230696, NM(165), SITE(145766), t230697, uint32_t(2)); }); });
(void)({ const Value t230698 = x_93561; invoke(t230698, NM(163), SITE(145767), nullptr, uint32_t(0)); });
(void)({ const Value t230699 = x_93561; invoke(t230699, NM(159), SITE(145768), nullptr, uint32_t(0)); });
(void)({ const Value t230700 = x_93561; ({ const Value t230701[] = {Value((cx_93569 - (0.9 * num(k_93564)))), Value((num(y_93565) - 1.0))}; invoke(t230700, NM(166), SITE(145769), t230701, uint32_t(2)); }); });
{ double i_93583 = 0.0;
for (; (i_93583 < 9.0); (i_93583 = (i_93583 + 1.0))) {
(void)({ const Value t230703 = x_93561; ({ const Value t230704[] = {Value((cx_93569 + (((-0.85) + (i_93583 * 0.18)) * num(k_93564)))), Value((num(y_93565) - ((0.1 + (0.13 * std::fabs(std::sin((i_93583 * 1.9))))) * num(k_93564)))), Value((cx_93569 + (((-0.75) + (i_93583 * 0.18)) * num(k_93564)))), Value((num(y_93565) - (0.03 * num(k_93564))))}; invoke(t230703, NM(212), SITE(145770), t230704, uint32_t(4)); }); });
} }
(void)({ const Value t230705 = x_93561; invoke(t230705, NM(164), SITE(145771), nullptr, uint32_t(0)); });
(void)({ const Value t230706 = x_93561; invoke(t230706, NM(161), SITE(145772), nullptr, uint32_t(0)); });
(void)({ const Value t230707 = x_93561; invoke(t230707, NM(163), SITE(145773), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t230708 = x_93561; invoke(t230708, NM(31), SITE(145774), nullptr, uint32_t(0)); });
(void)({ const Value t230709 = x_93561; ({ const Value t230710[] = {Value(cx_93569), Value(cy_93572)}; invoke(t230709, NM(180), SITE(145775), t230710, uint32_t(2)); }); });
(void)({ const Value t230711 = x_93561; ({ const Value t230712[] = {Value((-tilt2_93573))}; invoke(t230711, NM(556), SITE(145776), t230712, uint32_t(1)); }); });
(void)({ const Value t230713 = x_93561; invoke(t230713, NM(159), SITE(145777), nullptr, uint32_t(0)); });
(void)({ const Value t230714 = x_93561; ({ const Value t230715[] = {Value(0.0), Value((-r_93571))}; invoke(t230714, NM(166), SITE(145778), t230715, uint32_t(2)); }); });
(void)({ const Value t230716 = x_93561; ({ const Value t230717[] = {Value(((-deep4_93574) * 1.25)), Value((((-r_93571) * 1.02) + flap_93575)), Value(((-deep4_93574) * 1.25)), Value(((r_93571 * 1.02) + flap_93575)), Value(0.0), Value(r_93571)}; invoke(t230716, NM(213), SITE(145779), t230717, uint32_t(6)); }); });
(void)({ const Value t230718 = x_93561; ({ const Value t230719[] = {Value((deep4_93574 * 0.1)), Value(0.0), Value(0.0), Value((-r_93571))}; invoke(t230718, NM(212), SITE(145780), t230719, uint32_t(4)); }); });
(void)({ const Value t230720 = x_93561; invoke(t230720, NM(161), SITE(145781), nullptr, uint32_t(0)); });
(void)({ const Value t230721 = x_93561; invoke(t230721, NM(163), SITE(145782), nullptr, uint32_t(0)); });
(void)({ const double t230722 = 0.8; set(x_93561, NM(162), Value(t230722), SITE(145783)); t230722; });
(void)({ const double t230723 = 0.75; set(x_93561, NM(45), Value(t230723), SITE(145784)); t230723; });
(void)({ const Value t230724 = x_93561; invoke(t230724, NM(159), SITE(145785), nullptr, uint32_t(0)); });
{ double i_93584 = 0.0;
for (; (i_93584 < 3.0); (i_93584 = (i_93584 + 1.0))) {
{
Value q2_93585 = ({ Value t230726 = G.CANOPY_4273; element(t230726, i_93584); });
(void)({ const Value t230727 = x_93561; ({ const Value t230728[] = {Value(0.0), Value((r_93571 * num(q2_93585)))}; invoke(t230727, NM(166), SITE(145786), t230728, uint32_t(2)); }); });
(void)({ const Value t230729 = x_93561; ({ const Value t230730[] = {Value(((-deep4_93574) * 0.55)), Value(((r_93571 * num(q2_93585)) * 1.08)), Value((((-deep4_93574) * 0.92) * std::sqrt((1.0 - ((num(q2_93585) * num(q2_93585)) * 0.8))))), Value(((r_93571 * num(q2_93585)) * 0.75))}; invoke(t230729, NM(212), SITE(145787), t230730, uint32_t(4)); }); });
}
} }
(void)({ const Value t230731 = x_93561; invoke(t230731, NM(163), SITE(145788), nullptr, uint32_t(0)); });
(void)({ const Value t230732 = x_93561; invoke(t230732, NM(38), SITE(145789), nullptr, uint32_t(0)); });
(void)({ const double t230733 = 0.8; set(x_93561, NM(162), Value(t230733), SITE(145790)); t230733; });
(void)({ const Value t230734 = x_93561; invoke(t230734, NM(159), SITE(145791), nullptr, uint32_t(0)); });
Value jx_93576 = ({ const Value t230735[] = {Value(cx_93569), ax2_93567, Value(0.62)}; call(G.mix13_4204, undefined, t230735, uint32_t(3)); }); Value jy_93577 = ({ const Value t230736[] = {Value(cy_93572), Value(ay2_93568), Value(0.62)}; call(G.mix13_4204, undefined, t230736, uint32_t(3)); });
{ double i_93586 = 0.0;
for (; (i_93586 < 5.0); (i_93586 = (i_93586 + 1.0))) {
{
(void)({ const Value t230738 = x_93561; ({ const Value t230739[] = {Value((cx_93569 + ((std::sin(tilt2_93573) * r_93571) * num(({ Value t230740 = G.LINES3_4274; element(t230740, i_93586); }))))), Value((cy_93572 + ((r_93571 * num(({ Value t230741 = G.LINES3_4274; element(t230741, i_93586); }))) * std::cos(tilt2_93573))))}; invoke(t230738, NM(166), SITE(145792), t230739, uint32_t(2)); }); });
(void)({ const Value t230742 = x_93561; ({ const Value t230743[] = {jx_93576, jy_93577}; invoke(t230742, NM(165), SITE(145793), t230743, uint32_t(2)); }); });
}
} }
(void)({ const Value t230744 = x_93561; ({ const Value t230745[] = {jx_93576, jy_93577}; invoke(t230744, NM(166), SITE(145794), t230745, uint32_t(2)); }); });
(void)({ const Value t230746 = x_93561; ({ const Value t230747[] = {ax2_93567, Value(ay2_93568)}; invoke(t230746, NM(165), SITE(145795), t230747, uint32_t(2)); }); });
(void)({ const Value t230748 = x_93561; invoke(t230748, NM(163), SITE(145796), nullptr, uint32_t(0)); });
return undefined;
}
// opening 139618
Value w16018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93721 = c[0]; Value ox_93722 = c[1]; Value y_93723 = c[2]; Value k_93724 = c[3]; 
Value q2_93725 = get(self, NM(851), SITE(146167)); const Value t231044 = listOf(get(self, NM(538), SITE(146168))); Value sx_93726 = element(t231044, 0.0); Value sy_93727 = element(t231044, 1.0);
(void)({ const Value t231045 = x_93721; invoke(t231045, NM(31), SITE(146169), nullptr, uint32_t(0)); });
(void)({ const Value t231046 = x_93721; invoke(t231046, NM(159), SITE(146170), nullptr, uint32_t(0)); });
(void)({ const Value t231047 = self; ({ const Value t231048[] = {x_93721, ox_93722, y_93723, k_93724}; invoke(t231047, NM(1081), SITE(146171), t231048, uint32_t(4)); }); });
(void)({ const Value t231049 = TX(252); set(x_93721, NM(25), t231049, SITE(146172)); t231049; });
(void)({ const Value t231050 = x_93721; invoke(t231050, NM(161), SITE(146173), nullptr, uint32_t(0)); });
(void)({ const Value t231051 = x_93721; invoke(t231051, NM(31), SITE(146174), nullptr, uint32_t(0)); });
(void)({ const Value t231052 = x_93721; invoke(t231052, NM(290), SITE(146175), nullptr, uint32_t(0)); });
(void)({ const Value t231053 = TX(13748); set(x_93721, NM(25), t231053, SITE(146176)); t231053; });
(void)({ const Value t231054 = x_93721; ({ const Value t231055[] = {f16019(get(q2_93725, NM(222), SITE(146177)), ox_93722, k_93724), Value(f16020(Value((num(get(q2_93725, NM(13), SITE(146178))) - 0.05)), y_93723, k_93724)), Value((({ Value t231056 = get(q2_93725, NM(223), SITE(146179)); (num(t231056) - num(get(q2_93725, NM(222), SITE(146180)))); }) * num(k_93724))), Value(((({ Value t231057 = get(q2_93725, NM(13), SITE(146181)); (num(t231057) - num(get(q2_93725, NM(655), SITE(146182)))); }) - 0.02) * num(k_93724)))}; invoke(t231054, NM(44), SITE(146183), t231055, uint32_t(4)); }); });
(void)({ const Value t231058 = TX(82); set(x_93721, NM(157), t231058, SITE(146184)); t231058; });
(void)({ const Value t231059 = TX(82); set(x_93721, NM(156), t231059, SITE(146185)); t231059; });
for (Walk t231060(listed({listed({TX(1521), Value(0.19)}), listed({TX(3891), Value(0.15)})})); t231060.next();) { const Value t231061 = listOf(t231060.now()); Value c2_93732 = element(t231061, 0.0); Value w_93733 = element(t231061, 1.0);
{
(void)({ const Value t231062 = c2_93732; set(x_93721, NM(158), t231062, SITE(146186)); t231062; });
(void)({ const double t231063 = (num(w_93733) * num(k_93724)); set(x_93721, NM(162), Value(t231063), SITE(146187)); t231063; });
(void)({ const Value t231064 = x_93721; invoke(t231064, NM(159), SITE(146188), nullptr, uint32_t(0)); });
(void)({ const Value t231065 = x_93721; ({ const Value t231066[] = {f16019(add(sx_93726, Value(0.3)), ox_93722, k_93724), Value(f16020(Value((num(sy_93727) - 0.12)), y_93723, k_93724))}; invoke(t231065, NM(166), SITE(146189), t231066, uint32_t(2)); }); });
(void)({ const Value t231067 = x_93721; ({ const Value t231068[] = {f16019(Value((num(sx_93726) - 0.1)), ox_93722, k_93724), Value(f16020(Value((num(sy_93727) - 0.17)), y_93723, k_93724))}; invoke(t231067, NM(165), SITE(146190), t231068, uint32_t(2)); }); });
(void)({ const Value t231069 = x_93721; ({ const Value t231070[] = {f16019(Value((num(sx_93726) - 0.27)), ox_93722, k_93724), Value(f16020(add(sy_93727, Value(0.38)), y_93723, k_93724))}; invoke(t231069, NM(165), SITE(146191), t231070, uint32_t(2)); }); });
(void)({ const Value t231071 = x_93721; invoke(t231071, NM(163), SITE(146192), nullptr, uint32_t(0)); });
(void)({ const double t231072 = ((num(w_93733) * 0.72) * num(k_93724)); set(x_93721, NM(162), Value(t231072), SITE(146193)); t231072; });
(void)({ const Value t231073 = x_93721; invoke(t231073, NM(159), SITE(146194), nullptr, uint32_t(0)); });
(void)({ const Value t231074 = x_93721; ({ const Value t231075[] = {f16019(Value((num(sx_93726) - 0.3)), ox_93722, k_93724), Value(f16020(add(sy_93727, Value(0.58)), y_93723, k_93724))}; invoke(t231074, NM(166), SITE(146195), t231075, uint32_t(2)); }); });
(void)({ const Value t231076 = x_93721; ({ const Value t231077[] = {f16019(Value((num(sx_93726) - 0.31)), ox_93722, k_93724), Value(f16020(add(sy_93727, Value(0.64)), y_93723, k_93724))}; invoke(t231076, NM(165), SITE(146196), t231077, uint32_t(2)); }); });
(void)({ const Value t231078 = x_93721; invoke(t231078, NM(163), SITE(146197), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231079 = TX(3914); set(x_93721, NM(158), t231079, SITE(146198)); t231079; });
(void)({ const double t231080 = Jmax(1.0, (0.03 * num(k_93724))); set(x_93721, NM(162), Value(t231080), SITE(146199)); t231080; });
(void)({ const Value t231081 = x_93721; invoke(t231081, NM(159), SITE(146200), nullptr, uint32_t(0)); });
(void)({ const Value t231082 = x_93721; ({ const Value t231083[] = {f16019(add(sx_93726, Value(0.5)), ox_93722, k_93724), Value(f16020(add(sy_93727, Value(0.12)), y_93723, k_93724))}; invoke(t231082, NM(166), SITE(146201), t231083, uint32_t(2)); }); });
(void)({ const Value t231084 = x_93721; ({ const Value t231085[] = {f16019(add(sx_93726, Value(0.37)), ox_93722, k_93724), Value(f16020(add(sy_93727, Value(0.45)), y_93723, k_93724))}; invoke(t231084, NM(165), SITE(146202), t231085, uint32_t(2)); }); });
(void)({ const Value t231086 = x_93721; invoke(t231086, NM(163), SITE(146203), nullptr, uint32_t(0)); });
(void)({ const Value t231087 = TX(2629); set(x_93721, NM(25), t231087, SITE(146204)); t231087; });
(void)({ const Value t231088 = x_93721; invoke(t231088, NM(159), SITE(146205), nullptr, uint32_t(0)); });
(void)({ const Value t231089 = x_93721; ({ const Value t231090[] = {f16019(add(get(q2_93725, NM(223), SITE(146206)), Value(0.1)), ox_93722, k_93724), Value(f16020(add(get(q2_93725, NM(655), SITE(146207)), Value(0.02)), y_93723, k_93724))}; invoke(t231089, NM(166), SITE(146208), t231090, uint32_t(2)); }); });
(void)({ const Value t231091 = x_93721; ({ const Value t231092[] = {f16019(add(sx_93726, Value(0.6)), ox_93722, k_93724), Value(f16020(get(q2_93725, NM(655), SITE(146209)), y_93723, k_93724))}; invoke(t231091, NM(165), SITE(146210), t231092, uint32_t(2)); }); });
(void)({ const Value t231093 = x_93721; ({ const Value t231094[] = {f16019(add(sx_93726, Value(0.66)), ox_93722, k_93724), Value(f16020(Value((num(sy_93727) - 0.05)), y_93723, k_93724))}; invoke(t231093, NM(165), SITE(146211), t231094, uint32_t(2)); }); });
(void)({ const Value t231095 = x_93721; ({ const Value t231096[] = {f16019(add(get(q2_93725, NM(223), SITE(146212)), Value(0.1)), ox_93722, k_93724), Value(f16020(Value((num(sy_93727) - 0.2)), y_93723, k_93724))}; invoke(t231095, NM(165), SITE(146213), t231096, uint32_t(2)); }); });
(void)({ const Value t231097 = x_93721; invoke(t231097, NM(161), SITE(146214), nullptr, uint32_t(0)); });
(void)({ const Value t231099 = ({ const Value t231098 = get(self, NM(1021), SITE(146215)); truthy(t231098) ? t231098 : G.FILL2_4201; }); set(x_93721, NM(25), t231099, SITE(146216)); t231099; });
(void)({ const Value t231100 = x_93721; ({ const Value t231101[] = {f16019(Value((num(get(q2_93725, NM(222), SITE(146217))) - 0.1)), ox_93722, k_93724), Value(f16020(add(get(q2_93725, NM(528), SITE(146218)), Value(0.045)), y_93723, k_93724)), Value(((({ Value t231102 = get(q2_93725, NM(223), SITE(146219)); (num(t231102) - num(get(q2_93725, NM(222), SITE(146220)))); }) + 0.2) * num(k_93724))), Value((0.06 * num(k_93724)))}; invoke(t231100, NM(44), SITE(146221), t231101, uint32_t(4)); }); });
(void)({ const Value t231103 = TX(4111); set(x_93721, NM(25), t231103, SITE(146222)); t231103; });
(void)({ const Value t231104 = x_93721; ({ const Value t231105[] = {f16019(Value((num(get(q2_93725, NM(222), SITE(146223))) - 0.1)), ox_93722, k_93724), Value(f16020(add(get(q2_93725, NM(528), SITE(146224)), Value(0.045)), y_93723, k_93724)), Value(((({ Value t231106 = get(q2_93725, NM(223), SITE(146225)); (num(t231106) - num(get(q2_93725, NM(222), SITE(146226)))); }) + 0.2) * num(k_93724))), Value((0.06 * num(k_93724)))}; invoke(t231104, NM(44), SITE(146227), t231105, uint32_t(4)); }); });
(void)({ const Value t231107 = x_93721; invoke(t231107, NM(38), SITE(146228), nullptr, uint32_t(0)); });
(void)({ const Value t231108 = x_93721; invoke(t231108, NM(159), SITE(146229), nullptr, uint32_t(0)); });
(void)({ const Value t231109 = self; ({ const Value t231110[] = {x_93721, ox_93722, y_93723, k_93724}; invoke(t231109, NM(1081), SITE(146230), t231110, uint32_t(4)); }); });
(void)({ const Value t231112 = ({ const Value t231111 = self; invoke(t231111, NM(484), SITE(146231), nullptr, uint32_t(0)); }); set(x_93721, NM(158), t231112, SITE(146232)); t231112; });
(void)({ const double t231113 = 1.0; set(x_93721, NM(162), Value(t231113), SITE(146233)); t231113; });
(void)({ const Value t231114 = TX(82); set(x_93721, NM(156), t231114, SITE(146234)); t231114; });
(void)({ const Value t231115 = x_93721; invoke(t231115, NM(163), SITE(146235), nullptr, uint32_t(0)); });
(void)({ const Value t231116 = x_93721; invoke(t231116, NM(38), SITE(146236), nullptr, uint32_t(0)); });
return undefined;
}
// strip5 140561
Value w16089(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_94219 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_94215 = c.fn->held_()[1]; const Value A3_94210 = c.fn->held_()[2]; const Value q2_94211 = c.fn->held_()[3]; const Value e_94216 = c.fn->held_()[4];  Value x02_94224 = c[0]; Value z0_94225 = c[1]; Value x12_94226 = c[2]; Value z1_94227 = c[3]; Value w_94228 = c[4]; Value c2_94229 = c[5]; Value a2_94230 = c[6]; 
if (({ Value t232462 = add(j_94219->v, Value(54.0)); less(t232462, lengthOf(l_94215, SITE(147408)), 1); })) {
return undefined;
}
double n3_94231 = ({ const double t232464 = ({ double t232463 = (num(x12_94226) - num(x02_94224)); Jhypot(t232463, (num(z1_94227) - num(z0_94225))); }); truthy(t232464) ? t232464 : 1.0; }); double ox_94232 = (((-(num(z1_94227) - num(z0_94225))) / n3_94231) * num(w_94228)); double oz_94233 = (((num(x12_94226) - num(x02_94224)) / n3_94231) * num(w_94228)); Value p_94234 = listed({({ const Value t232465 = self; ({ const Value t232466[] = {A3_94210, q2_94211, Value((num(x02_94224) - ox_94232)), Value((num(z0_94225) - oz_94233)), Value(0.022)}; invoke(t232465, NM(53), SITE(147409), t232466, uint32_t(5)); }); }), ({ const Value t232467 = self; ({ const Value t232468[] = {A3_94210, q2_94211, Value((num(x12_94226) - ox_94232)), Value((num(z1_94227) - oz_94233)), Value(0.022)}; invoke(t232467, NM(53), SITE(147410), t232468, uint32_t(5)); }); }), ({ const Value t232469 = self; ({ const Value t232470[] = {A3_94210, q2_94211, add(x12_94226, Value(ox_94232)), add(z1_94227, Value(oz_94233)), Value(0.022)}; invoke(t232469, NM(53), SITE(147411), t232470, uint32_t(5)); }); }), ({ const Value t232471 = self; ({ const Value t232472[] = {A3_94210, q2_94211, add(x02_94224, Value(ox_94232)), add(z0_94225, Value(oz_94233)), Value(0.022)}; invoke(t232471, NM(53), SITE(147412), t232472, uint32_t(5)); }); })});
for (Walk t232473(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t232473.next();) { const Value t232474 = listOf(t232473.now()); Value i_94235 = element(t232474, 0.0); Value v_94236 = element(t232474, 1.0);
{
(void)({ double t232478 = ({ const double t232476 = num(j_94219->v); j_94219->v = Value((t232476 + 1.0)); t232476; }); ({ const double t232477 = ({ Value t232475 = element(element(p_94234, i_94235), 0.0); (num(t232475) - num(element(e_94216, 0.0))); }); put(l_94215, Value(t232478), Value(t232477)); t232477; }); });
(void)({ double t232482 = ({ const double t232480 = num(j_94219->v); j_94219->v = Value((t232480 + 1.0)); t232480; }); ({ const double t232481 = ({ Value t232479 = element(element(p_94234, i_94235), 1.0); (num(t232479) - num(element(e_94216, 1.0))); }); put(l_94215, Value(t232482), Value(t232481)); t232481; }); });
(void)({ double t232486 = ({ const double t232484 = num(j_94219->v); j_94219->v = Value((t232484 + 1.0)); t232484; }); ({ const double t232485 = ({ Value t232483 = element(element(p_94234, i_94235), 2.0); (num(t232483) - num(element(e_94216, 2.0))); }); put(l_94215, Value(t232486), Value(t232485)); t232485; }); });
(void)({ const double t232488 = 0.0; put(l_94215, Value(({ const double t232487 = num(j_94219->v); j_94219->v = Value((t232487 + 1.0)); t232487; })), Value(t232488)); t232488; });
(void)({ const Value t232490 = v_94236; put(l_94215, Value(({ const double t232489 = num(j_94219->v); j_94219->v = Value((t232489 + 1.0)); t232489; })), t232490); t232490; });
(void)({ double t232493 = ({ const double t232491 = num(j_94219->v); j_94219->v = Value((t232491 + 1.0)); t232491; }); ({ const Value t232492 = element(c2_94229, 0.0); put(l_94215, Value(t232493), t232492); t232492; }); });
(void)({ double t232496 = ({ const double t232494 = num(j_94219->v); j_94219->v = Value((t232494 + 1.0)); t232494; }); ({ const Value t232495 = element(c2_94229, 1.0); put(l_94215, Value(t232496), t232495); t232495; }); });
(void)({ double t232499 = ({ const double t232497 = num(j_94219->v); j_94219->v = Value((t232497 + 1.0)); t232497; }); ({ const Value t232498 = element(c2_94229, 2.0); put(l_94215, Value(t232499), t232498); t232498; }); });
(void)({ const Value t232501 = a2_94230; put(l_94215, Value(({ const double t232500 = num(j_94219->v); j_94219->v = Value((t232500 + 1.0)); t232500; })), t232501); t232501; });
}
}
return undefined;
}
// wants 140920
Value w16112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(122), SITE(147714)), NM(924), SITE(147715))));
}
// function 142210
Value w16262(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_94981 = c.fn->held_()[0]; const Value i_94979 = c.fn->held_()[1];  Value c3_94994 = c[0]; 
Value b2_94995 = ({ const Value t234747[] = {get(c3_94994, NM(110), SITE(149651))}; call(best2_94981, undefined, t234747, uint32_t(1)); });
return glue({TX(13908), get(c3_94994, NM(110), SITE(149652)), TX(4840), (equal(get(c3_94994, NM(110), SITE(149653)), i_94979) ? TX(2415) : TX(2)), TX(13909), ({ const Value t234748[] = {({ const Value t234749[] = {c3_94994}; call(G.called_4343, undefined, t234749, uint32_t(1)); })}; call(G.h_4344, undefined, t234748, uint32_t(1)); }), TX(13910), ({ ({ const Value t234750 = G.U_21; ({ const Value t234751[] = {null, c3_94994}; invoke(t234750, NM(179), SITE(149654), t234751, uint32_t(2)); }); }); (({ const Value t234752 = G.U_21; ({ const Value t234753[] = {TX(2669), get(c3_94994, NM(1841), SITE(149655))}; invoke(t234752, NM(77), SITE(149656), t234753, uint32_t(2)); }); })); }), TX(13911), (less(get(get(c3_94994, NM(1169), SITE(149662)), NM(521), SITE(149663)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_94994, NM(1169), SITE(149657)), NM(521), SITE(149658))) * 1000.0))), TX(13912)) : add(({ const Value t234754 = get(get(c3_94994, NM(1169), SITE(149659)), NM(521), SITE(149660)); ({ const Value t234755[] = {Value(1.0)}; invoke(t234754, NM(174), SITE(149661), t234755, uint32_t(1)); }); }), TX(2502))), TX(13913), (truthy(b2_94995) ? add(TX(13914), ({ const Value t234756 = get(b2_94995, NM(2051), SITE(149664)); ({ const Value t234757[] = {Value(2.0)}; invoke(t234756, NM(174), SITE(149665), t234757, uint32_t(1)); }); })) : add(TX(13915), ({ const Value t234759 = get(({ Value t234758 = get(c3_94994, NM(1337), SITE(149666)); element(t234758, get(get(get(self, NM(3526), SITE(149667)), NM(3550), SITE(149668)), NM(1337), SITE(149669))); }), NM(1860), SITE(149670)); ({ const Value t234760[] = {Value(2.0)}; invoke(t234759, NM(174), SITE(149671), t234760, uint32_t(1)); }); }))), TX(13916)});
}
// function 143687
Value w16425(const Call& c) { (void)c;     Value e_95463 = c[0]; 
return Value((({ double t236660 = ({ Value t236657 = ({ Value t236654 = ({ const Value t236650 = e_95463; ({ const Value t236651[] = {TX(52)}; invoke(t236650, NM(53), SITE(151480), t236651, uint32_t(1)); }); }); add(t236654, Value((0.5 * num(({ const Value t236652 = e_95463; ({ const Value t236653[] = {Value(700.0)}; invoke(t236652, NM(197), SITE(151481), t236653, uint32_t(1)); }); }))))); }); (num(t236657) * num(({ const Value t236655 = e_95463; ({ const Value t236656[] = {Value((-3.0)), Value(2.0)}; invoke(t236655, NM(377), SITE(151482), t236656, uint32_t(2)); }); }))); }); (t236660 * num(({ const Value t236658 = e_95463; ({ const Value t236659[] = {Value(45.0), Value(265.0)}; invoke(t236658, NM(395), SITE(151483), t236659, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143694
Value w16432(const Call& c) { Globals& G = *now_; (void)c;     Value e_95470 = c[0]; 
return Value((({ double t236718 = ({ Value t236715 = ({ const Value t236712[] = {e_95470, TX(2022), TX(14003)}; call(G.at12_4388, undefined, t236712, uint32_t(3)); }); (num(t236715) * num(({ Value t236714 = ({ Value t236713 = get(e_95470, NM(326), SITE(151515)); add(t236713, get(e_95470, NM(3664), SITE(151516))); }); add(t236714, get(e_95470, NM(3663), SITE(151517))); }))); }); (t236718 * num(({ const Value t236716 = e_95470; ({ const Value t236717[] = {Value(78.0), Value(172.0)}; invoke(t236716, NM(395), SITE(151518), t236717, uint32_t(2)); }); }))); }) * 0.5));
}
// function 143705
Value w16443(const Call& c) { Globals& G = *now_; (void)c;     Value e_95481 = c[0]; 
return Value((({ double t236822 = ({ Value t236819 = ({ const Value t236817[] = {e_95481, TX(6576), TX(6407), TX(6579)}; call(G.at12_4388, undefined, t236817, uint32_t(4)); }); (num(t236819) * num(({ Value t236818 = get(e_95481, NM(326), SITE(151564)); add(t236818, Value((0.8 * num(get(e_95481, NM(3664), SITE(151565)))))); }))); }); (t236822 * num(add(Value(0.25), ({ const Value t236820 = e_95481; ({ const Value t236821[] = {Value(35.0), Value(130.0)}; invoke(t236820, NM(395), SITE(151566), t236821, uint32_t(2)); }); })))); }) * 0.7));
}
// function 143783
Value w16515(const Call& c) { (void)c;     Value e_95553 = c[0]; 
return Value((({ Value t237304 = ({ Value t237302 = ({ const Value t237298 = e_95553; ({ const Value t237299[] = {TX(8153)}; invoke(t237298, NM(53), SITE(151801), t237299, uint32_t(1)); }); }); add(t237302, Value((0.4 * num(({ const Value t237300 = e_95553; ({ const Value t237301[] = {TX(182)}; invoke(t237300, NM(53), SITE(151802), t237301, uint32_t(1)); }); }))))); }); (num(t237304) * num(({ Value t237303 = get(e_95553, NM(326), SITE(151803)); add(t237303, Value((0.7 * num(get(e_95553, NM(3664), SITE(151804)))))); }))); }) * 0.7));
}
// function 143834
Value w16562(const Call& c) { Globals& G = *now_; (void)c;     Value e_95600 = c[0]; 
return Value((({ double t237700 = ({ double t237699 = ({ double t237696 = ({ Value t237694 = ({ Value t237692 = ({ const Value t237688 = e_95600; ({ const Value t237689[] = {Value(900.0)}; invoke(t237688, NM(197), SITE(151967), t237689, uint32_t(1)); }); }); add(t237692, Value((0.5 * num(({ const Value t237690 = e_95600; ({ const Value t237691[] = {TX(52)}; invoke(t237690, NM(53), SITE(151968), t237691, uint32_t(1)); }); }))))); }); (num(t237694) * num(({ const Value t237693[] = {e_95600, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_4389, undefined, t237693, uint32_t(4)); }))); }); (t237696 * num(({ const Value t237695[] = {get(e_95600, NM(104), SITE(151969)), Value(14.0), Value(19.0)}; call(G.up3_4386, undefined, t237695, uint32_t(3)); }))); }); (t237699 * num(((equal(get(e_95600, NM(78), SITE(151971)), TX(33)) || equal(get(e_95600, NM(78), SITE(151972)), TX(34))) ? Value(1.0) : ({ const Value t237697 = e_95600; ({ const Value t237698[] = {Value(125.0), Value(262.0)}; invoke(t237697, NM(395), SITE(151970), t237698, uint32_t(2)); }); })))); }); (t237700 * ((equal(get(e_95600, NM(1900), SITE(151973)), Value(6.0)) || equal(get(e_95600, NM(1900), SITE(151974)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 143863
Value w16589(const Call& c) { (void)c;     Value e_95627 = c[0]; 
return Value(((equal(get(e_95627, NM(419), SITE(152062)), TX(156)) || equal(get(e_95627, NM(419), SITE(152063)), TX(1410))) ? 0.35 : 0.0));
}
// function 144030
Value w16695(const Call& c) { (void)c;     Value e_95741 = c[0]; 
return Value(({ Value t238472 = ({ Value t238469 = ({ const Value t238465 = e_95741; ({ const Value t238466[] = {TX(182), TX(52), TX(7992), TX(1799)}; invoke(t238465, NM(53), SITE(152358), t238466, uint32_t(4)); }); }); add(t238469, Value((0.5 * num(({ const Value t238467 = e_95741; ({ const Value t238468[] = {TX(88), TX(1746), TX(199)}; invoke(t238467, NM(53), SITE(152359), t238468, uint32_t(3)); }); }))))); }); (num(t238472) * num(({ const Value t238470 = e_95741; ({ const Value t238471[] = {Value((-1.0)), Value(4.0)}; invoke(t238470, NM(377), SITE(152360), t238471, uint32_t(2)); }); }))); }));
}
// function 144040
Value w16705(const Call& c) { (void)c;     Value e_95751 = c[0]; 
return Value((({ Value t238525 = ({ Value t238521 = get(e_95751, NM(326), SITE(152387)); add(t238521, Value((0.5 * num(get(e_95751, NM(3663), SITE(152388)))))); }); (num(t238525) * num(({ Value t238524 = ({ const Value t238522 = e_95751; ({ const Value t238523[] = {TX(88), TX(1903)}; invoke(t238522, NM(53), SITE(152389), t238523, uint32_t(2)); }); }); add(t238524, Value((0.5 * double(equal(get(e_95751, NM(376), SITE(152390)), TX(14026)))))); }))); }) * 0.55));
}
// function 144697
Value w16858(const Call& c) { (void)c;     const Value t240187 = listOf(c[0]); Value k_96124 = element(t240187, 0.0); Value L3_96125 = element(t240187, 1.0); Value w_96126 = element(t240187, 2.0); 
return listed({k_96124, add(L3_96125, Value((20.0 * std::log10(num(w_96126)))))});
}
// function 145084
Value w16897(const Call& c) { (void)c;     Value p_96285 = c[0]; 
return Value(!equal(get(p_96285, NM(2092), SITE(154329)), TX(204)));
}
// function 146220
Value w17024(const Call& c) { (void)c;   const Value H6_96764 = c.fn->held_()[0];  Value a2_96774 = c[0]; Value b_96775 = c[1]; 
return Value(({ Value t242429 = element(H6_96764, get(a2_96774, NM(49), SITE(155909))); (num(t242429) - num(element(H6_96764, get(b_96775, NM(49), SITE(155910))))); }));
}
// setCar 146607
Value w17119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_97022 = c[0]; Value car3_97023 = c[1]; 
if (!equal(i_97022, get(self, NM(110), SITE(156395)))) {
{
(void)({ const Value t243119 = Value(array()); set(self, NM(2193), t243119, SITE(156396)); t243119; });
(void)({ const Value t243120 = Value(array()); set(self, NM(1271), t243120, SITE(156397)); t243120; });
(void)({ const double t243121 = 0.0; set(self, NM(314), Value(t243121), SITE(156398)); t243121; });
(void)({ const Value t243122 = get(self, NM(760), SITE(156399)); invoke(t243122, NM(178), SITE(156400), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243123 = i_97022; set(self, NM(110), t243123, SITE(156401)); t243123; });
(void)({ const Value t243124 = car3_97023; set(self, NM(930), t243124, SITE(156402)); t243124; });
(void)({ const Value t243132 = ({ const Value t243131 = ({ Value t243126; t243126 = ({ const Value t243127 = car3_97023; if (t243127.none()) goto L243125; get(t243127, NM(2311), SITE(156403)); }); L243125: t243126; }); truthy(t243131) ? t243131 : ({ Value t243129; t243129 = ({ const Value t243130 = car3_97023; if (t243130.none()) goto L243128; get(t243130, NM(1922), SITE(156404)); }); L243128: t243129; }); }); set(self, NM(2097), t243132, SITE(156405)); t243132; });
(void)({ const Value t243133 = get(self, NM(1988), SITE(156406)); ({ const Value t243134[] = {i_97022, ({ Obj* t243135 = object(2); copyInto(t243135, car3_97023); t243135->put(NM(1432), null); Value{t243135}; })}; invoke(t243133, NM(2314), SITE(156407), t243134, uint32_t(2)); }); });
if (truthy(get(self, NM(77), SITE(156408)))) {
(void)({ const bool t243136 = true; set(get(self, NM(77), SITE(156409)), NM(2362), Value(t243136), SITE(156410)); t243136; });
}
Value d_97024 = get(self, NM(2097), SITE(156411));
if (truthy(d_97024)) {
{
(void)({ const Value t243139 = ({ const Value t243137 = get(d_97024, NM(1), SITE(156412)); ({ const Value t243138[] = {Value(function(w17120, "", 2, {d_97024}, 2))}; invoke(t243137, NM(16), SITE(156413), t243138, uint32_t(1)); }); }); set(self, NM(1841), t243139, SITE(156414)); t243139; });
(void)({ const Value t243144 = listed({Value((num(({ const Value t243140 = global(NM(14), SITE(156415)); ({ Arr* t243141 = array(1); spread(t243141, get(self, NM(1841), SITE(156416))); const Value t243141r = invoke(t243140, NM(288), SITE(156417), t243141->a, uint32_t(t243141->n)); keep(t243141); t243141r; }); })) * 1.12)), Value((num(({ const Value t243142 = global(NM(14), SITE(156418)); ({ Arr* t243143 = array(1); spread(t243143, get(d_97024, NM(1), SITE(156419))); const Value t243143r = invoke(t243142, NM(288), SITE(156420), t243143->a, uint32_t(t243143->n)); keep(t243143); t243143r; }); })) * 1.12))}); set(self, NM(13), t243144, SITE(156421)); t243144; });
}
}
return undefined;
}
// function 147950
Value w17224(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_97582 = c[0]; 
return ({ const Value t244971 = self; ({ const Value t244972[] = {v_97582}; invoke(t244971, NM(60), SITE(157982), t244972, uint32_t(1)); }); });
}
// tar 148018
Value w17232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97654 = c[0]; Value as_97655 = c[1]; Value need3_97656 = c[2]; Value snow2_97657 = c[3]; Value soil_97658 = c[4]; 
Value h4_97659 = get(self, NM(120), SITE(158162)); Value own8_97660 = ({ Value t245153; t245153 = ({ const Value t245154 = get(K_97654, NM(1745), SITE(158163)); if (t245154.none()) goto L245152; get(t245154, NM(1432), SITE(158164)); }); L245152: t245153; }); double gy_97661 = ({ double t245156 = ({ double t245155 = (num(element(as_97655, 0.0)) * 0.3); (t245155 + (num(element(as_97655, 1.0)) * 0.59)); }); (t245156 + (num(element(as_97655, 2.0)) * 0.11)); }); bool race_97662 = !equal(get(self, NM(1169), SITE(158165)), Value(false));
if (race_97662) {
{
(void)(as_97655 = ({ const Value t245157 = self; ({ const Value t245158[] = {({ const Value t245159 = own8_97660; truthy(t245159) ? t245159 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t245157, NM(3777), SITE(158166), t245158, uint32_t(1)); }); }));
(void)({ const Value t245164 = ({ const Value t245160[] = {get(K_97654, NM(32), SITE(158167)), ({ const Value t245161 = self; ({ const Value t245162[] = {listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t245161, NM(3777), SITE(158168), t245162, uint32_t(1)); }); }), ({ const Value t245163[] = {get(get(K_97654, NM(171), SITE(158169)), NM(203), SITE(158170)), Value(0.15), Value(0.7)}; call(G.ease_223, undefined, t245163, uint32_t(3)); })}; call(G.mixc2_1626, undefined, t245160, uint32_t(3)); }); set(K_97654, NM(32), t245164, SITE(158171)); t245164; });
}
}
if (((race_97662 && less(get(h4_97659, NM(2906), SITE(158172)), Value(0.0), 1)) && less(get(get(K_97654, NM(171), SITE(158173)), NM(203), SITE(158174)), Value(0.15), 1))) {
{
Value w_97663 = ({ const Value t245165 = self; ({ const Value t245166[] = {listed({Value(208.0), Value(226.0), Value(255.0)})}; invoke(t245165, NM(3777), SITE(158175), t245166, uint32_t(1)); }); });
(void)(snow2_97657 = ({ const Value t245167 = snow2_97657; ({ const Value t245168[] = {Value(function(w17233, "", 2, {w_97663}, 2))}; invoke(t245167, NM(16), SITE(158176), t245168, uint32_t(1)); }); }));
}
}
(void)({ const Value t245173 = ({ const Value t245169[] = {(race_97662 ? as_97655 : ({ const Value t245170[] = {({ const Value t245171[] = {as_97655, listed({Value(gy_97661), Value(gy_97661), Value((gy_97661 * 1.03))}), Value(0.6)}; call(G.mixc2_1626, undefined, t245171, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * num(need3_97656)))}; call(G.mixc2_1626, undefined, t245170, uint32_t(3)); })), snow2_97657, Value((0.8 * num(({ const Value t245172[] = {get(h4_97659, NM(2906), SITE(158177)), Value(0.0), Value(0.8)}; call(G.ease_223, undefined, t245172, uint32_t(3)); }))))}; call(G.mixc2_1626, undefined, t245169, uint32_t(3)); }); set(self, NM(1305), t245173, SITE(158178)); t245173; });
(void)({ const Value t245176 = ({ const Value t245174[] = {({ const Value t245175[] = {get(self, NM(1305), SITE(158179)), G.WHITE30_4478, Value((0.1 + (0.06 * num(get(get(K_97654, NM(171), SITE(158180)), NM(263), SITE(158181))))))}; call(G.mixc2_1626, undefined, t245175, uint32_t(3)); }), Value(0.8)}; call(G.css2_1625, undefined, t245174, uint32_t(2)); }); set(self, NM(955), t245176, SITE(158182)); t245176; });
(void)({ const Value t245179 = ({ const Value t245177[] = {({ const Value t245178[] = {soil_97658, G.WHITE30_4478, Value(0.08)}; call(G.mixc2_1626, undefined, t245178, uint32_t(3)); }), Value(0.8)}; call(G.css2_1625, undefined, t245177, uint32_t(2)); }); set(self, NM(3778), t245179, SITE(158183)); t245179; });
return undefined;
}
// function 148683
Value w17323(const Call& c) { (void)c;     Value p_98224 = c[0]; Value q2_98225 = c[1]; 
return Value(({ Value t246392 = get(p_98224, NM(77), SITE(159255)); (num(t246392) - num(get(q2_98225, NM(77), SITE(159256)))); }));
}
// news 149408
Value w17370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t247161 = ({ Value t247160 = get(get(self, NM(179), SITE(160075)), NM(410), SITE(160076)); equal(t247160, Value(G.LIVE2_1441)); }); !t247161 ? Value(t247161) : get(self, NM(2241), SITE(160077)); }))) {
{
Value w_98440 = get(self, NM(2241), SITE(160078));
(void)({ Value t247162 = get(w_98440, NM(929), SITE(160079)); f1748(t247162, Value(function(w17371, "", 1, {w_98440}, 2)), undefined, undefined); });
}
}
return undefined;
}
// end 149432
Value w17374(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* at14_98446 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_98447 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_98450 = c[0]; 
if (truthy(({ const Value t247190 = at14_98446->v; !truthy(t247190) ? t247190 : Value(({ Value t247189 = get(e_98450, NM(2359), SITE(160113)); equal(t247189, get(at14_98446->v, NM(49), SITE(160114))); })); }))) {
{
if ((!truthy(get(at14_98446->v, NM(1721), SITE(160115))) && (({ Value t247192 = ({ const Value t247191[] = {e_98450}; call(G.fingerTime_46, undefined, t247191, uint32_t(1)); }); (num(t247192) - num(get(at14_98446->v, NM(122), SITE(160116)))); }) < 300.0))) {
{
Value n3_98451 = ({ const Value t247193 = global(NM(1028), SITE(160117)); invoke(t247193, NM(939), SITE(160118), nullptr, uint32_t(0)); });
if (((num(n3_98451) - num(tap_98447->v)) < 350.0)) {
{
(void)({ const double t247194 = Jmod(num(add(get(self, NM(1096), SITE(160119)), Value(1.0))), 3.0); set(self, NM(1096), Value(t247194), SITE(160120)); t247194; });
(void)(tap_98447->v = Value(0.0));
}
} else {
(void)(tap_98447->v = n3_98451);
}
}
}
(void)(at14_98446->v = null);
}
}
return undefined;
}
// function 149742
Value w17404(const Call& c) { (void)c;   const Value o_98538 = c.fn->held_()[0];  Value q3_98539 = c[0]; Value i2_98540 = c[1]; 
return Value((std::fabs((num(q3_98539) - num(({ const Value t247634 = element(o_98538, i2_98540); !t247634.none() ? t247634 : Value((-1.0)); })))) > 0.004));
}
// body3 150388
Value f17478(double a2_98889, double r_98890, Value x_98858, double pw_98866, double ph_98867) { 
(void)({ const Value t248734 = x_98858; invoke(t248734, NM(159), SITE(161900), nullptr, uint32_t(0)); });
(void)({ const Value t248735 = x_98858; ({ const Value t248736[] = {Value((((-pw_98866) / 2.0) - a2_98889)), Value((((-ph_98867) / 2.0) - a2_98889)), Value((pw_98866 + (2.0 * a2_98889))), Value((ph_98867 + (2.0 * a2_98889))), Value((r_98890 + a2_98889))}; invoke(t248735, NM(1507), SITE(161901), t248736, uint32_t(5)); }); });
return undefined;
}
// then 151654
Value w17600(const Call& c) { (void)c;     Value x_99095 = c[0]; Value k_99096 = c[1]; 
return (equal(k_99096, TX(13450)) ? listed({listed({TX(14548), TX(14566), TX(14567)}), listed({TX(14548), TX(14568), TX(14551)})}) : listed({listed({TX(1392), TX(620)}), listed({TX(14552), TX(14569), TX(14570)}), listed({TX(1392), TX(14558)}), listed({TX(14548), TX(14571), TX(14572)}), listed({TX(2), TX(14573)})}));
}
// lines 151717
Value w17620(const Call& c) { Globals& G = *now_; (void)c;     Value x_99112 = c[0]; 
return ({ Arr* t249222 = array(10); t249222->push(listed({TX(2), TX(14636)})); t249222->push(listed({TX(2886), TX(14637), TX(14388)})); t249222->push(listed({TX(14382), TX(14638), TX(14474)})); t249222->push(listed({TX(2886), TX(14639), TX(14388)})); t249222->push(listed({TX(2885), TX(14393), TX(14640)})); t249222->push(listed({TX(2), TX(14641)})); t249222->push(listed({TX(14642), TX(14643), TX(14447)})); t249222->push(listed({TX(2), TX(14644), TX(14645)})); spread(t249222, (truthy(({ const Value t249225 = get(x_99112, NM(447), SITE(162366)); !truthy(t249225) ? t249225 : get(x_99112, NM(337), SITE(162367)); })) ? listed({listed({TX(2), glue({TX(14646), ({ const Value t249223[] = {get(x_99112, NM(447), SITE(162364))}; call(G.sec4_4572, undefined, t249223, uint32_t(1)); }), TX(14647), ({ const Value t249224[] = {get(x_99112, NM(337), SITE(162365))}; call(G.sec4_4572, undefined, t249224, uint32_t(1)); }), TX(14648)})})}) : Value(array()))); t249222->push(listed({TX(14382), TX(14649), TX(14650)})); Value{t249222}; });
}
// none 152026
Value w17716(const Call& c) { (void)c;     Value x_99202 = c[0]; Value D9_99203 = c[1]; 
(void)({ const Value t249293 = TX(2964); set(get(get(x_99202, NM(77), SITE(162456)), NM(1983), SITE(162457)), NM(75), t249293, SITE(162458)); t249293; });
(void)({ const Value t249294 = D9_99203; ({ const Value t249295[] = {get(x_99202, NM(77), SITE(162459))}; invoke(t249294, NM(2503), SITE(162460), t249295, uint32_t(1)); }); });
return TX(15029);
}
// lines 152258
Value w17778(const Call& c) { (void)c;      
return listed({listed({TX(2886), TX(15291), TX(14388)}), listed({TX(2), TX(15292), TX(15293)}), listed({TX(2886), TX(15294), TX(14388)}), listed({TX(1392), TX(15295)}), listed({TX(2776), TX(15296), TX(14592)}), listed({TX(2886), TX(15297), TX(14388)}), listed({TX(2), TX(15298)}), listed({TX(2776), TX(15299), TX(15300)}), listed({TX(2886), TX(15301), TX(14388)})});
}
// function 152582
Value w17829(const Call& c) { (void)c;     Value x_99322 = c[0]; Value y_99323 = c[1]; 
return add(x_99322, y_99323);
}
// odoCurve 152892
Value w17885(const Call& c) { Globals& G = *now_; (void)c;     Value i_99428 = c[0]; Value km_99429 = c[1]; 
Value c2_99430 = element(G.CARS4_4610, i_99428); double f3_99431 = (less(get(c2_99430, NM(395), SITE(162762)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_99431 + ((1.0 - f3_99431) * std::exp(({ double t249555 = (-num(km_99429)); (t249555 / num(({ const Value t249554 = ({ Value t249553 = made(SHAPE(2460), {Value(900000.0), Value(40000.0)}); element(t249553, get(c2_99430, NM(56), SITE(162763))); }); truthy(t249554) ? t249554 : Value(100000.0); }))); })))));
}
// jobName 153160
Value w17967(const Call& c) { Globals& G = *now_; (void)c;     Value j_99590 = c[0]; 
return (equal(get(j_99590, NM(135), SITE(162980)), TX(2525)) ? glue({TX(15367), ({ const Value t249885[] = {get(j_99590, NM(110), SITE(162976))}; call(G.a_4628, undefined, t249885, uint32_t(1)); })}) : glue({TX(15368), get(j_99590, NM(85), SITE(162977)), TX(3122), ({ const Value t249886[] = {get(({ Value t249887 = G.RIVALS_4663; element(t249887, get(j_99590, NM(1756), SITE(162978))); }), NM(115), SITE(162979))}; call(G.short_4759, undefined, t249886, uint32_t(1)); })}));
}
// text 153538
Value w18075(const Call& c) { (void)c;      
return TX(15425);
}
// NOTYOURS 155369
Value w18234(const Call& c) { (void)c;     Value c2_100089 = c[0]; 
return (equal(get(c2_100089, NM(2086), SITE(164207)), TX(2453)) ? TX(15676) : TX(15677));
}
// garage 155701
Value w18329(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100287 = c[0]; Value id_100288 = c[1]; 
Value g_100289 = Value(array());
if ((looseEqual(id_100288, null) || !truthy(({ const Value t252268[] = {s2_100287, id_100288}; call(G.own7_4714, undefined, t252268, uint32_t(2)); })))) {
{
for (Walk t252269(get(s2_100287, NM(1391), SITE(165052))); t252269.next();) { Value c3_100299 = t252269.now();
(void)({ const Value t252270 = g_100289; ({ const Value t252271[] = {made(SHAPE(2524), {TX(2525), get(c3_100299, NM(110), SITE(165053)), ({ const Value t252272[] = {s2_100287, c3_100299}; call(G.asLeft_4862, undefined, t252272, uint32_t(2)); }), ({ const Value t252273[] = {get(c3_100299, NM(110), SITE(165054))}; call(G.ours2_4619, undefined, t252273, uint32_t(1)); }), ({ const Value t252274[] = {c3_100299}; call(G.coatOf_4689, undefined, t252274, uint32_t(1)); }), (({ Value t252279 = get(c3_100299, NM(924), SITE(165067)); less(t252279, ({ const Value t252278[] = {s2_100287}; call(G.stamp2_4713, undefined, t252278, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t252276 = ({ const Value t252275 = get(c3_100299, NM(1837), SITE(165055)); !truthy(t252275) ? t252275 : Value(!truthy(get(c3_100299, NM(1449), SITE(165056)))); }); !truthy(t252276) ? t252276 : Value(!truthy(get(c3_100299, NM(1500), SITE(165057)))); })) ? TX(15942) : TX(3638)) : (truthy(get(c3_100299, NM(1914), SITE(165066))) ? TX(3639) : (truthy(get(c3_100299, NM(1928), SITE(165065))) ? ((less(get(c3_100299, NM(1839), SITE(165058)), Value(0.0), 1) && less(get(c3_100299, NM(1846), SITE(165059)), Value(0.0), 1)) ? TX(15943) : TX(15944)) : glue({get(({ Value t252277 = G.CARS4_4610; element(t252277, get(c3_100299, NM(110), SITE(165060))); }), NM(395), SITE(165061)), TX(2762), (truthy(get(c3_100299, NM(1449), SITE(165064))) ? glue({get(c3_100299, NM(1449), SITE(165062)), TX(3460), (less(get(c3_100299, NM(1449), SITE(165063)), Value(1.0), 1) ? TX(494) : TX(2))}) : TX(15945)), TX(15946)})))), listed({({ const Value t252280[] = {TX(15947), (equal(({ Value t252282; t252282 = ({ const Value t252283 = get(c3_100299, NM(1914), SITE(165070)); if (t252283.none()) goto L252281; get(t252283, NM(85), SITE(165071)); }); L252281: t252282; }), TX(2742)) ? listed({TX(1110), Value(toStr(get(c3_100299, NM(49), SITE(165068))))}) : listed({TX(192), get(c3_100299, NM(49), SITE(165069))}))}; call(G.go_4857, undefined, t252280, uint32_t(2)); })})})}; invoke(t252270, NM(2), SITE(165072), t252271, uint32_t(1)); }); });
}
(void)({ const Value t252284 = g_100289; ({ const Value t252285[] = {made(SHAPE(2525), {Value(1.0), TX(15948), ({ const Value t252294 = ({ const Value t252292 = ({ const Value t252290 = ({ const Value t252288 = ({ const Value t252286 = global(NM(50), SITE(165073)); ({ const Value t252287[] = {G.GEAR_4715}; invoke(t252286, NM(442), SITE(165074), t252287, uint32_t(1)); }); }); ({ const Value t252289[] = {Value(function(w18330, "", 1, {s2_100287}, 2))}; invoke(t252288, NM(52), SITE(165075), t252289, uint32_t(1)); }); }); ({ const Value t252291[] = {Value(function(w18331, "", 1, {}, 2))}; invoke(t252290, NM(16), SITE(165076), t252291, uint32_t(1)); }); }); ({ const Value t252293[] = {TX(2680)}; invoke(t252292, NM(17), SITE(165077), t252293, uint32_t(1)); }); }); truthy(t252294) ? t252294 : TX(15949); }), ({ const Value t252299 = ({ const Value t252297 = ({ const Value t252295 = global(NM(50), SITE(165078)); ({ const Value t252296[] = {G.GEAR_4715}; invoke(t252295, NM(442), SITE(165079), t252296, uint32_t(1)); }); }); ({ const Value t252298[] = {Value(function(w18332, "", 1, {s2_100287}, 2))}; invoke(t252297, NM(52), SITE(165080), t252298, uint32_t(1)); }); }); ({ const Value t252300[] = {Value(function(w18333, "", 1, {}, 2))}; invoke(t252299, NM(16), SITE(165081), t252300, uint32_t(1)); }); })})}; invoke(t252284, NM(2), SITE(165082), t252285, uint32_t(1)); }); });
(void)({ const Value t252301 = g_100289; ({ Arr* t252302 = array(1); spread(t252302, ({ const Value t252303 = G.W7_4865; ({ const Value t252304[] = {s2_100287}; invoke(t252303, NM(870), SITE(165083), t252304, uint32_t(1)); }); })); const Value t252302r = invoke(t252301, NM(2), SITE(165084), t252302->a, uint32_t(t252302->n)); keep(t252302); t252302r; }); });
if (!truthy(lengthOf(get(s2_100287, NM(1391), SITE(165085)), SITE(165086)))) {
(void)({ const Value t252305 = g_100289; ({ const Value t252306[] = {made(SHAPE(708), {TX(15950), TX(15951), listed({({ const Value t252307[] = {TX(15792), listed({TX(3634)})}; call(G.go_4857, undefined, t252307, uint32_t(2)); })})})}; invoke(t252305, NM(974), SITE(165087), t252306, uint32_t(1)); }); });
}
return made(SHAPE(2526), {TX(192), TX(15952), g_100289, G.SCREENS_4859});
}
}
if (truthy(get(({ const Value t252308[] = {s2_100287, id_100288}; call(G.own7_4714, undefined, t252308, uint32_t(2)); }), NM(1928), SITE(165088)))) {
return ({ const Value t252309 = G.W7_4865; ({ const Value t252310[] = {s2_100287, ({ const Value t252311[] = {s2_100287, id_100288}; call(G.own7_4714, undefined, t252311, uint32_t(2)); })}; invoke(t252309, NM(1905), SITE(165089), t252310, uint32_t(2)); }); });
}
if (equal(({ Value t252313; t252313 = ({ const Value t252315 = get(({ const Value t252314[] = {s2_100287, id_100288}; call(G.own7_4714, undefined, t252314, uint32_t(2)); }), NM(1914), SITE(165090)); if (t252315.none()) goto L252312; get(t252315, NM(85), SITE(165091)); }); L252312: t252313; }), TX(2742))) {
return ({ const Value t252316 = G.W7_4865; ({ const Value t252317[] = {s2_100287, Value(toStr(id_100288))}; invoke(t252316, NM(1904), SITE(165092), t252317, uint32_t(2)); }); });
}
Value c2_100290 = ({ const Value t252318[] = {s2_100287, id_100288}; call(G.own7_4714, undefined, t252318, uint32_t(2)); }); Value k_100291 = ({ Value t252319 = G.CARS4_4610; element(t252319, get(c2_100290, NM(110), SITE(165093))); }); Value heard_100292 = ({ const Value t252320 = get(c2_100290, NM(1911), SITE(165094)); ({ const Value t252321[] = {Value(function(w18334, "", 1, {}, 2))}; invoke(t252320, NM(52), SITE(165095), t252321, uint32_t(1)); }); }); bool away3_100293 = ({ Value t252323 = get(c2_100290, NM(924), SITE(165096)); less(t252323, ({ const Value t252322[] = {s2_100287}; call(G.stamp2_4713, undefined, t252322, uint32_t(1)); }), 1); }); Value gone2_100294 = (away3_100293 ? ({ const Value t252324[] = {s2_100287, c2_100290}; call(G.whoHas_4863, undefined, t252324, uint32_t(2)); }) : (truthy(get(c2_100290, NM(1914), SITE(165097))) ? TX(3295) : TX(2))); Value jobs_100295 = ({ const Value t252330 = ({ Arr* t252325 = array(8); spread(t252325, ({ const Value t252328 = ({ const Value t252326 = heard_100292; ({ const Value t252327[] = {Value(function(w18335, "", 1, {}, 2))}; invoke(t252326, NM(52), SITE(165098), t252327, uint32_t(1)); }); }); ({ const Value t252329[] = {Value(function(w18336, "", 1, {}, 2))}; invoke(t252328, NM(16), SITE(165099), t252329, uint32_t(1)); }); })); t252325->push(TX(3202)); t252325->push(TX(3193)); t252325->push(TX(3192)); t252325->push(TX(51)); t252325->push(TX(2728)); spread(t252325, (truthy(get(k_100291, NM(1917), SITE(165100))) ? listed({TX(2726)}) : Value(array()))); spread(t252325, (less(get(c2_100290, NM(6), SITE(165101)), Value(80.0), 0) ? listed({TX(1446)}) : Value(array()))); Value{t252325}; }); ({ const Value t252331[] = {Value(function(w18337, "", 1, {c2_100290, k_100291}, 2))}; invoke(t252330, NM(52), SITE(165102), t252331, uint32_t(1)); }); });
(void)({ const Value t252332 = g_100289; ({ const Value t252333[] = {made(SHAPE(708), {TX(15895), (truthy(lengthOf(heard_100292, SITE(165106))) ? ({ const Value t252336 = ({ const Value t252334 = heard_100292; ({ const Value t252335[] = {Value(function(w18338, "", 1, {s2_100287, c2_100290}, 2))}; invoke(t252334, NM(16), SITE(165103), t252335, uint32_t(1)); }); }); ({ const Value t252337[] = {TX(197)}; invoke(t252336, NM(17), SITE(165104), t252337, uint32_t(1)); }); }) : (truthy(get(c2_100290, NM(1923), SITE(165105))) ? TX(15953) : TX(15954))), listed({({ const Value t252338[] = {TX(15955), listed({TX(178), get(c2_100290, NM(49), SITE(165107))}), made(SHAPE(714), {Value(1.0), (less(({ const Value t252339 = get(c2_100290, NM(1972), SITE(165108)); truthy(t252339) ? t252339 : Value(0.0); }), Value(70.0), 3) ? TX(15956) : TX(15957)), gone2_100294})}; call(G.ch_4856, undefined, t252338, uint32_t(3)); }), ({ const Value t252340[] = {TX(15958), listed({TX(2385), get(c2_100290, NM(49), SITE(165109)), TX(2884)}), made(SHAPE(713), {Value(50.0), TX(15959), gone2_100294})}; call(G.ch_4856, undefined, t252340, uint32_t(3)); }), ({ const Value t252341[] = {TX(15960), listed({TX(2385), get(c2_100290, NM(49), SITE(165110)), TX(2886)}), made(SHAPE(713), {Value(140.0), TX(15961), gone2_100294})}; call(G.ch_4856, undefined, t252341, uint32_t(3)); }), ({ const Value t252342[] = {TX(2902), listed({TX(2733), get(c2_100290, NM(49), SITE(165111))}), made(SHAPE(716), {Value(200.0), Value(1.0), glue({TX(15962), (truthy(get(k_100291, NM(1917), SITE(165112))) ? TX(15963) : TX(15964)), TX(15965)}), (truthy(({ const Value t252343[] = {s2_100287, c2_100290}; call(G.ready6_4711, undefined, t252343, uint32_t(2)); })) ? TX(2) : (away3_100293 ? gone2_100294 : TX(3093)))})}; call(G.ch_4856, undefined, t252342, uint32_t(3)); })})})}; invoke(t252332, NM(2), SITE(165113), t252333, uint32_t(1)); }); });
if (truthy(({ const Value t252346 = ({ const Value t252344[] = {s2_100287, c2_100290}; call(G.ready6_4711, undefined, t252344, uint32_t(2)); }); !truthy(t252346) ? t252346 : ({ const Value t252345[] = {get(c2_100290, NM(110), SITE(165114))}; call(G.roadable_4686, undefined, t252345, uint32_t(1)); }); }))) {
(void)({ const Value t252347 = g_100289; ({ const Value t252348[] = {made(SHAPE(705), {TX(2), listed({made(SHAPE(2527), {TX(2900), listed({TX(2787), get(c2_100290, NM(49), SITE(165115))}), (less(get(c2_100290, NM(1500), SITE(165117)), Value(800.0), 0) ? glue({TX(15966), ({ const Value t252349[] = {get(c2_100290, NM(110), SITE(165116)), TX(3208), TX(3209)}; call(G.by2_4627, undefined, t252349, uint32_t(3)); }), TX(15967)}) : TX(15968))})})})}; invoke(t252347, NM(2), SITE(165118), t252348, uint32_t(1)); }); });
}
if (truthy(get(c2_100290, NM(1914), SITE(165119)))) {
(void)({ const Value t252350 = g_100289; ({ const Value t252351[] = {made(SHAPE(708), {TX(2873), glue({get(({ const Value t252352[] = {get(get(c2_100290, NM(1914), SITE(165120)), NM(85), SITE(165121)), get(c2_100290, NM(110), SITE(165122))}; call(G.jobOf_4643, undefined, t252352, uint32_t(2)); }), NM(64), SITE(165123)), TX(2762), get(get(c2_100290, NM(1914), SITE(165124)), NM(12), SITE(165125)), TX(2948), (less(get(get(c2_100290, NM(1914), SITE(165126)), NM(12), SITE(165127)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2863)}), listed({({ const Value t252353[] = {TX(2864), listed({TX(2865), get(c2_100290, NM(49), SITE(165128))}), made(SHAPE(2528), {Value(1.0)})}; call(G.ch_4856, undefined, t252353, uint32_t(3)); })})})}; invoke(t252350, NM(2), SITE(165129), t252351, uint32_t(1)); }); });
}
(void)({ const Value t252354 = g_100289; ({ Arr* t252355 = array(1); spread(t252355, ({ const Value t252356 = G.W7_4865; ({ const Value t252357[] = {s2_100287, c2_100290}; invoke(t252356, NM(861), SITE(165130), t252357, uint32_t(2)); }); })); const Value t252355r = invoke(t252354, NM(2), SITE(165131), t252355->a, uint32_t(t252355->n)); keep(t252355); t252355r; }); });
for (Walk t252358(jobs_100295); t252358.next();) { Value j_100309 = t252358.now();
{
Value w_100310 = ({ const Value t252363 = ({ const Value t252361 = ({ const Value t252359 = global(NM(50), SITE(165132)); ({ const Value t252360[] = {G.HANDS_4644}; invoke(t252359, NM(442), SITE(165133), t252360, uint32_t(1)); }); }); ({ const Value t252362[] = {Value(function(w18339, "", 1, {s2_100287, c2_100290, j_100309}, 2))}; invoke(t252361, NM(16), SITE(165134), t252362, uint32_t(1)); }); }); ({ const Value t252364[] = {Value(function(w18340, "", 1, {}, 2))}; invoke(t252363, NM(52), SITE(165135), t252364, uint32_t(1)); }); });
(void)({ const Value t252365 = g_100289; ({ const Value t252366[] = {made(SHAPE(2529), {Value(1.0), glue({TX(15969), ({ const Value t252367[] = {({ const Value t252368 = global(NM(14), SITE(165136)); ({ Arr* t252369 = array(1); spread(t252369, ({ const Value t252370 = w_100310; ({ const Value t252371[] = {Value(function(w18341, "", 1, {}, 2))}; invoke(t252370, NM(16), SITE(165137), t252371, uint32_t(1)); }); })); const Value t252369r = invoke(t252368, NM(287), SITE(165138), t252369->a, uint32_t(t252369->n)); keep(t252369); t252369r; }); })}; call(G.money_4599, undefined, t252367, uint32_t(1)); })}), get(({ const Value t252372[] = {j_100309, get(c2_100290, NM(110), SITE(165139))}; call(G.jobOf_4643, undefined, t252372, uint32_t(2)); }), NM(64), SITE(165140)), glue({(truthy(element(G.JOBS_4780, j_100309)) ? get(({ const Value t252373[] = {j_100309, get(c2_100290, NM(110), SITE(165141))}; call(G.jobOf_4643, undefined, t252373, uint32_t(2)); }), NM(1683), SITE(165142)) : ({ const Value t252378 = ({ const Value t252376 = listed({get(({ const Value t252374[] = {j_100309, get(c2_100290, NM(110), SITE(165143))}; call(G.faultOf_4642, undefined, t252374, uint32_t(2)); }), NM(128), SITE(165144)), get(({ const Value t252375[] = {j_100309, get(c2_100290, NM(110), SITE(165145))}; call(G.faultOf_4642, undefined, t252375, uint32_t(2)); }), NM(1683), SITE(165146))}); ({ const Value t252377[] = {global(NM(501), SITE(165147))}; invoke(t252376, NM(52), SITE(165148), t252377, uint32_t(1)); }); }); ({ const Value t252379[] = {TX(197)}; invoke(t252378, NM(17), SITE(165149), t252379, uint32_t(1)); }); })), (({ Value t252384 = ({ const Value t252380 = global(NM(14), SITE(165150)); ({ Arr* t252381 = array(1); spread(t252381, ({ const Value t252382 = w_100310; ({ const Value t252383[] = {Value(function(w18342, "", 1, {}, 2))}; invoke(t252382, NM(16), SITE(165151), t252383, uint32_t(1)); }); })); const Value t252381r = invoke(t252380, NM(287), SITE(165152), t252381->a, uint32_t(t252381->n)); keep(t252381); t252381r; }); }); less(t252384, Value(f4983(c2_100290)), 1); }) ? TX(15970) : TX(2))}), ({ const Value t252385 = w_100310; ({ const Value t252386[] = {Value(function(w18343, "", 1, {c2_100290, j_100309}, 2))}; invoke(t252385, NM(16), SITE(165153), t252386, uint32_t(1)); }); })})}; invoke(t252365, NM(2), SITE(165154), t252366, uint32_t(1)); }); });
}
}
(void)({ const Value t252387 = g_100289; ({ const Value t252388[] = {made(SHAPE(2529), {Value(1.0), glue({Value(Jround(num(get(get(c2_100290, NM(1695), SITE(165155)), NM(12), SITE(165156))))), TX(15971)}), TX(2692), glue({({ const Value t252389[] = {get(c2_100290, NM(110), SITE(165157)), get(get(c2_100290, NM(1695), SITE(165158)), NM(56), SITE(165159))}; call(G.tyreName_4630, undefined, t252389, uint32_t(2)); }), TX(2801)}), ({ Arr* t252390 = array(2); spread(t252390, ({ const Value t252391 = get(c2_100290, NM(870), SITE(165160)); ({ const Value t252392[] = {Value(function(w18344, "", 2, {c2_100290}, 2))}; invoke(t252391, NM(16), SITE(165161), t252392, uint32_t(1)); }); })); spread(t252390, ({ const Value t252394 = ({ const Value t252393[] = {get(c2_100290, NM(110), SITE(165162))}; call(G.kindsFor_4631, undefined, t252393, uint32_t(1)); }); ({ const Value t252395[] = {Value(function(w18345, "", 1, {c2_100290}, 2))}; invoke(t252394, NM(16), SITE(165163), t252395, uint32_t(1)); }); })); Value{t252390}; })})}; invoke(t252387, NM(2), SITE(165164), t252388, uint32_t(1)); }); });
{
Value l_100320 = ({ const Value t252396[] = {get(c2_100290, NM(110), SITE(165165))}; call(G.hornsFor_4728, undefined, t252396, uint32_t(1)); }); Value now5_100321 = ({ const Value t252397[] = {({ const Value t252398[] = {c2_100290}; call(G.hornOf_4727, undefined, t252398, uint32_t(1)); })}; call(G.hornAt_4726, undefined, t252397, uint32_t(1)); }); Value off3_100322 = gone2_100294;
if (truthy(lengthOf(l_100320, SITE(165166)))) {
(void)({ const Value t252399 = g_100289; ({ const Value t252400[] = {made(SHAPE(2529), {Value(1.0), (truthy(now5_100321) ? get(now5_100321, NM(64), SITE(165167)) : get(({ const Value t252401[] = {get(c2_100290, NM(110), SITE(165168))}; call(G.builtHorn_4729, undefined, t252401, uint32_t(1)); }), NM(64), SITE(165169))), TX(15972), (truthy(now5_100321) ? get(now5_100321, NM(476), SITE(165170)) : get(({ const Value t252402[] = {get(c2_100290, NM(110), SITE(165171))}; call(G.builtHorn_4729, undefined, t252402, uint32_t(1)); }), NM(37), SITE(165172))), ({ Arr* t252403 = array(2); spread(t252403, (truthy(now5_100321) ? listed({({ const Value t252404[] = {glue({TX(15973), ({ const Value t252405[] = {get(now5_100321, NM(64), SITE(165173))}; call(G.low6_4674, undefined, t252405, uint32_t(1)); })}), listed({TX(15974), get(c2_100290, NM(49), SITE(165174))}), made(SHAPE(2530), {get(now5_100321, NM(115), SITE(165175)), TX(15975), off3_100322})}; call(G.ch_4856, undefined, t252404, uint32_t(3)); })}) : Value(array()))); spread(t252403, ({ const Value t252410 = ({ const Value t252408 = ({ const Value t252406 = l_100320; ({ const Value t252407[] = {Value(function(w18346, "", 1, {now5_100321}, 2))}; invoke(t252406, NM(52), SITE(165176), t252407, uint32_t(1)); }); }); ({ const Value t252409[] = {Value(function(w18347, "", 2, {s2_100287}, 2))}; invoke(t252408, NM(67), SITE(165177), t252409, uint32_t(1)); }); }); ({ const Value t252411[] = {Value(function(w18348, "", 1, {s2_100287, c2_100290, off3_100322}, 2))}; invoke(t252410, NM(16), SITE(165178), t252411, uint32_t(1)); }); })); Value{t252403}; })})}; invoke(t252399, NM(2), SITE(165179), t252400, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_100290, NM(1951), SITE(165180)))) {
(void)({ const Value t252412 = g_100289; ({ const Value t252413[] = {made(SHAPE(705), {TX(2), listed({made(SHAPE(706), {TX(15976), listed({TX(4183), get(c2_100290, NM(49), SITE(165181))}), glue({TX(15977), get(({ const Value t252414[] = {get(c2_100290, NM(110), SITE(165182)), ({ const Value t252415[] = {c2_100290}; call(G.coatOf_4689, undefined, t252415, uint32_t(1)); })}; call(G.paintOf2_1261, undefined, t252414, uint32_t(2)); }), NM(115), SITE(165183)), TX(15978), ({ const Value t252416[] = {({ const Value t252417[] = {get(c2_100290, NM(110), SITE(165184)), TX(1341)}; call(G.sprayPrice_4690, undefined, t252417, uint32_t(2)); })}; call(G.money_4599, undefined, t252416, uint32_t(1)); }), TX(2801)}), gone2_100294})})})}; invoke(t252412, NM(2), SITE(165185), t252413, uint32_t(1)); }); });
}
(void)({ const Value t252418 = g_100289; ({ const Value t252419[] = {made(SHAPE(2525), {Value(1.0), TX(15979), glue({(equal(get(c2_100290, NM(1921), SITE(165195)), Value(1.0)) ? ({ const Value t252420[] = {({ const Value t252430 = ({ Arr* t252421 = array(2); t252421->push(({ const Value t252422[] = {get(c2_100290, NM(110), SITE(165186)), (equal(({ const Value t252423[] = {get(c2_100290, NM(110), SITE(165187))}; call(G.bodyOf_87, undefined, t252423, uint32_t(1)); }), Value(12.0)) ? TX(15980) : TX(15981)), TX(15982)}; call(G.by2_4627, undefined, t252422, uint32_t(3)); })); spread(t252421, ({ const Value t252428 = ({ const Value t252426 = ({ const Value t252424 = global(NM(50), SITE(165188)); ({ const Value t252425[] = {G.PARTS2_4791}; invoke(t252424, NM(442), SITE(165189), t252425, uint32_t(1)); }); }); ({ const Value t252427[] = {Value(function(w18349, "", 1, {c2_100290}, 2))}; invoke(t252426, NM(52), SITE(165190), t252427, uint32_t(1)); }); }); ({ const Value t252429[] = {Value(function(w18350, "", 1, {}, 2))}; invoke(t252428, NM(16), SITE(165191), t252429, uint32_t(1)); }); })); Value{t252421}; }); ({ const Value t252431[] = {TX(2680)}; invoke(t252430, NM(17), SITE(165192), t252431, uint32_t(1)); }); })}; call(G.cap3_4673, undefined, t252420, uint32_t(1)); }) : glue({TX(15977), ({ const Value t252432[] = {({ const Value t252433[] = {get(c2_100290, NM(110), SITE(165193)), get(c2_100290, NM(1921), SITE(165194))}; call(G.finalName_4795, undefined, t252433, uint32_t(2)); })}; call(G.low6_4674, undefined, t252432, uint32_t(1)); })})), TX(2801), (truthy(get(c2_100290, NM(1922), SITE(165196))) ? TX(2) : TX(15983))}), ({ Arr* t252434 = array(3); spread(t252434, (!equal(get(k_100291, NM(56), SITE(165199)), TX(1159)) ? ({ const Value t252437 = ({ const Value t252435 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t252436[] = {Value(function(w18351, "", 1, {c2_100290}, 2))}; invoke(t252435, NM(52), SITE(165197), t252436, uint32_t(1)); }); }); ({ const Value t252438[] = {Value(function(w18352, "", 1, {c2_100290, gone2_100294}, 2))}; invoke(t252437, NM(472), SITE(165198), t252438, uint32_t(1)); }); }) : Value(array()))); spread(t252434, ({ const Value t252443 = ({ const Value t252441 = ({ const Value t252439 = global(NM(50), SITE(165200)); ({ const Value t252440[] = {G.PARTS2_4791}; invoke(t252439, NM(442), SITE(165201), t252440, uint32_t(1)); }); }); ({ const Value t252442[] = {Value(function(w18354, "", 1, {c2_100290}, 2))}; invoke(t252441, NM(52), SITE(165202), t252442, uint32_t(1)); }); }); ({ const Value t252444[] = {Value(function(w18355, "", 1, {c2_100290}, 2))}; invoke(t252443, NM(16), SITE(165203), t252444, uint32_t(1)); }); })); spread(t252434, (truthy(get(get(c2_100290, NM(531), SITE(165207)), NM(2050), SITE(165208))) ? listed({({ const Value t252445[] = {TX(15984), listed({TX(814), get(c2_100290, NM(49), SITE(165204))}), made(SHAPE(713), {Value(90.0), glue({Value(Jround(((num(({ const Value t252446 = get(c2_100290, NM(676), SITE(165205)); truthy(t252446) ? t252446 : Value(0.0); })) / 5.0) * 100.0))), TX(15985)}), (less(get(c2_100290, NM(676), SITE(165206)), Value(5.0), 3) ? TX(15508) : TX(2))})}; call(G.ch_4856, undefined, t252445, uint32_t(3)); })}) : Value(array()))); Value{t252434}; })})}; invoke(t252418, NM(2), SITE(165209), t252419, uint32_t(1)); }); });
(void)({ const Value t252447 = g_100289; ({ const Value t252448[] = {made(SHAPE(2525), {Value(1.0), TX(15986), (!truthy(get(c2_100290, NM(588), SITE(165223))) ? TX(15987) : (truthy(({ const Value t252452 = get(get(c2_100290, NM(588), SITE(165216)), NM(2341), SITE(165217)); truthy(t252452) ? t252452 : Value(((!truthy(get(get(c2_100290, NM(588), SITE(165218)), NM(2341), SITE(165219))) && !truthy(get(get(c2_100290, NM(588), SITE(165220)), NM(1215), SITE(165221)))) && ({ Value t252451 = get(c2_100290, NM(1923), SITE(165222)); equal(t252451, ({ const Value t252450[] = {s2_100287}; call(G.stamp2_4713, undefined, t252450, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_100290, NM(588), SITE(165212)), NM(1215), SITE(165213))) ? (equal(get(get(c2_100290, NM(588), SITE(165210)), NM(135), SITE(165211)), TX(14572)) ? TX(15988) : TX(15989)) : TX(15990)) : glue({({ const Value t252449[] = {get(get(c2_100290, NM(588), SITE(165214)), NM(135), SITE(165215))}; call(G.cap3_4673, undefined, t252449, uint32_t(1)); }), TX(15991)}))), (equal(get(k_100291, NM(56), SITE(165225)), TX(1159)) ? Value(array()) : ({ const Value t252453 = listed({TX(14572), TX(13988)}); ({ const Value t252454[] = {Value(function(w18356, "", 1, {s2_100287, c2_100290}, 2))}; invoke(t252453, NM(472), SITE(165224), t252454, uint32_t(1)); }); }))})}; invoke(t252447, NM(2), SITE(165226), t252448, uint32_t(1)); }); });
if (truthy(({ const Value t252455 = get(get(c2_100290, NM(531), SITE(165227)), NM(2050), SITE(165228)); truthy(t252455) ? t252455 : get(get(c2_100290, NM(531), SITE(165229)), NM(1913), SITE(165230)); }))) {
(void)({ const Value t252456 = g_100289; ({ const Value t252457[] = {made(SHAPE(2510), {TX(15818), TX(15992), ({ const Value t252458[] = {c2_100290}; call(G.tuneLimits_4825, undefined, t252458, uint32_t(1)); }), ({ const Value t252459[] = {s2_100287, c2_100290}; call(G.dials_4839, undefined, t252459, uint32_t(2)); })})}; invoke(t252456, NM(2), SITE(165231), t252457, uint32_t(1)); }); });
}
Value et_100296 = ({ const Value t252460[] = {c2_100290}; call(G.expected_4707, undefined, t252460, uint32_t(1)); }); Value miss_100297 = ({ const Value t252461 = listed({TX(3033), TX(3032), TX(3035), TX(3034), TX(3036)}); ({ const Value t252462[] = {Value(function(w18358, "", 1, {c2_100290}, 2))}; invoke(t252461, NM(52), SITE(165232), t252462, uint32_t(1)); }); });
if (truthy(({ const Value t252463 = listed({TX(2525)}); ({ const Value t252464[] = {get(k_100291, NM(56), SITE(165233))}; invoke(t252463, NM(277), SITE(165234), t252464, uint32_t(1)); }); }))) {
(void)({ const Value t252465 = g_100289; ({ const Value t252466[] = {made(SHAPE(2525), {Value(1.0), TX(15993), glue({TX(15994), ({ const Value t252467[] = {et_100296}; call(G.sec5_4601, undefined, t252467, uint32_t(1)); }), TX(3480), ({ const Value t252474 = ({ const Value t252472 = ({ const Value t252470 = ({ const Value t252468 = global(NM(50), SITE(165235)); ({ const Value t252469[] = {get(c2_100290, NM(2047), SITE(165236))}; invoke(t252468, NM(442), SITE(165237), t252469, uint32_t(1)); }); }); ({ const Value t252471[] = {Value(function(w18359, "", 1, {}, 2))}; invoke(t252470, NM(16), SITE(165238), t252471, uint32_t(1)); }); }); ({ const Value t252473[] = {TX(2680)}; invoke(t252472, NM(17), SITE(165239), t252473, uint32_t(1)); }); }); truthy(t252474) ? t252474 : TX(15995); })}), ({ const Value t252475 = miss_100297; ({ const Value t252476[] = {Value(function(w18360, "", 1, {c2_100290}, 2))}; invoke(t252475, NM(16), SITE(165240), t252476, uint32_t(1)); }); })})}; invoke(t252465, NM(2), SITE(165241), t252466, uint32_t(1)); }); });
}
Value now4_100298 = ({ const Value t252477[] = {s2_100287, c2_100290}; call(G.asLeft_4862, undefined, t252477, uint32_t(2)); });
if (truthy(get(c2_100290, NM(2086), SITE(165242)))) {
(void)({ const Value t252478 = g_100289; ({ const Value t252479[] = {made(SHAPE(708), {TX(2906), ({ const Value t252480[] = {c2_100290}; call(G.NOTYOURS_4835, undefined, t252480, uint32_t(1)); }), Value(array())})}; invoke(t252478, NM(2), SITE(165243), t252479, uint32_t(1)); }); });
} else {
(void)({ const Value t252481 = g_100289; ({ const Value t252482[] = {made(SHAPE(2529), {Value(1.0), ({ const Value t252483[] = {({ const Value t252484[] = {now4_100298, ({ const Value t252485[] = {c2_100290}; call(G.dealer_4737, undefined, t252485, uint32_t(1)); })}; call(G.ofWorth_4739, undefined, t252484, uint32_t(2)); })}; call(G.money_4599, undefined, t252483, uint32_t(1)); }), TX(2906), ({ const Value t252495 = ({ const Value t252493 = listed({(less(({ const Value t252491[] = {c2_100290}; call(G.told3_4736, undefined, t252491, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(15996), ({ const Value t252486[] = {Value(({ Value t252490 = ({ const Value t252487[] = {now4_100298, ({ const Value t252488[] = {c2_100290}; call(G.dealer_4737, undefined, t252488, uint32_t(1)); })}; call(G.ofWorth_4739, undefined, t252487, uint32_t(2)); }); (num(t252490) - num(({ const Value t252489[] = {now4_100298, Value(0.76)}; call(G.ofWorth_4739, undefined, t252489, uint32_t(2)); }))); }))}; call(G.money_4599, undefined, t252486, uint32_t(1)); }), TX(2801)}) : TX(2)), (truthy(({ const Value t252492[] = {c2_100290}; call(G.hornOf_4727, undefined, t252492, uint32_t(1)); })) ? TX(15997) : TX(2))}); ({ const Value t252494[] = {global(NM(501), SITE(165244))}; invoke(t252493, NM(52), SITE(165245), t252494, uint32_t(1)); }); }); ({ const Value t252496[] = {TX(197)}; invoke(t252495, NM(17), SITE(165246), t252496, uint32_t(1)); }); }), listed({({ const Value t252497[] = {TX(15998), listed({TX(4588), get(c2_100290, NM(49), SITE(165247))}), made(SHAPE(2492), {({ const Value t252498[] = {now4_100298, ({ const Value t252499[] = {c2_100290}; call(G.dealer_4737, undefined, t252499, uint32_t(1)); })}; call(G.ofWorth_4739, undefined, t252498, uint32_t(2)); }), TX(15999), (away3_100293 ? gone2_100294 : (truthy(get(c2_100290, NM(1914), SITE(165248))) ? TX(15465) : TX(2)))})}; call(G.ch_4856, undefined, t252497, uint32_t(3)); }), ({ const Value t252500[] = {TX(16000), listed({TX(16001), get(c2_100290, NM(49), SITE(165249))}), made(SHAPE(713), {Value(40.0), glue({TX(16002), ({ const Value t252504 = ({ const Value t252502 = ({ const Value t252501[] = {c2_100290}; call(G.advert_4738, undefined, t252501, uint32_t(1)); }); ({ const Value t252503[] = {Value(function(w18361, "", 1, {now4_100298}, 2))}; invoke(t252502, NM(16), SITE(165250), t252503, uint32_t(1)); }); }); ({ const Value t252505[] = {TX(3505)}; invoke(t252504, NM(17), SITE(165251), t252505, uint32_t(1)); }); }), TX(16003)}), (truthy(get(c2_100290, NM(1958), SITE(165253))) ? TX(2824) : (away3_100293 ? gone2_100294 : (truthy(get(c2_100290, NM(1914), SITE(165252))) ? TX(15465) : TX(2))))})}; call(G.ch_4856, undefined, t252500, uint32_t(3)); })})})}; invoke(t252481, NM(2), SITE(165254), t252482, uint32_t(1)); }); });
}
return made(SHAPE(2531), {TX(192), (equal(get(c2_100290, NM(56), SITE(165256)), TX(1159)) ? null : made(SHAPE(61), {({ const Value t252506 = get(c2_100290, NM(1972), SITE(165255)); truthy(t252506) ? t252506 : Value(0.0); })})), ({ const Value t252507[] = {get(c2_100290, NM(110), SITE(165257))}; call(G.ours2_4619, undefined, t252507, uint32_t(1)); }), glue({((away3_100293 && ({ Value t252522 = ({ Value t252520; t252520 = ({ const Value t252521 = get(c2_100290, NM(53), SITE(165264)); if (t252521.none()) goto L252519; element(t252521, 1.0); }); L252519: t252520; }); equal(t252522, get(c2_100290, NM(924), SITE(165265))); })) ? glue({TX(2950), element(({ const Value t252509 = get(({ Value t252508 = G.HANDS_4644; element(t252508, element(get(c2_100290, NM(53), SITE(165258)), 0.0)); }), NM(64), SITE(165259)); ({ const Value t252510[] = {TX(197)}; invoke(t252509, NM(20), SITE(165260), t252510, uint32_t(1)); }); }), 0.0), TX(16004), ((({ Value t252518 = get(c2_100290, NM(924), SITE(165263)); (num(t252518) - num(({ const Value t252517[] = {s2_100287}; call(G.stamp2_4713, undefined, t252517, uint32_t(1)); }))); }) > 1.0) ? glue({TX(16005), ({ const Value t252516 = ({ Value t252513 = G.WORD2_4828; element(t252513, ({ Value t252512 = get(c2_100290, NM(924), SITE(165261)); (num(t252512) - num(({ const Value t252511[] = {s2_100287}; call(G.stamp2_4713, undefined, t252511, uint32_t(1)); }))); })); }); truthy(t252516) ? t252516 : Value(({ Value t252515 = get(c2_100290, NM(924), SITE(165262)); (num(t252515) - num(({ const Value t252514[] = {s2_100287}; call(G.stamp2_4713, undefined, t252514, uint32_t(1)); }))); })); }), TX(16006)}) : TX(16007)), TX(2762)}) : TX(2)), get(k_100291, NM(395), SITE(165266)), (truthy(get(c2_100290, NM(1932), SITE(165268))) ? glue({TX(2680), ({ const Value t252523[] = {get(c2_100290, NM(1932), SITE(165267))}; call(G.kms_4854, undefined, t252523, uint32_t(1)); })}) : TX(2)), TX(2762), (truthy(get(c2_100290, NM(1449), SITE(165271))) ? glue({get(c2_100290, NM(1449), SITE(165269)), TX(3460), (less(get(c2_100290, NM(1449), SITE(165270)), Value(1.0), 1) ? TX(494) : TX(2)), TX(15946)}) : TX(16008)), (truthy(({ const Value t252527 = ({ const Value t252526[] = {get(c2_100290, NM(110), SITE(165273))}; call(G.roadable_4686, undefined, t252526, uint32_t(1)); }); !truthy(t252527) ? t252527 : Value(!truthy(get(c2_100290, NM(1951), SITE(165274)))); })) ? glue({TX(197), get(({ Value t252525 = G.FEEL_4730; element(t252525, ({ const Value t252524[] = {c2_100290}; call(G.feelAt_4731, undefined, t252524, uint32_t(1)); })); }), NM(64), SITE(165272)), TX(2801)}) : TX(2)), TX(197), ((less(get(c2_100290, NM(1500), SITE(165276)), Value(800.0), 0) && !({ Value t252529 = get(c2_100290, NM(924), SITE(165277)); less(t252529, ({ const Value t252528[] = {s2_100287}; call(G.stamp2_4713, undefined, t252528, uint32_t(1)); }), 1); })) ? glue({Value(Jround((800.0 - num(get(c2_100290, NM(1500), SITE(165275)))))), TX(3098)}) : TX(2))}), get(c2_100290, NM(110), SITE(165278)), ({ const Value t252530[] = {c2_100290}; call(G.coatOf_4689, undefined, t252530, uint32_t(1)); }), f5112(s2_100287, c2_100290), (truthy(({ const Value t252531[] = {s2_100287, c2_100290}; call(G.ready6_4711, undefined, t252531, uint32_t(2)); })) ? get(c2_100290, NM(49), SITE(165279)) : null), TX(16009), ({ Arr* t252532 = array(7); t252532->push(listed({TX(2659), (truthy(get(c2_100290, NM(1960), SITE(165282))) ? TX(203) : (truthy(get(c2_100290, NM(403), SITE(165281))) ? TX(16010) : ({ const Value t252533[] = {get(now4_100298, NM(1839), SITE(165280))}; call(G.cond_4855, undefined, t252533, uint32_t(1)); })))})); t252532->push(listed({TX(2677), ({ const Value t252534[] = {get(now4_100298, NM(1846), SITE(165283))}; call(G.cond_4855, undefined, t252534, uint32_t(1)); })})); t252532->push(listed({TX(4847), ({ const Value t252535[] = {get(now4_100298, NM(1918), SITE(165284))}; call(G.cond_4855, undefined, t252535, uint32_t(1)); })})); spread(t252532, (truthy(get(k_100291, NM(1917), SITE(165286))) ? listed({listed({TX(16011), ({ const Value t252536[] = {get(now4_100298, NM(1920), SITE(165285))}; call(G.cond_4855, undefined, t252536, uint32_t(1)); })})}) : Value(array()))); t252532->push(listed({TX(16012), (truthy(({ Value t252544 = get(get(s2_100287, NM(1912), SITE(165296)), NM(2006), SITE(165297)); element(t252544, get(c2_100290, NM(110), SITE(165298))); })) ? ({ const Value t252537[] = {({ Value t252538 = get(get(s2_100287, NM(1912), SITE(165287)), NM(2006), SITE(165288)); element(t252538, get(c2_100290, NM(110), SITE(165289))); }), Value(3.0)}; call(G.sec5_4601, undefined, t252537, uint32_t(2)); }) : (truthy(({ Value t252542; t252542 = ({ const Value t252543 = get(get(s2_100287, NM(1912), SITE(165293)), NM(1068), SITE(165294)); if (t252543.none()) goto L252541; element(t252543, get(c2_100290, NM(110), SITE(165295))); }); L252541: t252542; })) ? add(({ const Value t252539[] = {({ Value t252540 = get(get(s2_100287, NM(1912), SITE(165290)), NM(1068), SITE(165291)); element(t252540, get(c2_100290, NM(110), SITE(165292))); }), Value(3.0)}; call(G.sec5_4601, undefined, t252539, uint32_t(2)); }), TX(16013)) : TX(16014)))})); spread(t252532, (truthy(({ Value t252548; t252548 = ({ const Value t252549 = get(get(s2_100287, NM(1912), SITE(165302)), NM(337), SITE(165303)); if (t252549.none()) goto L252547; element(t252549, get(c2_100290, NM(110), SITE(165304))); }); L252547: t252548; })) ? listed({listed({TX(16015), ({ const Value t252545[] = {({ Value t252546 = get(get(s2_100287, NM(1912), SITE(165299)), NM(337), SITE(165300)); element(t252546, get(c2_100290, NM(110), SITE(165301))); }), Value(3.0)}; call(G.sec5_4601, undefined, t252545, uint32_t(2)); })})}) : Value(array()))); t252532->push(listed({TX(3653), ({ const Value t252550[] = {get(s2_100287, NM(885), SITE(165305))}; call(G.money_4599, undefined, t252550, uint32_t(1)); })})); Value{t252532}; }), g_100289, listed({TX(2892)})});
}
// function 155787
Value w18391(const Call& c) { (void)c;     Value x_100398 = c[0]; Value k_100399 = c[1]; 
return listed({add(k_100399, Value(1.0)), get(x_100398, NM(64), SITE(165676)), get(x_100398, NM(2030), SITE(165677)), get(x_100398, NM(2058), SITE(165678))});
}
// function 155839
Value w18419(const Call& c) { (void)c;      
return Value(0.0);
}
// function 157214
Value w18564(const Call& c) { (void)c;   const Value c2_100840 = c.fn->held_()[0];  Value p_100841 = c[0]; 
return ({ Value t254078 = get(get(get(get(c2_100840, NM(633), SITE(167036)), NM(53), SITE(167037)), NM(2182), SITE(167038)), NM(4), SITE(167039)); Value t254079 = get(get(get(get(c2_100840, NM(633), SITE(167040)), NM(53), SITE(167041)), NM(2182), SITE(167042)), NM(182), SITE(167043)); Value t254080 = get(c2_100840, NM(77), SITE(167044)); f5228(p_100841, t254078, t254079, t254080, get(c2_100840, NM(122), SITE(167045)), TX(2408)); });
}
// function 157282
Value w18585(const Call& c) { (void)c;     Value c2_100882 = c[0]; 
if (truthy(({ Value t254176; t254176 = ({ const Value t254177 = get(get(c2_100882, NM(77), SITE(167176)), NM(1444), SITE(167177)); if (t254177.none()) goto L254175; ({ const Value t254178[] = {TX(797)}; invoke(t254177, NM(277), SITE(167178), t254178, uint32_t(1)); }); }); L254175: t254176; }))) {
return undefined;
}
Value st4_100883 = get(c2_100882, NM(1492), SITE(167179)); Value a2_100884 = get(st4_100883, NM(490), SITE(167180)); Value t_100885 = get(st4_100883, NM(123), SITE(167181));
(void)({ const double t254179 = (0.1 + (0.06 * std::sin((num(get(c2_100882, NM(122), SITE(167182))) * 0.5)))); set(st4_100883, NM(490), Value(t254179), SITE(167183)); t254179; });
(void)({ const Value t254180 = get(c2_100882, NM(122), SITE(167184)); set(st4_100883, NM(123), t254180, SITE(167185)); t254180; });
(void)({ const double t254181 = (num(get(c2_100882, NM(122), SITE(167186))) * 3.0); set(st4_100883, NM(2155), Value(t254181), SITE(167187)); t254181; });
(void)({ const double t254183 = ({ double t254182 = (9.25 * num(get(c2_100882, NM(122), SITE(167188)))); (t254182 - (2.7 * std::cos((num(get(c2_100882, NM(122), SITE(167189))) * 0.5)))); }); set(st4_100883, NM(3763), Value(t254183), SITE(167190)); t254183; });
(void)({ const double t254185 = ({ double t254184 = (1.35 * num(get(c2_100882, NM(122), SITE(167191)))); (t254184 - (1.62 * std::cos((num(get(c2_100882, NM(122), SITE(167192))) * 0.5)))); }); set(st4_100883, NM(928), Value(t254185), SITE(167193)); t254185; });
(void)({ const Value t254186 = st4_100883; ({ const Value t254187[] = {get(c2_100882, NM(7), SITE(167194))}; invoke(t254186, NM(3772), SITE(167195), t254187, uint32_t(1)); }); });
(void)({ const Value t254188 = a2_100884; set(st4_100883, NM(490), t254188, SITE(167196)); t254188; });
(void)({ const Value t254189 = t_100885; set(st4_100883, NM(123), t254189, SITE(167197)); t254189; });
return undefined;
}
// longest 157409
Value w18608(const Call& c) { (void)c;     Value w_100937 = restArgs(c, 0); 
return ({ const Value t254279 = global(NM(14), SITE(167275)); ({ Arr* t254280 = array(1); spread(t254280, ({ const Value t254281 = w_100937; ({ const Value t254282[] = {Value(function(w18609, "", 1, {}, 2))}; invoke(t254281, NM(16), SITE(167276), t254282, uint32_t(1)); }); })); const Value t254280r = invoke(t254279, NM(288), SITE(167277), t254280->a, uint32_t(t254280->n)); keep(t254280); t254280r; }); });
}
// function 158271
Value w18729(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101182 = c[0]; 
if (truthy(({ const Value t254934 = get(c2_101182, NM(336), SITE(167697)); truthy(t254934) ? t254934 : Value(!truthy(get(get(c2_101182, NM(633), SITE(167698)), NM(645), SITE(167699)))); }))) {
return undefined;
}
double a2_101183 = (std::sin((num(get(c2_101182, NM(122), SITE(167700))) * 0.8)) * 0.012);
(void)({ const Value t254935[] = {get(c2_101182, NM(221), SITE(167701)), c2_101182, Value((num(element(get(get(c2_101182, NM(633), SITE(167702)), NM(881), SITE(167703)), 0.0)) - 0.02)), Value(2.62), Value(a2_101183), get(c2_101182, NM(122), SITE(167704))}; call(G.block5_4987, undefined, t254935, uint32_t(6)); });
return undefined;
}
// function 158423
Value w18749(const Call& c) { Globals& G = *now_; (void)c;   const Value y_101262 = c.fn->held_()[0]; const Value H6_101264 = c.fn->held_()[1]; const Value i_101261 = c.fn->held_()[2]; const Value G16_101260 = c.fn->held_()[3]; const Value x_101263 = c.fn->held_()[4]; const Value t_101265 = c.fn->held_()[5]; const Value pull2_101266 = c.fn->held_()[6]; const Value d_101268 = c.fn->held_()[7]; const Value s2_101267 = c.fn->held_()[8];  Value p_101269 = c[0]; 
Value h4_101270 = add(add(y_101262, H6_101264), Value(0.3)); const Value t255078 = listOf(({ const Value t255076[] = {({ const Value t255077 = i_101261; !t255077.none() ? t255077 : get(G16_101260, NM(110), SITE(167828)); })}; call(G.engineSize_1513, undefined, t255076, uint32_t(1)); })); Value W8_101271 = element(t255078, 0.0);
(void)({ const Value t255079 = p_101269; ({ const Value t255080[] = {x_101263, Value(G.BEAM2_4954), Value(function(w18750, "", 1, {i_101261, h4_101270, t_101265, pull2_101266, d_101268}, 2))}; invoke(t255079, NM(431), SITE(167829), t255080, uint32_t(3)); }); });
if (equal(i_101261, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t255081(listed({Value((-1.0)), Value(1.0)})); t255081.next();) { Value q2_101273 = t255081.now();
(void)({ const Value t255082[] = {p_101269, listed({x_101263, Value((num(h4_101270) - 0.02))}), listed({add(x_101263, Value(((num(q2_101273) * num(W8_101271)) * 0.28))), Value((num(add(y_101262, H6_101264)) - 0.02))})}; call(G.chain_1520, undefined, t255082, uint32_t(3)); });
}
(void)({ const Value t255083 = p_101269; ({ const Value t255084[] = {x_101263, y_101262, Value(function(w18751, "", 1, {i_101261, s2_101267}, 2)), ({ const Value t255085 = get(s2_101267, NM(2215), SITE(167830)); truthy(t255085) ? t255085 : Value(0.0); })}; invoke(t255083, NM(431), SITE(167831), t255084, uint32_t(4)); }); });
return undefined;
}
// key 158673
Value w18843(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_5022;
}
// still 158678
Value w18848(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_6861;
}
// dim12 159749
Value f18929(Value c2_101601, Value d_101597) { Globals& G = *now_; 
return ({ const Value t256085[] = {({ const Value t256086 = c2_101601; ({ const Value t256087[] = {Value(function(w18930, "", 1, {d_101597}, 2))}; invoke(t256086, NM(16), SITE(168549), t256087, uint32_t(1)); }); })}; call(G.css11_5019, undefined, t256085, uint32_t(1)); });
}
// function 159793
Value w18936(const Call& c) { (void)c;   const Value f3_101621 = c.fn->held_()[0];  Value c2_101622 = c[0]; 
if (!truthy(get(get(c2_101622, NM(633), SITE(168575)), NM(924), SITE(168576)))) {
(void)({ const Value t256147[] = {c2_101622}; call(f3_101621, undefined, t256147, uint32_t(1)); });
}
return undefined;
}
// at 160033
Value w18982(const Call& c) { Globals& G = *now_; (void)c;   const Value g_101723 = c.fn->held_()[0]; const Value t0_101725 = c.fn->held_()[1]; const Value t1_101726 = c.fn->held_()[2]; const double x_101722 = num(c.fn->held_()[3]); const Value P14_101721 = c.fn->held_()[4]; const Value h4_101724 = c.fn->held_()[5];  Value t_101727 = c[0]; 
Value m3_101728 = ({ const Value t256418 = g_101723; ({ const Value t256419[] = {t_101727}; invoke(t256418, NM(53), SITE(168830), t256419, uint32_t(1)); }); }); Value run9_101729 = ({ const Value t256420[] = {t_101727, add(t0_101725, Value(5.9)), add(t0_101725, Value(10.0))}; call(G.on5_5036, undefined, t256420, uint32_t(3)); }); Value a2_101730 = (less(t_101727, t0_101725, 0) ? (truthy(m3_101728) ? add(get(m3_101728, NM(7), SITE(168831)), Value(0.86)) : Value((-99.0))) : Value((less(t_101727, t1_101726, 0) ? (Jmax((x_101722 - 0.35), num(add(get(P14_101721, NM(12), SITE(168832)), Value(0.42)))) + 0.86) : (truthy(m3_101728) ? (num(get(m3_101728, NM(7), SITE(168833))) - 0.86) : (-99.0)))));
return made(SHAPE(2598), {({ const Value t256421 = h4_101724; ({ const Value t256422[] = {t_101727}; invoke(t256421, NM(53), SITE(168834), t256422, uint32_t(1)); }); }), listed({m3_101728}), made(SHAPE(191), {run9_101729}), (less(a2_101730, Value((-90.0)), 1) ? listed({Value(function(w18983, "", 1, {a2_101730, t_101727, run9_101729, t1_101726}, 2))}) : Value(array()))});
}
// function 160123
Value w19011(const Call& c) { (void)c;   const Value P14_101796 = c.fn->held_()[0];  Value p_101802 = c[0]; 
return ({ const Value t256651 = p_101802; ({ const Value t256652[] = {get(P14_101796, NM(257), SITE(168988)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t256651, NM(314), SITE(168989), t256652, uint32_t(5)); }); });
}
// rest 160175
Value w19035(const Call& c) { (void)c;      
return Value(0.0);
}
// function 160403
Value w19055(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101900 = c[0]; 
return ({ const Value t256998[] = {p3_101900, Value(0.56)}; call(G.sack_1576, undefined, t256998, uint32_t(2)); });
}
// function 162168
Value w19195(const Call& c) { (void)c;   const Value who4_102294 = c.fn->held_()[0]; const Value when_102295 = c.fn->held_()[1];  Value l_102296 = c[0]; 
return Value((equal(element(l_102296, 1.0), who4_102294) && equal(element(l_102296, 2.0), when_102295)));
}
// function 162532
Value w19299(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102585 = c[0]; 
const Value t258504 = c2_102585; needObject(t258504); Value P14_102586 = get(t258504, NM(633), SITE(170234)); Value G16_102587 = get(t258504, NM(425), SITE(170235)); double d_102588 = (truthy(get(G16_102587, NM(555), SITE(170236))) ? 1.0 : (-1.0)); Value x_102589 = add(get(G16_102587, NM(128), SITE(170237)), Value((d_102588 * 0.95))); double b_102590 = 1.0; double UP3_102591 = 3.62; double t1_102592 = (b_102590 + UP3_102591); Value w_102593 = ({ const Value t258505[] = {TX(2886), get(P14_102586, NM(447), SITE(170238))}; construct(G.Way2_4924, t258505, uint32_t(2)); });
(void)({ const Value t258512 = ({ const Value t258510 = ({ const Value t258508 = ({ const Value t258506 = w_102593; ({ const Value t258507[] = {Value((-1.0))}; invoke(t258506, NM(644), SITE(170239), t258507, uint32_t(1)); }); }); ({ const Value t258509[] = {TX(4082), Value((t1_102592 + 0.3)), made(SHAPE(104), {TX(93)})}; invoke(t258508, NM(922), SITE(170240), t258509, uint32_t(3)); }); }); ({ const Value t258511[] = {add(x_102589, Value(0.5)), Value(1.2)}; invoke(t258510, NM(918), SITE(170241), t258511, uint32_t(2)); }); }); ({ const Value t258513[] = {Value((-1.0))}; invoke(t258512, NM(644), SITE(170242), t258513, uint32_t(1)); }); });
(void)({ const Value t258520 = ({ const Value t258518 = ({ const Value t258516 = ({ const Value t258514 = w_102593; ({ const Value t258515[] = {TX(180), Value(2.8), made(SHAPE(104), {TX(6748)})}; invoke(t258514, NM(922), SITE(170243), t258515, uint32_t(3)); }); }); ({ const Value t258517[] = {TX(762), Value(0.6)}; invoke(t258516, NM(922), SITE(170244), t258517, uint32_t(2)); }); }); ({ const Value t258519[] = {get(P14_102586, NM(447), SITE(170245)), Value(1.2)}; invoke(t258518, NM(918), SITE(170246), t258519, uint32_t(2)); }); }); ({ const Value t258521[] = {Value((-1.0))}; invoke(t258520, NM(644), SITE(170247), t258521, uint32_t(1)); }); });
Value t3_102594 = add(get(w_102593, NM(122), SITE(170248)), Value(0.3)); double DOWN4_102595 = 2.4;
(void)({ const Value t258524 = ({ const Value t258522 = w_102593; ({ const Value t258523[] = {TX(4082), Value((DOWN4_102595 + 1.1)), made(SHAPE(104), {TX(93)})}; invoke(t258522, NM(922), SITE(170249), t258523, uint32_t(3)); }); }); invoke(t258524, NM(75), SITE(170250), nullptr, uint32_t(0)); });

return made(SHAPE(2579), {get(w_102593, NM(122), SITE(170251)), Value(array()), listed({listed({Value(b_102590), TX(4422), Value(0.0), Value(0.5)}), listed({add(t3_102594, Value(0.15)), TX(3933), Value(0.0), Value(0.5), Value((num(add(t3_102594, Value(DOWN4_102595))) - 0.08))})}), Value(function(w19301, "at", 1, {w_102593, Value(b_102590), Value(UP3_102591), t3_102594, Value(DOWN4_102595)}, 2))});
}
// new_ 163044
Value w19374(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_102753 = c[0]; 
return ({ const Value t258992 = l2_102753; ({ const Value t258993[] = {Value(function(w19375, "", 1, {self}, 2))}; invoke(t258992, NM(52), SITE(170672), t258993, uint32_t(1)); }); });
}
// readable 163302
Value w19404(const Call& c) { (void)c;     Value x_102852 = c[0]; 
Value f3_102853 = get(x_102852, NM(29), SITE(170994));
(void)({ const Value t259333 = Value(function(w19405, "", 4, {x_102852, f3_102853}, 2)); set(x_102852, NM(29), t259333, SITE(170995)); t259333; });
return Value(function(w19406, "", 0, {x_102852}, 2));
}
// function 163711
Value w19471(const Call& c) { (void)c;   const Value P14_103005 = c.fn->held_()[0];  Value p2_103047 = c[0]; 
return f5295(p2_103047, P14_103005, Value(true));
}
// function 164417
Value w19605(const Call& c) { (void)c;   const Value d_103404 = c.fn->held_()[0];  Value c2_103405 = c[0]; 
return f5894(c2_103405, d_103404);
}
// trophy 164453
Value w19615(const Call& c) { Globals& G = *now_; (void)c;     Value p_103428 = c[0]; Value h4_103429 = c[1]; Value t261142 = c[2]; if (t261142.undef()) t261142 = Value(object()); Value o_103430 = t261142; 
(void)({ const Value t261143 = p_103428; ({ const Value t261144[] = {Value(((-0.2) * num(h4_103429))), Value(0.0), Value((0.4 * num(h4_103429))), Value((0.16 * num(h4_103429))), TX(4262), G.INK15_5252, Value(0.006)}; invoke(t261143, NM(126), SITE(172780), t261144, uint32_t(7)); }); });
(void)({ const Value t261145 = p_103428; ({ const Value t261146[] = {Value(((-0.13) * num(h4_103429))), Value((0.05 * num(h4_103429))), Value((0.26 * num(h4_103429))), Value((0.07 * num(h4_103429))), TX(3852), Value(0.0)}; invoke(t261145, NM(126), SITE(172781), t261146, uint32_t(6)); }); });
(void)({ const Value t261147 = p_103428; ({ const Value t261148[] = {Value(((-0.045) * num(h4_103429))), Value((0.16 * num(h4_103429))), Value((0.09 * num(h4_103429))), Value((0.16 * num(h4_103429))), TX(16466), G.INK15_5252, Value(0.005)}; invoke(t261147, NM(126), SITE(172782), t261148, uint32_t(7)); }); });
for (Walk t261149(listed({Value((-1.0)), Value(1.0)})); t261149.next();) { Value d_103431 = t261149.now();
(void)({ const Value t261150 = p_103428; ({ const Value t261151[] = {Value(((num(d_103431) * 0.25) * num(h4_103429))), Value((0.62 * num(h4_103429))), Value((0.11 * num(h4_103429))), Value(0.0), G.TAU80_5248, TX(3852), Value((0.035 * num(h4_103429)))}; invoke(t261150, NM(175), SITE(172783), t261151, uint32_t(7)); }); });
}
(void)({ const Value t261152 = p_103428; ({ const Value t261153[] = {glue({TX(1643), Value(((-0.27) * num(h4_103429))), TX(197), Value((0.86 * num(h4_103429))), TX(1525), Value(((-0.26) * num(h4_103429))), TX(197), Value((0.34 * num(h4_103429))), TX(16545), Value((0.31 * num(h4_103429))), TX(1525), Value((0.26 * num(h4_103429))), TX(197), Value((0.34 * num(h4_103429))), TX(197), Value((0.27 * num(h4_103429))), TX(197), Value((0.86 * num(h4_103429))), TX(3696)}), ({ const Value t261154 = p_103428; ({ const Value t261155[] = {Value(((-0.27) * num(h4_103429))), Value(0.0), Value((0.27 * num(h4_103429))), Value(0.0), listed({Value(0.0), TX(16464)}), listed({Value(0.35), TX(16815)}), listed({Value(0.6), TX(16814)}), listed({Value(1.0), TX(16464)})}; invoke(t261154, NM(236), SITE(172784), t261155, uint32_t(8)); }); })}; invoke(t261152, NM(217), SITE(172785), t261153, uint32_t(2)); }); });
(void)({ const Value t261156 = p_103428; ({ const Value t261157[] = {({ const Value t261158 = get(o_103430, NM(37), SITE(172786)); truthy(t261158) ? t261158 : TX(4600); }), Value(0.0), Value((0.52 * num(h4_103429))), Value((0.17 * num(h4_103429))), TX(16467), TX(11), Value(600.0)}; invoke(t261156, NM(122), SITE(172787), t261157, uint32_t(7)); }); });
if (!truthy(get(o_103430, NM(371), SITE(172788)))) {
(void)({ const Value t261159 = p_103428; ({ const Value t261160[] = {Value(0.0), Value((0.86 * num(h4_103429))), Value(function(w19616, "", 1, {h4_103429}, 2))}; invoke(t261159, NM(431), SITE(172789), t261160, uint32_t(3)); }); });
}
return undefined;
}
// next 164789
Value w19662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_103538 = ({ const Value t261483 = get(self, NM(3952), SITE(173040)); invoke(t261483, NM(242), SITE(173041), nullptr, uint32_t(0)); });
if (!truthy(q2_103538)) {
return ({ const Value t261484 = self; invoke(t261484, NM(833), SITE(173042), nullptr, uint32_t(0)); });
}
({ const Value t261485 = self; const Value t261487 = get(t261485, NM(1963), SITE(173043)); const double t261488 = (num(t261487) + 1.0); set(t261485, NM(1963), Value(t261488), SITE(173044)); t261488; });
(void)({ Value t261490; t261490 = ({ const Value t261491 = get(self, NM(3526), SITE(173045)); const Value t261492 = get(t261491, NM(1358), SITE(173046)); if (t261492.none()) goto L261489; ({ const Value t261493[] = {get(q2_103538, NM(419), SITE(173047))}; call(t261492, t261491, t261493, uint32_t(1)); }); }); L261489: t261490; });
(void)({ Value t261495; t261495 = ({ const Value t261496 = get(self, NM(902), SITE(173048)); if (t261496.none()) goto L261494; ({ const Value t261497[] = {get(q2_103538, NM(419), SITE(173049)), ({ Value t261498 = get(self, NM(1371), SITE(173050)); element(t261498, get(self, NM(1963), SITE(173051))); })}; invoke(t261496, NM(371), SITE(173052), t261497, uint32_t(2)); }); }); L261494: t261495; });
if (truthy(lengthOf(get(self, NM(3952), SITE(173053)), SITE(173054)))) {
(void)({ Value t261500; t261500 = ({ const Value t261501 = get(self, NM(902), SITE(173055)); if (t261501.none()) goto L261499; ({ const Value t261502[] = {get(element(get(self, NM(3952), SITE(173056)), 0.0), NM(419), SITE(173057)), ({ Value t261503 = get(self, NM(1371), SITE(173058)); element(t261503, add(get(self, NM(1963), SITE(173059)), Value(1.0))); })}; invoke(t261501, NM(371), SITE(173060), t261502, uint32_t(2)); }); }); L261499: t261500; });
}
if (truthy(get(self, NM(902), SITE(173061)))) {
(void)({ Value t261505 = get(self, NM(902), SITE(173063)); ({ const Value t261504 = get(q2_103538, NM(419), SITE(173062)); set(t261505, NM(419), t261504, SITE(173064)); t261504; }); });
}
(void)({ const Value t261507 = ({ const Value t261506[] = {q2_103538}; call(G.dateOf_5274, undefined, t261506, uint32_t(1)); }); set(self, NM(939), t261507, SITE(173065)); t261507; });
(void)({ const double t261508 = 0.0; set(get(self, NM(509), SITE(173066)), NM(860), Value(t261508), SITE(173067)); t261508; });
(void)({ const Value t261509 = get(self, NM(509), SITE(173068)); ({ const Value t261510[] = {({ Obj* t261511 = object(2); t261511->put(NM(3420), ({ const Value t261512 = self; ({ const Value t261513[] = {q2_103538}; invoke(t261512, NM(930), SITE(173069), t261513, uint32_t(1)); }); })); copyInto(t261511, q2_103538); Value{t261511}; }), made(SHAPE(2697), {Value(function(w19663, "done", 0, {self}, 2)), Value(function(w19664, "engine", 1, {q2_103538, self}, 2))})}; invoke(t261509, NM(1034), SITE(173070), t261510, uint32_t(2)); }); });
return undefined;
}
// light 165174
Value w19711(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103764 = c[0]; 
return Value(({ Value t261991 = ({ const Value t261990[] = {get(c2_103764, NM(122), SITE(173297)), Value(0.12), Value(0.3)}; call(G.st_5283, undefined, t261990, uint32_t(3)); }); (num(t261991) * (1.0 - (0.05 * (truthy(get(c2_103764, NM(3998), SITE(173298))) ? 1.0 : 0.0)))); }));
}
// function 165638
Value w19782(const Call& c) { Globals& G = *now_; (void)c;   const Value p_104041 = c.fn->held_()[0]; const Value a2_104043 = c.fn->held_()[1]; const Value z_104045 = c.fn->held_()[2]; const Value b_104044 = c.fn->held_()[3]; const Value col_104046 = c.fn->held_()[4]; const Value w_104047 = c.fn->held_()[5];  Value c2_104048 = c[0]; Value n3_104049 = c[1]; 
return ({ const Value t262699[] = {p_104041, ({ const Value t262700 = element(G.HAND2_5355, c2_104048); ({ const Value t262701[] = {Value(function(w19783, "", 1, {a2_104043, n3_104049, z_104045, b_104044}, 2))}; invoke(t262700, NM(16), SITE(173731), t262701, uint32_t(1)); }); }), Value(1.0), col_104046, w_104047}; call(G.inked_5352, undefined, t262699, uint32_t(5)); });
}
// put 166797
Value w19921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104646 = c[0]; 
Value say5_104647 = glue({(truthy(lengthOf(get(d_104646, NM(2046), SITE(175149)), SITE(175150))) ? add(({ const Value t264327 = ({ const Value t264325 = get(d_104646, NM(2046), SITE(175146)); ({ const Value t264326[] = {Value(function(w19922, "", 1, {d_104646}, 2))}; invoke(t264325, NM(16), SITE(175147), t264326, uint32_t(1)); }); }); ({ const Value t264328[] = {TX(2680)}; invoke(t264327, NM(17), SITE(175148), t264328, uint32_t(1)); }); }), TX(2762)) : TX(2)), TX(17176), ({ const Value t264329 = d_104646; ({ const Value t264330[] = {get(d_104646, NM(939), SITE(175151))}; invoke(t264329, NM(885), SITE(175152), t264330, uint32_t(1)); }); })});
(void)({ const Value t264331 = get(self, NM(82), SITE(175153)); ({ const Value t264332[] = {TX(4822), say5_104647}; invoke(t264331, NM(2357), SITE(175154), t264332, uint32_t(2)); }); });
if (({ Value t264336 = ({ Value t264334; t264334 = ({ const Value t264335 = get(self, NM(217), SITE(175155)); if (t264335.none()) goto L264333; get(t264335, NM(193), SITE(175156)); }); L264333: t264334; }); equal(t264336, get(d_104646, NM(193), SITE(175157))); })) {
{
(void)({ const Value t264337 = d_104646; set(self, NM(217), t264337, SITE(175158)); t264337; });
(void)({ const Value t264338 = self; invoke(t264338, NM(2277), SITE(175159), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t264339 = self; ({ const Value t264340[] = {d_104646, ({ Value t264342 = get(d_104646, NM(100), SITE(175160)); f5977(t264342, ({ const Value t264341[] = {get(d_104646, NM(2046), SITE(175161))}; call(G.slipsOf_5380, undefined, t264341, uint32_t(1)); })); }), lengthOf(get(d_104646, NM(2046), SITE(175162)), SITE(175163))}; invoke(t264339, NM(1188), SITE(175164), t264340, uint32_t(3)); }); });
return undefined;
}
// count 167090
Value w19961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t264729 = get(self, NM(82), SITE(175449)); ({ const bool t264728 = !truthy(get(self, NM(923), SITE(175448))); set(t264729, NM(2390), Value(t264728), SITE(175450)); t264728; }); });
return undefined;
}
// garden 167157
Value w19969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_104815 = std::ceil(({ Value t264853 = element(G.PANE3_5391, 2.0); (num(t264853) * num(get(self, NM(135), SITE(175514)))); })); double h4_104816 = std::ceil(({ Value t264854 = element(G.PANE3_5391, 3.0); (num(t264854) * num(get(self, NM(135), SITE(175515)))); })); double g_104817 = ({ const double t264855 = (w_104815 / G.ACROSS_5392); set(self, NM(236), Value(t264855), SITE(175516)); t264855; }); Value bare6_104819 = ({ const Value t264856 = f19970(w_104815, h4_104816); set(self, NM(276), t264856, SITE(175517)); t264856; }); Value snow2_104820 = ({ const Value t264857 = f19970(w_104815, h4_104816); set(self, NM(243), t264857, SITE(175518)); t264857; }); Value b_104821 = ({ const Value t264858 = get(G.PLACES7_5330, NM(2925), SITE(175519)); ({ const Value t264859[] = {Value(G.ACROSS_5392)}; invoke(t264858, NM(82), SITE(175520), t264859, uint32_t(1)); }); }); Value W8_104823 = TX(17246);
(void)f19971(bare6_104819, Value(function(w19972, "", 1, {b_104821}, 2)), g_104817, w_104815, h4_104816);
if (truthy(get(get(self, NM(217), SITE(175521)), NM(3157), SITE(175522)))) {
{
Value sky2_104828 = ({ const Value t264860 = f19970(w_104815, h4_104816); set(self, NM(359), t264860, SITE(175523)); t264860; }); Value q2_104829 = ({ const Value t264863 = ({ const Value t264861 = bare6_104819; ({ const Value t264862[] = {TX(19)}; invoke(t264861, NM(41), SITE(175524), t264862, uint32_t(1)); }); }); ({ const Value t264864[] = {Value(0.0), Value(0.0), Value(w_104815), Value(h4_104816)}; invoke(t264863, NM(1040), SITE(175525), t264864, uint32_t(4)); }); }); Value z_104830 = get(q2_104829, NM(629), SITE(175526)); Value tone3_104831 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_104832 = 0.0;
for (; (j_104832 < h4_104816); (j_104832 = (j_104832 + 1.0))) {
{
Value row7_104833 = Value(array());
{ double i_104837 = 0.0;
for (; (i_104837 < w_104815); (i_104837 = (i_104837 + 1.0))) {
(void)({ const Value t264867 = row7_104833; ({ const Value t264868[] = {Value((({ double t264869 = (j_104832 * w_104815); (t264869 + i_104837); }) * 4.0))}; invoke(t264867, NM(2), SITE(175527), t264868, uint32_t(1)); }); });
} }
Value lum2_104834 = ({ const Value t264872 = ({ const Value t264870 = row7_104833; ({ const Value t264871[] = {Value(function(w19973, "", 1, {z_104830}, 2))}; invoke(t264870, NM(16), SITE(175528), t264871, uint32_t(1)); }); }); ({ const Value t264873[] = {Value(function(w19974, "", 2, {}, 2))}; invoke(t264872, NM(67), SITE(175529), t264873, uint32_t(1)); }); }); Value top2_104835 = element(lum2_104834, double(i32((w_104815 * 0.97)) | i32(0.0))); Value o_104836 = ({ const Value t264874 = row7_104833; ({ const Value t264875[] = {Value(function(w19975, "", 1, {z_104830, top2_104835}, 2))}; invoke(t264874, NM(355), SITE(175530), t264875, uint32_t(1)); }); });
if ((j_104832 < (h4_104816 * 0.5))) {
{ double c2_104842 = 0.0;
for (; (c2_104842 < 3.0); (c2_104842 = (c2_104842 + 1.0))) {
(void)({ double t264878 = c2_104842; ({ const Value t264877 = element(z_104830, add(o_104836, Value(c2_104842))); put(tone3_104831, Value(t264878), t264877); t264877; }); });
} }
}
for (Walk t264879(row7_104833); t264879.next();) { Value o2_104843 = t264879.now();
{
double far7_104844 = ({ double t264884 = ({ double t264882 = std::fabs(({ Value t264880 = element(z_104830, o2_104843); (num(t264880) - num(element(tone3_104831, 0.0))); })); (t264882 + std::fabs(({ Value t264881 = element(z_104830, add(o2_104843, Value(1.0))); (num(t264881) - num(element(tone3_104831, 1.0))); }))); }); (t264884 + std::fabs(({ Value t264883 = element(z_104830, add(o2_104843, Value(2.0))); (num(t264883) - num(element(tone3_104831, 2.0))); }))); });
(void)({ Value t264887 = add(o2_104843, Value(3.0)); ({ const double t264886 = ((j_104832 < (h4_104816 * 0.62)) ? (num(({ const Value t264885[] = {Value(((far7_104844 - 14.0) / 40.0))}; call(G.clamp49_5387, undefined, t264885, uint32_t(1)); })) * 255.0) : 255.0); put(z_104830, t264887, Value(t264886)); t264886; }); });
}
}
}
} }
(void)({ const Value t264890 = ({ const Value t264888 = sky2_104828; ({ const Value t264889[] = {TX(19)}; invoke(t264888, NM(41), SITE(175531), t264889, uint32_t(1)); }); }); ({ const Value t264891[] = {q2_104829, Value(0.0), Value(0.0)}; invoke(t264890, NM(630), SITE(175532), t264891, uint32_t(3)); }); });
}
}
(void)f19971(snow2_104820, Value(function(w19976, "", 1, {W8_104823, b_104821}, 2)), g_104817, w_104815, h4_104816);
return undefined;
}
// live 167822
Value w20062(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105238 = c.fn->held_()[0];  Value p_105239 = c[0]; Value t_105240 = c[1]; 
if (!truthy(get(q2_105238, NM(1733), SITE(175982)))) {
(void)({ const Value t265816[] = {p_105239, get(q2_105238, NM(846), SITE(175983)), Value(6.6), Value(1.0)}; call(G.auto_5422, undefined, t265816, uint32_t(4)); });
}
(void)({ const Value t265817[] = {p_105239, Value(1.9), ({ const Value t265818 = get(q2_105238, NM(49), SITE(175984)); truthy(t265818) ? t265818 : TX(15040); }), made(SHAPE(1044), {t_105240, TX(58)})}; call(G.man2_5418, undefined, t265817, uint32_t(4)); });
(void)({ const Value t265819[] = {p_105239, Value(3.1), TX(2880), made(SHAPE(2736), {add(t_105240, Value(2.0)), Value((-1.0)), TX(674), TX(623), TX(4073)})}; call(G.man2_5418, undefined, t265819, uint32_t(4)); });
return undefined;
}
// lend 168099
Value w20109(const Call& c) { (void)c;     Value q2_105365 = c[0]; 
return made(SHAPE(2731), {Value(10.2), Value(8.2), listed({TX(3335), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4399), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4377), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(3937), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4416), Value((-8.0)), Value(0.3)})}), Value(function(w20110, "live", 2, {q2_105365}, 2))});
}
// function 168301
Value w20146(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105452 = c[0]; 
(void)({ const Value t266379 = p2_105452; ({ const Value t266380[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t266379, NM(315), SITE(176209), t266380, uint32_t(3)); }); });
(void)({ const Value t266381 = p2_105452; ({ const Value t266382[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1662)}; invoke(t266381, NM(221), SITE(176210), t266382, uint32_t(2)); }); });
(void)({ const Value t266383 = p2_105452; ({ const Value t266384[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(4044), G.INK20_5408, Value(0.02)}; invoke(t266383, NM(126), SITE(176211), t266384, uint32_t(7)); }); });
(void)({ const Value t266385 = p2_105452; ({ const Value t266386[] = {Value(0.12), Value(0.1), Value(0.05), TX(3852)}; invoke(t266385, NM(112), SITE(176212), t266386, uint32_t(4)); }); });
(void)({ const Value t266387 = p2_105452; ({ const Value t266388[] = {Value(0.26), Value(0.08), Value(0.03), TX(1636)}; invoke(t266387, NM(112), SITE(176213), t266388, uint32_t(4)); }); });
(void)({ const Value t266389 = p2_105452; ({ const Value t266390[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1661), Value(0.025)}; invoke(t266389, NM(183), SITE(176214), t266390, uint32_t(3)); }); });
(void)({ const Value t266391 = p2_105452; ({ const Value t266392[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(3852)}; invoke(t266391, NM(126), SITE(176215), t266392, uint32_t(5)); }); });
return undefined;
}
// carlanear 170440
Value w20471(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106402 = c[0]; 
return ({ const Value t268992[] = {Value(2.0), Value(0.0), Value(function(w20472, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(232.0), Value(224.0), Value(212.0)}), listed({listed({Value(0.8), TX(4727), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(2.8), TX(4726), Value((-15.0)), Value(0.1), Value(0.8)})}), Value(function(w20474, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t268992, uint32_t(4)); });
}
// photo 170624
Value w20514(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106532 = c[0]; 
return ({ const Value t269328[] = {Value(0.62), Value(0.0), Value(function(w20515, "", 3, {}, 2)), made(SHAPE(2837), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w20517, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269328, uint32_t(4)); });
}
// function 170701
Value w20529(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106581 = c.fn->held_()[0];  Value p2_106585 = c[0]; Value h4_106586 = c[1]; 
return ({ const Value t269473[] = {p2_106585, add(element(h4_106586, 0.0), Value(0.1)), element(h4_106586, 1.0), Value(0.95), t_106581, Value(1.0)}; call(G.helmet2_5521, undefined, t269473, uint32_t(6)); });
}
// bolts 170953
Value w20583(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106751 = c[0]; 
return ({ const Value t269846[] = {Value(0.9), Value(0.0), Value(function(w20584, "", 3, {}, 2)), made(SHAPE(2835), {(less(({ Value t269848; t269848 = ({ const Value t269849 = get(q2_106751, NM(302), SITE(177830)); if (t269849.none()) goto L269847; get(t269849, NM(115), SITE(177831)); }); L269847: t269848; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t269851; t269851 = ({ const Value t269852 = get(q2_106751, NM(302), SITE(177832)); if (t269852.none()) goto L269850; get(t269852, NM(115), SITE(177833)); }); L269850: t269851; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t269854; t269854 = ({ const Value t269855 = get(q2_106751, NM(302), SITE(177834)); if (t269855.none()) goto L269853; get(t269855, NM(115), SITE(177835)); }); L269853: t269854; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(17713), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(6954), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4408), Value((-8.0)), Value(0.5)})})), Value(function(w20585, "live", 3, {}, 2)), (less(({ Value t269857; t269857 = ({ const Value t269858 = get(q2_106751, NM(302), SITE(177836)); if (t269858.none()) goto L269856; get(t269858, NM(115), SITE(177837)); }); L269856: t269857; }), Value(20.0), 1) ? null : Value(function(w20588, "", 3, {}, 2)))})}; call(G.FLAT2_5506, undefined, t269846, uint32_t(4)); });
}
// bertdusk 171140
Value w20623(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106874 = c[0]; 
return ({ const Value t270130[] = {Value(1.8), Value(0.0), Value(function(w20624, "", 3, {}, 2)), made(SHAPE(2835), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4593), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w20626, "live", 3, {}, 2)), Value(function(w20628, "over", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t270130, uint32_t(4)); });
}
// say 171249
Value w20647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_106938 = c[0]; Value s2_106939 = c[1]; 
(void)({ const double t270297 = 0.0; set(self, NM(1863), Value(t270297), SITE(178070)); t270297; });
(void)({ const bool t270298 = true; set(self, NM(1273), Value(t270298), SITE(178071)); t270298; });
(void)({ const Value t270299 = who4_106938; set(self, NM(909), t270299, SITE(178072)); t270299; });
(void)({ const Value t270300 = get(self, NM(122), SITE(178073)); set(self, NM(100), t270300, SITE(178074)); t270300; });
(void)({ const Value t270301 = add(get(self, NM(122), SITE(178075)), s2_106939); set(self, NM(871), t270301, SITE(178076)); t270301; });
if (truthy(({ const Value t270303 = who4_106938; !truthy(t270303) ? t270303 : Value(({ Value t270302 = element(get(self, NM(457), SITE(178077)), who4_106938); equal(t270302, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t270305 = get(self, NM(457), SITE(178079)); ({ const Value t270304 = get(self, NM(122), SITE(178078)); put(t270305, who4_106938, t270304); t270304; }); });
}
if ((!truthy(who4_106938) && ({ Value t270306 = get(get(self, NM(457), SITE(178080)), NM(2001), SITE(178081)); !equal(t270306, ({ 0.0; undefined; })); }))) {
(void)({ const Value t270308 = self; Value t270307 = get(t270308, NM(2102), SITE(178082)); if (t270307.none()) { t270307 = get(self, NM(122), SITE(178084)); set(t270308, NM(2102), t270307, SITE(178083)); } t270307; });
}
return undefined;
}
// at14 171337
Value w20660(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_106993 = c.fn->held_()[0];  Value f3_106995 = c[0]; 
return ({ const Value t270443 = p_106993; ({ const Value t270444[] = {Value(0.0), get(self, NM(224), SITE(178212)), f3_106995}; invoke(t270443, NM(53), SITE(178213), t270444, uint32_t(3)); }); });
}
// function 171873
Value w20742(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_107127 = c[0]; 
return Value(({ Value t271239 = get(l2_107127, NM(49), SITE(179063)); equal(t271239, Value(num(element(get(self, NM(53), SITE(179064)), 1.0)))); }));
}
// rivalData 172764
Value w20953(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5579, NM(2343), SITE(180584));
}
// lampDown 173584
Value w21027(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_5699, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t273329 = 1.0; set(G.lamps2_5698, NM(428), Value(t273329), SITE(181176)); t273329; });
}
return undefined;
}
// main 174269
Value w21199(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274168 = ({ const Value t274165 = ({ const Value t274162 = ({ const Value t274161 = ({ const Value t274160 = ({ const Value t274159 = ({ const Value t274158 = ({ const Value t274157 = ({ const bool t274156 = equal(get(G.S36_5579, NM(422), SITE(181974)), Value(1.0)); !t274156 ? Value(t274156) : ({ const Value t274155 = G.isStd_5816; invoke(t274155, NM(2327), SITE(181975), nullptr, uint32_t(0)); }); }); !truthy(t274157) ? t274157 : Value(equal(get(G.S36_5579, NM(2330), SITE(181976)), Value(0.9))); }); !truthy(t274158) ? t274158 : Value(!truthy(get(G.S36_5579, NM(726), SITE(181977)))); }); !truthy(t274159) ? t274159 : Value(equal(get(G.S36_5579, NM(337), SITE(181978)), Value(2.0))); }); !truthy(t274160) ? t274160 : Value(!truthy(get(get(G.S36_5579, NM(1034), SITE(181979)), NM(865), SITE(181980)))); }); !truthy(t274161) ? t274161 : Value(!truthy(get(get(G.S36_5579, NM(1034), SITE(181981)), NM(4058), SITE(181982)))); }); !truthy(t274162) ? t274162 : Value(!truthy(get(get(G.S36_5579, NM(1034), SITE(181983)), NM(4059), SITE(181984)))); }); !truthy(t274165) ? t274165 : ({ const Value t274163 = G.TOUCH_5813; ({ const Value t274164[] = {Value(function(w21200, "", 1, {}, 2))}; invoke(t274163, NM(304), SITE(181985), t274164, uint32_t(1)); }); }); }); !truthy(t274168) ? t274168 : ({ const Value t274166 = listed({TX(14221), TX(14219), TX(1763), TX(14224)}); ({ const Value t274167[] = {Value(function(w21201, "", 1, {}, 2))}; invoke(t274166, NM(304), SITE(181986), t274167, uint32_t(1)); }); }); });
}
// away2 174547
Value w21237(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5579, NM(322), SITE(182259)), TX(192)) || equal(get(G.S36_5579, NM(322), SITE(182260)), TX(4802))));
}
// voices 174746
Value w21278(const Call& c) { Globals& G = *now_; (void)c;     Value room8_107910 = c[0]; 
return ({ const Value t274556 = get(G.S36_5579, NM(2337), SITE(182346)); !truthy(t274556) ? t274556 : ({ const Value t274554 = G.voice2_5189; ({ const Value t274555[] = {get(G.host3_5560, NM(1991), SITE(182347)), room8_107910}; invoke(t274554, NM(570), SITE(182348), t274555, uint32_t(2)); }); }); });
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)w13, "roadshape.js:52 function"},
{(const void*)f31, "townfolk.js:15 folkIn"},
{(const void*)w135, "germanykit.js:13 beam"},
{(const void*)w147, "germanykit.js:28 truss"},
{(const void*)f225, "germanydom.js:35 r"},
{(const void*)f316, "road.js:76 hold4"},
{(const void*)w326, "road.js:124 function"},
{(const void*)w355, "road.js:155 function"},
{(const void*)f361, "road.js:198 at14"}, {(const void*)w361, "road.js:198 at14"},
{(const void*)w422, "road.js:190 function"},
{(const void*)f465, "roadfine.js:65 bone2"},
{(const void*)w600, "figure.js:211 stick"},
{(const void*)w631, "figure.js:214 stinger"},
{(const void*)f699, "fauna.js:283 leg3"},
{(const void*)f724, "wildkin.js:96 legs"},
{(const void*)f750, "roadside.js:18 mirrorRow"},
{(const void*)f770, "stationroom.js:73 I2"}, {(const void*)w770, "stationroom.js:73 I2"},
{(const void*)w815, "roadstop.js:36 function"},
{(const void*)f822, "roadstop.js:45 go4"}, {(const void*)w822, "roadstop.js:45 go4"},
{(const void*)w873, "restplace.js:49 function"},
{(const void*)w941, "stationlocal.js:70 function"},
{(const void*)w947, "stationlocal.js:80 function"},
{(const void*)g962, "stationlocal.js:91 function"}, {(const void*)w962, "stationlocal.js:91 function"},
{(const void*)w1010, "stationlocal.js:121 function"},
{(const void*)w1011, "stationlocal.js:121 function"},
{(const void*)w1075, "stationlocal.js:159 function"},
{(const void*)g1256, "stationrest.js:49 function"}, {(const void*)w1256, "stationrest.js:49 function"},
{(const void*)w1277, "stationrest.js:58 function"},
{(const void*)g1352, "stationmoonrest.js:36 function"}, {(const void*)w1352, "stationmoonrest.js:36 function"},
{(const void*)w1421, "stationmoon.js:25 function"},
{(const void*)w1535, "carforms.js:393 function"},
{(const void*)f1586, "carart.js:1220 bend3"},
{(const void*)f1641, "carart.js:1360 crown3"},
{(const void*)f1724, "clouds.js:100 small11"},
{(const void*)f1726, "clouds.js:185 spot6"},
{(const void*)f1740, "clouds.js:244 lowFog"},
{(const void*)w1774, "shopwrecks.js:31 function"},
{(const void*)w1792, "roadcut.js:17 function"},
{(const void*)w1907, "roadpaint.js:81 function"},
{(const void*)f1939, "light.js:107 up6"},
{(const void*)w1951, "light.js:127 function"},
{(const void*)f1987, "roadview.js:241 sea"},
{(const void*)f2016, "roadview.js:358 shimmer"},
{(const void*)w2083, "roadview.js:482 function"},
{(const void*)f2089, "roadview.js:490 at14"}, {(const void*)w2089, "roadview.js:490 at14"},
{(const void*)f2152, "roadview.js:614 bed3"},
{(const void*)f2181, "roadview.js:680 dim12"},
{(const void*)w2392, "tow.js:10 function"},
{(const void*)w2396, "nevadaview.js:62 function"},
{(const void*)f2452, "nevadaland.js:35 season"}, {(const void*)w2452, "nevadaland.js:35 season"},
{(const void*)w2483, "nevadaland.js:71 function"},
{(const void*)f2580, "nevadacity.js:159 rail"},
{(const void*)f2598, "africahouses.js:24 win3"},
{(const void*)f2684, "africamarket.js:64 word3"},
{(const void*)w2796, "asiaplaces.js:59 function"},
{(const void*)f2856, "africaplaces.js:76 r"}, {(const void*)w2856, "africaplaces.js:76 r"},
{(const void*)w2868, "africaplaces.js:101 function"},
{(const void*)w3010, "moonlock.js:54 function"},
{(const void*)f3070, "mooncity.js:66 dog2"},
{(const void*)f3284, "moonlockview.js:95 kerb"},
{(const void*)f3285, "moonlockview.js:95 G16"},
{(const void*)w3342, "dreamview.js:57 function"},
{(const void*)w3350, "dreamview.js:92 function"},
{(const void*)f3385, "japankit.js:143 h4"},
{(const void*)w3489, "japantokyo.js:165 function"},
{(const void*)f3559, "japantowns.js:34 ryokan"},
{(const void*)f3560, "japantowns.js:35 r"},
{(const void*)w3574, "japansights.js:39 function"},
{(const void*)f3718, "portal.js:34 Q2"},
{(const void*)f3907, "stop.js:47 pt"},
{(const void*)w4006, "form3.js:122 function"},
{(const void*)w4058, "form3.js:195 function"},
{(const void*)f4379, "solid.js:20 a2"},
{(const void*)f4422, "solid.js:59 U2"},
{(const void*)w4431, "solid.js:64 function"},
{(const void*)f4449, "solid.js:72 us_"},
{(const void*)f4713, "scene.js:233 y"},
{(const void*)w4786, "radio.js:22 function"},
{(const void*)w4795, "stage.js:15 function"},
{(const void*)w4814, "builder.js:31 function"},
{(const void*)f4912, "builder.js:93 late3"}, {(const void*)w4912, "builder.js:93 late3"},
{(const void*)f4995, "career.js:288 standings"},
{(const void*)w5005, "career.js:351 function"},
{(const void*)f5217, "career.js:1061 giveCoupe"}, {(const void*)w5217, "career.js:1061 giveCoupe"},
{(const void*)f5231, "shopyard.js:7 dim12"}, {(const void*)w5231, "shopyard.js:7 dim12"},
{(const void*)w5298, "shopcar.js:50 function"},
{(const void*)f5558, "shopshed.js:22 diesel"},
{(const void*)w5627, "shopshed.js:199 at"},
{(const void*)w5680, "shopshed.js:259 view"},
{(const void*)w5715, "shopshed.js:285 view"},
{(const void*)w5728, "shopshed.js:296 function"},
{(const void*)w5750, "shoppaint.js:47 function"},
{(const void*)w5793, "shopacts.js:56 function"},
{(const void*)w5829, "shopacts.js:111 at"},
{(const void*)w5839, "shopacts.js:139 at"},
{(const void*)w5893, "shopdeal.js:68 function"},
{(const void*)w5917, "shopdeal.js:113 function"},
{(const void*)f6016, "main.js:67 tempOf"},
{(const void*)f6051, "main.js:313 screenful"}, {(const void*)w6051, "main.js:313 screenful"},
{(const void*)f6056, "main.js:334 setLevel"}, {(const void*)w6056, "main.js:334 setLevel"},
{(const void*)w6231, "draw.js:247 constructor"},
{(const void*)w6277, "dials2.js:48 live"},
{(const void*)w6309, "dials2.js:138 back"},
{(const void*)w6315, "dials2.js:157 function"},
{(const void*)w6348, "dials2.js:240 live"},
{(const void*)w6504, "dials.js:125 point"},
{(const void*)w6523, "dials.js:144 function"},
{(const void*)w6557, "dials.js:204 max"},
{(const void*)w6569, "dials.js:241 back"},
{(const void*)w6570, "dials.js:245 live"},
{(const void*)w6574, "dials.js:260 live"},
{(const void*)w6635, "dials.js:383 function"},
{(const void*)w6769, "clocks.js:27 M"},
{(const void*)w6810, "clocks.js:206 function"},
{(const void*)w6840, "clocks.js:234 clock"},
{(const void*)w6901, "report.js:18 function"},
{(const void*)w6958, "noise.js:8 function"},
{(const void*)w7031, "townfolk.js:29 function"},
{(const void*)w7048, "puff.js:12 source"},
{(const void*)f7186, "germanyview.js:93 at14"},
{(const void*)w7226, "germanydom.js:6 matAt"},
{(const void*)w7275, "germanydom.js:90 stadium"},
{(const void*)w7381, "alpsview.js:154 climbers"},
{(const void*)w7393, "window.js:6 kindOf"},
{(const void*)w7404, "germanysights.js:14 skirt"},
{(const void*)w7427, "germanysights.js:77 function"},
{(const void*)w7455, "germanysights.js:121 pier"},
{(const void*)w7576, "germanyregions.js:23 species"},
{(const void*)w7633, "germanylittles.js:82 cafe"},
{(const void*)w7739, "roadhorn.js:16 rnd"},
{(const void*)w7783, "roadfast.js:31 function"},
{(const void*)w7850, "roadclose.js:85 function"},
{(const void*)w8021, "traffic.js:186 function"},
{(const void*)w8048, "figure.js:23 drink"},
{(const void*)w8088, "figure.js:64 flute"},
{(const void*)w8094, "figure.js:70 laugh"},
{(const void*)w8121, "figure.js:97 kiss"},
{(const void*)w8174, "fauna.js:99 bend"},
{(const void*)w8207, "wildkin.js:139 macaqueWalk"},
{(const void*)w8213, "roadbeasts.js:31 function"},
{(const void*)w8355, "roadstop.js:98 shop"},
{(const void*)w8363, "roadstop.js:116 function"},
{(const void*)w8382, "roadstop.js:135 function"},
{(const void*)g8429, "stationlocal.js:19 function"}, {(const void*)w8429, "stationlocal.js:19 function"},
{(const void*)g8489, "stationplays.js:77 function"}, {(const void*)w8489, "stationplays.js:77 function"},
{(const void*)g8506, "stationplays.js:88 function"}, {(const void*)w8506, "stationplays.js:88 function"},
{(const void*)g8523, "stationplays.js:99 function"}, {(const void*)w8523, "stationplays.js:99 function"},
{(const void*)w8662, "stationlife.js:144 function"},
{(const void*)w8692, "stationlife.js:176 function"},
{(const void*)w8705, "stationlife.js:189 function"},
{(const void*)w8795, "stationlife.js:263 bike"},
{(const void*)w8845, "africabeasts.js:121 tint2"},
{(const void*)w8877, "carlines.js:69 constructor"},
{(const void*)w8966, "carart.js:1320 one"},
{(const void*)w9046, "shopthings.js:1 creeper"},
{(const void*)f9143, "roadage.js:100 tone3"},
{(const void*)w9169, "roadage.js:139 earth"},
{(const void*)w9334, "wild.js:16 when"},
{(const void*)w9360, "wild.js:69 parasol"},
{(const void*)w9365, "wild.js:77 yard"},
{(const void*)w9457, "weatherview.js:108 function"},
{(const void*)w9459, "weatherview.js:110 function"},
{(const void*)w9494, "shopthings.js:28 p"},
{(const void*)w9525, "shopthings.js:86 function"},
{(const void*)w9545, "shopthings.js:107 drum"},
{(const void*)w9564, "shopthings.js:124 dog"},
{(const void*)w9638, "shopwrecks.js:116 mesh"},
{(const void*)w9725, "stills.js:15 constructor"},
{(const void*)w9734, "roadview.js:40 constructor"},
{(const void*)w9798, "index.js:1 LANDS"},
{(const void*)f9804, "alpssights.js:10 at14"},
{(const void*)w9980, "alpsregions.js:7 larchwood"},
{(const void*)w10056, "alps.js:9 shape6"},
{(const void*)w10127, "nevadaview.js:59 trailerRibs"},
{(const void*)w10163, "nevadaview.js:224 function"},
{(const void*)f10186, "nevadaview.js:254 thick"},
{(const void*)w10236, "nevadaview.js:338 function"},
{(const void*)w10311, "nevadaland.js:148 function"},
{(const void*)w10313, "nevadaland.js:153 kindOf3"},
{(const void*)w10417, "nevadasights.js:51 function"},
{(const void*)w10469, "nevadasights.js:115 lakesail"},
{(const void*)w10472, "nevadasights.js:122 boneyard"},
{(const void*)w10507, "nevadasights.js:157 function"},
{(const void*)w10855, "africalittles.js:37 buffalos"},
{(const void*)w10958, "africaview.js:29 function"},
{(const void*)w10998, "africaview.js:63 waterfall"},
{(const void*)w11077, "africamarket.js:17 cloth"},
{(const void*)w11176, "asiaview.js:53 bamboo"},
{(const void*)w11225, "asiaview.js:273 function"},
{(const void*)w11239, "asiaview.js:292 factory"},
{(const void*)w11261, "asiaview.js:327 buffalo"},
{(const void*)w11293, "asiaview.js:417 function"},
{(const void*)w11412, "asiaplaces.js:252 seaglow"},
{(const void*)w11438, "africaplaces.js:94 lot"},
{(const void*)w11462, "africaplaces.js:142 function"},
{(const void*)w11500, "africaplaces.js:184 nightfood"},
{(const void*)w11698, "asia.js:25 function"},
{(const void*)w11760, "floridaview.js:31 seaoats"},
{(const void*)w11844, "floridaview.js:229 function"},
{(const void*)w12056, "floridaplaces.js:240 function"},
{(const void*)w12059, "floridaplaces.js:242 minigolf"},
{(const void*)w12095, "floridaplaces.js:288 launchcrowd"},
{(const void*)w12156, "florida.js:45 species"},
{(const void*)w12167, "florida.js:65 function"},
{(const void*)w12225, "moonplace.js:16 glass"},
{(const void*)w12347, "moontown.js:68 parasol"},
{(const void*)w12383, "moontown.js:114 icecream"},
{(const void*)w12559, "moonstation.js:23 function"},
{(const void*)w12735, "japankit.js:96 twigs"},
{(const void*)w12844, "japansights.js:78 quay3"},
{(const void*)w12850, "japanplaces.js:22 function"},
{(const void*)w12947, "japanlittles.js:26 uni"},
{(const void*)w13031, "japanlittles.js:117 function"},
{(const void*)w13035, "japanlittles.js:122 tetrapods"},
{(const void*)w13097, "japan.js:5 during"},
{(const void*)w13182, "stamps.js:37 bent"},
{(const void*)w13268, "portal.js:10 over17"},
{(const void*)w13387, "sites.js:146 bricks"},
{(const void*)w13498, "close.js:22 make"},
{(const void*)w13550, "moon.js:56 add10"},
{(const void*)f13586, "moon.js:89 stopNear"}, {(const void*)w13586, "moon.js:89 stopNear"},
{(const void*)w13670, "moon.js:155 crane"},
{(const void*)w13697, "moon.js:158 function"},
{(const void*)w13730, "moon.js:170 isle"},
{(const void*)w13758, "moon.js:214 function"},
{(const void*)w13761, "moon.js:220 mesh"},
{(const void*)w13777, "moon.js:237 mesh"},
{(const void*)w13941, "scene.js:30 drop"},
{(const void*)w13977, "scene.js:93 function"},
{(const void*)w14197, "scene.js:307 function"},
{(const void*)w14202, "scene.js:318 at14"},
{(const void*)w14257, "pen.js:14 mixc11"},
{(const void*)w14270, "pen.js:30 g"},
{(const void*)w14285, "pen.js:45 plate"},
{(const void*)w14485, "traffic.js:351 deck3"},
{(const void*)w14496, "traffic.js:366 first"},
{(const void*)w14709, "eight.js:34 rear"},
{(const void*)w14732, "eight.js:324 front"},
{(const void*)w14758, "eight.js:585 rear"},
{(const void*)w14851, "young.js:495 rear"},
{(const void*)w14884, "street.js:3 cut2"},
{(const void*)w14946, "street.js:485 function"},
{(const void*)w14984, "icons.js:157 bonnet"},
{(const void*)w15037, "tells.js:5 light"},
{(const void*)w15096, "cars3.js:459 function"},
{(const void*)w15210, "hoods.js:70 draw"},
{(const void*)f15228, "hoods.js:87 q2"},
{(const void*)w15249, "ends.js:5 COLOUR"},
{(const void*)f15300, "out.js:60 zz"},
{(const void*)w15412, "moonview.js:23 function"},
{(const void*)w15428, "moonview.js:66 sheet"},
{(const void*)w15440, "moonview.js:90 P14"},
{(const void*)w15460, "yard.js:20 round"},
{(const void*)w15497, "others.js:46 function"},
{(const void*)w15557, "view.js:9 stamp"},
{(const void*)w15572, "view.js:25 function"},
{(const void*)w15923, "scene.js:161 script"},
{(const void*)w16009, "scene.js:539 sail"},
{(const void*)w16018, "scene.js:587 opening"},
{(const void*)w16089, "crash.js:87 strip5"},
{(const void*)w16112, "ride.js:10 wants"},
{(const void*)w16262, "garage.js:46 function"},
{(const void*)w16425, "surroundlife.js:20 function"},
{(const void*)w16432, "surroundlife.js:27 function"},
{(const void*)w16443, "surroundlife.js:38 function"},
{(const void*)w16515, "surroundlife.js:114 function"},
{(const void*)w16562, "surroundlife.js:164 function"},
{(const void*)w16589, "surroundlife.js:193 function"},
{(const void*)w16695, "surround.js:93 function"},
{(const void*)w16705, "surround.js:103 function"},
{(const void*)w16858, "surround.js:288 function"},
{(const void*)w16897, "station.js:98 function"},
{(const void*)w17024, "announcer.js:48 function"},
{(const void*)w17119, "stage.js:24 setCar"},
{(const void*)w17224, "venue.js:71 function"},
{(const void*)w17232, "venue.js:92 tar"},
{(const void*)w17323, "roaddock.js:24 function"},
{(const void*)w17370, "tour.js:46 news"},
{(const void*)w17374, "tour.js:51 end"},
{(const void*)w17404, "tour.js:107 function"},
{(const void*)f17478, "hello.js:27 body3"},
{(const void*)w17600, "story.js:133 then"},
{(const void*)w17620, "story.js:169 lines"},
{(const void*)w17716, "story.js:336 none"},
{(const void*)w17778, "story.js:436 lines"},
{(const void*)w17829, "career.js:14 function"},
{(const void*)w17885, "career.js:206 odoCurve"},
{(const void*)w17967, "career.js:355 jobName"},
{(const void*)w18075, "career.js:502 text"},
{(const void*)w18234, "career.js:879 NOTYOURS"},
{(const void*)w18329, "career.js:1008 garage"},
{(const void*)w18391, "career.js:1047 function"},
{(const void*)w18419, "careerrun.js:6 function"},
{(const void*)w18564, "shopmarta.js:32 function"},
{(const void*)w18585, "shopmarta.js:44 function"},
{(const void*)w18608, "shopway.js:28 longest"},
{(const void*)w18729, "shopollie.js:111 function"},
{(const void*)w18749, "shopollie.js:148 function"},
{(const void*)w18843, "shopdrive.js:1 key"},
{(const void*)w18848, "shopdrive.js:1 still"},
{(const void*)f18929, "shophome.js:77 dim12"},
{(const void*)w18936, "shophome.js:85 function"},
{(const void*)w18982, "shophome.js:130 at"},
{(const void*)w19011, "shophome.js:138 function"},
{(const void*)w19035, "shopshed.js:5 rest"},
{(const void*)w19055, "shopshed.js:52 function"},
{(const void*)w19195, "shoplines.js:37 function"},
{(const void*)w19299, "shoplife.js:48 function"},
{(const void*)w19374, "shopsound.js:30 new_"},
{(const void*)w19404, "shop.js:14 readable"},
{(const void*)w19471, "shop.js:86 function"},
{(const void*)w19605, "shopdeal.js:105 function"},
{(const void*)w19615, "shopbig.js:8 trophy"},
{(const void*)w19662, "shopfilm.js:44 next"},
{(const void*)w19711, "firstplaces.js:76 light"},
{(const void*)w19782, "firstevening.js:32 function"},
{(const void*)w19921, "tin.js:70 put"},
{(const void*)w19961, "lastweek.js:26 count"},
{(const void*)w19969, "lastweek.js:50 garden"},
{(const void*)w20062, "weekcard.js:98 live"},
{(const void*)w20109, "weekcard.js:130 lend"},
{(const void*)w20146, "weekcard.js:151 function"},
{(const void*)w20471, "storyart.js:173 carlanear"},
{(const void*)w20514, "storyart.js:189 photo"},
{(const void*)w20529, "storyart.js:194 function"},
{(const void*)w20583, "storyart.js:213 bolts"},
{(const void*)w20623, "storyart.js:228 bertdusk"},
{(const void*)w20647, "storyart.js:247 say"},
{(const void*)w20660, "storyart.js:267 at14"},
{(const void*)w20742, "careerview.js:107 function"},
{(const void*)w20953, "main.js:110 rivalData"},
{(const void*)w21027, "main.js:271 lampDown"},
{(const void*)w21199, "main.js:411 main"},
{(const void*)w21237, "main.js:450 away2"},
{(const void*)w21278, "main.js:478 voices"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
