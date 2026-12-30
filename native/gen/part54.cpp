#include "game.hpp"
// function 9353
Value w45(const Call& c) { (void)c;   const double X_7311 = num(c.fn->held_()[0]);  Value t_7320 = c[0]; 
return Value((less(Value(X_7311), add(get(t_7320, NM(95), SITE(332)), Value(5.0)), 1) && (X_7311 < (num(get(t_7320, NM(96), SITE(333))) - 5.0))));
}
// function 9806
Value w73(const Call& c) { (void)c;   const Value sh3_7495 = c.fn->held_()[0];  Value u_7497 = c[0]; 
double w_7498 = 0.016;
double y_7499 = Jmax(0.012, num(u_7497));
{ double i_7500 = 0.0;
for (; ({ double t664 = i_7500; less(Value(t664), lengthOf(sh3_7495, SITE(520)), 0); }); (i_7500 = (i_7500 + 1.0))) {
{
const Value t665 = listOf(element(sh3_7495, i_7500)); Value a2_7501 = element(t665, 0.0); Value b_7502 = element(t665, 1.0); const Value t667 = listOf(element(sh3_7495, ({ double t666 = (i_7500 + 1.0); Jmod(t666, num(lengthOf(sh3_7495, SITE(521)))); }))); Value p_7503 = element(t667, 0.0); Value q2_7504 = element(t667, 1.0);
if (({ bool t668 = less(b_7502, Value(y_7499), 2); (t668 == less(q2_7504, Value(y_7499), 2)); })) {
continue;
}
(void)(w_7498 = ({ double t671 = w_7498; Jmax(t671, std::fabs(num(add(a2_7501, Value(({ double t670 = ({ double t669 = (num(p_7503) - num(a2_7501)); (t669 * (y_7499 - num(b_7502))); }); (t670 / (num(q2_7504) - num(b_7502))); })))))); }));
}
} }
return Value(w_7498);
}
// function 10364
Value w125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_7799 = c.fn->held_()[0];  Value t_7909 = c[0]; Value q2_7910 = c[1]; 
if ((equal(Value(kindOf(q2_7910)), TX(100)) && (equal(q2_7910, TX(101)) || less(element(({ const Value t1170[] = {q2_7910}; call(G.colourOf_383, undefined, t1170, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t1171 = G.SOFT_381; ({ const Value t1172[] = {self}; invoke(t1171, NM(232), SITE(777), t1172, uint32_t(1)); }); });
}
(void)({ const Value t1173 = stop2_7799; ({ const Value t1174[] = {self, t_7909, q2_7910}; invoke(t1173, NM(226), SITE(778), t1174, uint32_t(3)); }); });
return undefined;
}
// long 10493
Value w143(const Call& c) { (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8001 = c[0]; Value b_8002 = c[1]; Value w_8003 = c[2]; Value h4_8004 = c[3]; Value rise_8005 = c[4]; Value wall4_8006 = c[5]; Value roof4_8007 = c[6]; Value t1287 = c[7]; if (t1287.undef()) t1287 = Value(0.0); Value hip_8008 = t1287; Value t1288 = c[8]; if (t1288.undef()) t1288 = Value(0.5); Value ov3_8009 = t1288; 
(void)({ const Value t1289 = P14_7933->v; ({ const Value t1290[] = {a2_8001, b_8002, w_8003, h4_8004, wall4_8006}; invoke(t1289, NM(82), SITE(844), t1290, uint32_t(5)); }); });
(void)({ const Value t1291 = P14_7933->v; ({ const Value t1292[] = {listed({listed({Value((num(a2_8001) - num(ov3_8009))), Value((num(add(b_8002, h4_8004)) - 0.2))}), listed({add(Value((num(a2_8001) - (num(ov3_8009) * 0.4))), hip_8008), add(add(b_8002, h4_8004), rise_8005)}), listed({Value((num(({ Value t1293 = add(a2_8001, w_8003); add(t1293, Value((num(ov3_8009) * 0.4))); })) - num(hip_8008))), add(add(b_8002, h4_8004), rise_8005)}), listed({add(add(a2_8001, w_8003), ov3_8009), Value((num(add(b_8002, h4_8004)) - 0.2))})}), ({ const Value t1294 = P14_7933->v; ({ const Value t1295[] = {roof4_8007}; invoke(t1294, NM(249), SITE(845), t1295, uint32_t(1)); }); })}; invoke(t1291, NM(245), SITE(846), t1292, uint32_t(2)); }); });
return undefined;
}
// at14 11370
Value f173(Value o_8289, double a2_8290, Value view10_8283, Value box10_8280, double w_8285, Value f3_8282, Value K_8276, Value here3_8278) { Globals& G = *now_; 
double d_8291 = (num(get(o_8289, NM(327), SITE(1234))) - num(view10_8283));
(void)(d_8291 = ({ double t1887 = d_8291; (t1887 - ({ double t1886 = G.TAU9_448; (t1886 * Jround(({ double t1885 = d_8291; (t1885 / G.TAU9_448); }))); })); }));
return listed({({ Value t1892 = add(get(box10_8280, NM(7), SITE(1235)), Value((w_8285 / 2.0))); add(t1892, Value((num(f3_8282) * (truthy(({ Value t1890; t1890 = ({ const Value t1891 = get(K_8276, NM(121), SITE(1236)); if (t1891.none()) goto L1889; get(t1891, NM(15), SITE(1237)); }); L1889: t1890; })) ? d_8291 : std::tan(num(({ const Value t1888[] = {Value(d_8291), Value((-1.4)), Value(1.4)}; call(G.clamp4_220, undefined, t1888, uint32_t(3)); }))))))); }), Value(({ double t1894 = (a2_8290 * (1.0 - num(({ const Value t1893[] = {Value(std::fabs(d_8291)), Value(1.0), Value(1.3)}; call(G.ease_223, undefined, t1893, uint32_t(3)); })))); (t1894 * (1.0 - (num(get(here3_8278, NM(186), SITE(1238))) * 0.9))); }))});
}
// rise 14977
double f255(double X_9071, double A3_9062, Value g_9029, Value B12_9063, Value sd_9064) { Globals& G = *now_; 
return ({ double t3554 = ({ Value t3550 = ({ const Value t3548[] = {Value(X_9071), Value(A3_9062), add(get(g_9029, NM(77), SITE(2291)), Value(10.0))}; call(G.ease_223, undefined, t3548, uint32_t(3)); }); (num(t3550) * (1.0 - num(({ const Value t3549[] = {Value(X_9071), Value((num(get(g_9029, NM(75), SITE(2292))) - 10.0)), B12_9063}; call(G.ease_223, undefined, t3549, uint32_t(3)); })))); }); (t3554 * ({ double t3553 = (12.0 + (3.4 * num(({ const Value t3551[] = {sd_9064, Value(850.0), Value((X_9071 / 60.0))}; call(G.noise_225, undefined, t3551, uint32_t(3)); })))); (t3553 + (1.1 * num(({ const Value t3552[] = {sd_9064, Value(851.0), Value((X_9071 / 13.0))}; call(G.noise_225, undefined, t3552, uint32_t(3)); })))); })); });
}
// h4 17160
Value f296(double n3_9395, Value sd_9381, Box* g_9385) { Globals& G = *now_; 
return ({ const Value t4258[] = {sd_9381, Value((1740.0 + n3_9395)), g_9385->v}; call(G.hash_224, undefined, t4258, uint32_t(3)); });
}
// safe 18971
double f299(Value w_9411, Value s2_9412) { Globals& G = *now_; 
Value f3_9413 = ({ const Value t4270 = ({ const Value t4268 = ({ const Value t4266 = w_9411; ({ const Value t4267[] = {Value((num(s2_9412) - (60.0 * G.KM_659))), add(s2_9412, Value((60.0 * G.KM_659))), TX(40)}; invoke(t4266, NM(74), SITE(2685), t4267, uint32_t(3)); }); }); ({ const Value t4269[] = {Value(function(w300, "", 1, {}, 2))}; invoke(t4268, NM(52), SITE(2686), t4269, uint32_t(1)); }); }); ({ const Value t4271[] = {Value(function(w301, "", 2, {s2_9412}, 2))}; invoke(t4270, NM(67), SITE(2687), t4271, uint32_t(1)); }); });
for (Walk t4272(f3_9413); t4272.next();) { Value i_9417 = t4272.now();
{ double p_9418 = (num(get(i_9417, NM(77), SITE(2688))) - 1500.0);
for (; ({ double t4274 = p_9418; (t4274 > (num(get(i_9417, NM(77), SITE(2689))) - 3500.0)); }); (void)(p_9418 = (p_9418 - 100.0))) {
if (((std::fabs(num(get(({ const Value t4275 = w_9411; ({ const Value t4276[] = {Value(p_9418), Value(12.0)}; invoke(t4275, NM(53), SITE(2690), t4276, uint32_t(2)); }); }), NM(391), SITE(2691)))) < 0.035) && !truthy(({ const Value t4279 = ({ const Value t4277 = w_9411; ({ const Value t4278[] = {Value((p_9418 - 200.0)), Value((p_9418 + 300.0))}; invoke(t4277, NM(74), SITE(2692), t4278, uint32_t(2)); }); }); ({ const Value t4280[] = {Value(function(w302, "", 1, {}, 2))}; invoke(t4279, NM(55), SITE(2693), t4280, uint32_t(1)); }); })))) {
return p_9418;
}
} }
}
return 1200.0;
}
// function 19318
Value w344(const Call& c) { (void)c;   const Value high4_9519 = c.fn->held_()[0]; const Value e_9728 = c.fn->held_()[1]; const Value humps_9517 = c.fn->held_()[2]; const double m3_9508 = num(c.fn->held_()[3]); const Value X_9506 = c.fn->held_()[4]; const Value E2_9514 = c.fn->held_()[5]; const Value H6_9512 = c.fn->held_()[6]; const Value G16_9513 = c.fn->held_()[7];  Value u_9730 = c[0]; 
return Value(std::fabs(num(element(f318(add(e_9728, u_9730), humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513), 1.0))));
}
// wished 19025
Value f378(Value c2_9843, Box* seed2_9420, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424) { Globals& G = *now_; 
Value p_9845 = f376(c2_9843, journeys9_9430, JOURNEYS_9424, seed2_9420); Value pt_9846 = f379(p_9845, REG_9423); Value ct_9847 = f379(c2_9843, REG_9423); Value a2_9848 = (truthy(pt_9846) ? f377(f376(p_9845, journeys9_9430, JOURNEYS_9424, seed2_9420), REG_9423, seed2_9420) : f377(p_9845, REG_9423, seed2_9420)); Value b_9849 = (truthy(ct_9847) ? f377(f375(c2_9843, journeys9_9430, JOURNEYS_9424, seed2_9420), REG_9423, seed2_9420) : f377(c2_9843, REG_9423, seed2_9420));
Value far7_9852 = (truthy(ct_9847) ? f375(c2_9843, journeys9_9430, JOURNEYS_9424, seed2_9420) : (truthy(pt_9846) ? f376(p_9845, journeys9_9430, JOURNEYS_9424, seed2_9420) : c2_9843)); Value low9_9853 = ({ const Value t5068 = ({ const Value t5063 = f381(p_9845, REG_9423); truthy(t5063) ? t5063 : f381(c2_9843, REG_9423); }); truthy(t5068) ? t5068 : ({ const Value t5067 = ({ const Value t5064 = pt_9846; truthy(t5064) ? t5064 : ct_9847; }); !truthy(t5067) ? t5067 : ({ const Value t5066 = ({ const Value t5065 = f380(p_9845, REG_9423); truthy(t5065) ? t5065 : f380(c2_9843, REG_9423); }); truthy(t5066) ? t5066 : f380(far7_9852, REG_9423); }); }); });
if (truthy(low9_9853)) {
return Value((truthy(({ const Value t5074 = listed({p_9845, c2_9843, far7_9852}); ({ const Value t5075[] = {Value(function(w382, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2))}; invoke(t5074, NM(55), SITE(3210), t5075, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t5069[] = {seed2_9420->v, Value(32.0), get(c2_9843, NM(356), SITE(3203)), get(c2_9843, NM(110), SITE(3204))}; call(G.hash_224, undefined, t5069, uint32_t(4)); })))) : (truthy(({ const Value t5072 = listed({p_9845, c2_9843, far7_9852}); ({ const Value t5073[] = {Value(function(w383, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9423), 0)}, 2))}; invoke(t5072, NM(55), SITE(3209), t5073, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t5070[] = {seed2_9420->v, Value(32.0), get(c2_9843, NM(356), SITE(3205)), get(c2_9843, NM(110), SITE(3206))}; call(G.hash_224, undefined, t5070, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t5071[] = {seed2_9420->v, Value(32.0), get(c2_9843, NM(356), SITE(3207)), get(c2_9843, NM(110), SITE(3208))}; call(G.hash_224, undefined, t5071, uint32_t(4)); })))))));
}
if (truthy(({ const Value t5076 = pt_9846; truthy(t5076) ? t5076 : ct_9847; }))) {
return ({ const Value t5077[] = {a2_9848, b_9849, Value((truthy(pt_9846) ? 0.53 : 0.47))}; call(G.mix3_221, undefined, t5077, uint32_t(3)); });
}
return Value((({ Value t5080 = get(p_9845, NM(89), SITE(3214)); equal(t5080, get(c2_9843, NM(89), SITE(3215))); }) ? (num(add(a2_9848, b_9849)) / 2.0) : (Jmin(num(a2_9848), num(b_9849)) + ({ double t5079 = std::fabs((num(a2_9848) - num(b_9849))); (t5079 * num(({ const Value t5078 = get((less(a2_9848, b_9849, 1) ? element(REG_9423->v, get(p_9845, NM(89), SITE(3211))) : element(REG_9423->v, get(c2_9843, NM(89), SITE(3212)))), NM(499), SITE(3213)); !t5078.none() ? t5078 : Value(0.42); }))); }))));
}
Value w378(const Call& c) { (void)c; Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f378(c[0], seed2_9420, REG_9423, journeys9_9430, JOURNEYS_9424)); }
// function 19028
Value w383(const Call& c) { (void)c;   Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9858 = c[0]; 
return f362(q2_9858, TX(188), REG_9423);
}
// windAt 19534
Value f430(Value s2_9996, Value t_9997, Box* of3_9474, Box* seed2_9420, Box* blend4_9464, Box* REG_9423, Box* find2_9460, Box* EDGE6_9463, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
Value W8_9998 = f420(s2_9996, Value(function(w431, "", 1, {}, 2)), blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); double slow5_9999 = (0.75 + (0.55 * num(({ const Value t5289[] = {seed2_9420->v, Value(81.0), Value(({ double t5290 = (num(s2_9996) / 30000.0); (t5290 + (num(t_9997) * 0.4)); }))}; call(G.noise_225, undefined, t5289, uint32_t(3)); })))); double v_10000 = (num(W8_9998) * (slow5_9999 + (0.18 * num(({ const Value t5291[] = {seed2_9420->v, Value(82.0), Value((num(t_9997) * 220.0))}; call(G.noise_225, undefined, t5291, uint32_t(3)); }))))); double dir_10001 = ({ double t5294 = (250.0 * G.RAD2_658); (t5294 + (num(({ const Value t5292[] = {seed2_9420->v, Value(83.0), Value(({ double t5293 = (num(s2_9996) / 90000.0); (t5293 + (num(t_9997) * 0.12)); }))}; call(G.noise_225, undefined, t5292, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_10000)), Value(dir_10001), Value((num(W8_9998) * slow5_9999))});
}
Value w430(const Call& c) { (void)c; Box* of3_9474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend4_9464 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE6_9463 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f430(c[0], c[1], of3_9474, seed2_9420, blend4_9464, REG_9423, find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, N8_9438, chapters_9432, build9_9456)); }
// function 25288
Value w548(const Call& c) { (void)c;   const Value kit5_10843 = c.fn->held_()[0]; const Value o_10813 = c.fn->held_()[1]; const double R02_10856 = num(c.fn->held_()[2]); const Value skin3_10833 = c.fn->held_()[3]; const Value tint4_10818 = c.fn->held_()[4];   
return f553(kit5_10843, o_10813, R02_10856, skin3_10833, tint4_10818);
}
// function 25291
Value w549(const Call& c) { (void)c;   const Value kit5_10843 = c.fn->held_()[0]; const Value o_10813 = c.fn->held_()[1]; const Value R3_10848 = c.fn->held_()[2]; const Value L3_10849 = c.fn->held_()[3];   
return f554(kit5_10843, get(o_10813, NM(57), SITE(5057)), R3_10848, false, L3_10849);
}
// rake 25703
Value w586(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ Value t7895 = listed({listed({Value((num(x_10985) - 0.06)), add(y_10986, Value(0.5))}), listed({add(x_10985, Value(0.2)), Value(0.05)})}); f556(t7895, 0.028, ({ const Value t7894[] = {TX(368)}; call(tint4_10977, undefined, t7894, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ Value t7897 = listed({listed({add(x_10985, Value(0.08)), Value(0.04)}), listed({add(x_10985, Value(0.34)), Value(0.04)})}); f556(t7897, 0.04, ({ const Value t7896[] = {TX(81)}; call(tint4_10977, undefined, t7896, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// function 27883
Value w706(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_11613 = c.fn->held_()[0];  Value h4_11622 = c[0]; 
return ({ const Value t10542[] = {base10_11613, h4_11622, Value(0.75)}; call(G.blend3_880, undefined, t10542, uint32_t(3)); });
}
// run9 30893
Value f847(Value z_12606, double al_12607, double w_12608, Value c2_12566, double n3_12579, Value XS_12578, Value css12_12568, Value mark_12585, Value PX_12571, Value PY_12572, Value world_12567) { 
(void)({ const Value t13237 = c2_12566; invoke(t13237, NM(159), SITE(8519), nullptr, uint32_t(0)); });
{ double q2_12609 = 0.0;
for (; (q2_12609 <= n3_12579); (q2_12609 = (q2_12609 + 1.0))) {
{
Value X_12610 = element(XS_12578, q2_12609);
(void)({ const Value t13239 = c2_12566; const Value t13240 = element(t13239, (truthy(q2_12609) ? TX(102) : TX(103))); ({ Arr* t13241 = array(1); spread(t13241, f842(X_12610, ({ const Value t13242[] = {X_12610}; call(z_12606, undefined, t13242, uint32_t(1)); }), PX_12571, PY_12572, world_12567)); const Value t13241r = call(t13240, t13239, t13241->a, uint32_t(t13241->n)); keep(t13241); t13241r; }); });
}
} }
(void)({ const Value t13244 = ({ const Value t13243[] = {mark_12585, Value(al_12607)}; call(css12_12568, undefined, t13243, uint32_t(2)); }); set(c2_12566, NM(158), t13244, SITE(8520)); t13244; });
(void)({ const double t13245 = w_12608; set(c2_12566, NM(162), Value(t13245), SITE(8521)); t13245; });
(void)({ const Value t13246 = c2_12566; invoke(t13246, NM(163), SITE(8522), nullptr, uint32_t(0)); });
return undefined;
}
// function 30946
Value w858(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_12632 = c.fn->held_()[0]; const Value P14_12633 = c.fn->held_()[1]; const Value warm15_12638 = c.fn->held_()[2]; const Value i_12621 = c.fn->held_()[3];  Value K2_12660 = c[0]; Value B12_12661 = c[1]; 
return ({ const Value t13308 = ({ const Value t13307 = get(look7_12632, NM(444), SITE(8567)); truthy(t13307) ? t13307 : G.house_6049; }); ({ const Value t13309[] = {K2_12660, B12_12661, look7_12632, P14_12633, warm15_12638, i_12621, G.WC_1083}; call(t13308, undefined, t13309, uint32_t(7)); }); });
}
// function 32486
Value w1079(const Call& c) { (void)c;   const Value S37_13225 = c.fn->held_()[0];  Value a2_13234 = c[0]; 
return ({ const Value t16274 = a2_13234; ({ const Value t16275[] = {({ const Value t16276 = S37_13225; ({ const Value t16277[] = {Value((-1.0)), Value(1.0)}; invoke(t16276, NM(919), SITE(10436), t16277, uint32_t(2)); }); })}; invoke(t16274, NM(924), SITE(10437), t16275, uint32_t(1)); }); });
}
// function 33128
Value w1170(const Call& c) { (void)c;   const Value outside5_13413 = c.fn->held_()[0];   
return get(outside5_13413, NM(860), SITE(11420));
}
// function 33620
static Sleeper g1211(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13525 = c[0]; 
Value b_13526 = ({ const Value t18707 = S37_13525; ({ const Value t18708[] = {TX(930), add(get(S37_13525, NM(7), SITE(12097)), Value(0.8)), get(S37_13525, NM(108), SITE(12098))}; invoke(t18707, NM(927), SITE(12099), t18708, uint32_t(3)); }); }); Value k_13527 = ({ const Value t18709 = S37_13525; ({ const Value t18710[] = {TX(1154), null, made(SHAPE(242), {Value((num(element(get(S37_13525, NM(322), SITE(12100)), 0.0)) - 2.0)), Value((num(get(S37_13525, NM(108), SITE(12101))) - 0.05)), Value(2.0)})}; invoke(t18709, NM(921), SITE(12102), t18710, uint32_t(3)); }); }); Value l_13528 = ({ const Value t18711[] = {S37_13525, TX(684), Value(2.0), TX(9)}; call(G.group2_1110, undefined, t18711, uint32_t(4)); });
(void)({ const Value t18712 = S37_13525; ({ const Value t18713[] = {({ const Value t18714 = S37_13525; ({ Arr* t18715 = array(1); spread(t18715, ({ const Value t18716 = l_13528; ({ const Value t18717[] = {Value(function(w1212, "", 2, {S37_13525}, 2))}; invoke(t18716, NM(16), SITE(12103), t18717, uint32_t(1)); }); })); const Value t18715r = invoke(t18714, NM(270), SITE(12104), t18715->a, uint32_t(t18715->n)); keep(t18715); t18715r; }); })}; invoke(t18712, NM(317), SITE(12105), t18713, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18718 = k_13527; ({ const Value t18719[] = {Value((num(get(S37_13525, NM(7), SITE(12106))) - 0.5)), get(S37_13525, NM(108), SITE(12107)), made(SHAPE(181), {Value(1.2)})}; invoke(t18718, NM(918), SITE(12108), t18719, uint32_t(3)); }); })});
(void)({ const Value t18720 = S37_13525; ({ const Value t18721[] = {TX(986), Value((-10.0)), element(l_13528, 0.0)}; invoke(t18720, NM(902), SITE(12109), t18721, uint32_t(3)); }); });
(void)({ const Value t18722 = S37_13525; ({ const Value t18723[] = {({ const Value t18724 = element(l_13528, 0.0); ({ const Value t18725[] = {TX(620), Value(8.0), made(SHAPE(210), {TX(59), Value((-1.0))})}; invoke(t18724, NM(922), SITE(12110), t18725, uint32_t(3)); }); })}; invoke(t18722, NM(317), SITE(12111), t18723, uint32_t(1)); }); });
(void)({ const Value t18726 = S37_13525; ({ const Value t18727[] = {({ const Value t18728 = element(l_13528, 1.0); ({ const Value t18729[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18728, NM(924), SITE(12112), t18729, uint32_t(2)); }); })}; invoke(t18726, NM(317), SITE(12113), t18727, uint32_t(1)); }); });
(void)({ const Value t18730 = S37_13525; ({ const Value t18731[] = {TX(1145), Value((-8.0)), k_13527}; invoke(t18730, NM(902), SITE(12114), t18731, uint32_t(3)); }); });
(void)({ const Value t18732 = S37_13525; ({ const Value t18733[] = {TX(967), Value((-10.0)), b_13526, Value(0.6)}; invoke(t18732, NM(902), SITE(12115), t18733, uint32_t(4)); }); });
(void)({ const double t18734 = 1.0; set(b_13526, NM(945), Value(t18734), SITE(12116)); t18734; });
(void)({ const double t18735 = 1.0; set(k_13527, NM(761), Value(t18735), SITE(12117)); t18735; });
(void)(co_await Each{({ const Value t18736 = S37_13525; ({ const Value t18737[] = {({ const Value t18738 = S37_13525; ({ const Value t18739[] = {Value(9.0), Value(15.0)}; invoke(t18738, NM(115), SITE(12118), t18739, uint32_t(2)); }); })}; invoke(t18736, NM(856), SITE(12119), t18737, uint32_t(1)); }); })});
(void)({ const double t18740 = 0.0; set(k_13527, NM(761), Value(t18740), SITE(12120)); t18740; });
(void)(co_await Each{({ const Value t18741 = S37_13525; ({ const Value t18742[] = {Value(function(w1213, "", 0, {S37_13525}, 2)), Value(5.0)}; invoke(t18741, NM(935), SITE(12121), t18742, uint32_t(2)); }); })});
(void)({ const Value t18743 = S37_13525; ({ const Value t18744[] = {TX(1145), Value((-8.0)), k_13527}; invoke(t18743, NM(902), SITE(12122), t18744, uint32_t(3)); }); });
(void)({ const Value t18745 = S37_13525; ({ const Value t18746[] = {({ const Value t18747 = element(l_13528, 0.0); ({ const Value t18748[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18747, NM(924), SITE(12123), t18748, uint32_t(2)); }); })}; invoke(t18745, NM(317), SITE(12124), t18746, uint32_t(1)); }); });
(void)({ const double t18749 = (-1.0); set(k_13527, NM(114), Value(t18749), SITE(12125)); t18749; });
(void)(co_await Each{({ const Value t18750 = k_13527; ({ const Value t18751[] = {Value((num(element(get(S37_13525, NM(322), SITE(12126)), 0.0)) - 3.0)), get(S37_13525, NM(108), SITE(12127)), made(SHAPE(181), {Value(3.0)})}; invoke(t18750, NM(918), SITE(12128), t18751, uint32_t(3)); }); })});
(void)({ const bool t18752 = true; set(k_13527, NM(928), Value(t18752), SITE(12129)); t18752; });
Value m3_13529 = ({ const Value t18753 = S37_13525; ({ const Value t18754[] = {TX(907), TX(9)}; invoke(t18753, NM(920), SITE(12130), t18754, uint32_t(2)); }); });
(void)({ const Value t18755 = TX(626); set(m3_13529, NM(57), t18755, SITE(12131)); t18755; });
(void)(co_await Each{({ const Value t18756 = m3_13529; ({ const Value t18757[] = {add(get(S37_13525, NM(7), SITE(12132)), Value(1.5)), get(S37_13525, NM(108), SITE(12133))}; invoke(t18756, NM(918), SITE(12134), t18757, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18758 = m3_13529; ({ const Value t18759[] = {TX(926), Value(2.0)}; invoke(t18758, NM(922), SITE(12135), t18759, uint32_t(2)); }); })});
(void)({ const double t18760 = 0.0; set(b_13526, NM(945), Value(t18760), SITE(12136)); t18760; });
(void)(co_await Each{({ const Value t18761 = m3_13529; ({ const Value t18762[] = {TX(627), Value(5.0)}; invoke(t18761, NM(922), SITE(12137), t18762, uint32_t(2)); }); })});
(void)({ const bool t18763 = true; set(b_13526, NM(928), Value(t18763), SITE(12138)); t18763; });
(void)(co_await Each{({ const Value t18764 = m3_13529; ({ const Value t18765[] = {Value(1.0)}; invoke(t18764, NM(924), SITE(12139), t18765, uint32_t(1)); }); })});
co_return undefined;
}
Value w1211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34005
static Sleeper g1255(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13635 = c[0]; 
Value g_13636 = ({ const Value t19394[] = {S37_13635}; call(G.truck_1117, undefined, t19394, uint32_t(1)); }); Value a2_13637 = ({ const Value t19395 = S37_13635; ({ const Value t19396[] = {TX(689), TX(9)}; invoke(t19395, NM(920), SITE(12538), t19396, uint32_t(2)); }); });
if (!truthy(g_13636)) {
{
(void)(co_await Each{({ const Value t19397 = a2_13637; ({ const Value t19398[] = {get(S37_13635, NM(7), SITE(12539)), get(G.Z_1125, NM(111), SITE(12540))}; invoke(t19397, NM(918), SITE(12541), t19398, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19399[] = {S37_13635, a2_13637, Value(14.0)}; call(G.idle_6072, undefined, t19399, uint32_t(3)); })});
(void)(co_await Each{({ const Value t19400 = a2_13637; ({ const Value t19401[] = {Value(1.0)}; invoke(t19400, NM(924), SITE(12542), t19401, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t19403 = listOf(({ const Value t19402[] = {S37_13635, g_13636}; call(G.ends_1118, undefined, t19402, uint32_t(2)); })); Value b_13638 = element(t19403, 0.0); Value f3_13639 = element(t19403, 1.0);
for (Walk t19404(listed({Value(0.82), Value(0.4), Value(0.18)})); t19404.next();) { Value u_13640 = t19404.now();
{
(void)(co_await Each{({ const Value t19405 = a2_13637; ({ const Value t19406[] = {add(b_13638, Value(((num(f3_13639) - num(b_13638)) * num(u_13640)))), Value(21.0)}; invoke(t19405, NM(918), SITE(12543), t19406, uint32_t(2)); }); })});
(void)({ const double t19409 = (truthy(({ const Value t19407 = S37_13635; ({ const Value t19408[] = {Value(0.5)}; invoke(t19407, NM(221), SITE(12544), t19408, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_13637, NM(114), Value(t19409), SITE(12545)); t19409; });
(void)(co_await Each{({ const Value t19410 = a2_13637; ({ const Value t19411[] = {TX(765), Value(1.6)}; invoke(t19410, NM(922), SITE(12546), t19411, uint32_t(2)); }); })});
(void)({ const Value t19412 = S37_13635; ({ const Value t19413[] = {TX(984), Value((-24.0)), a2_13637, Value(0.1)}; invoke(t19412, NM(902), SITE(12547), t19413, uint32_t(4)); }); });
if (truthy(({ const Value t19414 = S37_13635; ({ const Value t19415[] = {Value(0.5)}; invoke(t19414, NM(221), SITE(12548), t19415, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19416 = a2_13637; ({ const Value t19417[] = {TX(789), Value(2.4)}; invoke(t19416, NM(922), SITE(12549), t19417, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t19418 = a2_13637; ({ const Value t19419[] = {TX(762), Value(2.0)}; invoke(t19418, NM(922), SITE(12550), t19419, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19420 = a2_13637; ({ const Value t19421[] = {Value(1.0)}; invoke(t19420, NM(924), SITE(12551), t19421, uint32_t(1)); }); })});
co_return undefined;
}
Value w1255(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1255(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34108
Value w1270(const Call& c) { (void)c;   const Value S37_13666 = c.fn->held_()[0];  Value a2_13675 = c[0]; Value k_13676 = c[1]; 
return ({ const Value t19616 = a2_13675; ({ const Value t19617[] = {({ const Value t19618 = S37_13666; ({ const Value t19619[] = {TX(682), TX(470), TX(762), TX(925)}; invoke(t19618, NM(919), SITE(12675), t19619, uint32_t(4)); }); }), ({ const Value t19620 = S37_13666; ({ const Value t19621[] = {Value(3.0), Value(6.0)}; invoke(t19620, NM(115), SITE(12676), t19621, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(k_13676) ? ({ 0.0; undefined; }) : ({ const Value t19622 = S37_13666; ({ const Value t19623[] = {({ 0.0; undefined; }), TX(1211)}; invoke(t19622, NM(919), SITE(12677), t19623, uint32_t(2)); }); }))})}; invoke(t19616, NM(922), SITE(12678), t19617, uint32_t(3)); }); });
}
// function 34134
Value w1274(const Call& c) { (void)c;     Value a2_13683 = c[0]; 
return ({ const Value t19702 = a2_13683; invoke(t19702, NM(924), SITE(12724), nullptr, uint32_t(0)); });
}
// function 34251
static Sleeper g1289(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13727 = c[0]; 
Value l_13728 = ({ const Value t19964 = listed({Value(0.0), Value(1.0)}); ({ const Value t19965[] = {Value(function(w1290, "", 1, {S37_13727}, 2))}; invoke(t19964, NM(16), SITE(12897), t19965, uint32_t(1)); }); }); Value b_13729 = ({ const Value t19966 = l_13728; ({ const Value t19967[] = {Value(function(w1291, "", 2, {S37_13727}, 2))}; invoke(t19966, NM(16), SITE(12898), t19967, uint32_t(1)); }); });
Box* on13_13730 = box(Value(true));
(void)({ const Value t19968 = S37_13727; ({ const Value t19969[] = {({ const Value t19970 = Value(function(w1292, "", 0, {Value(reinterpret_cast<uint64_t>(on13_13730), 0), l_13728, b_13729}, 0)); call(t19970, undefined, nullptr, uint32_t(0)); })}; invoke(t19968, NM(317), SITE(12899), t19969, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19971 = S37_13727; ({ Arr* t19972 = array(1); spread(t19972, ({ const Value t19973 = l_13728; ({ const Value t19974[] = {Value(function(w1294, "", 2, {S37_13727}, 2))}; invoke(t19973, NM(16), SITE(12900), t19974, uint32_t(1)); }); })); const Value t19972r = invoke(t19971, NM(270), SITE(12901), t19972->a, uint32_t(t19972->n)); keep(t19972); t19972r; }); })});
(void)(on13_13730->v = Value(false));
(void)(co_await Each{({ const Value t19975 = S37_13727; ({ const Value t19976[] = {({ const Value t19977 = element(l_13728, 0.0); ({ const Value t19978[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(814)})}; invoke(t19977, NM(922), SITE(12902), t19978, uint32_t(3)); }); }), ({ const Value t19979 = element(l_13728, 1.0); ({ const Value t19980[] = {TX(730), Value(6.0)}; invoke(t19979, NM(922), SITE(12903), t19980, uint32_t(2)); }); })}; invoke(t19975, NM(270), SITE(12904), t19976, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19981 = S37_13727; ({ const Value t19982[] = {({ const Value t19983 = element(l_13728, 0.0); ({ const Value t19984[] = {TX(675), Value(9.0), made(SHAPE(104), {TX(1036)})}; invoke(t19983, NM(922), SITE(12905), t19984, uint32_t(3)); }); }), ({ const Value t19985 = element(l_13728, 1.0); ({ const Value t19986[] = {TX(1054), Value(9.0)}; invoke(t19985, NM(922), SITE(12906), t19986, uint32_t(2)); }); })}; invoke(t19981, NM(270), SITE(12907), t19982, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19987[] = {S37_13727, element(l_13728, 0.0), element(l_13728, 1.0), Value(10.0)}; call(G.chat_6073, undefined, t19987, uint32_t(4)); })});
(void)(on13_13730->v = Value(true));
(void)({ const Value t19988 = S37_13727; ({ const Value t19989[] = {({ const Value t19990 = Value(function(w1295, "", 0, {Value(reinterpret_cast<uint64_t>(on13_13730), 0), l_13728, b_13729}, 0)); call(t19990, undefined, nullptr, uint32_t(0)); })}; invoke(t19988, NM(317), SITE(12908), t19989, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19991 = S37_13727; ({ Arr* t19992 = array(1); spread(t19992, ({ const Value t19993 = l_13728; ({ const Value t19994[] = {Value(function(w1297, "", 1, {}, 2))}; invoke(t19993, NM(16), SITE(12909), t19994, uint32_t(1)); }); })); const Value t19992r = invoke(t19991, NM(270), SITE(12910), t19992->a, uint32_t(t19992->n)); keep(t19992); t19992r; }); })});
(void)(on13_13730->v = Value(false));
(void)({ const Value t19995 = b_13729; ({ const Value t19996[] = {Value(function(w1298, "", 1, {}, 2))}; invoke(t19995, NM(21), SITE(12911), t19996, uint32_t(1)); }); });
co_return undefined;
}
Value w1289(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1289(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34392
static Sleeper g1305(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13770 = c[0]; 
Value a2_13771 = ({ const Value t20259 = S37_13770; ({ const Value t20260[] = {TX(886), TX(12)}; invoke(t20259, NM(920), SITE(13097), t20260, uint32_t(2)); }); }); Value b_13772 = ({ const Value t20261 = S37_13770; ({ const Value t20262[] = {TX(672), TX(12)}; invoke(t20261, NM(920), SITE(13098), t20262, uint32_t(2)); }); });
(void)({ const double t20263 = 0.0; set(b_13772, NM(647), Value(t20263), SITE(13099)); t20263; });
(void)({ const double t20264 = 0.0; set(b_13772, NM(666), Value(t20264), SITE(13100)); t20264; });
(void)(co_await Each{({ const Value t20265 = S37_13770; ({ const Value t20266[] = {({ const Value t20267 = a2_13771; ({ const Value t20268[] = {Value((num(get(S37_13770, NM(7), SITE(13101))) - 0.7)), get(S37_13770, NM(108), SITE(13102))}; invoke(t20267, NM(918), SITE(13103), t20268, uint32_t(2)); }); }), ({ const Value t20269 = b_13772; ({ const Value t20270[] = {get(S37_13770, NM(7), SITE(13104)), get(S37_13770, NM(108), SITE(13105))}; invoke(t20269, NM(918), SITE(13106), t20270, uint32_t(2)); }); })}; invoke(t20265, NM(270), SITE(13107), t20266, uint32_t(2)); }); })});
Value c2_13773 = ({ const Value t20271 = S37_13770; ({ const Value t20272[] = {TX(1044), get(S37_13770, NM(7), SITE(13108)), add(get(S37_13770, NM(108), SITE(13109)), Value(0.03))}; invoke(t20271, NM(927), SITE(13110), t20272, uint32_t(3)); }); });
(void)({ const double t20273 = 1.0; set(b_13772, NM(114), Value(t20273), SITE(13111)); t20273; });
(void)({ const Value t20275 = ({ const Value t20274 = TX(866); set(b_13772, NM(113), t20274, SITE(13112)); t20274; }); set(b_13772, NM(458), t20275, SITE(13113)); t20275; });
(void)({ const Value t20276 = TX(1232); set(b_13772, NM(654), t20276, SITE(13114)); t20276; });
{ double i_13774 = 0.0;
for (; (i_13774 < 5.0); (i_13774 = (i_13774 + 1.0))) {
{
(void)({ const Value t20278 = S37_13770; ({ const Value t20279[] = {TX(1233), Value((-26.0)), a2_13771}; invoke(t20278, NM(902), SITE(13115), t20279, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20280 = a2_13771; ({ const Value t20281[] = {TX(692), ({ const Value t20282 = S37_13770; ({ const Value t20283[] = {Value(4.0), Value(7.0)}; invoke(t20282, NM(115), SITE(13116), t20283, uint32_t(2)); }); }), made(SHAPE(183), {Value(1.0)})}; invoke(t20280, NM(922), SITE(13117), t20281, uint32_t(3)); }); })});
if ((i_13774 == 3.0)) {
{
(void)(co_await Each{({ const Value t20284 = a2_13771; ({ const Value t20285[] = {TX(926), Value(1.6)}; invoke(t20284, NM(922), SITE(13118), t20285, uint32_t(2)); }); })});
(void)({ const double t20286 = 1.0; set(b_13772, NM(666), Value(t20286), SITE(13119)); t20286; });
}
}
}
} }
(void)({ const double t20287 = 0.0; set(b_13772, NM(458), Value(t20287), SITE(13120)); t20287; });
(void)({ const Value t20288 = TX(61); set(b_13772, NM(113), t20288, SITE(13121)); t20288; });
(void)({ const bool t20289 = true; set(c2_13773, NM(928), Value(t20289), SITE(13122)); t20289; });
(void)(co_await Each{({ const Value t20290 = b_13772; ({ const Value t20291[] = {TX(988), Value(3.0)}; invoke(t20290, NM(922), SITE(13123), t20291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20292 = S37_13770; ({ const Value t20293[] = {({ const Value t20294 = a2_13771; ({ const Value t20295[] = {TX(792), Value(2.0)}; invoke(t20294, NM(922), SITE(13124), t20295, uint32_t(2)); }); }), ({ const Value t20296 = b_13772; ({ const Value t20297[] = {TX(926), Value(2.0)}; invoke(t20296, NM(922), SITE(13125), t20297, uint32_t(2)); }); })}; invoke(t20292, NM(270), SITE(13126), t20293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20298 = S37_13770; ({ const Value t20299[] = {({ const Value t20300 = a2_13771; ({ const Value t20301[] = {Value((-1.0))}; invoke(t20300, NM(924), SITE(13127), t20301, uint32_t(1)); }); }), ({ const Value t20302 = b_13772; ({ const Value t20303[] = {Value((-1.0))}; invoke(t20302, NM(924), SITE(13128), t20303, uint32_t(1)); }); })}; invoke(t20298, NM(270), SITE(13129), t20299, uint32_t(2)); }); })});
co_return undefined;
}
Value w1305(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1305(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// R3 34589
Value f1327(Value id_13849, double r_13850, Value o_13851, Value f3_13852, Value P14_13841) { 
return f1326(id_13849, r_13850, ({ Obj* t20650 = object(2); t20650->put(NM(53), TX(41)); copyInto(t20650, o_13851); Value{t20650}; }), f3_13852, P14_13841);
}
// wc2 34589
Value f1328(Value S37_13853) { Globals& G = *now_; 
return made(SHAPE(197), {get(G.WC_1083, NM(861), SITE(13346)), Value(24.2)});
}
// function 34665
static Sleeper g1333(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13873 = c[0]; 
Value T4_13874 = ({ const Value t20819 = get(S37_13873, NM(873), SITE(13467)); ({ const Value t20820[] = {S37_13873, get(S37_13873, NM(7), SITE(13468))}; invoke(t20819, NM(959), SITE(13469), t20820, uint32_t(2)); }); });
if (!truthy(T4_13874)) {
co_return undefined;
}
Value a2_13875 = ({ const Value t20821 = S37_13873; ({ const Value t20822[] = {({ const Value t20823 = S37_13873; ({ const Value t20824[] = {TX(689), TX(886), TX(672), TX(718), TX(39)}; invoke(t20823, NM(919), SITE(13470), t20824, uint32_t(5)); }); }), ({ const Value t20825 = S37_13873; ({ const Value t20826[] = {TX(12), TX(9)}; invoke(t20825, NM(919), SITE(13471), t20826, uint32_t(2)); }); })}; invoke(t20821, NM(920), SITE(13472), t20822, uint32_t(2)); }); }); const Value t20828 = listOf(({ const Value t20827[] = {T4_13874}; call(G.seats_1113, undefined, t20827, uint32_t(1)); })); Value q2_13876 = element(t20828, 0.0);
(void)({ const Value t20829 = ({ 0.0; undefined; }); set(a2_13875, NM(57), t20829, SITE(13473)); t20829; });
(void)(co_await Each{({ const Value t20830 = a2_13875; ({ const Value t20831[] = {element(q2_13876, 0.0), element(q2_13876, 1.0), G.slow2_1119}; invoke(t20830, NM(918), SITE(13474), t20831, uint32_t(3)); }); })});
(void)({ const Value t20832 = element(q2_13876, 2.0); set(a2_13875, NM(114), t20832, SITE(13475)); t20832; });
Value k_13877 = ({ const Value t20833 = S37_13873; ({ const Value t20834[] = {TX(1271), Value((num(get(T4_13874, NM(7), SITE(13476))) - 0.2)), Value((G.TZ_1082 - 0.06)), made(SHAPE(205), {Value(0.77), ({ const Value t20835 = S37_13873; ({ const Value t20836[] = {TX(1272), TX(1273), TX(1245)}; invoke(t20835, NM(919), SITE(13477), t20836, uint32_t(3)); }); })})}; invoke(t20833, NM(927), SITE(13478), t20834, uint32_t(4)); }); });
(void)({ const Value t20838 = ({ const Value t20837 = TX(866); set(a2_13875, NM(113), t20837, SITE(13479)); t20837; }); set(a2_13875, NM(458), t20838, SITE(13480)); t20838; });
{ double i_13878 = 0.0;
for (; ({ double t20842 = i_13878; less(Value(t20842), ({ const Value t20840 = S37_13873; ({ const Value t20841[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t20840, NM(919), SITE(13481), t20841, uint32_t(3)); }); }), 0); }); (i_13878 = (i_13878 + 1.0))) {
{
Value p_13879 = ({ const Value t20843 = S37_13873; ({ const Value t20844[] = {TX(1166), TX(1009), TX(866), TX(1010), ((i_13878 > 3.0) ? TX(1011) : TX(866))}; invoke(t20843, NM(919), SITE(13482), t20844, uint32_t(5)); }); });
(void)({ const bool t20845 = equal(p_13879, TX(1009)); set(k_13877, NM(952), Value(t20845), SITE(13483)); t20845; });
(void)(co_await Each{({ const Value t20846 = a2_13875; ({ const Value t20847[] = {p_13879, (equal(p_13879, TX(1011)) ? ({ const Value t20848 = S37_13873; ({ const Value t20849[] = {Value(10.0), Value(20.0)}; invoke(t20848, NM(115), SITE(13484), t20849, uint32_t(2)); }); }) : ({ const Value t20850 = S37_13873; ({ const Value t20851[] = {Value(4.0), Value(9.0)}; invoke(t20850, NM(115), SITE(13485), t20851, uint32_t(2)); }); })), made(SHAPE(107), {(equal(p_13879, TX(1166)) ? TX(676) : (equal(p_13879, TX(1009)) ? TX(694) : (equal(p_13879, TX(1010)) ? TX(59) : ({ 0.0; undefined; })))), get(k_13877, NM(149), SITE(13486))})}; invoke(t20846, NM(922), SITE(13487), t20847, uint32_t(3)); }); })});
(void)({ const bool t20852 = false; set(k_13877, NM(952), Value(t20852), SITE(13488)); t20852; });
}
} }
(void)({ const double t20853 = 0.0; set(a2_13875, NM(458), Value(t20853), SITE(13489)); t20853; });
(void)({ const bool t20854 = true; set(k_13877, NM(928), Value(t20854), SITE(13490)); t20854; });
(void)(co_await Each{({ const Value t20855 = a2_13875; ({ const Value t20856[] = {TX(730), Value(3.0)}; invoke(t20855, NM(922), SITE(13491), t20856, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20857 = a2_13875; ({ const Value t20858[] = {Value(0.0), G.slow2_1119}; invoke(t20857, NM(924), SITE(13492), t20858, uint32_t(2)); }); })});
co_return undefined;
}
Value w1333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36509
static Sleeper g1419(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14153 = c[0]; 
Value v_14154 = ({ const Value t22626 = S37_14153; ({ const Value t22627[] = {({ Obj* t22628 = object(4); copyInto(t22628, ({ const Value t22629 = S37_14153; ({ const Value t22630[] = {TX(672)}; invoke(t22629, NM(909), SITE(14619), t22630, uint32_t(1)); }); })); t22628->put(NM(143), Value(0.0)); t22628->put(NM(139), Value(0.0)); t22628->put(NM(142), Value(0.0)); Value{t22628}; }), TX(9)}; invoke(t22626, NM(920), SITE(14620), t22627, uint32_t(2)); }); });
(void)({ const double t22631 = 0.82; set(v_14154, NM(135), Value(t22631), SITE(14621)); t22631; });
(void)({ const double t22632 = 1.0; set(v_14154, NM(970), Value(t22632), SITE(14622)); t22632; });
(void)(co_await Each{({ const Value t22633 = v_14154; ({ const Value t22634[] = {add(get(S37_14153, NM(7), SITE(14623)), Value(1.6)), get(S37_14153, NM(108), SITE(14624)), made(SHAPE(181), {Value(0.5)})}; invoke(t22633, NM(918), SITE(14625), t22634, uint32_t(3)); }); })});
(void)({ const double t22635 = (-1.0); set(v_14154, NM(114), Value(t22635), SITE(14626)); t22635; });
Value a2_14155 = ({ const Value t22636 = S37_14153; ({ const Value t22637[] = {TX(679), TX(12), Value(14.1)}; invoke(t22636, NM(920), SITE(14627), t22637, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22638 = S37_14153; ({ const Value t22639[] = {({ const Value t22640 = v_14154; ({ const Value t22641[] = {TX(61), Value(9.0)}; invoke(t22640, NM(922), SITE(14628), t22641, uint32_t(2)); }); }), ({ const Value t22642 = a2_14155; ({ const Value t22643[] = {Value((num(get(S37_14153, NM(7), SITE(14629))) - 3.0)), Value(14.1), G.slow3_1135}; invoke(t22642, NM(918), SITE(14630), t22643, uint32_t(3)); }); })}; invoke(t22638, NM(270), SITE(14631), t22639, uint32_t(2)); }); })});
(void)({ const double t22644 = 1.0; set(a2_14155, NM(114), Value(t22644), SITE(14632)); t22644; });
(void)(co_await Each{({ const Value t22645 = a2_14155; ({ const Value t22646[] = {TX(926), Value(1.6)}; invoke(t22645, NM(922), SITE(14633), t22646, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22647 = S37_14153; ({ const Value t22648[] = {({ const Value t22649 = v_14154; ({ const Value t22650[] = {TX(790), Value(2.6)}; invoke(t22649, NM(922), SITE(14634), t22650, uint32_t(2)); }); }), ({ const Value t22651 = a2_14155; ({ const Value t22652[] = {TX(60), Value(3.0)}; invoke(t22651, NM(922), SITE(14635), t22652, uint32_t(2)); }); })}; invoke(t22647, NM(270), SITE(14636), t22648, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22653 = a2_14155; ({ const Value t22654[] = {TX(959), Value(2.4)}; invoke(t22653, NM(922), SITE(14637), t22654, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22655 = v_14154; ({ const Value t22656[] = {TX(908), Value(2.2)}; invoke(t22655, NM(922), SITE(14638), t22656, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22657 = a2_14155; ({ const Value t22658[] = {TX(735), Value(4.0), made(SHAPE(187), {Value((-1.0)), TX(59)})}; invoke(t22657, NM(922), SITE(14639), t22658, uint32_t(3)); }); })});
(void)({ const double t22659 = 1.0; set(v_14154, NM(114), Value(t22659), SITE(14640)); t22659; });
(void)(co_await Each{({ const Value t22660 = v_14154; ({ const Value t22661[] = {add(element(get(S37_14153, NM(322), SITE(14641)), 1.0), Value(3.0)), get(S37_14153, NM(108), SITE(14642)), made(SHAPE(181), {Value(0.9)})}; invoke(t22660, NM(918), SITE(14643), t22661, uint32_t(3)); }); })});
(void)({ const bool t22662 = true; set(v_14154, NM(928), Value(t22662), SITE(14644)); t22662; });
(void)(co_await Each{({ const Value t22663 = a2_14155; ({ const Value t22664[] = {TX(682), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22663, NM(922), SITE(14645), t22664, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22665 = a2_14155; ({ const Value t22666[] = {TX(988), Value(2.4)}; invoke(t22665, NM(922), SITE(14646), t22666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22667 = a2_14155; ({ const Value t22668[] = {TX(792), Value(2.0)}; invoke(t22667, NM(922), SITE(14647), t22668, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22669 = a2_14155; ({ const Value t22670[] = {Value((-1.0)), G.slow3_1135}; invoke(t22669, NM(924), SITE(14648), t22670, uint32_t(2)); }); })});
co_return undefined;
}
Value w1419(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1419(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36638
Value w1436(const Call& c) { (void)c;     Value a2_14200 = c[0]; 
return ({ const Value t22923 = a2_14200; ({ const Value t22924[] = {TX(731), Value(2.0)}; invoke(t22923, NM(922), SITE(14825), t22924, uint32_t(2)); }); });
}
// function 41036
Value w1545(const Call& c) { (void)c;     Value a2_14903 = c[0]; 
return listed({element(a2_14903, 0.0), element(a2_14903, 1.0), add(element(a2_14903, 1.0), Value(4.0))});
}
// function 44818
Value w1638(const Call& c) { Globals& G = *now_; (void)c;   const Value g_15633 = c.fn->held_()[0]; const Value lum2_15578 = c.fn->held_()[1]; const Value fill_15577 = c.fn->held_()[2]; const Value pale2_15580 = c.fn->held_()[3]; const Value own8_15634 = c.fn->held_()[4];  Value t_15635 = c[0]; Value n3_15636 = c[1]; 
return ({ const Value t26176 = g_15633; ({ const Value t26177[] = {t_15635, (less(lum2_15578, Value(0.2), 0) ? (truthy(n3_15636) ? ({ const Value t26178[] = {fill_15577, TX(1486), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_15636)}; call(G.mix5_1316, undefined, t26178, uint32_t(3)); }) : ({ const Value t26179[] = {fill_15577, pale2_15580, Value(0.16)}; call(G.mix5_1316, undefined, t26179, uint32_t(3)); })) : ({ const Value t26180[] = {own8_15634, TX(1487), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_15636)}; call(G.mix5_1316, undefined, t26180, uint32_t(3)); }))}; invoke(t26176, NM(43), SITE(17260), t26177, uint32_t(2)); }); });
}
// hatOf 44837
Value f1644(Value P14_15574, Value tone3_15575, Value d_15564) { Globals& G = *now_; 
return (truthy(P14_15574) ? ({ const Value t26214[] = {({ const Value t26215 = get(d_15564, NM(143), SITE(17274)); truthy(t26215) ? t26215 : G.HELM2_1306; })}; call(tone3_15575, undefined, t26214, uint32_t(1)); }) : ({ const Value t26216 = get(d_15564, NM(143), SITE(17275)); truthy(t26216) ? t26216 : TX(1469); }));
}
// function 52338
Value w1796(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17147 = c.fn->held_()[0];  Value X_17176 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t29920[] = {sd_17147, Value(1013.0), Value((num(X_17176) / 7.0))}; call(G.noise_225, undefined, t29920, uint32_t(3)); })))));
}
// at14 52436
Value f1808(Value X_17255, Value v_17256, Value PX_17130, Value z_17136, Value m3_17137, Value PY_17131, Value world_17132) { 
return listed({({ const Value t29964[] = {X_17255, z_17136}; call(PX_17130, undefined, t29964, uint32_t(2)); }), Value(({ Value t29965 = f1790(X_17255, PY_17131, world_17132, z_17136); (num(t29965) - (num(v_17256) * num(m3_17137))); }))});
}
// mountain 57963
Value f2146(Value t_20133, Value world_18569, Box* X02_18701, Box* X12_18702, Box* L3_18624, Box* c2_18567, Box* PX_18603, Box* bot_18601, Box* ground5_18659, Box* PY_18604, Box* s2_18590, Box* pale2_18661, Box* v_18577, Box* smear_18667, Box* k_18587, Box* carX_18598, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597, Box* now4_18648, Box* RG_18581, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* doy_18613) { Globals& G = *now_; 
double TZ2_20134 = 29.0;
Value a2_20135 = get(t_20133, NM(77), SITE(23654)); Value b_20136 = get(t_20133, NM(75), SITE(23655)); double xa_20138 = Jmax(num(X02_18701->v), (num(a2_20135) - 8.0)); double xb_20139 = Jmin(num(X12_18702->v), num(add(b_20136, Value(8.0))));
if ((xb_20139 <= xa_20138)) {
return undefined;
}
double n3_20140 = Jmax(2.0, std::ceil(((xb_20139 - xa_20138) / 2.5)));
Value top2_20141 = f2145(t_20133, X02_18701, X12_18702, PX_18603, PY_18604, world_18569, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597); Value stone2_20142 = ({ const Value t36963[] = {({ const Value t36964 = L3_18624->v; ({ const Value t36965[] = {f2229(TX(1761), now4_18648, RG_18581, ra_18619, rb_18620, rt_18621, doy_18613)}; invoke(t36964, NM(267), SITE(23656), t36965, uint32_t(1)); }); }), G.BLACK7_1702, Value(0.62)}; call(G.mixc2_1626, undefined, t36963, uint32_t(3)); }); Value rock4_20143 = ({ const Value t36966[] = {stone2_20142}; call(G.css2_1625, undefined, t36966, uint32_t(1)); });
(void)({ const Value t36967 = c2_18567->v; invoke(t36967, NM(159), SITE(23657), nullptr, uint32_t(0)); });
(void)({ const Value t36968 = top2_20141; ({ const Value t36969[] = {Value(function(w2148, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; invoke(t36968, NM(21), SITE(23658), t36969, uint32_t(1)); }); });
(void)({ const Value t36970 = c2_18567->v; ({ const Value t36971[] = {f2216(Value(xb_20139), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580), add(bot_18601->v, Value(2.0))}; invoke(t36970, NM(165), SITE(23659), t36971, uint32_t(2)); }); });
(void)({ const Value t36972 = c2_18567->v; ({ const Value t36973[] = {f2216(Value(xa_20138), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580), add(bot_18601->v, Value(2.0))}; invoke(t36972, NM(165), SITE(23660), t36973, uint32_t(2)); }); });
(void)({ const Value t36974 = c2_18567->v; invoke(t36974, NM(164), SITE(23661), nullptr, uint32_t(0)); });
(void)({ const Value t36975 = rock4_20143; set(c2_18567->v, NM(25), t36975, SITE(23662)); t36975; });
(void)({ const Value t36976[] = {Value(function(w2149, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; call(G.row_435, undefined, t36976, uint32_t(1)); });
(void)({ Value t36980 = c2_18567->v; ({ const Value t36979 = ({ const Value t36977[] = {({ const Value t36978[] = {stone2_20142, ground5_18659->v, Value(0.35)}; call(G.mixc2_1626, undefined, t36978, uint32_t(3)); }), Value(0.5)}; call(G.css2_1625, undefined, t36977, uint32_t(2)); }); set(t36980, NM(158), t36979, SITE(23663)); t36979; }); });
(void)({ const double t36981 = 1.2; set(c2_18567->v, NM(162), Value(t36981), SITE(23664)); t36981; });
(void)({ const Value t36982 = c2_18567->v; invoke(t36982, NM(159), SITE(23665), nullptr, uint32_t(0)); });
(void)({ const Value t36983 = top2_20141; ({ const Value t36984[] = {Value(function(w2150, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; invoke(t36983, NM(21), SITE(23666), t36984, uint32_t(1)); }); });
(void)({ const Value t36985 = c2_18567->v; invoke(t36985, NM(163), SITE(23667), nullptr, uint32_t(0)); });
(void)({ const Value t36986 = c2_18567->v; invoke(t36986, NM(31), SITE(23668), nullptr, uint32_t(0)); });
(void)({ const Value t36987 = c2_18567->v; invoke(t36987, NM(159), SITE(23669), nullptr, uint32_t(0)); });
(void)({ const Value t36988 = top2_20141; ({ const Value t36989[] = {Value(function(w2151, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; invoke(t36988, NM(21), SITE(23670), t36989, uint32_t(1)); }); });
(void)({ const Value t36990 = c2_18567->v; ({ const Value t36991[] = {f2216(Value(xb_20139), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580), add(bot_18601->v, Value(2.0))}; invoke(t36990, NM(165), SITE(23671), t36991, uint32_t(2)); }); });
(void)({ const Value t36992 = c2_18567->v; ({ const Value t36993[] = {f2216(Value(xa_20138), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580), add(bot_18601->v, Value(2.0))}; invoke(t36992, NM(165), SITE(23672), t36993, uint32_t(2)); }); });
(void)({ const Value t36994 = c2_18567->v; invoke(t36994, NM(164), SITE(23673), nullptr, uint32_t(0)); });
(void)({ const Value t36995 = c2_18567->v; invoke(t36995, NM(290), SITE(23674), nullptr, uint32_t(0)); });

double y02_20146 = (std::floor(((({ double t36996 = (num(f2147(s2_18590->v, world_18569)) - 4.0); (t36996 - f2153(s2_18590->v, world_18569, a2_20135)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t36997 = c2_18567->v; invoke(t36997, NM(159), SITE(23675), nullptr, uint32_t(0)); });
{ double y_20164 = (y02_20146 - 1.0);
for (; (y_20164 < (y02_20146 + 22.0)); (y_20164 = (y_20164 + 1.0))) {
{
if (less(({ const Value t36999[] = {get(world_18569, NM(106), SITE(23676)), Value(688.0), Value(y_20164)}; call(G.hash_224, undefined, t36999, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_20165 = 0.0;
for (; (i_20165 <= n3_20140); (i_20165 = (i_20165 + 1.0))) {
{
double X_20166 = (xa_20138 + (((xb_20139 - xa_20138) * i_20165) / n3_20140));
(void)({ const Value t37001 = c2_18567->v; const Value t37002 = element(t37001, (truthy(i_20165) ? TX(102) : TX(103))); ({ const Value t37003[] = {f2216(Value(X_20166), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2152(y_20164, X_20166, PY_18604, world_18569, TZ2_20134, a2_20135, yh_18600, H0_18597, f3_18588, dz_18580))}; call(t37002, t37001, t37003, uint32_t(2)); }); });
}
} }
{ double i_20167 = n3_20140;
for (; (i_20167 >= 0.0); (i_20167 = (i_20167 - 1.0))) {
{
double X_20168 = (xa_20138 + (((xb_20139 - xa_20138) * i_20167) / n3_20140));
(void)({ const Value t37005 = c2_18567->v; ({ const Value t37006[] = {f2216(Value(X_20168), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2152(({ double t37008 = (y_20164 + 0.35); (t37008 + (0.6 * num(({ const Value t37007[] = {get(world_18569, NM(106), SITE(23677)), Value(689.0), Value(y_20164)}; call(G.hash_224, undefined, t37007, uint32_t(3)); })))); }), X_20168, PY_18604, world_18569, TZ2_20134, a2_20135, yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t37005, NM(165), SITE(23678), t37006, uint32_t(2)); }); });
}
} }
(void)({ const Value t37009 = c2_18567->v; invoke(t37009, NM(164), SITE(23679), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t37013 = c2_18567->v; ({ const Value t37012 = ({ const Value t37010[] = {({ const Value t37011[] = {stone2_20142, pale2_18661->v, Value(0.17)}; call(G.mixc2_1626, undefined, t37011, uint32_t(3)); }), Value(0.8)}; call(G.css2_1625, undefined, t37010, uint32_t(2)); }); set(t37013, NM(25), t37012, SITE(23680)); t37012; }); });
(void)({ const Value t37014 = c2_18567->v; invoke(t37014, NM(161), SITE(23681), nullptr, uint32_t(0)); });
(void)({ Value t37019 = c2_18567->v; ({ const Value t37018 = ({ const Value t37015[] = {({ const Value t37016[] = {get(L3_18624->v, NM(48), SITE(23682)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc2_1626, undefined, t37016, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t37017[] = {Value((num(v_18577->v) / 90.0))}; call(G.clamp4_220, undefined, t37017, uint32_t(1)); }))))))}; call(G.css2_1625, undefined, t37015, uint32_t(2)); }); set(t37019, NM(158), t37018, SITE(23683)); t37018; }); });
(void)({ const double t37020 = 0.7; set(c2_18567->v, NM(162), Value(t37020), SITE(23684)); t37020; });
(void)({ const Value t37021 = c2_18567->v; invoke(t37021, NM(159), SITE(23685), nullptr, uint32_t(0)); });
{ double y_20169 = (-3.0);
for (; (y_20169 < 8.0); (y_20169 = (y_20169 + 1.0))) {
{
bool pen7_20170 = false;
{ double i_20171 = 0.0;
for (; (i_20171 <= n3_20140); (i_20171 = (i_20171 + 1.0))) {
{
double X_20172 = (xa_20138 + (((xb_20139 - xa_20138) * i_20171) / n3_20140)); Value H6_20173 = ({ Value t37027 = ({ Value t37026 = ({ Value t37024 = add(f2147(s2_18590->v, world_18569), Value(9.0)); add(t37024, Value((y_20169 * 4.6))); }); add(t37026, Value((3.4 * num(({ const Value t37025[] = {get(world_18569, NM(106), SITE(23686)), Value((680.0 + y_20169)), Value((X_20172 / 46.0))}; call(G.noise_225, undefined, t37025, uint32_t(3)); }))))); }); add(t37027, Value((0.06 * (X_20172 - num(s2_18590->v))))); });
if (less(({ const Value t37028[] = {get(world_18569, NM(106), SITE(23687)), Value((690.0 + y_20169)), Value((X_20172 / 26.0))}; call(G.noise_225, undefined, t37028, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_20170 = false);
continue;
}
}
Value p_20174 = listed({f2216(Value(X_20172), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(H6_20173, Value(TZ2_20134), yh_18600, H0_18597, f3_18588, dz_18580))});
if (pen7_20170) { (void)({ const Value t37029 = c2_18567->v; ({ Arr* t37030 = array(1); spread(t37030, p_20174); const Value t37030r = invoke(t37029, NM(165), SITE(23688), t37030->a, uint32_t(t37030->n)); keep(t37030); t37030r; }); });
 } else { (void)({ const Value t37031 = c2_18567->v; ({ Arr* t37032 = array(1); spread(t37032, p_20174); const Value t37032r = invoke(t37031, NM(166), SITE(23689), t37032->a, uint32_t(t37032->n)); keep(t37032); t37032r; }); });
 }
(void)(pen7_20170 = true);
}
} }
}
} }
(void)({ const Value t37033 = c2_18567->v; invoke(t37033, NM(163), SITE(23690), nullptr, uint32_t(0)); });
(void)({ const Value t37034 = c2_18567->v; invoke(t37034, NM(38), SITE(23691), nullptr, uint32_t(0)); });
double ia_20147 = Jmax(num(a2_20135), num(X02_18701->v)); double ib_20148 = Jmin(num(b_20136), num(X12_18702->v));
if ((ib_20148 <= ia_20147)) {
return undefined;
}
double q2_20149 = Jmax(2.0, std::ceil(((ib_20148 - ia_20147) / 4.0))); double roof4_20150 = 6.2;
(void)({ const Value t37035 = c2_18567->v; invoke(t37035, NM(159), SITE(23692), nullptr, uint32_t(0)); });
{ double i_20175 = 0.0;
for (; (i_20175 <= q2_20149); (i_20175 = (i_20175 + 1.0))) {
{
double X_20176 = (ia_20147 + (((ib_20148 - ia_20147) * i_20175) / q2_20149));
(void)({ const Value t37037 = c2_18567->v; ({ const Value t37038[] = {f2216(Value(X_20176), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(add(({ const Value t37039 = world_18569; ({ const Value t37040[] = {Value(X_20176)}; invoke(t37039, NM(40), SITE(23693), t37040, uint32_t(1)); }); }), Value(roof4_20150)), Value(TZ2_20134), yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t37037, NM(165), SITE(23694), t37038, uint32_t(2)); }); });
}
} }
{ double i_20177 = q2_20149;
for (; (i_20177 >= 0.0); (i_20177 = (i_20177 - 1.0))) {
{
double X_20178 = (ia_20147 + (((ib_20148 - ia_20147) * i_20177) / q2_20149));
(void)({ const Value t37042 = c2_18567->v; ({ const Value t37043[] = {f2216(Value(X_20178), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(Value((num(({ const Value t37044 = world_18569; ({ const Value t37045[] = {Value(X_20178)}; invoke(t37044, NM(40), SITE(23695), t37045, uint32_t(1)); }); })) - 0.4)), Value(TZ2_20134), yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t37042, NM(165), SITE(23696), t37043, uint32_t(2)); }); });
}
} }
(void)({ const Value t37046 = c2_18567->v; invoke(t37046, NM(164), SITE(23697), nullptr, uint32_t(0)); });
Value warm15_20151 = ((Jmod(num(get(t_20133, NM(58), SITE(23698))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t37050 = c2_18567->v; ({ const Value t37049 = ({ const Value t37047[] = {({ const Value t37048[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm15_20151, Value(0.13)}; call(G.mixc2_1626, undefined, t37048, uint32_t(3)); })}; call(G.css2_1625, undefined, t37047, uint32_t(1)); }); set(t37050, NM(25), t37049, SITE(23699)); t37049; }); });
(void)({ const Value t37051 = c2_18567->v; invoke(t37051, NM(161), SITE(23700), nullptr, uint32_t(0)); });
(void)({ Value t37055 = c2_18567->v; ({ const Value t37054 = ({ const Value t37052[] = {({ const Value t37053[] = {get(L3_18624->v, NM(48), SITE(23701)), warm15_20151, Value(0.3)}; call(G.mixc2_1626, undefined, t37053, uint32_t(3)); }), Value(0.9)}; call(G.css2_1625, undefined, t37052, uint32_t(2)); }); set(t37055, NM(158), t37054, SITE(23702)); t37054; }); });
(void)({ const double t37056 = 1.0; set(c2_18567->v, NM(162), Value(t37056), SITE(23703)); t37056; });
(void)({ const Value t37057 = c2_18567->v; invoke(t37057, NM(163), SITE(23704), nullptr, uint32_t(0)); });
{
Value K_20179 = ({ const Value t37058[] = {world_18569, t_20133}; call(G.kitOf2_296, undefined, t37058, uint32_t(2)); }); double still12_20180 = (1.0 / (1.0 + Jpow((num(v_18577->v) / 22.0), 2.0)));
if (truthy(get(K_20179, NM(1021), SITE(23705)))) {
(void)f2155(0.95, 2.6, ({ const Value t37059[] = {get(K_20179, NM(1021), SITE(23706)), warm15_20151, Value(0.35)}; call(G.mixc2_1626, undefined, t37059, uint32_t(3)); }), 0.17, c2_18567, q2_20149, ia_20147, ib_20148, PX_18603, TZ2_20134, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597);
}
(void)f2155(0.0, 0.95, G.BLACK7_1702, 0.22, c2_18567, q2_20149, ia_20147, ib_20148, PX_18603, TZ2_20134, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597);
if (truthy(get(K_20179, NM(48), SITE(23707)))) {
(void)f2155(0.95, 1.12, get(K_20179, NM(48), SITE(23708)), 0.3, c2_18567, q2_20149, ia_20147, ib_20148, PX_18603, TZ2_20134, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597);
}
(void)f2155(2.58, 2.7, listed({Value(150.0), Value(154.0), Value(154.0)}), 0.16, c2_18567, q2_20149, ia_20147, ib_20148, PX_18603, TZ2_20134, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597);
{ double n4_20202 = Jmax(1.0, std::ceil(({ double t37061 = (ia_20147 - num(a2_20135)); (t37061 / num(get(K_20179, NM(293), SITE(23709)))); })));
for (; less(add(a2_20135, Value(({ double t37062 = n4_20202; (t37062 * num(get(K_20179, NM(293), SITE(23710)))); }))), Value(ib_20148), 0); (n4_20202 = (n4_20202 + 1.0))) {
{
Value X_20203 = add(a2_20135, Value(({ double t37063 = n4_20202; (t37063 * num(get(K_20179, NM(293), SITE(23711)))); })));
(void)({ Value t37064 = add(X_20203, Value(0.16)); f2156(X_20203, t37064, 0.0, Value(roof4_20150), G.BLACK7_1702, (0.55 * (0.35 + (0.65 * still12_20180))), PX_18603, TZ2_20134, smear_18667, k_18587, PY_18604, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597); });
if (truthy(double(i32(n4_20202) & i32(1.0)))) {
(void)({ double t37065 = Jmin(ib_20148, num(add(X_20203, get(K_20179, NM(293), SITE(23712))))); f2156(X_20203, Value(t37065), 0.95, Value(2.6), G.BLACK7_1702, 0.07, PX_18603, TZ2_20134, smear_18667, k_18587, PY_18604, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597); });
}
}
} }
for (Walk t37066(f26(world_18569, t_20133, (ia_20147 - 3.0), (ib_20148 + 3.0), K_20179)); t37066.next();) { Value g_20204 = t37066.now();
{
if (less(get(g_20204, NM(84), SITE(23713)), Value(0.0), 1)) {
continue;
}
Value N8_20205 = ({ const Value t37067[] = {g_20204}; call(G.niche_298, undefined, t37067, uint32_t(1)); });
if (truthy(N8_20205)) {
{
bool green4_20206 = equal(get(g_20204, NM(85), SITE(23714)), TX(49));
(void)({ double t37070 = ({ Value t37068 = get(g_20204, NM(83), SITE(23715)); (num(t37068) - num(get(N8_20205, NM(345), SITE(23716)))); }); Value t37071 = ({ Value t37069 = get(g_20204, NM(83), SITE(23717)); add(t37069, get(N8_20205, NM(345), SITE(23718))); }); Value t37072 = get(N8_20205, NM(428), SITE(23719)); f2156(Value(t37070), t37071, 0.15, t37072, (green4_20206 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(226.0), Value(218.0), Value(194.0)})), 0.92, PX_18603, TZ2_20134, smear_18667, k_18587, PY_18604, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597); });
(void)({ double t37073 = (num(get(g_20204, NM(83), SITE(23720))) - (green4_20206 ? 0.6 : 0.9)); Value t37074 = add(get(g_20204, NM(83), SITE(23721)), Value((green4_20206 ? 0.6 : 0.0))); f2156(Value(t37073), t37074, (green4_20206 ? 0.15 : 0.9), Value((green4_20206 ? 2.15 : 1.95)), (green4_20206 ? listed({Value(30.0), Value(108.0), Value(66.0)}) : get(K_20179, NM(1450), SITE(23722))), 0.95, PX_18603, TZ2_20134, smear_18667, k_18587, PY_18604, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597); });
(void)({ double t37075 = (num(get(g_20204, NM(83), SITE(23723))) - 0.8); Value t37076 = add(get(g_20204, NM(83), SITE(23724)), Value(0.8)); f2156(Value(t37075), t37076, 2.7, Value(3.3), (green4_20206 ? listed({Value(40.0), Value(160.0), Value(94.0)}) : listed({Value(236.0), Value(122.0), Value(36.0)})), 1.0, PX_18603, TZ2_20134, smear_18667, k_18587, PY_18604, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597); });
if (((still12_20180 > 0.3) && less(k_18587->v, Value(6.0), 1))) {
{
Value G16_20207 = ({ const Value t37077[] = {(green4_20206 ? get(K_20179, NM(379), SITE(23725)) : get(K_20179, NM(1451), SITE(23726)))}; call(G.strokes_301, undefined, t37077, uint32_t(1)); }); double z_20208 = (0.38 * num(k_18587->v)); double x02_20209 = ({ Value t37078 = f2216(get(g_20204, NM(83), SITE(23727)), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580); (num(t37078) - ((num(get(G16_20207, NM(4), SITE(23728))) * z_20208) / 2.0)); }); double y03_20210 = ({ double t37079 = f2217(f2154(get(g_20204, NM(83), SITE(23729)), world_18569), Value(TZ2_20134), yh_18600, H0_18597, f3_18588, dz_18580); (t37079 - (2.81 * num(k_18587->v))); });
(void)({ Value t37082 = c2_18567->v; ({ const Value t37081 = ({ const Value t37080[] = {listed({Value(240.0), Value(246.0), Value(240.0)}), Value(((still12_20180 - 0.3) / 0.7))}; call(G.css2_1625, undefined, t37080, uint32_t(2)); }); set(t37082, NM(158), t37081, SITE(23730)); t37081; }); });
(void)({ const Value t37083 = TX(666); set(c2_18567->v, NM(157), t37083, SITE(23731)); t37083; });
for (Walk t37084(get(G16_20207, NM(183), SITE(23732))); t37084.next();) { const Value t37085 = listOf(t37084.now()); Value ax2_20211 = element(t37085, 0.0); Value ay2_20212 = element(t37085, 1.0); Value bx2_20213 = element(t37085, 2.0); Value by3_20214 = element(t37085, 3.0); Value th2_20215 = element(t37085, 4.0);
{
(void)({ Value t37087 = c2_18567->v; ({ const double t37086 = Jmax(0.6, (num(th2_20215) * z_20208)); set(t37087, NM(162), Value(t37086), SITE(23733)); t37086; }); });
(void)({ const Value t37088 = c2_18567->v; invoke(t37088, NM(159), SITE(23734), nullptr, uint32_t(0)); });
(void)({ const Value t37089 = c2_18567->v; ({ const Value t37090[] = {Value((x02_20209 + (num(ax2_20211) * z_20208))), Value((y03_20210 - (num(ay2_20212) * z_20208)))}; invoke(t37089, NM(166), SITE(23735), t37090, uint32_t(2)); }); });
(void)({ const Value t37091 = c2_18567->v; ({ const Value t37092[] = {Value((x02_20209 + (num(bx2_20213) * z_20208))), Value((y03_20210 - (num(by3_20214) * z_20208)))}; invoke(t37091, NM(165), SITE(23736), t37092, uint32_t(2)); }); });
(void)({ const Value t37093 = c2_18567->v; invoke(t37093, NM(163), SITE(23737), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
{
(void)({ double t37094 = (num(get(g_20204, NM(83), SITE(23738))) - 0.5); Value t37095 = add(get(g_20204, NM(83), SITE(23739)), Value(0.5)); f2156(Value(t37094), t37095, 0.75, Value(1.75), listed({Value(186.0), Value(46.0), Value(34.0)}), 0.95, PX_18603, TZ2_20134, smear_18667, k_18587, PY_18604, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597); });
if (truthy(get(K_20179, NM(257), SITE(23740)))) {
(void)({ double t37096 = (num(get(g_20204, NM(83), SITE(23741))) - 0.12); Value t37097 = add(get(g_20204, NM(83), SITE(23742)), Value(0.12)); f2156(Value(t37096), t37097, 1.86, Value(2.06), listed({Value(255.0), Value(84.0), Value(64.0)}), 1.0, PX_18603, TZ2_20134, smear_18667, k_18587, PY_18604, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597); });
}
}
}
}
}
if (truthy(get(K_20179, NM(1452), SITE(23743)))) {
{ double n4_20216 = Jmax(1.0, std::ceil(({ double t37099 = (ia_20147 - num(a2_20135)); (t37099 / num(get(K_20179, NM(1452), SITE(23744)))); })));
for (; less(add(a2_20135, Value(({ double t37100 = n4_20216; (t37100 * num(get(K_20179, NM(1452), SITE(23745)))); }))), Value(ib_20148), 0); (n4_20216 = (n4_20216 + 1.0))) {
(void)({ Value t37103 = add(a2_20135, Value(({ double t37101 = n4_20216; (t37101 * num(get(K_20179, NM(1452), SITE(23746)))); }))); Value t37104 = add(add(a2_20135, Value(({ double t37102 = n4_20216; (t37102 * num(get(K_20179, NM(1452), SITE(23747)))); }))), Value(0.22)); f2156(t37103, t37104, 0.16, Value(0.34), listed({Value(255.0), Value(232.0), Value(180.0)}), 0.95, PX_18603, TZ2_20134, smear_18667, k_18587, PY_18604, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597); });
} }
}
if (truthy(get(K_20179, NM(1453), SITE(23748)))) {
{ double n4_20217 = Jmax(0.0, std::ceil((({ double t37106 = (ia_20147 - num(a2_20135)); (t37106 / num(get(K_20179, NM(1453), SITE(23749)))); }) - 0.5)));
for (; less(add(add(a2_20135, Value(({ double t37107 = (n4_20217 + 0.5); (t37107 * num(get(K_20179, NM(1453), SITE(23750)))); }))), Value(4.0)), Value(ib_20148), 0); (n4_20217 = (n4_20217 + 1.0))) {
{
Value X_20218 = add(a2_20135, Value(({ double t37108 = (n4_20217 + 0.5); (t37108 * num(get(K_20179, NM(1453), SITE(23751)))); })));
if (less(add(X_20218, Value(40.0)), b_20136, 1)) {
continue;
}
(void)({ Value t37109 = add(X_20218, Value(3.8)); f2156(X_20218, t37109, 4.4, Value(5.3), listed({Value(70.0), Value(74.0), Value(74.0)}), 0.9, PX_18603, TZ2_20134, smear_18667, k_18587, PY_18604, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597); });
(void)({ Value t37110 = add(X_20218, Value(0.3)); Value t37111 = add(X_20218, Value(3.5)); f2156(t37110, t37111, 5.05, Value(5.2), listed({Value(120.0), Value(124.0), Value(124.0)}), 0.5, PX_18603, TZ2_20134, smear_18667, k_18587, PY_18604, c2_18567, carX_18598, s2_18590, f3_18588, dz_18580, world_18569, yh_18600, H0_18597); });
}
} }
}
}
double calm2_20152 = (1.0 / (1.0 + Jpow((num(v_18577->v) / 14.0), 2.0))); double gap3_20153 = 12.0;
(void)({ Value t37114 = c2_18567->v; ({ const Value t37113 = ({ const Value t37112[] = {warm15_20151, Value((0.9 - (0.35 * (1.0 - calm2_20152))))}; call(G.css2_1625, undefined, t37112, uint32_t(2)); }); set(t37114, NM(25), t37113, SITE(23752)); t37113; }); });
(void)({ Value t37117 = c2_18567->v; ({ const Value t37116 = ({ const Value t37115[] = {warm15_20151, Value(((0.16 * calm2_20152) + 0.02))}; call(G.css2_1625, undefined, t37115, uint32_t(2)); }); set(t37117, NM(158), t37116, SITE(23753)); t37116; }); });
{ double X_20219 = (std::ceil((ia_20147 / gap3_20153)) * gap3_20153);
for (; (X_20219 < ib_20148); (void)(X_20219 = (X_20219 + gap3_20153))) {
{
Value x_20220 = f2216(Value(X_20219), Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580); double y_20221 = f2217(Value((num(add(({ const Value t37119 = world_18569; ({ const Value t37120[] = {Value(X_20219)}; invoke(t37119, NM(40), SITE(23754), t37120, uint32_t(1)); }); }), Value(roof4_20150))) - 0.7)), Value(TZ2_20134), yh_18600, H0_18597, f3_18588, dz_18580); double W8_20222 = ({ double t37122 = (gap3_20153 * num(k_18587->v)); Jmin(t37122, ({ double t37121 = ((2.2 * num(k_18587->v)) * 0.5); (t37121 + ((num(smear_18667->v) * num(k_18587->v)) * 2.2)); })); });
(void)({ Value t37124 = c2_18567->v; ({ const double t37123 = (1.0 / (1.0 + ((W8_20222 / ((9.0 * num(k_18587->v)) / 6.0)) * 0.35))); set(t37124, NM(45), Value(t37123), SITE(23755)); t37123; }); });
(void)({ const Value t37125 = c2_18567->v; ({ const Value t37126[] = {Value((num(x_20220) - (W8_20222 / 2.0))), Value(y_20221), Value(W8_20222), Value(1.4)}; invoke(t37125, NM(44), SITE(23756), t37126, uint32_t(4)); }); });
(void)({ const double t37127 = calm2_20152; set(c2_18567->v, NM(45), Value(t37127), SITE(23757)); t37127; });
Value g_20223 = ({ const Value t37128 = c2_18567->v; ({ const Value t37129[] = {x_20220, Value(y_20221), Value(0.0), x_20220, Value(y_20221), Value((5.6 * num(k_18587->v)))}; invoke(t37128, NM(42), SITE(23758), t37129, uint32_t(6)); }); });
(void)({ const Value t37130 = g_20223; ({ const Value t37131[] = {Value(0.0), ({ const Value t37132[] = {warm15_20151, Value(0.2)}; call(G.css2_1625, undefined, t37132, uint32_t(2)); })}; invoke(t37130, NM(43), SITE(23759), t37131, uint32_t(2)); }); });
(void)({ const Value t37133 = g_20223; ({ const Value t37134[] = {Value(1.0), ({ const Value t37135[] = {warm15_20151, Value(0.0)}; call(G.css2_1625, undefined, t37135, uint32_t(2)); })}; invoke(t37133, NM(43), SITE(23760), t37134, uint32_t(2)); }); });
Value old3_20224 = get(c2_18567->v, NM(25), SITE(23761));
(void)({ const Value t37136 = g_20223; set(c2_18567->v, NM(25), t37136, SITE(23762)); t37136; });
(void)({ const Value t37137 = c2_18567->v; ({ const Value t37138[] = {Value((num(x_20220) - (5.6 * num(k_18587->v)))), Value(y_20221), Value((11.2 * num(k_18587->v))), Value(((roof4_20150 - 0.7) * num(k_18587->v)))}; invoke(t37137, NM(44), SITE(23763), t37138, uint32_t(4)); }); });
(void)({ const Value t37139 = old3_20224; set(c2_18567->v, NM(25), t37139, SITE(23764)); t37139; });
}
} }
(void)({ const double t37140 = 1.0; set(c2_18567->v, NM(45), Value(t37140), SITE(23765)); t37140; });
for (Walk t37141(listed({listed({a2_20135, Value(1.0)}), listed({b_20136, Value((-1.0))})})); t37141.next();) { const Value t37142 = listOf(t37141.now()); Value X_20225 = element(t37142, 0.0); Value d_20226 = element(t37142, 1.0);
if ((less(X_20225, X02_18701->v, 1) && less(X_20225, X12_18702->v, 0))) {
{
Value x_20227 = f2216(X_20225, Value(TZ2_20134), carX_18598, s2_18590, f3_18588, dz_18580); double y_20228 = f2217(({ const Value t37143 = world_18569; ({ const Value t37144[] = {X_20225}; invoke(t37143, NM(40), SITE(23766), t37144, uint32_t(1)); }); }), Value(TZ2_20134), yh_18600, H0_18597, f3_18588, dz_18580);
(void)({ Value t37148 = c2_18567->v; ({ const Value t37147 = ({ const Value t37145[] = {({ const Value t37146[] = {get(L3_18624->v, NM(78), SITE(23767)), get(L3_18624->v, NM(48), SITE(23768)), Value(0.45)}; call(G.mixc2_1626, undefined, t37146, uint32_t(3)); })}; call(G.css2_1625, undefined, t37145, uint32_t(1)); }); set(t37148, NM(25), t37147, SITE(23769)); t37147; }); });
(void)({ const Value t37149 = c2_18567->v; ({ const Value t37150[] = {(less(d_20226, Value(0.0), 1) ? Value((num(x_20227) - (0.9 * num(k_18587->v)))) : x_20227), Value((y_20228 - ((roof4_20150 + 1.6) * num(k_18587->v)))), Value((0.9 * num(k_18587->v))), Value(((roof4_20150 + 1.6) * num(k_18587->v)))}; invoke(t37149, NM(44), SITE(23770), t37150, uint32_t(4)); }); });
}
}
}
return undefined;
}
// laneZ3 58381
Value f2317(Value o_21123, Value world_18569) { 
return ({ const Value t38943 = world_18569; ({ const Value t38944[] = {get(o_21123, NM(77), SITE(24823)), get(o_21123, NM(53), SITE(24824)), get(o_21123, NM(114), SITE(24825))}; invoke(t38943, NM(108), SITE(24826), t38944, uint32_t(3)); }); });
}
Value w2317(const Call& c) { (void)c; const Value world_18569 = c.fn->held_()[0]; return Value(f2317(c[0], world_18569)); }
// function 59003
Value w2329(const Call& c) { (void)c;   const Value x_21164 = c.fn->held_()[0]; const Value dir_21157 = c.fn->held_()[1]; const Value a2_21195 = c.fn->held_()[2]; const double lean5_21176 = num(c.fn->held_()[3]);  Value b_21196 = c[0]; 
return ({ Value t39072 = add(x_21164, Value((num(dir_21157) * num(a2_21195)))); add(t39072, Value((lean5_21176 * num(b_21196)))); });
}
// function 60791
Value w2382(const Call& c) { Globals& G = *now_; (void)c;   const Value world_21470 = c.fn->held_()[0];  Value t_21483 = c[0]; 
return ({ const Value t39764[] = {world_21470, Value((num(({ Value t39765 = get(t_21483, NM(77), SITE(25474)); add(t39765, get(t_21483, NM(75), SITE(25475))); })) / 2.0))}; call(G.lookOf4_1828, undefined, t39764, uint32_t(2)); });
}
// X 63670
Value w2448(const Call& c) { (void)c;   const Value P14_21891 = c.fn->held_()[0];  Value q2_21929 = c[0]; 
return ({ const Value t40750 = P14_21891; ({ const Value t40751[] = {q2_21929}; invoke(t40750, NM(83), SITE(26065), t40751, uint32_t(1)); }); });
}
// function 64631
Value w2524(const Call& c) { Globals& G = *now_; (void)c;   const Value i_22420 = c.fn->held_()[0];  Value K3_22464 = c[0]; Value P15_22465 = c[1]; 
return ({ const Value t41750 = P15_22465; ({ const Value t41751[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t41752 = K3_22464; ({ const Value t41753[] = {({ const Value t41754 = K3_22464; ({ const Value t41755[] = {({ const Value t41756 = get(K3_22464, NM(171), SITE(26658)); ({ const Value t41757[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t41756, NM(267), SITE(26659), t41757, uint32_t(1)); }); }), ({ const Value t41758[] = {K3_22464, Value(double(i32(num(i_22420)) & i32(7.0))), Value(11.0)}; call(G.hue2_1973, undefined, t41758, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K3_22464, NM(171), SITE(26660)), NM(203), SITE(26661))))))}; invoke(t41754, NM(234), SITE(26662), t41755, uint32_t(3)); }); })}; invoke(t41752, NM(233), SITE(26663), t41753, uint32_t(1)); }); })}; invoke(t41750, NM(82), SITE(26664), t41751, uint32_t(5)); }); });
}
// jag 71794
double f2648(double q2_23306, Value K_23249, Value n3_23250, Value i0_23252) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t43702[] = {get(get(K_23249, NM(119), SITE(27843)), NM(106), SITE(27844)), add(Value(1810.0), n3_23250), add(i0_23252, Value(q2_23306))}; call(G.hash_224, undefined, t43702, uint32_t(3)); }))));
}
// G16 71838
double f2655(double n3_23357, double a2_23358, Value world_23333) { Globals& G = *now_; 
return (60.0 * num(({ const Value t43792[] = {get(world_23333, NM(106), SITE(27913)), Value((1821.0 + n3_23357)), Value((a2_23358 * 1.7))}; call(G.noise_225, undefined, t43792, uint32_t(3)); })));
}
// r 73502
Value f2744(double n3_24050, Value sd_23991, Value q2_24044, Box* e_24045) { Globals& G = *now_; 
return ({ const Value t45092[] = {sd_23991, Value((1930.0 + n3_24050)), element(q2_24044, 3.0), e_24045->v}; call(G.hash_224, undefined, t45092, uint32_t(4)); });
}
// function 81626
Value w2895(const Call& c) { (void)c;     Value b_25491 = c[0]; 
return ({ const Value t48251 = get(b_25491, NM(371), SITE(30467)); !truthy(t48251) ? t48251 : Value(less(get(b_25491, NM(58), SITE(30468)), Value(1450.0), 1)); });
}
// tar2 83412
Value f2927(Value K_25795) { Globals& G = *now_; 
if (truthy(({ const bool t48755 = !truthy(({ const Value t48754[] = {K_25795, TX(52)}; call(G.either_2500, undefined, t48754, uint32_t(2)); })); t48755 ? Value(t48755) : get(K_25795, NM(124), SITE(30834)); }))) {
return undefined;
}
const Value t48756 = K_25795; needObject(t48756); Value world_25796 = get(t48756, NM(119), SITE(30835)); Value box10_25797 = get(t48756, NM(82), SITE(30836)); Value right_25798 = get(t48756, NM(300), SITE(30837)); Value PX_25799 = get(t48756, NM(296), SITE(30838)); Value f3_25800 = get(t48756, NM(181), SITE(30839)); Value dz_25801 = get(t48756, NM(285), SITE(30840)); Value s2_25802 = get(t48756, NM(77), SITE(30841)); Value z_25803 = add(get(K_25795, NM(1472), SITE(30842)), Value(3.6)); double m3_25804 = (num(f3_25800) / num(add(z_25803, dz_25801))); double G16_25805 = 7.4; double a2_25806 = (std::floor(((num(s2_25802) - (({ Value t48758 = ({ const Value t48757[] = {s2_25802, z_25803}; call(PX_25799, undefined, t48757, uint32_t(2)); }); (num(t48758) - num(get(box10_25797, NM(7), SITE(30843)))); }) / m3_25804)) / G16_25805)) - 1.0); double b_25807 = (std::ceil((num(add(s2_25802, Value(((num(right_25798) - num(({ const Value t48759[] = {s2_25802, z_25803}; call(PX_25799, undefined, t48759, uint32_t(2)); }))) / m3_25804)))) / G16_25805)) + 1.0);
{ Box* i_25808 = box(Value(a2_25806));
for (bool t48760 = false;; t48760 = true) { if (t48760) { i_25808 = box(i_25808->v); (i_25808->v = Value((num(i_25808->v) + 1.0)));
 } if (!less(i_25808->v, Value(b_25807), 2)) break;
{
double X_25809 = (num(i_25808->v) * G16_25805); Value t_25812 = ({ const Value t48761[] = {K_25795, Value(X_25809), Value((X_25809 + 9.0))}; call(G.homeAt_308, undefined, t48761, uint32_t(3)); });
if (((!truthy(t_25812) || !truthy(({ const Value t48762 = K_25795; ({ const Value t48763[] = {Value(X_25809), Value(20.0)}; invoke(t48762, NM(305), SITE(30844), t48763, uint32_t(2)); }); }))) || ({ Value t48766 = f2928(0.0, world_25796, i_25808); less(t48766, Value((equal(get(({ const Value t48764 = world_25796; ({ const Value t48765[] = {Value(X_25809), Value(12.0)}; invoke(t48764, NM(53), SITE(30845), t48765, uint32_t(2)); }); }), NM(376), SITE(30846)), TX(2055)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_25813 = ({ Value t48767 = listed({Value(0.0), TX(205), TX(205), Value(1.0), TX(1959), TX(2056), Value(12.0), TX(1284), TX(2057), TX(2058)}); element(t48767, double(i32((f2929(1.0, i_25808, world_25796) * 10.0)) | i32(0.0))); });
(void)({ const Value t48768[] = {K_25795, made(SHAPE(434), {k_25813, Value(X_25809), Value((less(f2928(2.0, world_25796, i_25808), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t48769 = G.COATS4_2481; element(t48769, double(i32((f2929(3.0, i_25808, world_25796) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_25803, Value(function(w2930, "", 1, {world_25796}, 2))}; call(G.park_2480, undefined, t48768, uint32_t(4)); });
}
} }
return undefined;
}
Value w2927(const Call& c) { (void)c;  return Value(f2927(c[0])); }
// sloughs 83827
Value f2944(Value K_25913, Value water5_25914, Value weed_25915) { Globals& G = *now_; 
const Value t49038 = K_25913; needObject(t49038); Value c2_25916 = get(t49038, NM(128), SITE(30949)); Value css12_25917 = get(t49038, NM(233), SITE(30950)); Value mixc16_25918 = get(t49038, NM(234), SITE(30951)); Value L3_25919 = get(t49038, NM(171), SITE(30952)); Value world_25920 = get(t49038, NM(119), SITE(30953)); Value PX_25921 = get(t49038, NM(296), SITE(30954)); Value PY_25922 = get(t49038, NM(297), SITE(30955)); Value box10_25923 = get(t49038, NM(82), SITE(30956)); Value right_25924 = get(t49038, NM(300), SITE(30957)); Value f3_25925 = get(t49038, NM(181), SITE(30958)); Value dz_25926 = get(t49038, NM(285), SITE(30959)); double m3_25927 = (num(f3_25925) / num(add(Value(68.0), dz_25926))); double a2_25928 = (std::floor(({ double t49042 = ({ Value t49041 = get(K_25913, NM(77), SITE(30960)); (num(t49041) - (({ Value t49040 = ({ const Value t49039[] = {get(K_25913, NM(77), SITE(30961)), Value(68.0)}; call(PX_25921, undefined, t49039, uint32_t(2)); }); (num(t49040) - num(get(box10_25923, NM(7), SITE(30962)))); }) / m3_25927)); }); (t49042 / G.POOL2_2563); })) - 1.0); double b_25929 = (std::ceil(({ Value t49045 = ({ Value t49044 = get(K_25913, NM(77), SITE(30963)); add(t49044, Value(((num(right_25924) - num(({ const Value t49043[] = {get(K_25913, NM(77), SITE(30964)), Value(68.0)}; call(PX_25921, undefined, t49043, uint32_t(2)); }))) / m3_25927))); }); (num(t49045) / G.POOL2_2563); })) + 1.0);
{ Box* i_25930 = box(Value(a2_25928));
for (bool t49046 = false;; t49046 = true) { if (t49046) { i_25930 = box(i_25930->v); (i_25930->v = Value((num(i_25930->v) + 1.0)));
 } if (!less(i_25930->v, Value(b_25929), 2)) break;
{
Value q2_25931 = ({ const Value t49047[] = {get(world_25920, NM(106), SITE(30965)), i_25930->v}; call(G.pool3_2564, undefined, t49047, uint32_t(2)); });
if ((!truthy(q2_25931) || less(({ const Value t49048[] = {K_25913, element(q2_25931, 0.0), TX(2060)}; call(G.share4_2570, undefined, t49048, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H6_25932 = ({ const Value t49049[] = {K_25913, element(q2_25931, 0.0)}; call(G.levOf_2569, undefined, t49049, uint32_t(2)); });
(void)({ const Value t49051 = ({ const Value t49050[] = {weed_25915}; call(css12_25917, undefined, t49050, uint32_t(1)); }); set(c2_25916, NM(25), t49051, SITE(30966)); t49051; });
(void)f2945(1.06, c2_25916, i_25930, PX_25921, q2_25931, PY_25922, H6_25932);
(void)({ const Value t49052 = c2_25916; invoke(t49052, NM(161), SITE(30967), nullptr, uint32_t(0)); });
(void)({ const Value t49054 = ({ const Value t49053[] = {water5_25914}; call(css12_25917, undefined, t49053, uint32_t(1)); }); set(c2_25916, NM(25), t49054, SITE(30968)); t49054; });
(void)f2945(1.0, c2_25916, i_25930, PX_25921, q2_25931, PY_25922, H6_25932);
(void)({ const Value t49055 = c2_25916; invoke(t49055, NM(161), SITE(30969), nullptr, uint32_t(0)); });
if (less(get(L3_25919, NM(263), SITE(30970)), Value(0.05), 1)) {
{
(void)({ const Value t49058 = ({ const Value t49056[] = {({ const Value t49057[] = {get(L3_25919, NM(274), SITE(30971)), G.WHITE16_2532, Value(0.3)}; call(mixc16_25918, undefined, t49057, uint32_t(3)); }), Value((0.26 * num(get(L3_25919, NM(263), SITE(30972)))))}; call(css12_25917, undefined, t49056, uint32_t(2)); }); set(c2_25916, NM(25), t49058, SITE(30973)); t49058; });
(void)({ const Value t49059 = c2_25916; invoke(t49059, NM(159), SITE(30974), nullptr, uint32_t(0)); });
{ double e_25939 = 0.0;
for (; (e_25939 < 5.0); (e_25939 = (e_25939 + 1.0))) {
{
double z_25940 = (60.0 + (6.0 * num(({ const Value t49061[] = {i_25930->v, Value(e_25939), Value(7.0)}; call(G.hash_224, undefined, t49061, uint32_t(3)); }))));
(void)({ const Value t49062 = c2_25916; ({ const Value t49063[] = {({ const Value t49064[] = {({ Value t49067 = element(q2_25931, 0.0); add(t49067, Value(({ double t49066 = (num(element(q2_25931, 1.0)) * 1.3); (t49066 * (num(({ const Value t49065[] = {i_25930->v, Value(e_25939), Value(8.0)}; call(G.hash_224, undefined, t49065, uint32_t(3)); })) - 0.5)); }))); }), Value(z_25940)}; call(PX_25921, undefined, t49064, uint32_t(2)); }), ({ const Value t49068[] = {H6_25932, Value(z_25940)}; call(PY_25922, undefined, t49068, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t49069[] = {i_25930->v, Value(e_25939), Value(9.0)}; call(G.hash_224, undefined, t49069, uint32_t(3)); })))) * m3_25927)), Value(0.9)}; invoke(t49062, NM(214), SITE(30975), t49063, uint32_t(4)); }); });
}
} }
(void)({ const Value t49070 = c2_25916; invoke(t49070, NM(161), SITE(30976), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t49075 = ({ const Value t49071[] = {({ const Value t49072[] = {weed_25915, ({ const Value t49073 = L3_25919; ({ const Value t49074[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t49073, NM(267), SITE(30977), t49074, uint32_t(1)); }); }), Value(0.4)}; call(mixc16_25918, undefined, t49072, uint32_t(3)); })}; call(css12_25917, undefined, t49071, uint32_t(1)); }); set(c2_25916, NM(25), t49075, SITE(30978)); t49075; });
(void)({ const Value t49076 = c2_25916; invoke(t49076, NM(159), SITE(30979), nullptr, uint32_t(0)); });
{ double e_25941 = 0.0;
for (; (e_25941 < 9.0); (e_25941 = (e_25941 + 1.0))) {
{
double z_25942 = (59.5 + (7.0 * num(({ const Value t49078[] = {i_25930->v, Value(e_25941), Value(10.0)}; call(G.hash_224, undefined, t49078, uint32_t(3)); })))); Value x_25943 = ({ const Value t49079[] = {({ Value t49082 = element(q2_25931, 0.0); add(t49082, Value(({ double t49081 = (num(element(q2_25931, 1.0)) * 1.5); (t49081 * (num(({ const Value t49080[] = {i_25930->v, Value(e_25941), Value(11.0)}; call(G.hash_224, undefined, t49080, uint32_t(3)); })) - 0.5)); }))); }), Value(z_25942)}; call(PX_25921, undefined, t49079, uint32_t(2)); }); double w_25944 = ((0.3 + (0.4 * num(({ const Value t49083[] = {i_25930->v, Value(e_25941), Value(12.0)}; call(G.hash_224, undefined, t49083, uint32_t(3)); })))) * m3_25927);
(void)({ const Value t49084 = c2_25916; ({ const Value t49085[] = {add(x_25943, Value(w_25944)), ({ const Value t49086[] = {H6_25932, Value(z_25942)}; call(PY_25922, undefined, t49086, uint32_t(2)); })}; invoke(t49084, NM(166), SITE(30980), t49085, uint32_t(2)); }); });
(void)({ const Value t49087 = c2_25916; ({ const Value t49088[] = {x_25943, ({ const Value t49089[] = {H6_25932, Value(z_25942)}; call(PY_25922, undefined, t49089, uint32_t(2)); }), Value(w_25944), Value(Jmax(0.6, (w_25944 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU43_2531)}; invoke(t49087, NM(160), SITE(30981), t49088, uint32_t(7)); }); });
}
} }
(void)({ const Value t49090 = c2_25916; invoke(t49090, NM(161), SITE(30982), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// belt 89733
Value f3143(Value K_27379, Value Q2_27380, Value U2_27381, double z_27382) { Globals& G = *now_; 
if (truthy(get(K_27379, NM(1594), SITE(33022)))) {
{
(void)({ const Value t52560 = K_27379; ({ const Value t52561[] = {TX(509), made(SHAPE(478), {Value(z_27382), Value(5.2)})}; invoke(t52560, NM(1594), SITE(33023), t52561, uint32_t(2)); }); });
return undefined;
}
}
const Value t52562 = K_27379; needObject(t52562); Value c2_27383 = get(t52562, NM(128), SITE(33024)); Value time_27384 = get(t52562, NM(123), SITE(33025)); const Value t52564 = listOf(({ const Value t52563[] = {K_27379, Value(z_27382), Value(6.0)}; call(G.span3_2737, undefined, t52563, uint32_t(3)); })); Value x02_27385 = element(t52564, 0.0); Value x12_27386 = element(t52564, 1.0); double a2_27387 = Jmax(num(x02_27385), num(add(({ const Value t52565 = Q2_27380; ({ const Value t52566[] = {Value(z_27382)}; invoke(t52565, NM(95), SITE(33026), t52566, uint32_t(1)); }); }), Value(14.0)))); double b_27388 = Jmin(num(x12_27386), (num(({ const Value t52567 = Q2_27380; ({ const Value t52568[] = {Value(z_27382)}; invoke(t52567, NM(96), SITE(33027), t52568, uint32_t(1)); }); })) - 14.0)); double m3_27389 = ({ Value t52569 = get(K_27379, NM(181), SITE(33028)); (num(t52569) / num(add(Value(z_27382), get(K_27379, NM(285), SITE(33029))))); }); double H6_27390 = 5.2;
if ((b_27388 <= a2_27387)) {
return undefined;
}

(void)({ const Value t52570 = c2_27383; invoke(t52570, NM(159), SITE(33030), nullptr, uint32_t(0)); });
{ double X_27396 = (std::ceil((a2_27387 / 9.0)) * 9.0);
for (; (X_27396 < b_27388); (void)(X_27396 = (X_27396 + 9.0))) {
{
(void)({ const Value t52572 = c2_27383; ({ const Value t52573[] = {({ const Value t52574 = K_27379; ({ const Value t52575[] = {Value((X_27396 - 0.7)), Value(z_27382)}; invoke(t52574, NM(296), SITE(33031), t52575, uint32_t(2)); }); }), f3144(X_27396, 0.0, K_27379, Q2_27380, z_27382)}; invoke(t52572, NM(166), SITE(33032), t52573, uint32_t(2)); }); });
(void)({ const Value t52576 = c2_27383; ({ const Value t52577[] = {({ const Value t52578 = K_27379; ({ const Value t52579[] = {Value(X_27396), Value(z_27382)}; invoke(t52578, NM(296), SITE(33033), t52579, uint32_t(2)); }); }), f3144(X_27396, H6_27390, K_27379, Q2_27380, z_27382)}; invoke(t52576, NM(165), SITE(33034), t52577, uint32_t(2)); }); });
(void)({ const Value t52580 = c2_27383; ({ const Value t52581[] = {({ const Value t52582 = K_27379; ({ const Value t52583[] = {Value((X_27396 + 0.7)), Value(z_27382)}; invoke(t52582, NM(296), SITE(33035), t52583, uint32_t(2)); }); }), f3144(X_27396, 0.0, K_27379, Q2_27380, z_27382)}; invoke(t52580, NM(165), SITE(33036), t52581, uint32_t(2)); }); });
}
} }
(void)({ const Value t52584 = f3145(listed({Value(112.0), Value(118.0), Value(124.0)}), K_27379, U2_27381); set(c2_27383, NM(158), t52584, SITE(33037)); t52584; });
(void)({ const double t52585 = Jmax(1.2, (0.16 * m3_27389)); set(c2_27383, NM(162), Value(t52585), SITE(33038)); t52585; });
(void)({ const Value t52586 = c2_27383; invoke(t52586, NM(163), SITE(33039), nullptr, uint32_t(0)); });
{ double i_27397 = std::floor(((a2_27387 - (num(time_27384) * 1.9)) / 1.3));
for (; ({ double t52588 = i_27397; (t52588 < ((b_27388 - (num(time_27384) * 1.9)) / 1.3)); }); (i_27397 = (i_27397 + 1.0))) {
{
Value r_27398 = ({ const Value t52589[] = {Value(77.0), Value(i_27397)}; call(G.hash_224, undefined, t52589, uint32_t(2)); });
if (less(r_27398, Value(0.8), 1)) {
continue;
}
double X_27399 = ({ double t52590 = (i_27397 * 1.3); (t52590 + (num(time_27384) * 1.9)); });
if (((X_27399 < a2_27387) || (X_27399 > b_27388))) {
continue;
}
(void)({ const Value t52591 = f3145((less(r_27398, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K_27379, U2_27381); set(c2_27383, NM(25), t52591, SITE(33040)); t52591; });
(void)({ const Value t52592 = c2_27383; invoke(t52592, NM(159), SITE(33041), nullptr, uint32_t(0)); });
{ double e_27400 = 0.0;
for (; (e_27400 < 6.0); (e_27400 = (e_27400 + 1.0))) {
{
double a3_27401 = ({ double t52596 = (({ double t52595 = e_27400; (t52595 + (0.5 * num(({ const Value t52594[] = {Value(i_27397), Value(78.0), Value(e_27400)}; call(G.hash_224, undefined, t52594, uint32_t(3)); })))); }) / 6.0); (t52596 * G.TAU47_2733); }); double R3_27402 = (({ double t52598 = (0.26 + (0.3 * num(r_27398))); (t52598 * (0.8 + (0.4 * num(({ const Value t52597[] = {Value(i_27397), Value(79.0), Value(e_27400)}; call(G.hash_224, undefined, t52597, uint32_t(3)); }))))); }) * m3_27389);
(void)({ const Value t52599 = c2_27383; ({ const Value t52600[] = {add(({ const Value t52601 = K_27379; ({ const Value t52602[] = {Value(X_27399), Value(z_27382)}; invoke(t52601, NM(296), SITE(33042), t52602, uint32_t(2)); }); }), Value(((std::cos(a3_27401) * R3_27402) * 1.15))), add(f3144(X_27399, ((H6_27390 + 0.45) + (0.28 * num(r_27398))), K_27379, Q2_27380, z_27382), Value(((std::sin(a3_27401) * R3_27402) * 0.9)))}; invoke(t52599, NM(165), SITE(33043), t52600, uint32_t(2)); }); });
}
} }
(void)({ const Value t52603 = c2_27383; invoke(t52603, NM(164), SITE(33044), nullptr, uint32_t(0)); });
(void)({ const Value t52604 = c2_27383; invoke(t52604, NM(161), SITE(33045), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t52605 = c2_27383; invoke(t52605, NM(159), SITE(33046), nullptr, uint32_t(0)); });
(void)({ const Value t52606 = c2_27383; ({ const Value t52607[] = {({ const Value t52608 = K_27379; ({ const Value t52609[] = {Value(a2_27387), Value(z_27382)}; invoke(t52608, NM(296), SITE(33047), t52609, uint32_t(2)); }); }), f3144(a2_27387, H6_27390, K_27379, Q2_27380, z_27382)}; invoke(t52606, NM(166), SITE(33048), t52607, uint32_t(2)); }); });
(void)({ const Value t52610 = c2_27383; ({ const Value t52611[] = {({ const Value t52612 = K_27379; ({ const Value t52613[] = {Value(b_27388), Value(z_27382)}; invoke(t52612, NM(296), SITE(33049), t52613, uint32_t(2)); }); }), f3144(b_27388, H6_27390, K_27379, Q2_27380, z_27382)}; invoke(t52610, NM(165), SITE(33050), t52611, uint32_t(2)); }); });
(void)({ const Value t52614 = f3145(listed({Value(62.0), Value(66.0), Value(72.0)}), K_27379, U2_27381); set(c2_27383, NM(158), t52614, SITE(33051)); t52614; });
(void)({ const double t52615 = Jmax(2.4, (0.5 * m3_27389)); set(c2_27383, NM(162), Value(t52615), SITE(33052)); t52615; });
(void)({ const Value t52616 = c2_27383; invoke(t52616, NM(163), SITE(33053), nullptr, uint32_t(0)); });
(void)({ const Value t52617 = c2_27383; invoke(t52617, NM(159), SITE(33054), nullptr, uint32_t(0)); });
(void)({ const Value t52618 = c2_27383; ({ const Value t52619[] = {({ const Value t52620 = K_27379; ({ const Value t52621[] = {Value(a2_27387), Value(z_27382)}; invoke(t52620, NM(296), SITE(33055), t52621, uint32_t(2)); }); }), f3144(a2_27387, (H6_27390 + 0.3), K_27379, Q2_27380, z_27382)}; invoke(t52618, NM(166), SITE(33056), t52619, uint32_t(2)); }); });
(void)({ const Value t52622 = c2_27383; ({ const Value t52623[] = {({ const Value t52624 = K_27379; ({ const Value t52625[] = {Value(b_27388), Value(z_27382)}; invoke(t52624, NM(296), SITE(33057), t52625, uint32_t(2)); }); }), f3144(b_27388, (H6_27390 + 0.3), K_27379, Q2_27380, z_27382)}; invoke(t52622, NM(165), SITE(33058), t52623, uint32_t(2)); }); });
(void)({ const Value t52626 = f3145(listed({Value(214.0), Value(164.0), Value(62.0)}), K_27379, U2_27381); set(c2_27383, NM(158), t52626, SITE(33059)); t52626; });
(void)({ const double t52627 = 1.0; set(c2_27383, NM(162), Value(t52627), SITE(33060)); t52627; });
(void)({ const Value t52628 = c2_27383; invoke(t52628, NM(163), SITE(33061), nullptr, uint32_t(0)); });
return undefined;
}
// function 90490
Value w3215(const Call& c) { (void)c;   const double X_27904 = num(c.fn->held_()[0]);  Value q2_27913 = c[0]; 
return Value(((equal(get(q2_27913, NM(56), SITE(33875)), TX(40)) && (std::fabs((X_27904 - num(get(q2_27913, NM(77), SITE(33876))))) < 200.0)) || (equal(get(q2_27913, NM(56), SITE(33877)), TX(41)) && (std::fabs((X_27904 - num(get(q2_27913, NM(77), SITE(33878))))) < 120.0))));
}
// lightOn 90648
Value f3246(Value E2_28022, double az_28023, double el2_28024, Value body3_28025) { Globals& G = *now_; 
Value s2_28026 = ({ const Value t54066 = body3_28025; truthy(t54066) ? t54066 : get(get(E2_28022, NM(321), SITE(34015)), NM(262), SITE(34016)); }); double da_28027 = (num(get(s2_28026, NM(327), SITE(34017))) - az_28023); double x_28028 = (std::cos(num(get(s2_28026, NM(324), SITE(34018)))) * std::sin(da_28027)); double z_28029 = (std::cos(num(get(s2_28026, NM(324), SITE(34019)))) * std::cos(da_28027)); double y_28030 = std::sin(num(get(s2_28026, NM(324), SITE(34020)))); double up6_28031 = ((y_28030 * std::cos(el2_28024)) - (z_28029 * std::sin(el2_28024))); double to_28032 = ((y_28030 * std::sin(el2_28024)) + (z_28029 * std::cos(el2_28024)));
return listed({Value(({ double t54067 = (Jround(((std::atan2((-up6_28031), x_28028) / G.TAU48_2782) * 40.0)) / 40.0); (t54067 * G.TAU48_2782); })), Value((Jround((num(({ const Value t54068[] = {Value(((1.0 - to_28032) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp4_220, undefined, t54068, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// function 91592
Value w3288(const Call& c) { (void)c;     Value v_28492 = c[0]; 
return Value((num(v_28492) * 0.7));
}
// function 92706
Value w3324(const Call& c) { (void)c;     Value v_28730 = c[0]; 
return Value((num(v_28730) * 0.62));
}
// hi 92724
Value f3327(double X_28765, Value Y_28739, Value N8_28735, Value dx_28737, Value i0_28734) { Globals& G = *now_; 
Value j_28766 = f3326(X_28765, dx_28737, i0_28734, N8_28735); double a2_28767 = double(i32(num(j_28766)) | i32(0.0));
return ({ const Value t55842[] = {element(Y_28739, a2_28767), element(Y_28739, Jmin((num(N8_28735) - 1.0), (a2_28767 + 1.0))), Value((num(j_28766) - a2_28767))}; call(G.mix3_221, undefined, t55842, uint32_t(3)); });
}
// function 94658
Value w3403(const Call& c) { (void)c;   const Value z_29311 = c.fn->held_()[0]; const Value world_29322 = c.fn->held_()[1];  Value q2_29362 = c[0]; 
return Value(((((equal(get(q2_29362, NM(56), SITE(35762)), TX(172)) && ({ Value t56990 = get(q2_29362, NM(108), SITE(35763)); less(t56990, Value((num(z_29311) * 0.8)), 3); })) && less(get(q2_29362, NM(108), SITE(35764)), Value(2000.0), 0)) && !truthy(({ const Value t56991 = get(get(world_29322, NM(78), SITE(35765)), NM(1428), SITE(35766)); ({ const Value t56992[] = {get(q2_29362, NM(85), SITE(35767))}; invoke(t56991, NM(57), SITE(35768), t56992, uint32_t(1)); }); }))) && !equal(get(q2_29362, NM(85), SITE(35769)), TX(2204))));
}
// deck 95578
Value f3492(Value K_29984, Value on13_29985, double Zn_29986, double Zf_29987, double H6_29988) { Globals& G = *now_; if (missing(Zn_29986)) Zn_29986 = 37.5; if (missing(Zf_29987)) Zf_29987 = 46.5; if (missing(H6_29988)) H6_29988 = 13.0; 
const Value t58435 = K_29984; needObject(t58435); Value c2_29989 = get(t58435, NM(128), SITE(36479)); Value L3_29990 = get(t58435, NM(171), SITE(36480)); Value css12_29991 = get(t58435, NM(233), SITE(36481)); Value mixc16_29992 = get(t58435, NM(234), SITE(36482)); Value world_29993 = get(t58435, NM(119), SITE(36483)); Value PX_29994 = get(t58435, NM(296), SITE(36484)); Value PY_29995 = get(t58435, NM(297), SITE(36485)); Value f3_29996 = get(t58435, NM(181), SITE(36486)); Value dz_29997 = get(t58435, NM(285), SITE(36487)); double S37_29998 = 34.0; double x02_29999 = (num(get(K_29984, NM(117), SITE(36488))) - 40.0); Value x12_30000 = add(get(K_29984, NM(118), SITE(36489)), Value(60.0)); double m3_30001 = (num(f3_29996) / num(add(Value(Zn_29986), dz_29997))); Value con_30002 = ({ const Value t58437 = ({ const Value t58436[] = {K_29984}; call(G.near6_2235, undefined, t58436, uint32_t(1)); }); ({ const Value t58438[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t58437, undefined, t58438, uint32_t(1)); }); }); Value dk_30003 = ({ const Value t58440 = ({ const Value t58439[] = {K_29984}; call(G.near6_2235, undefined, t58439, uint32_t(1)); }); ({ const Value t58441[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t58440, undefined, t58441, uint32_t(1)); }); }); Value under12_30004 = ({ const Value t58442[] = {({ const Value t58443[] = {({ const Value t58444 = L3_29990; ({ const Value t58445[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t58444, NM(267), SITE(36490), t58445, uint32_t(1)); }); }), get(L3_29990, NM(78), SITE(36491)), Value(0.3)}; call(mixc16_29992, undefined, t58443, uint32_t(3)); })}; call(css12_29991, undefined, t58442, uint32_t(1)); }); Value runs5_30005 = Value(array()); double far7_30006 = 476.0; double end_30007 = (std::ceil((num(add(x12_30000, Value(far7_30006))) / S37_29998)) * S37_29998);
Value a2_30008 = null;
{ double X_30009 = (std::floor(((x02_29999 - far7_30006) / S37_29998)) * S37_29998);
for (; (X_30009 <= end_30007); (void)(X_30009 = (X_30009 + S37_29998))) {
{
Value q2_30010 = ({ const bool t58448 = (X_30009 < end_30007); !t58448 ? Value(t58448) : ({ const Value t58447[] = {Value((X_30009 + (S37_29998 / 2.0)))}; call(on13_29985, undefined, t58447, uint32_t(1)); }); });
if (truthy(({ const Value t58449 = q2_30010; !truthy(t58449) ? t58449 : Value(equal(a2_30008, null)); }))) {
(void)(a2_30008 = Value(X_30009));
}
if ((!truthy(q2_30010) && !equal(a2_30008, null))) {
{
if ((((({ double t58450 = X_30009; (t58450 - num(a2_30008)); }) > 400.0) && (X_30009 > x02_29999)) && less(a2_30008, x12_30000, 0))) {
(void)({ const Value t58451 = runs5_30005; ({ const Value t58452[] = {listed({a2_30008, Value(X_30009)})}; invoke(t58451, NM(2), SITE(36492), t58452, uint32_t(1)); }); });
}
(void)(a2_30008 = null);
}
}
}
} }
for (Walk t58453(runs5_30005); t58453.next();) { const Value t58454 = listOf(t58453.now()); Value a0_30011 = element(t58454, 0.0); Value b0_30012 = element(t58454, 1.0);
{
Value zn_30014 = Value(function(w3494, "zn", 1, {Value(Zn_29986), Value(H6_29988), a0_30011, b0_30012}, 2)); Value wall4_30016 = Value(function(w3496, "wall4", 1, {Value(H6_29988), a0_30011, b0_30012}, 2)); Value l_30017 = Value(array()); double v0_30018 = Jmax(num(a0_30011), (std::floor((x02_29999 / S37_29998)) * S37_29998)); double v1_30019 = Jmin(num(b0_30012), num(x12_30000));
{ double X_30029 = v0_30018;
for (; (X_30029 < v1_30019); (void)(X_30029 = (X_30029 + 8.5))) {
(void)({ const Value t58456 = l_30017; ({ const Value t58457[] = {Value(X_30029)}; invoke(t58456, NM(2), SITE(36493), t58457, uint32_t(1)); }); });
} }
(void)({ const Value t58458 = l_30017; ({ const Value t58459[] = {Value(v1_30019)}; invoke(t58458, NM(2), SITE(36494), t58459, uint32_t(1)); }); });
if (less(lengthOf(l_30017, SITE(36495)), Value(2.0), 0)) {
continue;
}
{ double X_30030 = (v0_30018 + (S37_29998 / 2.0));
for (; (X_30030 < v1_30019); (void)(X_30030 = (X_30030 + S37_29998))) {
{
double h4_30031 = f3493(Value(X_30030), H6_29988, a0_30011, b0_30012);
if ((h4_30031 < 5.4)) {
continue;
}
Value P14_30032 = ({ const Value t58461[] = {K_29984, ({ const Value t58462[] = {Value(X_30030), Value((Zf_29987 - 1.0))}; call(PX_29994, undefined, t58462, uint32_t(2)); }), ({ const Value t58463[] = {({ const Value t58464 = world_29993; ({ const Value t58465[] = {Value(X_30030)}; invoke(t58464, NM(40), SITE(36496), t58465, uint32_t(1)); }); }), Value((Zf_29987 - 1.0))}; call(PY_29995, undefined, t58463, uint32_t(2)); }), Value((num(f3_29996) / num(add(Value((Zf_29987 - 1.0)), dz_29997))))}; call(G.pen6_2953, undefined, t58461, uint32_t(4)); }); double w_30033 = ((h4_30031 < (H6_29988 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t58466 = P14_30032; ({ const Value t58467[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_30031 - 3.0))}), listed({Value((-w_30033)), Value((h4_30031 - 0.8))}), listed({Value(w_30033), Value((h4_30031 - 0.8))}), listed({Value(1.0), Value((h4_30031 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_30002}; invoke(t58466, NM(245), SITE(36497), t58467, uint32_t(2)); }); });
(void)({ const Value t58468 = P14_30032; ({ const Value t58469[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t58471 = ({ const Value t58470[] = {K_29984}; call(G.near6_2235, undefined, t58470, uint32_t(1)); }); ({ const Value t58472[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t58471, undefined, t58472, uint32_t(1)); }); })}; invoke(t58468, NM(82), SITE(36498), t58469, uint32_t(5)); }); });
(void)({ const Value t58473 = P14_30032; ({ const Value t58474[] = {({ const Value t58475 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t58476[] = {Value(function(w3497, "", 1, {}, 2))}; invoke(t58475, NM(16), SITE(36499), t58476, uint32_t(1)); }); }), ({ const Value t58478 = ({ const Value t58477[] = {K_29984}; call(G.near6_2235, undefined, t58477, uint32_t(1)); }); ({ const Value t58479[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t58478, undefined, t58479, uint32_t(1)); }); }), Value(2.0)}; invoke(t58473, NM(246), SITE(36500), t58474, uint32_t(3)); }); });
}
} }
Value back5_30021 = Value(function(w3500, "back5", 0, {Value(Zf_29987)}, 2));
(void)f3498(zn_30014, wall4_30016, back5_30021, wall4_30016, under12_30004, c2_29989, l_30017, PX_29994, PY_29995, world_29993);
(void)({ const Value t58480 = c2_29989; invoke(t58480, NM(159), SITE(36501), nullptr, uint32_t(0)); });
{ double X_30045 = v0_30018;
for (; (X_30045 < v1_30019); (void)(X_30045 = (X_30045 + (S37_29998 / 4.0)))) {
if (truthy(f3496(Value(X_30045), H6_29988, a0_30011, b0_30012))) {
{
(void)({ const Value t58482 = c2_29989; ({ const Value t58483[] = {({ const Value t58484[] = {Value(X_30045), Value(f3494(Value(X_30045), Zn_29986, H6_29988, a0_30011, b0_30012))}; call(PX_29994, undefined, t58484, uint32_t(2)); }), ({ double t58485 = X_30045; double t58486 = f3494(Value(X_30045), Zn_29986, H6_29988, a0_30011, b0_30012); f3495(Value(t58485), Value(t58486), Value(f3496(Value(X_30045), H6_29988, a0_30011, b0_30012)), PY_29995, world_29993); })}; invoke(t58482, NM(166), SITE(36502), t58483, uint32_t(2)); }); });
(void)({ const Value t58487 = c2_29989; ({ const Value t58488[] = {({ const Value t58489[] = {Value(X_30045), Value(Zf_29987)}; call(PX_29994, undefined, t58489, uint32_t(2)); }), ({ double t58490 = X_30045; f3495(Value(t58490), Value(Zf_29987), Value(f3496(Value(X_30045), H6_29988, a0_30011, b0_30012)), PY_29995, world_29993); })}; invoke(t58487, NM(165), SITE(36503), t58488, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t58492 = ({ const Value t58491[] = {G.BLACK20_2945, Value(0.22)}; call(css12_29991, undefined, t58491, uint32_t(2)); }); set(c2_29989, NM(158), t58492, SITE(36504)); t58492; });
(void)({ const double t58493 = 1.0; set(c2_29989, NM(162), Value(t58493), SITE(36505)); t58493; });
(void)({ const Value t58494 = c2_29989; invoke(t58494, NM(163), SITE(36506), nullptr, uint32_t(0)); });
if (truthy(({ const Value t58495 = l_30017; ({ const Value t58496[] = {Value(function(w3503, "", 1, {Value(H6_29988), a0_30011, b0_30012}, 2))}; invoke(t58495, NM(55), SITE(36507), t58496, uint32_t(1)); }); }))) {
{
(void)({ Value t58497 = f3501(1.0, H6_29988, a0_30011, b0_30012); f3498(back5_30021, t58497, back5_30021, f3501((-0.2), H6_29988, a0_30011, b0_30012), dk_30003, c2_29989, l_30017, PX_29994, PY_29995, world_29993); });
(void)({ Value t58501 = f3501(0.0, H6_29988, a0_30011, b0_30012); Value t58502 = f3501(0.0, H6_29988, a0_30011, b0_30012); f3498(zn_30014, t58501, back5_30021, t58502, ({ const Value t58499 = ({ const Value t58498[] = {K_29984}; call(G.near6_2235, undefined, t58498, uint32_t(1)); }); ({ const Value t58500[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t58499, undefined, t58500, uint32_t(1)); }); }), c2_29989, l_30017, PX_29994, PY_29995, world_29993); });
}
}
{ double e_30047 = 0.0;
for (; (e_30047 < 12.0); (e_30047 = (e_30047 + 1.0))) {
{
double way3_30048 = 520.0; double v_30049 = (truthy(double(i32(e_30047) & i32(1.0))) ? 15.5 : (-14.5)); Value X_30050 = ({ double t58508 = (std::floor((num(get(K_29984, NM(77), SITE(36508))) / way3_30048)) * way3_30048); add(Value(t58508), ({ const Value t58504[] = {Value(({ double t58507 = ({ double t58505 = (num(get(K_29984, NM(123), SITE(36509))) * v_30049); (t58505 + ((e_30047 * way3_30048) / 12.0)); }); (t58507 + (23.0 * num(({ const Value t58506[] = {Value(5.0), Value(e_30047)}; call(G.hash_224, undefined, t58506, uint32_t(2)); })))); })), Value(way3_30048)}; call(G.mod2_3016, undefined, t58504, uint32_t(2)); })); }); Value q2_30051 = (less(X_30050, Value((num(get(K_29984, NM(77), SITE(36511))) - (way3_30048 / 2.0))), 0) ? add(X_30050, Value(way3_30048)) : (less(X_30050, add(get(K_29984, NM(77), SITE(36510)), Value((way3_30048 / 2.0))), 1) ? Value((num(X_30050) - way3_30048)) : X_30050)); Value seen2_30052 = ({ const Value t58509[] = {Value(({ double t58510 = (num(q2_30051) - num(a0_30011)); Jmin(t58510, (num(b0_30012) - num(q2_30051))); })), Value(8.0), Value(34.0)}; call(G.ease_223, undefined, t58509, uint32_t(3)); });
if (((less(q2_30051, Value(v0_30018), 0) || less(q2_30051, Value(v1_30019), 1)) || less(seen2_30052, Value(0.02), 0))) {
continue;
}
double z_30053 = ({ double t58511 = (truthy(double(i32(e_30047) & i32(1.0))) ? 40.0 : 44.0); Jmax(t58511, (f3494(q2_30051, Zn_29986, H6_29988, a0_30011, b0_30012) + 1.4)); }); bool big3_30054 = less(({ const Value t58512[] = {Value(6.0), Value(e_30047)}; call(G.hash_224, undefined, t58512, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t58513 = c2_29989; invoke(t58513, NM(31), SITE(36512), nullptr, uint32_t(0)); });
(void)({ const Value t58514 = c2_29989; const Value t58516 = get(t58514, NM(45), SITE(36513)); const double t58517 = (num(t58516) * num(seen2_30052)); set(t58514, NM(45), Value(t58517), SITE(36514)); t58517; });
(void)({ const Value t58518 = c2_29989; ({ const Value t58519[] = {({ const Value t58520[] = {q2_30051, Value(z_30053)}; call(PX_29994, undefined, t58520, uint32_t(2)); }), f3495(q2_30051, Value(z_30053), Value(f3493(q2_30051, H6_29988, a0_30011, b0_30012)), PY_29995, world_29993)}; invoke(t58518, NM(180), SITE(36515), t58519, uint32_t(2)); }); });
(void)({ const Value t58521 = c2_29989; ({ const Value t58522[] = {Value((-std::atan((({ double t58523 = f3493(add(q2_30051, Value(2.0)), H6_29988, a0_30011, b0_30012); (t58523 - f3493(Value((num(q2_30051) - 2.0)), H6_29988, a0_30011, b0_30012)); }) / 4.0))))}; invoke(t58521, NM(556), SITE(36516), t58522, uint32_t(1)); }); });
Value P14_30055 = ({ const Value t58524[] = {K_29984, Value(0.0), Value(0.0), Value((num(f3_29996) / num(add(Value(z_30053), dz_29997))))}; call(G.pen6_2953, undefined, t58524, uint32_t(4)); });
(void)({ const Value t58525 = P14_30055; ({ const Value t58526[] = {Value((-3.0)), Value(0.0), Value((big3_30054 ? 7.0 : 4.2)), Value((big3_30054 ? 3.2 : 1.7)), ({ const Value t58528 = ({ const Value t58527[] = {K_29984}; call(G.near6_2235, undefined, t58527, uint32_t(1)); }); ({ const Value t58529[] = {(big3_30054 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t58531 = G.BAND_2949; element(t58531, double(i32((num(({ const Value t58530[] = {Value(7.0), Value(e_30047)}; call(G.hash_224, undefined, t58530, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t58528, undefined, t58529, uint32_t(1)); }); })}; invoke(t58525, NM(82), SITE(36517), t58526, uint32_t(5)); }); });
if (less(({ const Value t58532[] = {K_29984}; call(G.eve3_2962, undefined, t58532, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t58533[] = {K_29984, ({ const Value t58534 = P14_30055; ({ const Value t58535[] = {Value(((v_30049 > 0.0) ? (big3_30054 ? 4.0 : 1.2) : (-3.0)))}; invoke(t58534, NM(83), SITE(36518), t58535, uint32_t(1)); }); }), ({ const Value t58536 = P14_30055; ({ const Value t58537[] = {Value(1.0)}; invoke(t58536, NM(241), SITE(36519), t58537, uint32_t(1)); }); }), Value((2.6 * num(get(P14_30055, NM(235), SITE(36520))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t58538[] = {K_29984}; call(G.eve3_2962, undefined, t58538, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t58533, uint32_t(6)); });
}
(void)({ const Value t58539 = c2_29989; invoke(t58539, NM(38), SITE(36521), nullptr, uint32_t(0)); });
}
} }
(void)f3498(zn_30014, f3501(1.0, H6_29988, a0_30011, b0_30012), zn_30014, wall4_30016, con_30002, c2_29989, l_30017, PX_29994, PY_29995, world_29993);
(void)({ const Value t58540 = c2_29989; invoke(t58540, NM(159), SITE(36522), nullptr, uint32_t(0)); });
(void)({ const Value t58541 = l_30017; ({ const Value t58542[] = {Value(function(w3504, "", 2, {c2_29989, PX_29994, zn_30014, Value(Zn_29986), Value(H6_29988), a0_30011, b0_30012, PY_29995, world_29993}, 2))}; invoke(t58541, NM(21), SITE(36523), t58542, uint32_t(1)); }); });
(void)({ const Value t58544 = ({ const Value t58543[] = {G.BLACK20_2945, Value(0.28)}; call(css12_29991, undefined, t58543, uint32_t(2)); }); set(c2_29989, NM(158), t58544, SITE(36524)); t58544; });
(void)({ const double t58545 = 1.0; set(c2_29989, NM(162), Value(t58545), SITE(36525)); t58545; });
(void)({ const Value t58546 = c2_29989; invoke(t58546, NM(163), SITE(36526), nullptr, uint32_t(0)); });
(void)({ Value t58547 = f3501(1.1, H6_29988, a0_30011, b0_30012); f3498(zn_30014, t58547, zn_30014, f3501(1.0, H6_29988, a0_30011, b0_30012), dk_30003, c2_29989, l_30017, PX_29994, PY_29995, world_29993); });
(void)({ const Value t58548 = c2_29989; invoke(t58548, NM(159), SITE(36527), nullptr, uint32_t(0)); });
{ double X_30058 = v0_30018;
for (; (X_30058 < v1_30019); (void)(X_30058 = (X_30058 + 8.5))) {
{
(void)({ const Value t58550 = c2_29989; ({ const Value t58551[] = {({ const Value t58552[] = {Value(X_30058), Value(f3494(Value(X_30058), Zn_29986, H6_29988, a0_30011, b0_30012))}; call(PX_29994, undefined, t58552, uint32_t(2)); }), ({ double t58553 = X_30058; double t58554 = f3494(Value(X_30058), Zn_29986, H6_29988, a0_30011, b0_30012); f3495(Value(t58553), Value(t58554), Value((f3493(Value(X_30058), H6_29988, a0_30011, b0_30012) + 1.0)), PY_29995, world_29993); })}; invoke(t58550, NM(166), SITE(36528), t58551, uint32_t(2)); }); });
(void)({ const Value t58555 = c2_29989; ({ const Value t58556[] = {({ const Value t58557[] = {Value(X_30058), Value(f3494(Value(X_30058), Zn_29986, H6_29988, a0_30011, b0_30012))}; call(PX_29994, undefined, t58557, uint32_t(2)); }), ({ double t58558 = X_30058; double t58559 = f3494(Value(X_30058), Zn_29986, H6_29988, a0_30011, b0_30012); f3495(Value(t58558), Value(t58559), Value(f3496(Value(X_30058), H6_29988, a0_30011, b0_30012)), PY_29995, world_29993); })}; invoke(t58555, NM(165), SITE(36529), t58556, uint32_t(2)); }); });
}
} }
(void)({ const Value t58561 = ({ const Value t58560[] = {G.BLACK20_2945, Value(0.12)}; call(css12_29991, undefined, t58560, uint32_t(2)); }); set(c2_29989, NM(158), t58561, SITE(36530)); t58561; });
(void)({ const Value t58562 = c2_29989; invoke(t58562, NM(163), SITE(36531), nullptr, uint32_t(0)); });
if (less(({ const Value t58563[] = {K_29984}; call(G.eve3_2962, undefined, t58563, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_30059 = (std::ceil((v0_30018 / 34.0)) * 34.0);
for (; (X_30059 < v1_30019); (void)(X_30059 = (X_30059 + 34.0))) {
{
double z_30060 = f3494(Value(X_30059), Zn_29986, H6_29988, a0_30011, b0_30012); Value x_30061 = ({ const Value t58565[] = {Value(X_30059), Value(z_30060)}; call(PX_29994, undefined, t58565, uint32_t(2)); }); Value y_30062 = ({ double t58566 = X_30059; f3495(Value(t58566), Value(z_30060), Value((f3493(Value(X_30059), H6_29988, a0_30011, b0_30012) + 8.0)), PY_29995, world_29993); });
(void)({ const Value t58567 = c2_29989; invoke(t58567, NM(159), SITE(36532), nullptr, uint32_t(0)); });
(void)({ const Value t58568 = c2_29989; ({ const Value t58569[] = {x_30061, ({ double t58570 = X_30059; f3495(Value(t58570), Value(z_30060), Value((f3493(Value(X_30059), H6_29988, a0_30011, b0_30012) + 1.0)), PY_29995, world_29993); })}; invoke(t58568, NM(166), SITE(36533), t58569, uint32_t(2)); }); });
(void)({ const Value t58571 = c2_29989; ({ const Value t58572[] = {x_30061, y_30062}; invoke(t58571, NM(165), SITE(36534), t58572, uint32_t(2)); }); });
(void)({ const Value t58573 = c2_29989; ({ const Value t58574[] = {add(x_30061, Value((1.6 * m3_30001))), Value((num(y_30062) - (0.3 * m3_30001)))}; invoke(t58573, NM(165), SITE(36535), t58574, uint32_t(2)); }); });
(void)({ const Value t58575 = dk_30003; set(c2_29989, NM(158), t58575, SITE(36536)); t58575; });
(void)({ const double t58576 = 1.4; set(c2_29989, NM(162), Value(t58576), SITE(36537)); t58576; });
(void)({ const Value t58577 = c2_29989; invoke(t58577, NM(163), SITE(36538), nullptr, uint32_t(0)); });
(void)({ const Value t58578[] = {K_29984, add(x_30061, Value((1.6 * m3_30001))), y_30062, Value((3.4 * m3_30001)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t58579[] = {K_29984}; call(G.eve3_2962, undefined, t58579, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t58578, uint32_t(6)); });
}
} }
}
{ double X_30063 = ((std::ceil((v0_30018 / 238.0)) * 238.0) - 178.0);
for (; (X_30063 < v1_30019); (void)(X_30063 = (X_30063 + 238.0))) {
{
if ((((X_30063 < v0_30018) || (f3493(Value((X_30063 - 4.0)), H6_29988, a0_30011, b0_30012) < (H6_29988 - 0.1))) || (f3493(Value((X_30063 + 8.0)), H6_29988, a0_30011, b0_30012) < (H6_29988 - 0.1)))) {
continue;
}
Value P14_30064 = ({ const Value t58581[] = {K_29984, ({ const Value t58582[] = {Value(X_30063), Value(Zn_29986)}; call(PX_29994, undefined, t58582, uint32_t(2)); }), f3495(Value(X_30063), Value(Zn_29986), Value(H6_29988), PY_29995, world_29993), Value(m3_30001)}; call(G.pen6_2953, undefined, t58581, uint32_t(4)); });
(void)({ const Value t58583 = P14_30064; ({ const Value t58584[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_30003, Value(1.8)}; invoke(t58583, NM(246), SITE(36539), t58584, uint32_t(3)); }); });
(void)f3505(K_29984, P14_30064, (-1.6), 3.4, 6.8, 3.0, X_30063, undefined);
}
} }
}
}
return undefined;
}
// r 96166
Value f3554(double n3_30420, double s2_30405) { Globals& G = *now_; 
return ({ const Value t59501[] = {Value(s2_30405), Value(n3_30420), Value(61.0)}; call(G.hash_224, undefined, t59501, uint32_t(3)); });
}
// pagodas 96595
Value f3582(Value K_30636, Value i_30637, Value T4_30638) { Globals& G = *now_; 
Value P14_30639 = ({ const Value t60203[] = {K_30636, T4_30638}; call(G.at6_3069, undefined, t60203, uint32_t(2)); }); Value s2_30640 = get(i_30637, NM(106), SITE(37332)); double n3_30641 = (truthy(Jmod(num(s2_30640), 3.0)) ? 5.0 : 3.0); double H6_30642 = ((n3_30641 == 5.0) ? (34.0 + (14.0 * num(({ const Value t60204 = T4_30638; ({ const Value t60205[] = {Value(1.0)}; invoke(t60204, NM(126), SITE(37333), t60205, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t60206[] = {K_30636, P14_30639, listed({listed({Value((-14.0)), Value(10.0), TX(2293)}), listed({Value(15.0), Value(12.0), TX(2313)}), listed({Value((-20.0)), Value(14.0), TX(2261)}), listed({Value(21.0), Value(9.0), TX(2254)})}), s2_30640}; call(G.trees_3074, undefined, t60206, uint32_t(4)); });
(void)f3546(K_30636, P14_30639, 0.0, H6_30642, n3_30641, made(SHAPE(555), {Value(less(({ const Value t60207 = T4_30638; ({ const Value t60208[] = {Value(2.0)}; invoke(t60207, NM(126), SITE(37334), t60208, uint32_t(1)); }); }), Value(0.5), 0)), s2_30640}));
if ((less(({ const Value t60209[] = {K_30636}; call(G.eve3_2962, undefined, t60209, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t60210 = T4_30638; ({ const Value t60211[] = {Value(3.0)}; invoke(t60210, NM(126), SITE(37335), t60211, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t60212[] = {K_30636, P14_30639, Value(((-H6_30642) * 0.16)), Value(0.0), Value((H6_30642 * 0.32)), Value((H6_30642 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_2967, undefined, t60212, uint32_t(8)); });
}
}
return undefined;
}
Value w3582(const Call& c) { (void)c;  return Value(f3582(c[0], c[1], c[2])); }
// function 97876
Value w3622(const Call& c) { (void)c;   const Value x_30970 = c.fn->held_()[0]; const double e_30985 = num(c.fn->held_()[1]); const double h4_30979 = num(c.fn->held_()[2]); const double R3_30980 = num(c.fn->held_()[3]);  Value __30986 = c[0]; Value q2_30987 = c[1]; 
return listed({listed({Value(({ double t61271 = (num(x_30970) - e_30985); (t61271 + ((num(add(q2_30987, Value(1.0))) * e_30985) * 0.2)); })), Value((h4_30979 + (R3_30980 * 0.1)))}), listed({Value((({ double t61272 = (num(x_30970) - e_30985); (t61272 + ((num(add(q2_30987, Value(1.0))) * e_30985) * 0.2)); }) + 0.1)), Value((h4_30979 + (R3_30980 * 0.9)))})});
}
// h4 100909
Value f3653(double q3_31277, Value sd_31268, bool asia2_31266, Box* i_31269, double k_31267, Value n3_31260) { Globals& G = *now_; 
return ({ const Value t61900[] = {sd_31268, Value(((asia2_31266 ? 1400.0 : 3400.0) + q3_31277)), add(i_31269->v, Value(k_31267)), n3_31260}; call(G.hash_224, undefined, t61900, uint32_t(4)); });
}
// dk 102492
Value f3801(Value v_32497, double f3_32498) { 
return ({ const Value t63721 = v_32497; ({ const Value t63722[] = {Value(function(w3802, "", 1, {Value(f3_32498)}, 2))}; invoke(t63721, NM(16), SITE(39102), t63722, uint32_t(1)); }); });
}
// function 104985
Value w3880(const Call& c) { (void)c;   const Value r_32980 = c.fn->held_()[0]; const Value q2_32979 = c.fn->held_()[1];  Value x_32984 = c[0]; Value y_32985 = c[1]; 
return Value(({ double t64438 = (num(x_32984) - num(y_32985)); (t64438 * Jsign(({ Value t64437 = element(r_32980, 1.0); (num(t64437) - num(element(q2_32979, 1.0))); }))); }));
}
// way3 105048
Value f3887(double i_33041, double k_33042, Value X_33032) { 
Value a2_33043 = element(X_33032, i_33041); Value b_33044 = element(X_33032, k_33042);
if ((!truthy(a2_33043) || !truthy(b_33044))) {
return null;
}
double x_33045 = ({ Value t64503 = element(b_33044, 0.0); (num(t64503) - num(element(a2_33043, 0.0))); }); double z_33046 = ({ Value t64504 = element(b_33044, 2.0); (num(t64504) - num(element(a2_33043, 2.0))); }); double d_33047 = ({ const double t64505 = Jhypot(x_33045, z_33046); truthy(t64505) ? t64505 : 1.0; });
return listed({Value(((-z_33046) / d_33047)), Value((x_33045 / d_33047))});
}
// cuts2 107623
Value f3993(Value b_33764, Box* over21_33597, Value f3_33557, Value s2_33579) { Globals& G = *now_; 
if (truthy(({ const Value t66086 = lengthOf(over21_33597->v, SITE(40734)); truthy(t66086) ? t66086 : get(over21_33597->v, NM(860), SITE(40735)); }))) {
return over21_33597->v;
}
for (Walk t66087(get(f3_33557, NM(183), SITE(40736))); t66087.next();) { Value q2_33765 = t66087.now();
{
if (((equal(q2_33765, s2_33579) || ({ Value t66088 = get(q2_33765, NM(115), SITE(40737)); less(t66088, get(s2_33579, NM(115), SITE(40738)), 0); })) || equal(get(q2_33765, NM(1713), SITE(40739)), TX(2414)))) {
continue;
}
Value bs_33766 = ({ const Value t66089[] = {Value(({ Value t66090 = get(q2_33765, NM(224), SITE(40740)); Jmax(num(t66090), num(get(s2_33579, NM(224), SITE(40741)))); }))}; call(b_33764, undefined, t66089, uint32_t(1)); });
bool level2_33767 = (less(({ const Value t66091[] = {Value((num(get(q2_33765, NM(96), SITE(40742))) - num(bs_33766)))}; call(G.abs10_3401, undefined, t66091, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t66092[] = {get(q2_33765, NM(225), SITE(40743))}; call(b_33764, undefined, t66092, uint32_t(1)); }), bs_33766));
for (Walk t66093(listed({(level2_33767 ? null : q2_33765), get(q2_33765, NM(249), SITE(40744))})); t66093.next();) { Value e_33768 = t66093.now();
if (truthy(({ const Value t66095 = e_33768; !truthy(t66095) ? t66095 : Value(less(({ const Value t66094[] = {get(e_33768, NM(222), SITE(40745)), get(e_33768, NM(223), SITE(40746)), Value((num(get(s2_33579, NM(222), SITE(40747))) - 2.0)), add(get(s2_33579, NM(223), SITE(40748)), Value(2.0))}; call(G.cross3_3410, undefined, t66094, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t66096 = over21_33597->v; ({ const Value t66097[] = {({ const Value t66098[] = {e_33768}; call(G.hull3_3422, undefined, t66098, uint32_t(1)); })}; invoke(t66096, NM(2), SITE(40749), t66097, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t66099 = 1.0; set(over21_33597->v, NM(860), Value(t66099), SITE(40750)); t66099; });
return over21_33597->v;
}
// function 109477
Value w4174(const Call& c) { (void)c;   const Value y_34812 = c.fn->held_()[0]; const Value s2_34797 = c.fn->held_()[1]; const Value out10_34755 = c.fn->held_()[2]; const Value cache2_34760 = c.fn->held_()[3]; const Value sc_34753 = c.fn->held_()[4]; const Value S03_34757 = c.fn->held_()[5];  Value v_34814 = c[0]; 
return ({ Value t68011 = element(v_34814, 0.0); Value t68012 = f4172(element(v_34814, 2.0), s2_34797); f4186(t68011, t68012, add(element(v_34814, 1.0), y_34812), out10_34755, cache2_34760, sc_34753, S03_34757); });
}
// disc 109567
Value f4179(double X_34836, Value o_34837, Value y_34838, double r_34839, Value c2_34840, Value L3_34754, Value out10_34755, Value cache2_34760, Value sc_34753, Value S03_34757) { 
{ double i_34841 = 0.0;
for (; (i_34841 < 6.0); (i_34841 = (i_34841 + 1.0))) {
{
double t_34842 = ((i_34841 * M_PI) / 3.0); double u_34843 = (t_34842 + (M_PI / 3.0));
(void)({ const Value t68034 = L3_34754; ({ const Value t68035[] = {f4180(t_34842, 1.0, X_34836, o_34837, r_34839, y_34838, out10_34755, cache2_34760, sc_34753, S03_34757), f4180(u_34843, 1.0, X_34836, o_34837, r_34839, y_34838, out10_34755, cache2_34760, sc_34753, S03_34757), f4180(u_34843, 0.02, X_34836, o_34837, r_34839, y_34838, out10_34755, cache2_34760, sc_34753, S03_34757), f4180(t_34842, 0.02, X_34836, o_34837, r_34839, y_34838, out10_34755, cache2_34760, sc_34753, S03_34757), c2_34840, Value(2.0)}; invoke(t68034, NM(1625), SITE(42091), t68035, uint32_t(6)); }); });
}
} }
return undefined;
}
// hall5 109414
double f4193(double n3_34915, Value s2_34916) { Globals& G = *now_; 
return ((less(s2_34916, Value(0.0), 0) && (n3_34915 == 1.0)) ? 0.0 : ((less(s2_34916, Value(0.0), 0) && (n3_34915 == 0.0)) ? 1.0 : ((less(({ const Value t68090[] = {Value(5.0), Value(n3_34915), add(s2_34916, Value(2.0))}; call(G.hash_224, undefined, t68090, uint32_t(3)); }), Value(0.3), 0) && ((n3_34915 * G.G12_3509) < 330.0)) ? 2.0 : 1.0)));
}
// paint 110185
Value w4272(const Call& c) { (void)c;   const Value i_35479 = c.fn->held_()[0]; Box* x_35478 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W8_35473 = c.fn->held_()[2];  Value K_35480 = c[0]; 
return f3917(K_35480, i_35479, ({ Value t68934 = x_35478->v; add(t68934, Value((num(W8_35473) / 2.0))); }));
}
// function 113594
Value w4498(const Call& c) { (void)c;   const Value p_36668 = c.fn->held_()[0]; const double X_36670 = num(c.fn->held_()[1]); const Value w1_36672 = c.fn->held_()[2]; const double kS_36105 = num(c.fn->held_()[3]); const double S37_36097 = num(c.fn->held_()[4]); const double sideY_36106 = num(c.fn->held_()[5]); const double TT_36099 = num(c.fn->held_()[6]);  Value v_36717 = c[0]; 
return (truthy(get(p_36668, NM(635), SITE(43873))) ? ({ Value t71024 = element(v_36717, 2.0); f4418(t71024, ({ Value t71023 = get(p_36668, NM(635), SITE(43871)); add(t71023, Value(({ double t71022 = ((num(element(v_36717, 0.0)) - X_36670) / num(w1_36672)); (t71022 * num(({ const Value t71021 = get(p_36668, NM(217), SITE(43872)); truthy(t71021) ? t71021 : Value(0.0); }))); }))); }), kS_36105, S37_36097, sideY_36106, TT_36099); }) : listed({Value(0.0), Value(0.0)}));
}
// metal 113744
Value f4523(double t_36927, Value T4_36913, double S37_36097, double N8_36914, double TT_36099) { 
return listed({Value(((equal(get(T4_36913, NM(135), SITE(43889)), Value(6.0)) ? 71.0 : 58.0) / S37_36097)), Value((((S37_36097 - 6.0) - (std::sin((((t_36927 / N8_36914) * 2.0) * M_PI)) * 5.0)) / TT_36099))});
}
// function 113837
Value w4541(const Call& c) { (void)c;   const double dir_37041 = num(c.fn->held_()[0]); const Value V3_36141 = c.fn->held_()[1]; const Value len2_36103 = c.fn->held_()[2]; const Value E2_36091 = c.fn->held_()[3];  Value q2_37042 = c[0]; 
double x02_37043 = (num(({ Value t71129 = element(get(q2_37042, NM(82), SITE(43908)), 0.0); add(t71129, element(get(q2_37042, NM(82), SITE(43909)), 2.0)); })) / 200.0); const Value t71132 = listOf(({ double t71131 = (num(({ Value t71130 = element(get(q2_37042, NM(82), SITE(43910)), 1.0); add(t71130, element(get(q2_37042, NM(82), SITE(43911)), 3.0)); })) / 200.0); f4539(x02_37043, t71131, dir_37041, get(q2_37042, NM(56), SITE(43912)), V3_36141, len2_36103, E2_36091); })); Value x_37044 = element(t71132, 0.0); Value y_37045 = element(t71132, 1.0); Value z_37046 = element(t71132, 2.0);
return made(SHAPE(660), {get(q2_37042, NM(56), SITE(43913)), ((x02_37043 < 0.0) ? Value((-num(x_37044))) : x_37044), y_37045, Value((({ double t71135 = ({ Value t71133 = element(get(q2_37042, NM(82), SITE(43914)), 2.0); (num(t71133) - num(element(get(q2_37042, NM(82), SITE(43915)), 0.0))); }); Jmax(t71135, ({ Value t71134 = element(get(q2_37042, NM(82), SITE(43916)), 3.0); (num(t71134) - num(element(get(q2_37042, NM(82), SITE(43917)), 1.0))); })); }) / 200.0)), z_37046});
}
// function 113840
Value w4542(const Call& c) { (void)c;     Value q2_37047 = c[0]; 
return Value((equal(get(q2_37047, NM(56), SITE(43918)), TX(46)) || equal(get(q2_37047, NM(56), SITE(43919)), TX(160))));
}
// function 116386
Value w4598(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37254 = c.fn->held_()[0];   
(void)({ const Value t71825 = P14_37254; ({ const Value t71826[] = {({ const Value t71827[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx_3625, undefined, t71827, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t71825, NM(181), SITE(44223), t71826, uint32_t(2)); }); });
return undefined;
}
// function 141844
Value w4741(const Call& c) { Globals& G = *now_; (void)c;     Value f3_38253 = c[0]; 
return glue({TX(2707), ({ const Value t74000[] = {f3_38253}; call(G.esc_4311, undefined, t74000, uint32_t(1)); }), TX(2649)});
}
// function 150994
Value w4810(const Call& c) { (void)c;     Value id_38669 = c[0]; 
return Value((!equal(id_38669, TX(2743)) && !equal(id_38669, TX(2750))));
}
// start3 151027
Value f4876(Value s2_38842, Value c2_38843, Value e_38844, Box* bodily_38616, Box* OWNED2_38615, Box* FAULTS2_38558) { 
(void)f4874(c2_38843, bodily_38616, OWNED2_38615, FAULTS2_38558);
(void)({ const Value t75146 = ({ const Value t75144 = get(s2_38842, NM(1934), SITE(46602)); ({ const Value t75145[] = {Value(function(w4877, "", 1, {c2_38843}, 2))}; invoke(t75144, NM(52), SITE(46603), t75145, uint32_t(1)); }); }); set(s2_38842, NM(1934), t75146, SITE(46604)); t75146; });
(void)({ const Value t75150 = made(SHAPE(723), {get(e_38844, NM(135), SITE(46605)), e_38844, Value(array()), Value(!!truthy(({ Value t75148; t75148 = ({ const Value t75149 = get(e_38844, NM(1095), SITE(46606)); if (t75149.none()) goto L75147; get(t75149, NM(638), SITE(46607)); }); L75147: t75148; }))), Value(array())}); set(c2_38843, NM(449), t75150, SITE(46608)); t75150; });
return undefined;
}
// function 151176
Value w4897(const Call& c) { (void)c;   const Value c2_38909 = c.fn->held_()[0];  Value g_38911 = c[0]; 
return Value(({ Value t75397 = get(g_38911, NM(930), SITE(46807)); !equal(t75397, get(c2_38909, NM(49), SITE(46808))); }));
}
// restOf 151210
Value f4903(Value c2_38927, Box* round53_38589, Box* HANDS2_38557) { Globals& G = *now_; 
Value l_38928 = ({ const Value t75439 = get(({ Value t75438 = G.KITS_90; element(t75438, get(get(c2_38927, NM(449), SITE(46832)), NM(135), SITE(46833))); }), NM(626), SITE(46834)); ({ const Value t75440[] = {Value(function(w4904, "", 1, {c2_38927}, 2))}; invoke(t75439, NM(52), SITE(46835), t75440, uint32_t(1)); }); });
return made(SHAPE(730), {({ const Value t75441[] = {({ const Value t75442 = l_38928; ({ const Value t75443[] = {Value(function(w4905, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS2_38557), 0)}, 2)), Value(0.0)}; invoke(t75442, NM(498), SITE(46836), t75443, uint32_t(2)); }); })}; call(round53_38589->v, undefined, t75441, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t75444 = l_38928; ({ const Value t75445[] = {Value(function(w4906, "", 2, {}, 2)), Value(0.0)}; invoke(t75444, NM(498), SITE(46837), t75445, uint32_t(2)); }); })) / 8.0))))});
}
// function 151402
Value w4923(const Call& c) { (void)c;     Value t2_38960 = c[0]; 
return made(SHAPE(708), {get(t2_38960, NM(64), SITE(46918)), get(t2_38960, NM(37), SITE(46919)), Value(array())});
}
// function 152506
Value w4943(const Call& c) { (void)c;   const Value q2_39048 = c.fn->held_()[0];  Value k2_39056 = c[0]; 
return Value(!truthy(({ const Value t75703 = q2_39048; ({ const Value t75704[] = {k2_39056}; invoke(t75703, NM(277), SITE(47097), t75704, uint32_t(1)); }); })));
}
// sponsorOffers 153450
Value f5054(Value s2_39425) { Globals& G = *now_; 
double k_39426 = (1.0 + (num(get(s2_39425, NM(64), SITE(48085))) / 28.0)); Value list5_39427 = ({ const Value t76842[] = {s2_39425, ({ const Value t76843 = G.SPONSORS_4669; ({ const Value t76844[] = {Value(function(w5055, "", 1, {s2_39425}, 2))}; invoke(t76843, NM(52), SITE(48086), t76844, uint32_t(1)); }); })}; call(G.shuffle_4607, undefined, t76842, uint32_t(2)); }); Value easy2_39428 = ({ const Value t76845[] = {s2_39425, listed({TX(3172), TX(3173), TX(3174)})}; call(G.pick4_4604, undefined, t76845, uint32_t(2)); }); Value hard_39429 = ({ const Value t76846[] = {s2_39425, listed({TX(3175), TX(1403), TX(3176), TX(3177)})}; call(G.pick4_4604, undefined, t76846, uint32_t(2)); });
if (less(lengthOf(list5_39427, SITE(48087)), Value(2.0), 0)) {
return Value(array());
}

return listed({f5057(element(list5_39427, 0.0), easy2_39428, 150.0, s2_39425, k_39426), ({ Value t76847 = element(list5_39427, 1.0); f5057(t76847, hard_39429, (equal(hard_39429, TX(1403)) ? 420.0 : 330.0), s2_39425, k_39426); })});
}
Value w5054(const Call& c) { (void)c;  return Value(f5054(c[0])); }
// firstRace 155539
Value f5205(Value s2_39930) { Globals& G = *now_; 
Value d_39931 = f5175(s2_39930); Value c2_39932 = get(d_39931, NM(930), SITE(50286)); Value m3_39933 = ({ Value t79012 = element(get(get(element(get(d_39931, NM(2159), SITE(50287)), 1.0), NM(2006), SITE(50288)), NM(504), SITE(50289)), 1.0); f5084(s2_39930, t79012, (equal(get(s2_39930, NM(2026), SITE(50291)), c2_39932) ? TX(3290) : ({ Value t79010; t79010 = ({ const Value t79011 = c2_39932; if (t79011.none()) goto L79009; get(t79011, NM(49), SITE(50290)); }); L79009: t79010; }))); }); Value need3_39934 = (truthy(({ const Value t79013 = regex(TX(3657), ""); ({ const Value t79014[] = {get(m3_39933, NM(854), SITE(50293))}; invoke(t79013, NM(210), SITE(50294), t79014, uint32_t(1)); }); })) ? get(m3_39933, NM(1887), SITE(50292)) : Value(array())); Value it_39935 = glue({TX(3664), ({ const Value t79015[] = {({ Value t79017; t79017 = ({ const Value t79018 = c2_39932; if (t79018.none()) goto L79016; get(t79018, NM(110), SITE(50295)); }); L79016: t79017; })}; call(G.ride4_4625, undefined, t79015, uint32_t(1)); })});
return (truthy(lengthOf(need3_39934, SITE(50299))) ? glue({it_39935, TX(3665), ({ const Value t79021 = ({ const Value t79019 = need3_39934; ({ const Value t79020[] = {Value(function(w5206, "", 1, {}, 2))}; invoke(t79019, NM(16), SITE(50296), t79020, uint32_t(1)); }); }); ({ const Value t79022[] = {TX(3505)}; invoke(t79021, NM(17), SITE(50297), t79022, uint32_t(1)); }); }), TX(2680), ({ const Value t79023[] = {({ const Value t79024[] = {({ const Value t79025 = need3_39934; ({ const Value t79026[] = {Value(function(w5207, "", 1, {}, 2))}; invoke(t79025, NM(16), SITE(50298), t79026, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t79024, uint32_t(1)); })}; call(G.money_4599, undefined, t79023, uint32_t(1)); }), TX(2801)}) : glue({it_39935, TX(3666)}));
}
// function 156201
Value w5219(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_39969 = c.fn->held_()[0]; const double x02_39973 = num(c.fn->held_()[1]); const double W8_39971 = num(c.fn->held_()[2]); const double S37_39970 = num(c.fn->held_()[3]); const double y02_39974 = num(c.fn->held_()[4]); const double H6_39972 = num(c.fn->held_()[5]); const Value i_39966 = c.fn->held_()[6]; const Value coat3_39967 = c.fn->held_()[7]; const Value m3_39964 = c.fn->held_()[8];  Value p2_39979 = c[0]; 
double mid5_39980 = (num(({ Value t79140 = get(A3_39969, NM(534), SITE(50419)); add(t79140, get(A3_39969, NM(532), SITE(50420))); })) / 2.0); double at14_39981 = ((x02_39973 + (W8_39971 / 2.0)) - (mid5_39980 * S37_39970)); double g_39982 = (y02_39974 + 0.052);
if (equal(m3_39964, Value(0.0))) {
{
(void)f5220(TX(3689), TX(3690), p2_39979, x02_39973, y02_39974, W8_39971, H6_39972);
(void)({ const Value t79141 = p2_39979; ({ const Value t79142[] = {glue({TX(1643), Value(x02_39973), TX(197), Value((y02_39974 + 0.15)), TX(3691), Value((y02_39974 + 0.21)), TX(3692), Value((y02_39974 + 0.17)), TX(3693), Value((y02_39974 + 0.23)), TX(3694), Value((y02_39974 + 0.18)), TX(3695), Value((y02_39974 + 0.22)), TX(1622), Value(y02_39974), TX(1891), Value(x02_39973), TX(3696)}), TX(3697), Value(0.0)}; invoke(t79141, NM(217), SITE(50421), t79142, uint32_t(3)); }); });
(void)f5222(undefined, p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
(void)({ const Value t79143 = p2_39979; ({ const Value t79144[] = {glue({TX(1643), Value(x02_39973), TX(197), Value(y02_39974), TX(1622), Value((g_39982 + ((num(get(A3_39969, NM(40), SITE(50422))) * S37_39970) * 0.23))), TX(3698), Value((g_39982 + ((num(get(A3_39969, NM(40), SITE(50423))) * S37_39970) * 0.33))), TX(3699), Value((g_39982 + ((num(get(A3_39969, NM(40), SITE(50424))) * S37_39970) * 0.24))), TX(3700), Value((g_39982 + ((num(get(A3_39969, NM(40), SITE(50425))) * S37_39970) * 0.33))), TX(3701), Value((g_39982 + ((num(get(A3_39969, NM(40), SITE(50426))) * S37_39970) * 0.25))), TX(1622), Value(y02_39974), TX(3696)}), TX(3702), Value(0.0)}; invoke(t79143, NM(217), SITE(50427), t79144, uint32_t(3)); }); });
{ double n4_39995 = 0.0;
for (; (n4_39995 < 26.0); (n4_39995 = (n4_39995 + 1.0))) {
(void)({ const Value t79146 = p2_39979; ({ const Value t79147[] = {Value((x02_39973 + ((Jmod((n4_39995 * 73.0), 100.0) / 100.0) * W8_39971))), Value((y02_39974 + ((Jmod((n4_39995 * 41.0), 97.0) / 97.0) * H6_39972))), Value(0.003), TX(265), Value(0.0)}; invoke(t79146, NM(112), SITE(50428), t79147, uint32_t(5)); }); });
} }
}
}
if (equal(m3_39964, Value(1.0))) {
{
(void)f5220(TX(3703), TX(3704), p2_39979, x02_39973, y02_39974, W8_39971, H6_39972);
(void)f5221(TX(3705), MISSING, p2_39979, x02_39973, y02_39974, W8_39971);
for (Walk t79148(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t79148.next();) { Value a3_39999 = t79148.now();
(void)({ const Value t79149 = p2_39979; ({ const Value t79150[] = {listed({listed({a3_39999, Value(g_39982)}), listed({a3_39999, Value((g_39982 + 0.13))}), listed({Value((num(a3_39999) - 0.02)), Value((g_39982 + 0.17))}), listed({a3_39999, Value((g_39982 + 0.12))}), listed({add(a3_39999, Value(0.02)), Value((g_39982 + 0.18))})}), TX(3706), Value(0.005)}; invoke(t79149, NM(183), SITE(50429), t79150, uint32_t(3)); }); });
}
(void)f5224(p2_39979, x02_39973, W8_39971, g_39982, A3_39969, S37_39970);
(void)f5222(undefined, p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
const Value t79151 = listOf(f5223(Value(1.75), 1.525, at14_39981, S37_39970, g_39982)); Value a2_39996 = element(t79151, 0.0); Value b_39997 = element(t79151, 1.0); const Value t79152 = listOf(f5223(Value(0.35), 1.5, at14_39981, S37_39970, g_39982)); Value c2_39998 = element(t79152, 0.0);
(void)({ const Value t79153 = p2_39979; ({ const Value t79154[] = {c2_39998, Value((num(b_39997) - 0.002)), Value((num(a2_39996) - num(c2_39998))), Value(0.02), TX(3707), Value(0.0)}; invoke(t79153, NM(126), SITE(50430), t79154, uint32_t(6)); }); });
(void)({ const Value t79155 = p2_39979; ({ const Value t79156[] = {c2_39998, add(b_39997, Value(0.002)), Value(0.009), TX(3708)}; invoke(t79155, NM(112), SITE(50431), t79156, uint32_t(4)); }); });
(void)({ const Value t79157 = p2_39979; ({ const Value t79158[] = {c2_39998, add(b_39997, Value(0.002)), Value(0.004), TX(1636)}; invoke(t79157, NM(112), SITE(50432), t79158, uint32_t(4)); }); });
{ double n4_40000 = 0.0;
for (; (n4_40000 < 14.0); (n4_40000 = (n4_40000 + 1.0))) {
(void)({ const Value t79160 = p2_39979; ({ const Value t79161[] = {listed({listed({Value((x02_39973 + (n4_40000 * 0.028))), Value(((y02_39974 + 0.25) - (Jmod(n4_40000, 3.0) * 0.02)))}), listed({Value(((x02_39973 + (n4_40000 * 0.028)) - 0.006)), Value(((y02_39974 + 0.235) - (Jmod(n4_40000, 3.0) * 0.02)))})}), TX(3709), Value(0.002)}; invoke(t79160, NM(183), SITE(50433), t79161, uint32_t(3)); }); });
} }
}
}
if (equal(m3_39964, Value(2.0))) {
{
(void)f5220(TX(3710), TX(3711), p2_39979, x02_39973, y02_39974, W8_39971, H6_39972);
(void)f5221(TX(3712), MISSING, p2_39979, x02_39973, y02_39974, W8_39971);
(void)f5224(p2_39979, x02_39973, W8_39971, g_39982, A3_39969, S37_39970);
(void)f5222(undefined, p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
const Value t79162 = listOf(f5223(add(get(A3_39969, NM(534), SITE(50434)), Value(0.02)), 0.96, at14_39981, S37_39970, g_39982)); Value a2_40001 = element(t79162, 0.0); Value b_40002 = element(t79162, 1.0);
(void)({ const Value t79163 = p2_39979; ({ const Value t79164[] = {listed({listed({a2_40001, b_40002}), listed({Value((num(a2_40001) - 0.036)), add(b_40002, Value(0.012))}), listed({Value((num(a2_40001) - 0.038)), add(b_40002, Value(0.02))}), listed({a2_40001, add(b_40002, Value(0.01))})}), TX(1631)}; invoke(t79163, NM(221), SITE(50435), t79164, uint32_t(2)); }); });
(void)({ const Value t79165 = p2_39979; ({ const Value t79166[] = {Value((num(a2_40001) - 0.003)), Value((num(b_40002) - 0.034)), Value(0.013), Value(0.034), TX(3713), Value(0.0)}; invoke(t79165, NM(126), SITE(50436), t79166, uint32_t(6)); }); });
(void)({ const Value t79167 = p2_39979; ({ const Value t79168[] = {add(a2_40001, Value(0.003)), Value((num(b_40002) - 0.018)), Value(0.008), TX(1631)}; invoke(t79167, NM(112), SITE(50437), t79168, uint32_t(4)); }); });
}
}
if (equal(m3_39964, Value(3.0))) {
{
(void)f5220(TX(3714), TX(3715), p2_39979, x02_39973, y02_39974, W8_39971, H6_39972);
(void)f5221(TX(3716), MISSING, p2_39979, x02_39973, y02_39974, W8_39971);
(void)f5224(p2_39979, x02_39973, W8_39971, g_39982, A3_39969, S37_39970);
(void)f5222(undefined, p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
{ double n4_40003 = 0.0;
for (; (n4_40003 < 46.0); (n4_40003 = (n4_40003 + 1.0))) {
{
double a2_40004 = (x02_39973 + ((Jmod((n4_40003 * 61.0), 100.0) / 100.0) * W8_39971)); double b_40005 = (y02_39974 + ((Jmod((n4_40003 * 37.0), 89.0) / 89.0) * H6_39972));
(void)({ const Value t79170 = p2_39979; ({ const Value t79171[] = {listed({listed({Value(a2_40004), Value(b_40005)}), listed({Value((a2_40004 - 0.006)), Value((b_40005 - 0.022))})}), TX(3717), Value(0.0018)}; invoke(t79170, NM(183), SITE(50438), t79171, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_39964, Value(4.0))) {
{
(void)f5220(TX(3718), TX(3719), p2_39979, x02_39973, y02_39974, W8_39971, H6_39972);
(void)f5221(TX(3720), MISSING, p2_39979, x02_39973, y02_39974, W8_39971);
(void)f5224(p2_39979, x02_39973, W8_39971, g_39982, A3_39969, S37_39970);
const Value t79172 = listOf(f5223(Value(2.02), 0.0, at14_39981, S37_39970, g_39982)); Value a2_40006 = element(t79172, 0.0); const Value t79173 = listOf(f5223(Value((num(get(A3_39969, NM(532), SITE(50439))) - 0.25)), 0.42, at14_39981, S37_39970, g_39982)); Value n4_40007 = element(t79173, 0.0); Value z_40008 = element(t79173, 1.0); Value x_40009 = get(p2_39979, NM(7), SITE(50440));
(void)({ const Value t79174 = x_40009; invoke(t79174, NM(31), SITE(50441), nullptr, uint32_t(0)); });
(void)({ const Value t79175 = x_40009; invoke(t79175, NM(159), SITE(50442), nullptr, uint32_t(0)); });
(void)({ const Value t79176 = x_40009; ({ const Value t79177[] = {Value(x02_39973), Value(y02_39974), Value((num(a2_40006) - x02_39973)), Value(H6_39972)}; invoke(t79176, NM(214), SITE(50443), t79177, uint32_t(4)); }); });
(void)({ const Value t79178 = x_40009; invoke(t79178, NM(290), SITE(50444), nullptr, uint32_t(0)); });
(void)f5222(undefined, p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
(void)({ const Value t79179 = x_40009; invoke(t79179, NM(38), SITE(50445), nullptr, uint32_t(0)); });
const Value t79182 = listOf(f5223(get(({ const Value t79180 = get(A3_39969, NM(583), SITE(50446)); ({ const Value t79181[] = {Value((-1.0))}; invoke(t79180, NM(53), SITE(50447), t79181, uint32_t(1)); }); }), NM(7), SITE(50448)), 0.32, at14_39981, S37_39970, g_39982)); Value f3_40010 = element(t79182, 0.0); Value q2_40011 = element(t79182, 1.0);
(void)({ const Value t79183 = p2_39979; ({ const Value t79184[] = {a2_40006, Value((num(q2_40011) - 0.004)), Value((num(n4_40007) - num(a2_40006))), Value(0.014), TX(1635), Value(0.0)}; invoke(t79183, NM(126), SITE(50449), t79184, uint32_t(6)); }); });
(void)({ const Value t79185 = p2_39979; ({ const Value t79186[] = {element(f5223(Value(2.2), 0.0, at14_39981, S37_39970, g_39982), 0.0), add(q2_40011, Value(0.01)), Value(function(w5225, "", 1, {}, 2))}; invoke(t79185, NM(431), SITE(50450), t79186, uint32_t(3)); }); });
(void)({ const Value t79187 = p2_39979; ({ const Value t79188[] = {f3_40010, q2_40011, Value(function(w5226, "", 1, {i_39966, A3_39969, Value(S37_39970), coat3_39967}, 2))}; invoke(t79187, NM(431), SITE(50451), t79188, uint32_t(3)); }); });
(void)({ const Value t79189 = x_40009; invoke(t79189, NM(31), SITE(50452), nullptr, uint32_t(0)); });
(void)({ const Value t79190 = x_40009; ({ const Value t79191[] = {n4_40007, z_40008}; invoke(t79190, NM(180), SITE(50453), t79191, uint32_t(2)); }); });
(void)({ const Value t79192 = x_40009; ({ const Value t79193[] = {Value((-0.92))}; invoke(t79192, NM(556), SITE(50454), t79193, uint32_t(1)); }); });
(void)({ const Value t79194 = x_40009; ({ const Value t79195[] = {Value((-num(n4_40007))), Value((-num(z_40008)))}; invoke(t79194, NM(180), SITE(50455), t79195, uint32_t(2)); }); });
(void)({ const Value t79196 = x_40009; invoke(t79196, NM(159), SITE(50456), nullptr, uint32_t(0)); });
(void)({ const Value t79197 = x_40009; ({ const Value t79198[] = {a2_40006, Value((g_39982 + (0.2 * S37_39970))), Value(0.3), Value((1.1 * S37_39970))}; invoke(t79197, NM(214), SITE(50457), t79198, uint32_t(4)); }); });
(void)({ const Value t79199 = x_40009; invoke(t79199, NM(290), SITE(50458), nullptr, uint32_t(0)); });
(void)f5222(made(SHAPE(787), {({ const Value t79200 = get(A3_39969, NM(583), SITE(50459)); ({ const Value t79201[] = {Value(function(w5227, "", 2, {}, 2))}; invoke(t79200, NM(16), SITE(50460), t79201, uint32_t(1)); }); })}), p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
(void)({ const Value t79202 = x_40009; invoke(t79202, NM(38), SITE(50461), nullptr, uint32_t(0)); });
}
}
if (equal(m3_39964, Value(5.0))) {
{
(void)({ const Value t79203 = p2_39979; ({ const Value t79204[] = {Value(x02_39973), Value(y02_39974), Value(W8_39971), Value(H6_39972), TX(3721), Value(0.0)}; invoke(t79203, NM(126), SITE(50462), t79204, uint32_t(6)); }); });
(void)({ const Value t79205 = p2_39979; ({ const Value t79206[] = {Value((x02_39973 + (W8_39971 / 2.0))), Value((g_39982 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t79205, NM(314), SITE(50463), t79206, uint32_t(6)); }); });
(void)f5221(TX(3722), 0.055, p2_39979, x02_39973, y02_39974, W8_39971);
(void)f5224(p2_39979, x02_39973, W8_39971, g_39982, A3_39969, S37_39970);
(void)f5222(undefined, p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
double k_40016 = (S37_39970 * 0.33);
(void)({ const Value t79207 = p2_39979; ({ const Value t79208[] = {i_39966, Value(((x02_39973 + 0.05) - (num(get(A3_39969, NM(534), SITE(50464))) * k_40016))), Value((y02_39974 + 0.215)), Value(k_40016), made(SHAPE(829), {coat3_39967, Value(1.0)})}; invoke(t79207, NM(930), SITE(50465), t79208, uint32_t(5)); }); });
(void)({ const Value t79209 = p2_39979; ({ const Value t79210[] = {i_39966, Value((((x02_39973 + W8_39971) - 0.05) + (num(get(A3_39969, NM(534), SITE(50466))) * k_40016))), Value((y02_39974 + 0.215)), Value(k_40016), made(SHAPE(830), {coat3_39967, Value(1.0), Value((-1.0))})}; invoke(t79209, NM(930), SITE(50467), t79210, uint32_t(5)); }); });
}
}
if (equal(m3_39964, Value(6.0))) {
{
(void)f5220(TX(3723), TX(3724), p2_39979, x02_39973, y02_39974, W8_39971, H6_39972);
(void)({ const Value t79211 = p2_39979; ({ const Value t79212[] = {Value((x02_39973 + 0.29)), Value((y02_39974 + 0.13)), Value(0.035), TX(3725), Value(0.0)}; invoke(t79211, NM(112), SITE(50468), t79212, uint32_t(5)); }); });
(void)f5221(TX(3726), 0.07, p2_39979, x02_39973, y02_39974, W8_39971);
(void)f5224(p2_39979, x02_39973, W8_39971, g_39982, A3_39969, S37_39970);
(void)f5222(made(SHAPE(831), {Value(true)}), p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
const Value t79213 = listOf(f5223(get(get(element(G.ART_1313, 11.0), NM(585), SITE(50469)), NM(7), SITE(50470)), 0.68, at14_39981, S37_39970, g_39982)); Value a2_40017 = element(t79213, 0.0); Value b_40018 = element(t79213, 1.0);
(void)({ const Value t79214 = p2_39979; ({ const Value t79215[] = {add(a2_40017, Value(0.02)), b_40018, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t79214, NM(314), SITE(50471), t79215, uint32_t(5)); }); });
(void)({ const Value t79216 = p2_39979; ({ const Value t79217[] = {listed({listed({Value((num(a2_40017) - 0.002)), add(b_40018, Value(0.014))}), listed({add(a2_40017, Value(0.004)), add(b_40018, Value(0.021))})}), G.INK3_1489, Value(0.002)}; invoke(t79216, NM(183), SITE(50472), t79217, uint32_t(3)); }); });
(void)({ const Value t79218 = p2_39979; ({ const Value t79219[] = {listed({listed({add(a2_40017, Value(0.004)), add(b_40018, Value(0.012))}), listed({add(a2_40017, Value(0.012)), add(b_40018, Value(0.019))})}), G.INK3_1489, Value(0.002)}; invoke(t79218, NM(183), SITE(50473), t79219, uint32_t(3)); }); });
}
}
if (equal(m3_39964, Value(7.0))) {
{
(void)f5220(TX(3727), TX(3728), p2_39979, x02_39973, y02_39974, W8_39971, H6_39972);
(void)({ const Value t79220 = p2_39979; ({ const Value t79221[] = {Value(x02_39973), Value((y02_39974 + 0.062)), Value(W8_39971), Value(0.05), TX(3729), Value(0.0)}; invoke(t79220, NM(126), SITE(50474), t79221, uint32_t(6)); }); });
(void)f5221(TX(3730), 0.075, p2_39979, x02_39973, y02_39974, W8_39971);
(void)({ const Value t79222 = p2_39979; ({ const Value t79223[] = {Value(0.36), Value((y02_39974 + 0.24)), Value(0.018), TX(3731), Value(0.0)}; invoke(t79222, NM(112), SITE(50475), t79223, uint32_t(5)); }); });
(void)({ const Value t79224 = p2_39979; ({ const Value t79225[] = {listed({listed({Value(0.075), Value((y02_39974 + 0.04))}), listed({Value(0.085), Value((y02_39974 + 0.19))})}), TX(3732), Value(0.004)}; invoke(t79224, NM(183), SITE(50476), t79225, uint32_t(3)); }); });
(void)({ const Value t79226 = p2_39979; ({ const Value t79227[] = {glue({TX(3733), Value((y02_39974 + 0.175)), TX(3734), Value((y02_39974 + 0.24)), TX(3735), Value((y02_39974 + 0.185)), TX(3696)}), TX(3736)}; invoke(t79226, NM(217), SITE(50477), t79227, uint32_t(2)); }); });
(void)f5224(p2_39979, x02_39973, W8_39971, g_39982, A3_39969, S37_39970);
(void)f5222(undefined, p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
const Value t79228 = listOf(f5223(Value(1.0), 1.43, at14_39981, S37_39970, g_39982)); Value a2_40019 = element(t79228, 0.0); Value b_40020 = element(t79228, 1.0);
(void)({ const Value t79229 = p2_39979; ({ const Value t79230[] = {glue({TX(1643), a2_40019, TX(197), b_40020, TX(1894), add(a2_40019, Value(0.05)), TX(197), b_40020, TX(1894), add(a2_40019, Value(0.047)), TX(197), Value((num(b_40020) - 0.05)), TX(1894), add(a2_40019, Value(0.003)), TX(197), Value((num(b_40020) - 0.05)), TX(3696)}), TX(335)}; invoke(t79229, NM(217), SITE(50478), t79230, uint32_t(2)); }); });
for (Walk t79231(listed({Value(0.01), Value(0.024), Value(0.038)})); t79231.next();) { Value q2_40021 = t79231.now();
(void)({ const Value t79232 = p2_39979; ({ const Value t79233[] = {add(a2_40019, q2_40021), Value((num(b_40020) - 0.05)), Value(0.006), Value(0.05), TX(3737), Value(0.0)}; invoke(t79232, NM(126), SITE(50479), t79233, uint32_t(6)); }); });
}
}
}
if (equal(m3_39964, Value(8.0))) {
{
(void)({ const Value t79234 = p2_39979; ({ const Value t79235[] = {Value(x02_39973), Value(y02_39974), Value(W8_39971), Value(H6_39972), TX(3738), Value(0.0)}; invoke(t79234, NM(126), SITE(50480), t79235, uint32_t(6)); }); });
(void)({ const Value t79236 = p2_39979; ({ const Value t79237[] = {glue({TX(3739), Value((y02_39974 + H6_39972)), TX(3740), Value((y02_39974 + H6_39972)), TX(3741), Value((y02_39974 + 0.03)), TX(3742)}), TX(3743), Value(0.0)}; invoke(t79236, NM(217), SITE(50481), t79237, uint32_t(3)); }); });
(void)f5221(TX(3744), 0.055, p2_39979, x02_39973, y02_39974, W8_39971);
(void)f5224(p2_39979, x02_39973, W8_39971, g_39982, A3_39969, S37_39970);
(void)f5222(undefined, p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
const Value t79238 = listOf(f5223(Value(0.0), 0.78, at14_39981, S37_39970, g_39982)); Value a2_40022 = element(t79238, 0.0); Value b_40023 = element(t79238, 1.0);
(void)({ const Value t79239 = p2_39979; ({ const Value t79240[] = {glue({TX(1643), Value((num(a2_40022) - 0.035)), TX(197), Value((num(b_40023) - 0.025)), TX(1525), a2_40022, TX(197), add(b_40023, Value(0.035)), TX(197), add(a2_40022, Value(0.045)), TX(197), Value((num(b_40023) - 0.01))}), Value(0.0), TX(1849), Value(0.004)}; invoke(t79239, NM(217), SITE(50482), t79240, uint32_t(4)); }); });
}
}
if (equal(m3_39964, Value(9.0))) {
{
(void)({ const Value t79241 = p2_39979; ({ const Value t79242[] = {Value(x02_39973), Value(y02_39974), Value(W8_39971), Value(H6_39972), TX(3745), Value(0.0)}; invoke(t79241, NM(126), SITE(50483), t79242, uint32_t(6)); }); });
(void)f5221(TX(3746), 0.055, p2_39979, x02_39973, y02_39974, W8_39971);
(void)({ const Value t79243 = p2_39979; ({ const Value t79244[] = {Value(0.13), Value((g_39982 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t79243, NM(314), SITE(50484), t79244, uint32_t(5)); }); });
(void)f5224(p2_39979, x02_39973, W8_39971, g_39982, A3_39969, S37_39970);
(void)f5222(undefined, p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
{ double n4_40024 = 0.0;
for (; (n4_40024 < 7.0); (n4_40024 = (n4_40024 + 1.0))) {
(void)({ const Value t79246 = p2_39979; ({ const Value t79247[] = {Value((0.275 + (n4_40024 * 0.019))), Value(y02_39974), Value(0.0195), Value(H6_39972), (truthy(double(i32(n4_40024) & i32(1.0))) ? TX(3747) : TX(3748)), Value(0.0)}; invoke(t79246, NM(126), SITE(50485), t79247, uint32_t(6)); }); });
} }
(void)({ const Value t79248 = p2_39979; ({ const Value t79249[] = {listed({listed({Value(0.275), Value(y02_39974)}), listed({Value(0.268), Value(y02_39974)}), listed({Value(0.272), Value((y02_39974 + H6_39972))}), listed({Value(0.275), Value((y02_39974 + H6_39972))})}), TX(3749), Value(0.0)}; invoke(t79248, NM(221), SITE(50486), t79249, uint32_t(3)); }); });
}
}
if (equal(m3_39964, Value(10.0))) {
{
(void)({ const Value t79250 = p2_39979; ({ const Value t79251[] = {Value(x02_39973), Value(y02_39974), Value(W8_39971), Value(H6_39972), TX(3750), Value(0.0)}; invoke(t79250, NM(126), SITE(50487), t79251, uint32_t(6)); }); });
{ double n4_40025 = 0.0;
for (; (n4_40025 < 10.0); (n4_40025 = (n4_40025 + 1.0))) {
(void)({ const Value t79253 = p2_39979; ({ const Value t79254[] = {Value((x02_39973 + (n4_40025 * 0.04))), Value(y02_39974), Value(0.018), Value(H6_39972), TX(3751), Value(0.0)}; invoke(t79253, NM(126), SITE(50488), t79254, uint32_t(6)); }); });
} }
(void)f5221(TX(3752), 0.055, p2_39979, x02_39973, y02_39974, W8_39971);
(void)({ const Value t79255 = p2_39979; ({ const Value t79256[] = {Value(0.35), Value((y02_39974 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t79255, NM(314), SITE(50489), t79256, uint32_t(5)); }); });
(void)f5224(p2_39979, x02_39973, W8_39971, g_39982, A3_39969, S37_39970);
(void)f5222(undefined, p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
(void)({ const Value t79257 = p2_39979; ({ const Value t79258[] = {Value(0.345), Value(g_39982), Value(0.01), Value(0.045), TX(3753)}; invoke(t79257, NM(126), SITE(50490), t79258, uint32_t(5)); }); });
(void)({ const Value t79259 = p2_39979; ({ const Value t79260[] = {TX(3754), TX(3755), Value(0.0)}; invoke(t79259, NM(217), SITE(50491), t79260, uint32_t(3)); }); });
(void)({ const Value t79261 = p2_39979; ({ const Value t79262[] = {TX(3756), TX(3757), TX(3758), Value(0.002)}; invoke(t79261, NM(217), SITE(50492), t79262, uint32_t(4)); }); });
}
}
if (equal(m3_39964, Value(11.0))) {
{
(void)f5220(TX(3759), TX(3760), p2_39979, x02_39973, y02_39974, W8_39971, H6_39972);
(void)f5221(TX(3761), 0.062, p2_39979, x02_39973, y02_39974, W8_39971);
(void)({ const Value t79263 = p2_39979; ({ const Value t79264[] = {listed({listed({Value(0.32), Value(g_39982)}), listed({Value(0.4), Value(g_39982)}), listed({Value(0.36), Value((g_39982 + 0.15))})}), TX(3762)}; invoke(t79263, NM(221), SITE(50493), t79264, uint32_t(2)); }); });
for (Walk t79265(listed({listed({Value(0.345), Value(0.03), TX(3763)}), listed({Value(0.37), Value(0.05), TX(3736)}), listed({Value(0.36), Value(0.09), TX(3763)})})); t79265.next();) { const Value t79266 = listOf(t79265.now()); Value a3_40029 = element(t79266, 0.0); Value b2_40030 = element(t79266, 1.0); Value c3_40031 = element(t79266, 2.0);
(void)({ const Value t79267 = p2_39979; ({ const Value t79268[] = {a3_40029, add(Value(g_39982), b2_40030), Value(0.005), c3_40031, Value(0.0)}; invoke(t79267, NM(112), SITE(50494), t79268, uint32_t(5)); }); });
}
(void)f5224(p2_39979, x02_39973, W8_39971, g_39982, A3_39969, S37_39970);
(void)f5222(undefined, p2_39979, i_39966, at14_39981, g_39982, S37_39970, coat3_39967, A3_39969);
const Value t79269 = listOf(f5223(Value(1.1), 1.13, at14_39981, S37_39970, g_39982)); Value a2_40026 = element(t79269, 0.0); Value b_40027 = element(t79269, 1.0); const Value t79270 = listOf(f5223(Value(1.1), 0.1, at14_39981, S37_39970, g_39982)); Value c2_40028 = element(t79270, 0.0);
(void)({ const Value t79271 = p2_39979; ({ const Value t79272[] = {Value((num(a2_40026) - 0.006)), Value((g_39982 + (0.15 * S37_39970))), Value(0.012), Value(((num(b_40027) - g_39982) - (0.15 * S37_39970))), TX(3764), Value(0.0)}; invoke(t79271, NM(126), SITE(50495), t79272, uint32_t(6)); }); });
(void)({ const Value t79273 = p2_39979; ({ const Value t79274[] = {glue({TX(1643), a2_40026, TX(197), b_40027, TX(1525), Value((num(a2_40026) - 0.05)), TX(197), add(b_40027, Value(0.045)), TX(197), Value((num(a2_40026) - 0.045)), TX(197), add(b_40027, Value(0.008)), TX(1525), Value((num(a2_40026) - 0.04)), TX(197), Value((num(b_40027) - 0.01)), TX(197), a2_40026, TX(197), b_40027, TX(1525), add(a2_40026, Value(0.05)), TX(197), add(b_40027, Value(0.045)), TX(197), add(a2_40026, Value(0.045)), TX(197), add(b_40027, Value(0.008)), TX(1525), add(a2_40026, Value(0.04)), TX(197), Value((num(b_40027) - 0.01)), TX(197), a2_40026, TX(197), b_40027, TX(3696)}), TX(3765), TX(3766), Value(0.002)}; invoke(t79273, NM(217), SITE(50496), t79274, uint32_t(4)); }); });
(void)({ const Value t79275 = p2_39979; ({ const Value t79276[] = {a2_40026, b_40027, Value(0.008), TX(3767)}; invoke(t79275, NM(112), SITE(50497), t79276, uint32_t(4)); }); });
}
}
return undefined;
}
// function 156363
Value w5233(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40037 = c.fn->held_()[0]; const Value h4_40038 = c.fn->held_()[1]; const Value lo_40047 = c.fn->held_()[2]; const Value up6_40046 = c.fn->held_()[3]; const Value d_40042 = c.fn->held_()[4]; const Value wet7_40044 = c.fn->held_()[5]; const Value t_40040 = c.fn->held_()[6]; const Value where_40041 = c.fn->held_()[7]; const double g_40049 = num(c.fn->held_()[8]); const Value dim12_40048 = c.fn->held_()[9]; const Value s2_40039 = c.fn->held_()[10];  Value p2_40055 = c[0]; 
(void)({ const Value t79335 = p2_40055; ({ const Value t79336[] = {Value(0.0), Value(0.0), w_40037, h4_40038, ({ const Value t79337 = p2_40055; ({ const Value t79338[] = {Value(0.0), Value(0.0), Value(0.0), h4_40038, listed({Value(0.0), ({ const Value t79339[] = {lo_40047}; call(G.css9_4882, undefined, t79339, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t79340[] = {up6_40046}; call(G.css9_4882, undefined, t79340, uint32_t(1)); })})}; invoke(t79337, NM(236), SITE(50529), t79338, uint32_t(6)); }); }), Value(0.0)}; invoke(t79335, NM(126), SITE(50530), t79336, uint32_t(6)); }); });
if ((less(d_40042, Value(0.35), 0) && !truthy(wet7_40044))) {
{ double n3_40056 = 0.0;
for (; (n3_40056 < 9.0); (n3_40056 = (n3_40056 + 1.0))) {
(void)({ const Value t79342 = p2_40055; ({ const Value t79343[] = {Value(((Jmod((n3_40056 * 37.0), 100.0) / 100.0) * num(w_40037))), Value((num(h4_40038) * (0.55 + (Jmod((n3_40056 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3773), Value(({ double t79345 = ((0.35 - num(d_40042)) * 2.0); (t79345 * (0.6 + (0.4 * std::sin(({ double t79344 = (num(t_40040) * 2.0); (t79344 + n3_40056); }))))); })), TX(21)}), Value(0.0)}; invoke(t79342, NM(126), SITE(50531), t79343, uint32_t(6)); }); });
} }
}
{ double n3_40057 = 0.0;
for (; (n3_40057 < 3.0); (n3_40057 = (n3_40057 + 1.0))) {
{
double a2_40058 = ((Jmod(({ double t79348 = (n3_40057 * 0.41); (t79348 + ({ double t79347 = (num(t_40040) * 0.006); (t79347 * (1.0 + (n3_40057 * 0.3))); })); }), 1.4) - 0.2) * num(w_40037));
for (Walk t79349(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t79349.next();) { const Value t79350 = listOf(t79349.now()); Value x_40059 = element(t79350, 0.0); Value y_40060 = element(t79350, 1.0); Value r_40061 = element(t79350, 2.0);
(void)({ const Value t79351 = p2_40055; ({ const Value t79352[] = {add(Value(a2_40058), x_40059), add(Value((num(h4_40038) * (0.78 - (n3_40057 * 0.1)))), y_40060), r_40061, Value((num(r_40061) * 0.45)), ({ const Value t79353[] = {({ const Value t79354[] = {lo_40047, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_40042)))}; call(G.mixc13_4881, undefined, t79354, uint32_t(3)); }), Value(0.55)}; call(G.css9_4882, undefined, t79353, uint32_t(2)); }), Value(0.0)}; invoke(t79351, NM(216), SITE(50532), t79352, uint32_t(6)); }); });
}
}
} }
if (equal(where_40041, TX(2848))) {
{
(void)({ const Value t79355 = p2_40055; ({ const Value t79356[] = {glue({TX(1643), Value((num(w_40037) * 0.62)), TX(197), Value(g_40049), TX(1622), Value((num(h4_40038) * 0.55)), TX(1894), Value((num(w_40037) * 0.8)), TX(197), Value((num(h4_40038) * 0.7)), TX(1894), w_40037, TX(197), Value((num(h4_40038) * 0.56)), TX(1622), Value(g_40049), TX(3696)}), f5231(listed({Value(120.0), Value(84.0), Value(70.0)}), d_40042), Value(0.0)}; invoke(t79355, NM(217), SITE(50533), t79356, uint32_t(3)); }); });
(void)({ const Value t79357 = p2_40055; ({ const Value t79358[] = {Value((num(w_40037) * 0.74)), Value((num(h4_40038) * 0.36)), Value(0.1), Value(0.12), (less(d_40042, Value(0.4), 0) ? TX(3774) : f5231(listed({Value(70.0), Value(80.0), Value(88.0)}), d_40042)), Value(0.0)}; invoke(t79357, NM(126), SITE(50534), t79358, uint32_t(6)); }); });
(void)({ const Value t79359 = p2_40055; ({ const Value t79360[] = {glue({TX(1643), Value((num(w_40037) * 0.2)), TX(197), Value(g_40049), TX(1525), Value((num(w_40037) * 0.1)), TX(197), Value((num(h4_40038) * 0.5)), TX(197), Value(((num(w_40037) * 0.2) + (0.01 * std::sin(num(t_40040))))), TX(197), Value((num(h4_40038) * 0.82)), TX(1525), Value((num(w_40037) * 0.3)), TX(197), Value((num(h4_40038) * 0.5)), TX(197), Value((num(w_40037) * 0.24)), TX(197), Value(g_40049), TX(3696)}), f5231(listed({Value(74.0), Value(98.0), Value(62.0)}), d_40042), Value(0.0)}; invoke(t79359, NM(217), SITE(50535), t79360, uint32_t(3)); }); });
{ double a2_40062 = 0.0;
for (; less(Value(a2_40062), w_40037, 0); (void)(a2_40062 = (a2_40062 + 0.075))) {
(void)({ const Value t79362 = p2_40055; ({ const Value t79363[] = {Value(a2_40062), Value((g_40049 - 0.02)), Value(0.062), Value(({ double t79364 = (num(h4_40038) * 0.2); (t79364 + (Jmod((a2_40062 * 40.0), 3.0) * 0.004)); })), f5231(listed({Value(128.0), Value(112.0), Value(92.0)}), d_40042), Value(0.0)}; invoke(t79362, NM(126), SITE(50536), t79363, uint32_t(6)); }); });
} }
(void)({ const Value t79365 = p2_40055; ({ const Value t79366[] = {Value(0.0), Value(0.0), w_40037, Value(g_40049), f5231(listed({Value(126.0), Value(120.0), Value(108.0)}), d_40042), Value(0.0)}; invoke(t79365, NM(126), SITE(50537), t79366, uint32_t(6)); }); });
if (!equal(get(s2_40039, NM(1693), SITE(50538)), Value(false))) {
(void)f5235(p2_40055, g_40049, equal(get(s2_40039, NM(1693), SITE(50539)), TX(2743)), dim12_40048);
}
if (truthy(get(s2_40039, NM(1439), SITE(50540)))) {
(void)({ const Value t79367[] = {p2_40055, Value((num(w_40037) * 0.6)), Value((g_40049 * 0.38)), Value(0.135), get(s2_40039, NM(1439), SITE(50541)), get(s2_40039, NM(928), SITE(50542))}; call(G.wreck_6831, undefined, t79367, uint32_t(6)); });
}
if ((!equal(get(s2_40039, NM(1693), SITE(50543)), Value(false)) && less(d_40042, Value(0.35), 0))) {
(void)({ const Value t79368 = p2_40055; ({ const Value t79369[] = {Value(0.2), Value((g_40049 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t79368, NM(314), SITE(50544), t79369, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t79370(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t79370.next();) { const Value t79371 = listOf(t79370.now()); Value a2_40064 = element(t79371, 0.0); Value b_40065 = element(t79371, 1.0); Value z_40066 = element(t79371, 2.0);
{
(void)({ const Value t79372 = p2_40055; ({ const Value t79373[] = {Value((num(a2_40064) * num(w_40037))), Value(g_40049), Value((num(b_40065) * num(w_40037))), Value(((num(z_40066) * num(h4_40038)) - g_40049)), f5231(({ const Value t79375 = ({ Value t79374 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t79374, double(i32((num(a2_40064) * 4.0)) | i32(0.0))); }); truthy(t79375) ? t79375 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_40042), Value(0.0)}; invoke(t79372, NM(126), SITE(50545), t79373, uint32_t(6)); }); });
{ double y_40067 = (g_40049 + 0.07);
for (; ({ double t79377 = y_40067; (t79377 < ((num(z_40066) * num(h4_40038)) - 0.06)); }); (void)(y_40067 = (y_40067 + 0.12))) {
{ double u2_40068 = ((num(a2_40064) * num(w_40037)) + 0.04);
for (; ({ double t79379 = u2_40068; (t79379 < ((num(add(a2_40064, b_40065)) * num(w_40037)) - 0.05)); }); (void)(u2_40068 = (u2_40068 + 0.09))) {
(void)({ const Value t79380 = p2_40055; ({ const Value t79381[] = {Value(u2_40068), Value(y_40067), Value(0.04), Value(0.06), (truthy(({ const bool t79383 = less(d_40042, Value(0.45), 0); !t79383 ? Value(t79383) : Value(Jmod(double(i32(({ double t79382 = (u2_40068 * 97.0); (t79382 + (y_40067 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(3774) : f5231(listed({Value(64.0), Value(76.0), Value(86.0)}), d_40042)), Value(0.0)}; invoke(t79380, NM(126), SITE(50546), t79381, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t79384 = p2_40055; ({ const Value t79385[] = {Value(0.0), Value(0.0), w_40037, Value(g_40049), f5231(listed({Value(92.0), Value(96.0), Value(98.0)}), d_40042), Value(0.0)}; invoke(t79384, NM(126), SITE(50547), t79385, uint32_t(6)); }); });
(void)({ const Value t79386 = p2_40055; ({ const Value t79387[] = {Value(0.0), Value((g_40049 - 0.012)), w_40037, Value(0.024), f5231(listed({Value(150.0), Value(150.0), Value(146.0)}), d_40042), Value(0.0)}; invoke(t79386, NM(126), SITE(50548), t79387, uint32_t(6)); }); });
double u_40063 = (Jmod(num(t_40040), 23.0) / 6.0);
if ((u_40063 < 1.0)) {
(void)({ const Value t79388 = p2_40055; ({ const Value t79389[] = {({ Value t79390 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t79390, Jmod(std::floor((num(t_40040) / 23.0)), 4.0)); }), ({ const Value t79391[] = {Value((-0.7)), add(w_40037, Value(0.2)), Value(u_40063)}; call(G.mix6_1487, undefined, t79391, uint32_t(3)); }), Value((g_40049 * 0.35)), Value(0.15), made(SHAPE(833), {Value(Jmod(std::floor((num(t_40040) / 23.0)), 2.0)), Value(1.0), Value(((-u_40063) * 50.0)), Value(less(d_40042, Value(0.4), 0))})}; invoke(t79388, NM(930), SITE(50549), t79389, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t79393 = get(s2_40039, NM(94), SITE(50550)); !truthy(t79393) ? t79393 : Value(({ Value t79392 = get(get(s2_40039, NM(94), SITE(50551)), NM(122), SITE(50552)); !equal(t79392, ({ 0.0; undefined; })); })); }))) {
{
double u_40069 = ((num(t_40040) - num(get(get(s2_40039, NM(94), SITE(50553)), NM(122), SITE(50554)))) / 7.0);
if (((u_40069 > 0.0) && (u_40069 < 1.0))) {
(void)({ const Value t79394 = p2_40055; ({ const Value t79395[] = {get(get(s2_40039, NM(94), SITE(50555)), NM(110), SITE(50556)), ({ const Value t79396[] = {add(w_40037, Value(0.1)), Value((-0.8)), Value(u_40069)}; call(G.mix6_1487, undefined, t79396, uint32_t(3)); }), Value((g_40049 * 0.12)), Value(0.17), made(SHAPE(834), {({ const Value t79397 = get(get(s2_40039, NM(94), SITE(50557)), NM(1021), SITE(50558)); truthy(t79397) ? t79397 : Value(0.0); }), Value(1.0), Value((u_40069 * 40.0)), Value(1.0), Value(less(d_40042, Value(0.4), 0))})}; invoke(t79394, NM(930), SITE(50559), t79395, uint32_t(5)); }); });
}
}
}
if (equal(wet7_40044, Value(1.0))) {
{ double n3_40070 = 0.0;
for (; (n3_40070 < 34.0); (n3_40070 = (n3_40070 + 1.0))) {
{
double a2_40071 = ((Jmod((n3_40070 * 61.0), 100.0) / 100.0) * num(w_40037)); double b_40072 = (num(h4_40038) - Jmod(({ double t79399 = ((Jmod((n3_40070 * 37.0), 100.0) / 100.0) * num(h4_40038)); (t79399 + (num(t_40040) * 2.6)); }), num(h4_40038)));
(void)({ const Value t79400 = p2_40055; ({ const Value t79401[] = {listed({listed({Value(a2_40071), Value(b_40072)}), listed({Value((a2_40071 - 0.008)), Value((b_40072 - 0.05))})}), TX(3775), Value(0.004)}; invoke(t79400, NM(183), SITE(50560), t79401, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_40044, Value(2.0))) {
{ double n3_40073 = 0.0;
for (; (n3_40073 < 34.0); (n3_40073 = (n3_40073 + 1.0))) {
{
double a2_40074 = Jmod(({ double t79404 = ((Jmod((n3_40073 * 61.0), 100.0) / 100.0) * num(w_40037)); (t79404 + (0.03 * std::sin(({ double t79403 = (num(t_40040) * 0.8); (t79403 + n3_40073); })))); }), num(w_40037)); double b_40075 = (num(h4_40038) - Jmod(({ double t79406 = ((Jmod((n3_40073 * 37.0), 100.0) / 100.0) * num(h4_40038)); (t79406 + ({ double t79405 = (num(t_40040) * 0.22); (t79405 * (1.0 + (Jmod(n3_40073, 3.0) * 0.2))); })); }), num(h4_40038)));
(void)({ const Value t79407 = p2_40055; ({ const Value t79408[] = {Value(a2_40074), Value(b_40075), Value(0.012), Value(0.012), TX(3776), Value(0.0)}; invoke(t79407, NM(126), SITE(50561), t79408, uint32_t(6)); }); });
}
} }
}
if (equal(wet7_40044, Value(3.0))) {
(void)({ const Value t79409 = p2_40055; ({ const Value t79410[] = {Value(0.0), Value(0.0), w_40037, h4_40038, ({ const Value t79411[] = {({ const Value t79412[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_40042}; call(G.mixc13_4881, undefined, t79412, uint32_t(3)); }), Value(0.62)}; call(G.css9_4882, undefined, t79411, uint32_t(2)); }), Value(0.0)}; invoke(t79409, NM(126), SITE(50562), t79410, uint32_t(6)); }); });
}
if (equal(wet7_40044, Value(2.0))) {
(void)({ const Value t79413 = p2_40055; ({ const Value t79414[] = {Value(0.0), Value(0.0), w_40037, Value((g_40049 * 0.5)), f5231(listed({Value(232.0), Value(238.0), Value(242.0)}), d_40042), Value(0.0)}; invoke(t79413, NM(126), SITE(50563), t79414, uint32_t(6)); }); });
}
return undefined;
}
// function 156642
Value w5286(const Call& c) { (void)c;   const Value f3_40225 = c.fn->held_()[0]; const double rot_40226 = num(c.fn->held_()[1]); const double sc_40227 = num(c.fn->held_()[2]);  Value p2_40228 = c[0]; 
return ({ const Value t79729 = p2_40228; ({ const Value t79730[] = {Value(0.0), Value(0.0), f3_40225, Value(rot_40226), Value(sc_40227)}; invoke(t79729, NM(431), SITE(50751), t79730, uint32_t(5)); }); });
}
// function 156661
Value w5291(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40238 = c[0]; 
return ({ const Value t79748[] = {p2_40238, Value(0.14), TX(1661)}; call(G.spanner_1527, undefined, t79748, uint32_t(3)); });
}
// function 157545
Value w5351(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40485 = c.fn->held_()[0];  Value p2_40492 = c[0]; 
(void)({ const Value t80231 = p2_40492; ({ const Value t80232[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t80231, NM(315), SITE(51094), t80232, uint32_t(3)); }); });
(void)({ const Value t80233[] = {p2_40492, Value(Jmax(0.14, (num(y_40485) - 0.035))), Value(0.3)}; call(G.jack_1507, undefined, t80233, uint32_t(3)); });
(void)({ const Value t80234[] = {p2_40492, Value(Jmax(0.14, (num(y_40485) - 0.035)))}; call(G.wood3_4936, undefined, t80234, uint32_t(2)); });
return undefined;
}
// function 158399
Value w5426(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_40714 = truthy(c.fn->held_()[0]); const bool fresh4_40720 = truthy(c.fn->held_()[1]);  Value p2_40727 = c[0]; 
return (clu_40714 ? ({ const Value t80825[] = {p2_40727, made(SHAPE(851), {Value(fresh4_40720)})}; call(G.clutch_1515, undefined, t80825, uint32_t(2)); }) : ({ const Value t80826[] = {p2_40727}; call(G.gears_1552, undefined, t80826, uint32_t(1)); }));
}
// function 158789
Value w5450(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0]; const Value D9_40808 = c.fn->held_()[1];  Value p2_40862 = c[0]; 
(void)({ const Value t81166 = p2_40862; ({ const Value t81167[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t81168[] = {get(D9_40808, NM(1056), SITE(51607))}; call(dim12_40810, undefined, t81168, uint32_t(1)); })}; invoke(t81166, NM(126), SITE(51608), t81167, uint32_t(5)); }); });
(void)({ const Value t81169 = p2_40862; ({ const Value t81170[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t81171[] = {get(D9_40808, NM(1056), SITE(51609))}; call(dim12_40810, undefined, t81171, uint32_t(1)); })}; invoke(t81169, NM(126), SITE(51610), t81170, uint32_t(5)); }); });
return undefined;
}
// view 160727
Value w5574(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41205 = c.fn->held_()[0];  Value t_41208 = c[0]; 
return (less(t_41208, Value(7.2), 0) ? listed({Value((num(X_41205) - 0.1)), Value(1.05), ({ const Value t82407[] = {Value(1.5), Value(1.7), ({ const Value t82408[] = {t_41208, Value(0.0), Value(6.0)}; call(G.S19_5083, undefined, t82408, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82407, uint32_t(3)); })}) : (less(t_41208, Value(10.6), 0) ? listed({Value((num(X_41205) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_41205, Value(1.0), Value(1.65)})));
}
// function 161836
Value w5850(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_42168 = num(c.fn->held_()[0]); const double y02_42154 = num(c.fn->held_()[1]); const double y12_42155 = num(c.fn->held_()[2]); const Value t_42161 = c.fn->held_()[3]; const Value y_42166 = c.fn->held_()[4]; const double F6_42152 = num(c.fn->held_()[5]);  Value p2_42172 = c[0]; 
return ({ const Value t84155[] = {p2_42172, Value((num((truthy(jack2_42168) ? ({ const Value t84156[] = {Value(y02_42154), Value(y12_42155), ({ const Value t84157[] = {t_42161, Value(7.9), Value(8.4)}; call(G.S21_5141, undefined, t84157, uint32_t(3)); })}; call(G.mix27_5137, undefined, t84156, uint32_t(3)); }) : y_42166)) - F6_42152))}; call(G.boxjack_1521, undefined, t84155, uint32_t(2)); });
}
// y 164545
double f5958(double u_42633) { 
return (2.5 - (0.34 * std::sin((u_42633 * M_PI))));
}
// function 164558
Value w5959(const Call& c) { Globals& G = *now_; (void)c;   const Value table10_42619 = c.fn->held_()[0]; const Value t_42622 = c.fn->held_()[1]; const double B12_42618 = num(c.fn->held_()[2]); const Value d_42611 = c.fn->held_()[3]; const Value pour_42623 = c.fn->held_()[4]; const bool late3_42624 = truthy(c.fn->held_()[5]);  Value p_42639 = c[0]; 
(void)({ const Value t84940 = p_42639; ({ const Value t84941[] = {table10_42619, Value(0.0), Value(function(w5960, "", 1, {t_42622, Value(B12_42618), d_42611}, 2))}; invoke(t84940, NM(431), SITE(53913), t84941, uint32_t(3)); }); });
Value q2_42640 = (truthy(pour_42623) ? listed({add(table10_42619, Value(0.22)), Value(1.3), Value(0.7)}) : (late3_42624 ? null : listed({add(table10_42619, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_42640)) {
(void)({ const Value t84942 = p_42639; ({ const Value t84943[] = {element(q2_42640, 0.0), element(q2_42640, 1.0), Value(function(w5963, "", 1, {}, 2)), element(q2_42640, 2.0)}; invoke(t84942, NM(431), SITE(53914), t84943, uint32_t(4)); }); });
}
if (truthy(({ const Value t84944[] = {t_42622, Value((B12_42618 + 0.9)), Value((B12_42618 + 3.0))}; call(G.on11_5254, undefined, t84944, uint32_t(3)); }))) {
(void)({ const Value t84945 = p_42639; ({ const Value t84946[] = {listed({listed({add(table10_42619, Value(0.06)), Value(1.33)}), listed({add(table10_42619, Value(0.03)), Value(1.12)}), listed({add(table10_42619, Value(0.02)), Value(0.95)})}), TX(4611), Value(0.012)}; invoke(t84945, NM(183), SITE(53915), t84946, uint32_t(3)); }); });
}
return undefined;
}
// function 164624
Value w5966(const Call& c) { (void)c;   const Value c2_42657 = c.fn->held_()[0];  Value q2_42660 = c[0]; 
return Value(({ Value t85041 = get(q2_42660, NM(49), SITE(54014)); equal(t85041, ({ Value t85039; t85039 = ({ const Value t85040 = c2_42657; if (t85040.none()) goto L85038; get(t85040, NM(49), SITE(54015)); }); L85038: t85039; })); }));
}
// function 168925
Value w5988(const Call& c) { (void)c;   const double W8_42781 = num(c.fn->held_()[0]); const Value fat_42780 = c.fn->held_()[1]; const Value c2_42782 = c.fn->held_()[2]; const double lw_42783 = num(c.fn->held_()[3]); const Value f3_42775 = c.fn->held_()[4];  Value p3_42795 = c[0]; 
(void)({ const Value t85378 = p3_42795; ({ const Value t85379[] = {glue({TX(4697), Value(((-0.225) * W8_42781)), TX(3920), Value(((-0.27) * W8_42781)), TX(4698), Value(((-0.25) * W8_42781)), TX(4699), Value(((0.2 * W8_42781) + (0.1 * num(fat_42780)))), TX(1525), Value(((0.21 * W8_42781) + (0.13 * num(fat_42780)))), TX(4700), Value(((0.17 * W8_42781) + (0.06 * num(fat_42780)))), TX(4701), Value((0.15 * W8_42781)), TX(4702)}), c2_42782, Value(1.0), Value(lw_42783)}; invoke(t85378, NM(217), SITE(54291), t85379, uint32_t(4)); }); });
(void)({ const Value t85380 = p3_42795; ({ const Value t85381[] = {glue({TX(4697), Value(((-0.225) * W8_42781)), TX(3920), Value(((-0.27) * W8_42781)), TX(4698), Value(((-0.25) * W8_42781)), TX(4699), Value(((-0.12) * W8_42781)), TX(1525), Value(((-0.13) * W8_42781)), TX(4698), Value(((-0.09) * W8_42781)), TX(4703)}), TX(4704), Value(0.0)}; invoke(t85380, NM(217), SITE(54292), t85381, uint32_t(3)); }); });
if (!equal(get(f3_42775, NM(1290), SITE(54293)), c2_42782)) {
(void)({ const Value t85382 = p3_42795; ({ const Value t85383[] = {glue({TX(4705), Value(((0.18 * W8_42781) + (0.08 * num(fat_42780)))), TX(4706), Value(((0.18 * W8_42781) + (0.06 * num(fat_42780)))), TX(4707), Value((0.15 * W8_42781)), TX(4708)}), get(f3_42775, NM(1290), SITE(54294)), TX(4709), Value(0.003)}; invoke(t85382, NM(217), SITE(54295), t85383, uint32_t(4)); }); });
}
if (truthy(get(f3_42775, NM(2296), SITE(54296)))) {
(void)({ const Value t85384 = p3_42795; ({ const Value t85385[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_42775, NM(2296), SITE(54297)), Value(0.022)}; invoke(t85384, NM(183), SITE(54298), t85385, uint32_t(3)); }); });
}
if (truthy(get(f3_42775, NM(656), SITE(54299)))) {
(void)({ const Value t85386 = p3_42795; ({ const Value t85387[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_42775, NM(656), SITE(54300)), Value(1.0), Value(0.003)}; invoke(t85386, NM(221), SITE(54301), t85387, uint32_t(4)); }); });
}
return undefined;
}
// function 172511
Value w6013(const Call& c) { (void)c;   const Value t_42870 = c.fn->held_()[0];  Value r_42877 = c[0]; Value g_42878 = c[1]; 
return Value(({ double t85572 = (num(r_42877) * num(get(t_42870, NM(2136), SITE(54413)))); (t85572 * num(({ const Value t85571 = element(get(t_42870, NM(2312), SITE(54414)), g_42878); !t85571.none() ? t85571 : Value(1.0); }))); }));
}
// function 174262
Value w6060(const Call& c) { (void)c;   const Value k_43030 = c.fn->held_()[0];  const Value t86259 = listOf(c[0]); Value v_43033 = element(t86259, 0.0); Value n3_43034 = element(t86259, 1.0); 
return glue({TX(4839), v_43033, TX(4840), (equal(v_43033, k_43030) ? TX(2415) : TX(2)), TX(4798), n3_43034, TX(4841)});
}
// function 303
Value w6141(const Call& c) { (void)c;   const Value F6_43238 = c.fn->held_()[0];  Value id_43242 = c[0]; 
return ({ const Value t87624 = get(F6_43238, NM(631), SITE(56727)); ({ const Value t87625[] = {id_43242}; invoke(t87624, NM(2360), SITE(56728), t87625, uint32_t(1)); }); });
}
// live 1780
Value w6310(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43690 = c.fn->held_()[0]; const Value water5_43689 = c.fn->held_()[1]; const Value oilP2_43687 = c.fn->held_()[2]; const Value clamp52_43686 = c.fn->held_()[3]; const Value TAU87_43694 = c.fn->held_()[4]; const Value clk2_43684 = c.fn->held_()[5]; const Value SOFT8_43702 = c.fn->held_()[6]; const Value TOP13_43706 = c.fn->held_()[7]; const Value bodyOf3_43696 = c.fn->held_()[8]; const Value U2_43695 = c.fn->held_()[9];  Value p_44078 = c[0]; Value S37_44079 = c[1]; Value D9_44080 = c[2]; Value v_44081 = c[3]; 
Value t_44082 = get(v_44081, NM(122), SITE(58234)); Value N8_44083 = TX(5423); Value d_44084 = construct(global(NM(511), SITE(58235)), nullptr, uint32_t(0));
(void)({ const Value t89621 = listed({({ const Value t89617[] = {t_44082, D9_44080}; call(fuel2_43690, undefined, t89617, uint32_t(2)); }), ({ const Value t89618[] = {t_44082}; call(water5_43689, undefined, t89618, uint32_t(1)); }), ({ const Value t89619[] = {t_44082}; call(oilP2_43687, undefined, t89619, uint32_t(1)); }), ({ const Value t89620[] = {Value((truthy(get(t_44082, NM(2321), SITE(58237))) ? 0.56 : (truthy(get(v_44081, NM(101), SITE(58236))) ? 0.36 : 0.5)))}; call(clamp52_43686, undefined, t89620, uint32_t(1)); })}); ({ const Value t89622[] = {Value(function(w6311, "", 2, {p_44078, N8_44083, self}, 2))}; invoke(t89621, NM(21), SITE(58238), t89622, uint32_t(1)); }); });
double h4_44085 = ({ double t89625 = Jmod(num(({ const Value t89623 = d_44084; invoke(t89623, NM(1267), SITE(58239), nullptr, uint32_t(0)); })), 12.0); (t89625 + (num(({ const Value t89624 = d_44084; invoke(t89624, NM(1268), SITE(58240), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_44086 = ({ const Value t89626 = d_44084; invoke(t89626, NM(1268), SITE(58241), nullptr, uint32_t(0)); });
(void)({ const Value t89627 = p_44078; ({ const Value t89628[] = {Value((-110.0)), Value(2.0), Value((((h4_44085 / 12.0) * num(TAU87_43694)) - (M_PI / 2.0))), TX(5178), Value(14.0), Value(2.4), TX(5424), Value(0.0)}; invoke(t89627, NM(552), SITE(58242), t89628, uint32_t(8)); }); });
(void)({ const Value t89629 = p_44078; ({ const Value t89630[] = {Value((-110.0)), Value(2.0), Value((((num(m3_44086) / 60.0) * num(TAU87_43694)) - (M_PI / 2.0))), TX(5178), Value(21.0), Value(1.8), TX(5424), Value(0.0)}; invoke(t89629, NM(552), SITE(58243), t89630, uint32_t(8)); }); });
(void)({ const Value t89631 = p_44078; ({ const Value t89632[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5425)}; invoke(t89631, NM(231), SITE(58244), t89632, uint32_t(4)); }); });
{
Value a2_44089 = ({ const Value t89633 = p_44078; ({ const Value t89634[] = {S37_44079, get(v_44081, NM(0), SITE(58245))}; invoke(t89633, NM(1385), SITE(58246), t89634, uint32_t(2)); }); }); double c2_44090 = std::cos(num(a2_44089)); double s2_44091 = std::sin(num(a2_44089));
(void)({ const Value t89635 = p_44078; ({ const Value t89636[] = {TX(5426), Value(4.6), Value(((-110.0) + (c2_44090 * 34.0))), Value((2.0 + (s2_44091 * 34.0))), Value(((-110.0) + (c2_44090 * 50.0))), Value((2.0 + (s2_44091 * 50.0)))}; invoke(t89635, NM(48), SITE(58247), t89636, uint32_t(6)); }); });
(void)({ const Value t89637 = p_44078; ({ const Value t89638[] = {TX(5426), Value(3.0), Value(((-110.0) + (c2_44090 * 48.0))), Value((2.0 + (s2_44091 * 48.0))), Value(((-110.0) + (c2_44090 * 64.0))), Value((2.0 + (s2_44091 * 64.0)))}; invoke(t89637, NM(48), SITE(58248), t89638, uint32_t(6)); }); });
}
(void)f6254(p_44078, get(v_44081, NM(899), SITE(58249)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT8_43702);
(void)({ Value t89641 = get(v_44081, NM(35), SITE(58250)); f6254(p_44078, t89641, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t89639 = v_44081; ({ const Value t89640[] = {TX(5156), TX(5177)}; invoke(t89639, NM(239), SITE(58251), t89640, uint32_t(2)); }); }), undefined, SOFT8_43702); });
(void)({ const Value t89642 = p_44078; ({ const Value t89643[] = {Value(26.0), Value(2.0), ({ const Value t89644[] = {Value(((-130.0) + (260.0 * num(f6259(v_44081, f6255(D9_44080, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t89644, uint32_t(1)); }), TX(5178), Value(52.0), Value(4.0), N8_44083, Value(9.0)}; invoke(t89642, NM(552), SITE(58252), t89643, uint32_t(8)); }); });
(void)({ const Value t89645 = p_44078; ({ const Value t89646[] = {Value(26.0), Value(2.0), Value(7.0), TX(5180)}; invoke(t89645, NM(231), SITE(58253), t89646, uint32_t(4)); }); });
(void)({ const Value t89647 = p_44078; ({ const Value t89648[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5181)}; invoke(t89647, NM(47), SITE(58254), t89648, uint32_t(5)); }); });
return undefined;
}
// function 2065
Value w6335(const Call& c) { (void)c;   const Value p_44241 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1]; const Value W8_44247 = c.fn->held_()[2];  const Value t90053 = listOf(c[0]); Value X_44251 = element(t90053, 0.0); Value f3_44252 = element(t90053, 1.0); Value q2_44253 = element(t90053, 2.0); Value d_44254 = element(t90053, 3.0); 
return ({ const Value t90054 = p_44241; ({ const Value t90055[] = {Value((num(X_44251) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t90056[] = {f3_44252}; call(clamp52_43686, undefined, t90056, uint32_t(1)); })))), Value(5.0), ((less(d_44254, Value(0.0), 0) ? less(f3_44252, q2_44253, 0) : less(f3_44252, q2_44253, 1)) ? TX(5497) : W8_44247)}; invoke(t90054, NM(214), SITE(58500), t90055, uint32_t(5)); }); });
}
// function 2119
Value w6340(const Call& c) { (void)c;   const Value p_44287 = c.fn->held_()[0];  const Value t90133 = listOf(c[0]); Value c2_44299 = element(t90133, 0.0); Value on13_44300 = element(t90133, 1.0); Value i_44301 = c[1]; 
return ({ const Value t90134 = p_44287; ({ const Value t90135[] = {Value(((-24.0) + (num(i_44301) * 16.0))), Value(80.0), Value(4.0), (truthy(on13_44300) ? c2_44299 : TX(1539))}; invoke(t90134, NM(231), SITE(58548), t90135, uint32_t(4)); }); });
}
// back 2185
Value w6347(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value SANS3_43698 = c.fn->held_()[1]; const Value U2_43695 = c.fn->held_()[2];  Value p_44330 = c[0]; Value S37_44331 = c[1]; Value D9_44332 = c[2]; 
Value W8_44333 = TX(5525);
(void)({ const Value t90200 = p_44330; ({ const Value t90201[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t90202 = p_44330; ({ const Value t90203[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5526), TX(5365), TX(5215)}; invoke(t90202, NM(1062), SITE(58585), t90203, uint32_t(7)); }); }), TX(5527), Value(1.4)}; invoke(t90200, NM(82), SITE(58586), t90201, uint32_t(8)); }); });
for (Walk t90204(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t90204.next();) { const Value t90205 = listOf(t90204.now()); Value a2_44334 = element(t90205, 0.0); Value b_44335 = element(t90205, 1.0);
{
(void)({ const Value t90206 = p_44330; ({ const Value t90207[] = {a2_44334, b_44335, Value(4.4), TX(5528)}; invoke(t90206, NM(231), SITE(58587), t90207, uint32_t(4)); }); });
(void)({ const Value t90208 = p_44330; ({ const Value t90209[] = {Value((num(a2_44334) - 0.6)), Value((num(b_44335) - 0.8)), Value(2.6), TX(5374)}; invoke(t90208, NM(231), SITE(58588), t90209, uint32_t(4)); }); });
}
}
(void)({ const Value t90210 = p_44330; ({ const Value t90211[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t90212 = p_44330; ({ const Value t90213[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(4071), TX(5529)}; invoke(t90212, NM(1062), SITE(58589), t90213, uint32_t(6)); }); })}; invoke(t90210, NM(231), SITE(58590), t90211, uint32_t(4)); }); });
(void)({ const Value t90214 = p_44330; ({ const Value t90215[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5158)}; invoke(t90214, NM(231), SITE(58591), t90215, uint32_t(4)); }); });
(void)({ const Value t90216 = p_44330; ({ const Value t90217[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(245), TX(5530)}; invoke(t90216, NM(683), SITE(58592), t90217, uint32_t(5)); }); });
(void)({ const Value t90218 = p_44330; ({ const Value t90219[] = {S37_44331, Value(85.0), made(SHAPE(1138), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W8_44333, W8_44333, TX(5531)}), Value(5.0), TX(5435)})}; invoke(t90218, NM(2508), SITE(58593), t90219, uint32_t(3)); }); });
(void)({ const Value t90220 = p_44330; ({ const Value t90221[] = {S37_44331, Value(60.0), Value(16.0), W8_44333, made(SHAPE(1112), {made(SHAPE(1085), {Value(0.54), Value(0.13), Value(1.0)}), TX(5532)})}; invoke(t90220, NM(2509), SITE(58594), t90221, uint32_t(5)); }); });
(void)({ const Value t90222 = p_44330; ({ const Value t90223[] = {add(TX(5421), get(S37_44331, NM(2510), SITE(58595))), Value((-48.0)), Value(34.0), Value(7.4), TX(5533), made(SHAPE(1115), {Value(56.0)})}; invoke(t90222, NM(596), SITE(58596), t90223, uint32_t(6)); }); });
for (Walk t90224(listed({listed({Value((-49.0)), TX(3837), listed({TX(10), TX(5534), TX(4278)})}), listed({Value(47.0), TX(5135), listed({TX(4034), TX(5535), TX(5536)})})})); t90224.next();) { const Value t90225 = listOf(t90224.now()); Value y_44336 = element(t90225, 0.0); Value s2_44337 = element(t90225, 1.0); Value l_44338 = element(t90225, 2.0);
{
(void)({ const Value t90226 = p_44330; ({ const Value t90227[] = {Value(106.0), y_44336, Value(44.0), ({ const Value t90228 = p_44330; ({ const Value t90229[] = {Value(0.0), Value((num(y_44336) - 44.0)), Value(0.0), add(y_44336, Value(44.0)), TX(4071), TX(5529)}; invoke(t90228, NM(1062), SITE(58597), t90229, uint32_t(6)); }); })}; invoke(t90226, NM(231), SITE(58598), t90227, uint32_t(4)); }); });
(void)({ const Value t90230 = p_44330; ({ const Value t90231[] = {Value(106.0), y_44336, Value(41.4), TX(5158)}; invoke(t90230, NM(231), SITE(58599), t90231, uint32_t(4)); }); });
(void)({ const Value t90232 = p_44330; ({ const Value t90233[] = {Value(106.0), y_44336, Value(40.0), TX(245), TX(5530)}; invoke(t90232, NM(683), SITE(58600), t90233, uint32_t(5)); }); });
{ double k_44339 = 0.0;
for (; (k_44339 <= 8.0); (k_44339 = (k_44339 + 1.0))) {
{
Value w_44340 = ({ const Value t90235[] = {Value(((-120.0) + (30.0 * k_44339)))}; call(clk2_43684, undefined, t90235, uint32_t(1)); }); double c2_44341 = std::cos(num(w_44340)); double q2_44342 = std::sin(num(w_44340)); bool b_44343 = (Jmod(k_44339, 4.0) == 0.0);
(void)({ const Value t90236 = p_44330; ({ const Value t90237[] = {W8_44333, Value((b_44343 ? 2.2 : 1.1)), Value((106.0 + (c2_44341 * 37.0))), add(y_44336, Value((q2_44342 * 37.0))), Value((106.0 + (c2_44341 * (b_44343 ? 30.0 : 33.0)))), add(y_44336, Value((q2_44342 * (b_44343 ? 30.0 : 33.0))))}; invoke(t90236, NM(48), SITE(58601), t90237, uint32_t(6)); }); });
if (b_44343) {
(void)({ const Value t90238 = p_44330; ({ const Value t90239[] = {Value(toStr(Value(Jround(num(element(l_44338, (k_44339 / 4.0))))))), Value((106.0 + (c2_44341 * 20.0))), ({ Value t90240 = add(y_44336, Value((q2_44342 * 20.0))); add(t90240, Value(((k_44339 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W8_44333, ({ Obj* t90241 = object(2); copyInto(t90241, SANS3_43698); t90241->put(NM(2462), Value(17.0)); Value{t90241}; })}; invoke(t90238, NM(2507), SITE(58602), t90239, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90242 = p_44330; ({ const Value t90243[] = {s2_44337, Value(106.0), add(y_44336, Value(25.0)), Value(6.4), TX(5533), made(SHAPE(1123), {Value(5.0), Value(30.0)})}; invoke(t90242, NM(596), SITE(58603), t90243, uint32_t(6)); }); });
}
}
(void)({ const Value t90244 = p_44330; ({ const Value t90245[] = {Value((-77.0)), Value(51.0), Value(62.0), Value(18.0), Value(1.5), TX(5537), TX(5538), Value(0.7)}; invoke(t90244, NM(269), SITE(58604), t90245, uint32_t(8)); }); });
if (!truthy(get(p_44330, NM(2102), SITE(58605)))) {
(void)({ const Value t90246 = p_44330; ({ const Value t90247[] = {TX(5538), Value(1.0), Value((-63.5)), Value(52.0), Value((-63.5)), Value(68.0)}; invoke(t90246, NM(48), SITE(58606), t90247, uint32_t(6)); }); });
}
if (!truthy(get(p_44330, NM(2102), SITE(58607)))) {
(void)({ const Value t90248 = p_44330; ({ const Value t90249[] = {get(U2_43695, NM(115), SITE(58608)), Value((-23.0)), Value(61.0), Value(5.4), TX(5539), made(SHAPE(1123), {Value(5.0), Value(13.0)})}; invoke(t90248, NM(596), SITE(58609), t90249, uint32_t(6)); }); });
}
return undefined;
}
// live 2423
Value w6364(const Call& c) { (void)c; Value self = c.self;  const Value water5_43689 = c.fn->held_()[0]; const Value fuel2_43690 = c.fn->held_()[1]; const Value oilP2_43687 = c.fn->held_()[2]; const Value volt2_43692 = c.fn->held_()[3]; const Value clk2_43684 = c.fn->held_()[4]; const Value clamp52_43686 = c.fn->held_()[5]; const Value press3_43691 = c.fn->held_()[6]; const Value SANS3_43698 = c.fn->held_()[7]; const Value SOFT8_43702 = c.fn->held_()[8]; const Value TOP13_43706 = c.fn->held_()[9]; const Value bodyOf3_43696 = c.fn->held_()[10]; const Value U2_43695 = c.fn->held_()[11];  Value p_44477 = c[0]; Value S37_44478 = c[1]; Value D9_44479 = c[2]; Value v_44480 = c[3]; 
Value t_44481 = get(v_44480, NM(122), SITE(58798)); Value N8_44482 = TX(5595); Value hub2_44483 = TX(5209);
(void)({ const Value t90577 = listed({listed({({ const Value t90573[] = {t_44481}; call(water5_43689, undefined, t90573, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t90574[] = {t_44481, D9_44479}; call(fuel2_43690, undefined, t90574, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t90575[] = {t_44481}; call(oilP2_43687, undefined, t90575, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t90576[] = {t_44481}; call(volt2_43692, undefined, t90576, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t90578[] = {Value(function(w6365, "", 1, {clk2_43684, clamp52_43686, p_44477, N8_44482, self}, 2))}; invoke(t90577, NM(21), SITE(58799), t90578, uint32_t(1)); }); });
for (Walk t90579(get(self, NM(1154), SITE(58800))); t90579.next();) { const Value t90580 = listOf(t90579.now()); Value X_44491 = element(t90580, 0.0); Value y_44492 = element(t90580, 1.0);
{
(void)({ const Value t90581 = p_44477; ({ const Value t90582[] = {X_44491, y_44492, Value(6.0), hub2_44483}; invoke(t90581, NM(231), SITE(58801), t90582, uint32_t(4)); }); });
(void)({ const Value t90583 = p_44477; ({ const Value t90584[] = {X_44491, y_44492, Value(6.0), Value(0.7), TX(5596)}; invoke(t90583, NM(47), SITE(58802), t90584, uint32_t(5)); }); });
}
}
Value b_44484 = ({ const Value t90585[] = {({ const Value t90586[] = {t_44481, D9_44479}; call(press3_43691, undefined, t90586, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp52_43686, undefined, t90585, uint32_t(3)); });
{ double k_44493 = 0.0;
for (; (k_44493 < 8.0); (k_44493 = (k_44493 + 1.0))) {
{
Value w_44494 = ({ const Value t90588[] = {Value((210.0 - (7.6 * k_44493)))}; call(clk2_43684, undefined, t90588, uint32_t(1)); }); double c2_44495 = std::cos(num(w_44494)); double s2_44496 = std::sin(num(w_44494));
(void)({ const Value t90589 = p_44477; ({ const Value t90590[] = {(({ double t90591 = (num(b_44484) * 8.0); (t90591 > (k_44493 + 0.5)); }) ? TX(5198) : TX(5341)), Value(3.0), Value((58.0 + (c2_44495 * 48.5))), Value((2.0 + (s2_44496 * 48.5))), Value((58.0 + (c2_44495 * 44.5))), Value((2.0 + (s2_44496 * 44.5)))}; invoke(t90589, NM(48), SITE(58803), t90590, uint32_t(6)); }); });
}
} }
(void)({ const Value t90597 = listed({listed({TX(5473), ({ const Value t90592 = get(v_44480, NM(101), SITE(58804)); !truthy(t90592) ? t90592 : Value(!truthy(get(t_44481, NM(2321), SITE(58805)))); })}), listed({TX(5473), ({ const Value t90595 = ({ const Value t90593 = get(v_44480, NM(101), SITE(58806)); !truthy(t90593) ? t90593 : get(t_44481, NM(2321), SITE(58807)); }); !truthy(t90595) ? t90595 : Value(less(({ const Value t90594 = get(t_44481, NM(2480), SITE(58808)); truthy(t90594) ? t90594 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t90596 = get(v_44480, NM(101), SITE(58809)); !truthy(t90596) ? t90596 : Value(!!truthy(get(t_44481, NM(2521), SITE(58810)))); })}), listed({TX(5473), Value(!!truthy(get(t_44481, NM(552), SITE(58811))))})}); ({ const Value t90598[] = {Value(function(w6366, "", 2, {p_44477}, 2))}; invoke(t90597, NM(21), SITE(58812), t90598, uint32_t(1)); }); });
(void)f6254(p_44477, get(v_44480, NM(899), SITE(58813)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT8_43702);
(void)({ const Value t90599 = p_44477; ({ const Value t90600[] = {get(v_44480, NM(35), SITE(58814)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t90601 = v_44480; ({ const Value t90602[] = {TX(5588), TX(5597)}; invoke(t90601, NM(239), SITE(58815), t90602, uint32_t(2)); }); }), ({ Obj* t90603 = object(2); copyInto(t90603, SANS3_43698); t90603->put(NM(2462), Value(15.0)); Value{t90603}; })}; invoke(t90599, NM(2507), SITE(58816), t90600, uint32_t(6)); }); });
for (Walk t90604(listed({listed({Value((-58.0)), ({ const Value t90606[] = {Value(((-132.0) + (264.0 * num(f6259(v_44480, f6255(D9_44479, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t90606, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t90607 = p_44477; ({ const Value t90608[] = {S37_44478, get(v_44480, NM(0), SITE(58817))}; invoke(t90607, NM(1385), SITE(58818), t90608, uint32_t(2)); }); })})})); t90604.next();) { const Value t90605 = listOf(t90604.now()); Value X_44500 = element(t90605, 0.0); Value w_44501 = element(t90605, 1.0);
{
(void)({ const Value t90609 = p_44477; ({ const Value t90610[] = {X_44500, Value(2.0), w_44501, TX(5178), Value(51.0), Value(3.6), N8_44482, Value(0.0)}; invoke(t90609, NM(552), SITE(58819), t90610, uint32_t(8)); }); });
(void)({ const Value t90611 = p_44477; ({ const Value t90612[] = {X_44500, Value(2.0), Value(10.4), hub2_44483}; invoke(t90611, NM(231), SITE(58820), t90612, uint32_t(4)); }); });
(void)({ const Value t90613 = p_44477; ({ const Value t90614[] = {X_44500, Value(2.0), Value(10.4), Value(0.9), TX(5596)}; invoke(t90613, NM(47), SITE(58821), t90614, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2703
Value w6389(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 5337
Value w6602(const Call& c) { (void)c;     Value q2_45881 = c[0]; Value i_45882 = c[1]; 
return add(q2_45881, Value((truthy(double(i32(num(i_45882)) & i32(1.0))) ? 3.0 : 2.0)));
}
// live 6068
Value w6678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46228 = c[0]; Value S37_46229 = c[1]; Value D9_46230 = c[2]; Value v_46231 = c[3]; 
(void)({ const Value t95053[] = {Value(36.0), Value(function(w6679, "", 2, {v_46231, S37_46229, p_46228, self}, 2))}; call(G.rowOf_135, undefined, t95053, uint32_t(2)); });
(void)({ const Value t95054 = p_46228; ({ const Value t95055[] = {get(v_46231, NM(899), SITE(61598)), Value(88.0), Value((-46.0)), Value(44.0), TX(6239), TX(6240), made(SHAPE(1116), {Value(3.0), Value(84.0)})}; invoke(t95054, NM(2515), SITE(61599), t95055, uint32_t(7)); }); });
(void)({ const Value t95056 = p_46228; ({ const Value t95057[] = {get(v_46231, NM(2516), SITE(61600)), Value(90.0), Value((-10.0)), Value(9.6), TX(6241)}; invoke(t95056, NM(37), SITE(61601), t95057, uint32_t(5)); }); });
(void)({ const Value t95058 = p_46228; ({ const Value t95059[] = {get(v_46231, NM(35), SITE(61602)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t95060 = v_46231; ({ const Value t95061[] = {TX(6242), TX(6243)}; invoke(t95060, NM(239), SITE(61603), t95061, uint32_t(2)); }); }), TX(6238), made(SHAPE(1115), {Value(40.0)})}; invoke(t95058, NM(2515), SITE(61604), t95059, uint32_t(7)); }); });
return undefined;
}
// X 6102
Value w6681(const Call& c) { (void)c;     Value f3_46242 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_46242))));
}
// place 6457
Value w6718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_46382 = c[0]; 
const Value t95577 = get(self, NM(77), SITE(61967)); needObject(t95577); Value w_46383 = get(t95577, NM(4), SITE(61968)); double h4_46384 = ({ Value t95579 = get(get(self, NM(77), SITE(61969)), NM(182), SITE(61970)); (num(t95579) - num(({ const Value t95578 = get(self, NM(30), SITE(61971)); truthy(t95578) ? t95578 : Value(0.0); }))); }); Value D9_46385 = get(self, NM(217), SITE(61972)); Value S37_46386 = get(self, NM(601), SITE(61973)); const Value t95581 = listOf((truthy(get(self, NM(30), SITE(61974))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t95580[] = {w_46383}; call(G.berth_71, undefined, t95580, uint32_t(1)); }))); Value sl_46387 = element(t95581, 0.0); Value sr_46388 = element(t95581, 1.0); double W8_46389 = ({ double t95583 = ((num(w_46383) - num(sl_46387)) - num(sr_46388)); (t95583 - (truthy(({ const Value t95582 = get(self, NM(30), SITE(61975)); truthy(t95582) ? t95582 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); })) ? (truthy(sl_46387) ? 16.0 : 8.0) : 0.0)); }); double small11_46390 = (truthy(({ const Value t95586 = ({ const Value t95585 = sl_46387; !truthy(t95585) ? t95585 : Value(less(w_46383, Value(380.0), 0)); }); !truthy(t95586) ? t95586 : Value((h4_46384 < 220.0)); })) ? (truthy(({ const Value t95584 = get(G.EYE_73, NM(1783), SITE(61977)); !truthy(t95584) ? t95584 : Value(less(get(G.HUD_63, NM(187), SITE(61978)), Value(0.0), 1)); })) ? Jmin(80.0, (num(get(G.HUD_63, NM(187), SITE(61976))) / 2.0)) : 80.0) : 118.0); double T4_46391 = 17.0; double B12_46392 = 16.0; Value ar_46393 = get(D9_46385, NM(2502), SITE(61979)); Value bar3_46394 = ({ const Value t95587 = get(D9_46385, NM(549), SITE(61980)); !t95587.none() ? t95587 : Value((less(ar_46393, Value(1.02), 2) ? 62.0 : (num(ar_46393) * 100.0))); });
double H6_46395 = Jmin((((h4_46384 - T4_46391) - B12_46392) - 2.0), (W8_46389 / num(ar_46393)));
Value edge5_46396 = ({ const Value t95589 = ({ const Value t95588 = get(G.EYE_73, NM(1783), SITE(61981)); !truthy(t95588) ? t95588 : Value(less(get(G.HUD_63, NM(187), SITE(61982)), Value(0.0), 1)); }); !truthy(t95589) ? t95589 : Value(!truthy(get(self, NM(30), SITE(61983)))); });
if (truthy(edge5_46396)) {
(void)(H6_46395 = ({ double t95590 = H6_46395; Jmin(t95590, (num(get(G.HUD_63, NM(187), SITE(61984))) / num(ar_46393))); }));
}
double up6_46398 = 0.0;
if ((((!truthy(row7_46382) && !truthy(get(self, NM(762), SITE(61985)))) && !truthy(({ const Value t95591 = edge5_46396; !truthy(t95591) ? t95591 : Value(less(get(G.HUD_63, NM(187), SITE(61986)), Value(W8_46389), 0)); }))) && ({ double t95592 = H6_46395; (t95592 < (W8_46389 / num(ar_46393))); }))) {
{
double G16_46406 = Jmin(((h4_46384 - B12_46392) - 3.0), (W8_46389 / num(ar_46393)));
if (({ double t95593 = (((num(bar3_46394) * G16_46406) / 200.0) + 48.0); (t95593 < Jmin(((W8_46389 / 2.0) + 2.0), Jmax(((G16_46406 * num(ar_46393)) / 2.0), small11_46390))); })) {
{
(void)(up6_46398 = 1.0);
(void)(H6_46395 = G16_46406);
}
}
}
}
if (((!truthy(get(D9_46385, NM(1754), SITE(61987))) && !truthy(get(D9_46385, NM(1954), SITE(61988)))) && !truthy(get(D9_46385, NM(49), SITE(61989))))) {
{
Value i_46407 = ({ const Value t95594[] = {get(get(self, NM(930), SITE(61990)), NM(110), SITE(61991))}; call(G.bodyOf_87, undefined, t95594, uint32_t(1)); }); Value P14_46408 = element(G.PAIR_141, i_46407); Value R3_46409 = (truthy(P14_46408) ? element(P14_46408, 2.0) : Value(({ double t95596 = (num(get(S37_46386, NM(126), SITE(61992))) * 1.17); (t95596 * num(({ const Value t95595 = element(G.CLEAN_140, i_46407); truthy(t95595) ? t95595 : Value(1.0); }))); }))); Value least_46410 = ({ Value t95597 = G.LEAST_143; element(t95597, (less(global(NM(10), SITE(61993)), Value(520.0), 2) ? 0.0 : 1.0)); }); double room8_46411 = std::floor(Jmin(Jmin((((h4_46384 - T4_46391) - B12_46392) - 2.0), W8_46389), num((truthy(edge5_46396) ? get(G.HUD_63, NM(187), SITE(61994)) : Value(W8_46389))))); Value both_46412 = (less(global(NM(10), SITE(61995)), Value(520.0), 2) ? Value(120.0) : least_46410); double two7_46413 = (truthy(P14_46408) ? Jmin(room8_46411, std::floor(((W8_46389 - 6.0) / 2.0))) : 0.0); double was_46414 = (({ double t95598 = (2.0 * num(R3_46409)); (t95598 * std::floor(H6_46395)); }) / 200.0); Value small__46415 = add(least_46410, Value((less(least_46410, Value(100.0), 0) ? 4.0 : 0.0)));
if ((less(Value(was_46414), small__46415, 0) || (less(Value(two7_46413), both_46412, 3) && (two7_46413 > (was_46414 * 1.12))))) {
{
double d_46416 = Jmin(210.0, (less(Value(two7_46413), both_46412, 3) ? two7_46413 : room8_46411)); double n3_46417 = (less(Value(two7_46413), both_46412, 3) ? 2.0 : 1.0); double wide4_46418 = ((d_46416 * n3_46417) + ((n3_46417 - 1.0) * 6.0)); double half6_46419 = Jmin(((W8_46389 / 2.0) + 2.0), (truthy(get(self, NM(762), SITE(61996))) ? small11_46390 : Jmax((wide4_46418 / 2.0), small11_46390))); double cx2_46420 = f6719(half6_46419, edge5_46396, sl_46387, w_46383, sr_46388); double top3_46421 = Jmax(0.0, Jround(((((h4_46384 - d_46416) - T4_46391) - B12_46392) / 2.0))); double cy2_46422 = ((top3_46421 + T4_46391) + (d_46416 / 2.0)); Value faces3_46423 = Value(array()); Value q2_46424 = ({ const Value t95599 = P14_46408; truthy(t95599) ? t95599 : listed({get(S37_46386, NM(7), SITE(61997)), get(S37_46386, NM(8), SITE(61998)), R3_46409}); });
{ double f3_46425 = 0.0;
for (; (f3_46425 < n3_46417); (f3_46425 = (f3_46425 + 1.0))) {
{
const Value t95603 = listOf(({ const Value t95601 = q2_46424; ({ const Value t95602[] = {Value((f3_46425 * 3.0))}; invoke(t95601, NM(211), SITE(61999), t95602, uint32_t(1)); }); })); Value a2_46426 = element(t95603, 0.0); Value b_46427 = element(t95603, 1.0); Value r_46428 = element(t95603, 2.0); double k2_46429 = ((d_46416 / 2.0) / num(r_46428)); double m3_46430 = (cx2_46420 + ((n3_46417 < 2.0) ? 0.0 : (((({ bool t95605 = ({ Value t95604 = element(q2_46424, 0.0); less(t95604, element(q2_46424, 3.0), 0); }); (t95605 == (f3_46425 == 0.0)); }) ? (-1.0) : 1.0) * (d_46416 + 6.0)) / 2.0)));
(void)({ const Value t95606 = faces3_46423; ({ const Value t95607[] = {made(SHAPE(1190), {Value((m3_46430 - (num(a2_46426) * k2_46429))), Value((cy2_46422 - (num(b_46427) * k2_46429))), Value(k2_46429), Value(m3_46430), Value(cy2_46422), Value((d_46416 / 2.0))})}; invoke(t95606, NM(2), SITE(62000), t95607, uint32_t(1)); }); });
}
} }
return made(SHAPE(1191), {Value(cx2_46420), Value(cy2_46422), get(element(faces3_46423, 0.0), NM(135), SITE(62001)), faces3_46423, Value(d_46416), Value(half6_46419), Value((truthy(get(self, NM(762), SITE(62002))) ? 0.0 : top3_46421)), Value((((top3_46421 + T4_46391) + d_46416) + B12_46392)), Value(W8_46389)});
}
}
}
}
(void)(H6_46395 = std::floor(H6_46395));
double all6_46399 = ({ double t95608 = (H6_46395 + B12_46392); (t95608 + (truthy(up6_46398) ? 1.0 : T4_46391)); }); double top2_46400 = Jmax(0.0, Jround(((h4_46384 - all6_46399) / 2.0))); double k_46401 = (H6_46395 / 200.0); double half5_46402 = Jmin(((W8_46389 / 2.0) + 2.0), (truthy(get(self, NM(762), SITE(62003))) ? small11_46390 : Jmax(((H6_46395 * num(ar_46393)) / 2.0), small11_46390)));
double cx_46403 = f6719(half5_46402, edge5_46396, sl_46387, w_46383, sr_46388); double cy_46404 = ({ double t95609 = (top2_46400 + (truthy(up6_46398) ? 1.0 : T4_46391)); (t95609 + (H6_46395 / 2.0)); });
return made(SHAPE(1191), {Value(cx_46403), Value(cy_46404), Value(k_46401), listed({made(SHAPE(1192), {Value(cx_46403), Value(cy_46404), Value(k_46401)})}), Value(H6_46395), Value(half5_46402), Value((truthy(get(self, NM(762), SITE(62004))) ? 0.0 : (truthy(up6_46398) ? Jmax(0.0, top2_46400) : top2_46400))), Value((({ double t95610 = (top2_46400 + (truthy(up6_46398) ? 1.0 : T4_46391)); (t95610 + H6_46395); }) + B12_46392)), Value(W8_46389)});
}
// function 6488
Value w6721(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_46431 = c.fn->held_()[0]; const Value f3_46433 = c.fn->held_()[1];  Value q2_46434 = c[0]; Value i_46435 = c[1]; 
(void)({ const Value t95624 = (truthy(get(q2_46434, NM(126), SITE(62024))) ? listed({Value(({ double t95616 = ({ Value t95615 = get(q2_46434, NM(235), SITE(62007)); (num(t95615) - num(get(q2_46434, NM(7), SITE(62008)))); }); (t95616 / num(get(q2_46434, NM(135), SITE(62009)))); })), Value(({ double t95618 = ({ Value t95617 = get(q2_46434, NM(128), SITE(62010)); (num(t95617) - num(get(q2_46434, NM(8), SITE(62011)))); }); (t95618 / num(get(q2_46434, NM(135), SITE(62012)))); })), Value(({ Value t95619 = get(q2_46434, NM(126), SITE(62013)); (num(t95619) / num(get(q2_46434, NM(135), SITE(62014)))); }))}) : (truthy(get(self, NM(15), SITE(62023))) ? listed({get(get(self, NM(601), SITE(62015)), NM(7), SITE(62016)), get(get(self, NM(601), SITE(62017)), NM(8), SITE(62018)), Value(({ double t95623 = (num(get(get(self, NM(601), SITE(62019)), NM(126), SITE(62020))) * 1.17); (t95623 * num(({ const Value t95622 = ({ Value t95621 = G.CLEAN_140; element(t95621, ({ const Value t95620[] = {get(get(self, NM(930), SITE(62021)), NM(110), SITE(62022))}; call(G.bodyOf_87, undefined, t95620, uint32_t(1)); })); }); truthy(t95622) ? t95622 : Value(1.0); }))); }))}) : null)); set(self, NM(939), t95624, SITE(62025)); t95624; });
(void)({ const Value t95625 = x_46431; invoke(t95625, NM(31), SITE(62026), nullptr, uint32_t(0)); });
if (truthy(get(q2_46434, NM(126), SITE(62027)))) {
{
(void)({ const Value t95626 = x_46431; invoke(t95626, NM(159), SITE(62028), nullptr, uint32_t(0)); });
(void)({ const Value t95627 = x_46431; ({ const Value t95628[] = {get(q2_46434, NM(235), SITE(62029)), get(q2_46434, NM(128), SITE(62030)), get(q2_46434, NM(126), SITE(62031)), Value(0.0), Value(G.TAU2_95)}; invoke(t95627, NM(175), SITE(62032), t95628, uint32_t(5)); }); });
(void)({ const Value t95629 = x_46431; invoke(t95629, NM(290), SITE(62033), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t95630 = x_46431; ({ const Value t95631[] = {get(q2_46434, NM(7), SITE(62034)), get(q2_46434, NM(8), SITE(62035))}; invoke(t95630, NM(180), SITE(62036), t95631, uint32_t(2)); }); });
(void)({ const Value t95632 = x_46431; ({ const Value t95633[] = {get(q2_46434, NM(135), SITE(62037)), get(q2_46434, NM(135), SITE(62038))}; invoke(t95632, NM(155), SITE(62039), t95633, uint32_t(2)); }); });
(void)({ const Value t95634[] = {get(q2_46434, NM(135), SITE(62040)), i_46435}; call(f3_46433, undefined, t95634, uint32_t(2)); });
(void)({ const Value t95635 = x_46431; invoke(t95635, NM(38), SITE(62041), nullptr, uint32_t(0)); });
return undefined;
}
// function 7416
Value w6823(const Call& c) { (void)c;     Value c2_46879 = c[0]; 
Value a2_46880 = (truthy(get(c2_46879, NM(82), SITE(62962))) ? Value((num(element(get(c2_46879, NM(82), SITE(62958)), 0.0)) / 2.0)) : (truthy(get(c2_46879, NM(4), SITE(62961))) ? Value((num(get(c2_46879, NM(4), SITE(62959))) / 2.0)) : ({ const Value t96571 = get(c2_46879, NM(126), SITE(62960)); truthy(t96571) ? t96571 : Value(0.0); }))); Value b_46881 = (truthy(get(c2_46879, NM(82), SITE(62975))) ? Value((num(element(get(c2_46879, NM(82), SITE(62963)), 1.0)) / 2.0)) : (truthy(get(c2_46879, NM(4), SITE(62974))) ? Value((num(get(c2_46879, NM(182), SITE(62964))) / 2.0)) : (truthy(({ const Value t96578 = ({ const Value t96573 = get(c2_46879, NM(276), SITE(62966)); !truthy(t96573) ? t96573 : get(c2_46879, NM(95), SITE(62967)); }); !truthy(t96578) ? t96578 : Value(less(({ const Value t96574 = global(NM(14), SITE(62968)); ({ Arr* t96575 = array(1); spread(t96575, ({ const Value t96576 = get(c2_46879, NM(95), SITE(62969)); ({ const Value t96577[] = {get(global(NM(14), SITE(62970)), NM(2399), SITE(62971))}; invoke(t96576, NM(16), SITE(62972), t96577, uint32_t(1)); }); })); const Value t96575r = invoke(t96574, NM(288), SITE(62973), t96575->a, uint32_t(t96575->n)); keep(t96575); t96575r; }); }), Value(90.0), 0)); })) ? Value(0.4) : ({ const Value t96572 = get(c2_46879, NM(126), SITE(62965)); truthy(t96572) ? t96572 : Value(0.0); }))));
return listed({Value((num(get(c2_46879, NM(7), SITE(62976))) - num(a2_46880))), add(get(c2_46879, NM(7), SITE(62977)), a2_46880), Value((num(get(c2_46879, NM(8), SITE(62978))) - num(b_46881))), ({ Value t96580 = get(c2_46879, NM(8), SITE(62979)); add(t96580, (truthy(get(c2_46879, NM(4), SITE(62983))) ? Value((num(get(c2_46879, NM(182), SITE(62980))) / 2.0)) : (truthy(get(c2_46879, NM(82), SITE(62982))) ? b_46881 : ({ const Value t96579 = get(c2_46879, NM(126), SITE(62981)); truthy(t96579) ? t96579 : Value(0.0); })))); })});
}
// wantOf 8512
Value w6969(const Call& c) { Globals& G = *now_; (void)c;     Value land_47469 = c[0]; Value R3_47470 = c[1]; Value road6_47471 = c[2]; 
Value a2_47472 = ({ const Value t98150 = ({ Value t98147; t98147 = ({ const Value t98149 = ({ Value t98148 = G.USE_240; element(t98148, get(land_47469, NM(49), SITE(64456))); }); if (t98149.none()) goto L98146; element(t98149, road6_47471); }); L98146: t98147; }); truthy(t98150) ? t98150 : Value(object()); }); Value b_47473 = ({ const Value t98152 = get(R3_47470, NM(2641), SITE(64457)); truthy(t98152) ? t98152 : ((equal(get(R3_47470, NM(407), SITE(64459)), Value(3.0)) && equal(road6_47471, TX(174))) ? made(SHAPE(1219), {Value(1.0)}) : ((equal(get(R3_47470, NM(407), SITE(64458)), Value(2.0)) && !equal(road6_47471, TX(174))) ? ({ Obj* t98151 = object(1); { const Name k_ = nameOf((equal(road6_47471, TX(52)) ? TX(2113) : TX(6454))); t98151->put(k_, Value(1.0)); } Value{t98151}; }) : null)); });
return (truthy(b_47473) ? b_47473 : a2_47472);
}
// lookOf 9195
Value w7021(const Call& c) { Globals& G = *now_; (void)c;     Value w_47903 = c[0]; Value X_47904 = c[1]; 
Value M7_47905 = ({ const Value t98953 = w_47903; Value t98952 = get(t98953, NM(2653), SITE(65107)); if (!truthy(t98952)) { t98952 = construct(global(NM(396), SITE(65109)), nullptr, uint32_t(0)); set(t98953, NM(2653), t98952, SITE(65108)); } t98952; }); Value q2_47906 = ({ const Value t98954 = w_47903; ({ const Value t98955[] = {X_47904}; invoke(t98954, NM(87), SITE(65110), t98955, uint32_t(1)); }); }); Value key7_47907 = get(q2_47906, NM(98), SITE(65111));
Value e_47908 = ({ const Value t98956 = M7_47905; ({ const Value t98957[] = {key7_47907}; invoke(t98956, NM(176), SITE(65112), t98957, uint32_t(1)); }); });
if (!truthy(e_47908)) {
{
Value a2_47909 = get(({ const Value t98958 = w_47903; ({ const Value t98959[] = {Value((num(get(q2_47906, NM(98), SITE(65113))) - 5.0))}; invoke(t98958, NM(87), SITE(65114), t98959, uint32_t(1)); }); }), NM(90), SITE(65115)); Value b_47910 = get(({ const Value t98960 = w_47903; ({ const Value t98961[] = {add(get(q2_47906, NM(75), SITE(65116)), Value(5.0))}; invoke(t98960, NM(87), SITE(65117), t98961, uint32_t(1)); }); }), NM(90), SITE(65118));
(void)({ const Value t98962 = M7_47905; ({ const Value t98963[] = {key7_47907, (e_47908 = made(SHAPE(1224), {get(get(q2_47906, NM(90), SITE(65119)), NM(91), SITE(65120)), ({ Value t98964 = get(q2_47906, NM(98), SITE(65121)); add(t98964, Value((truthy(get(a2_47909, NM(91), SITE(65122))) ? 0.0 : G.OPEN_303))); }), Value(({ Value t98965 = get(q2_47906, NM(75), SITE(65123)); (num(t98965) - (truthy(get(b_47910, NM(91), SITE(65124))) ? 0.0 : G.OPEN_303)); })), get(q2_47906, NM(98), SITE(65125)), get(q2_47906, NM(75), SITE(65126)), Value((num(({ Value t98966 = get(q2_47906, NM(98), SITE(65127)); add(t98966, get(q2_47906, NM(75), SITE(65128))); })) / 2.0)), get(q2_47906, NM(90), SITE(65129)), get(get(q2_47906, NM(90), SITE(65130)), NM(1145), SITE(65131)), Value(!!truthy(get(a2_47909, NM(91), SITE(65132)))), Value(!!truthy(get(b_47910, NM(91), SITE(65133))))}))}; invoke(t98962, NM(179), SITE(65134), t98963, uint32_t(2)); }); });
if (less(get(M7_47905, NM(177), SITE(65135)), Value(60.0), 1)) {
(void)({ const Value t98967 = M7_47905; ({ const Value t98968[] = {get(({ const Value t98970 = ({ const Value t98969 = M7_47905; invoke(t98969, NM(442), SITE(65136), nullptr, uint32_t(0)); }); invoke(t98970, NM(494), SITE(65137), nullptr, uint32_t(0)); }), NM(495), SITE(65138))}; invoke(t98967, NM(496), SITE(65139), t98968, uint32_t(1)); }); });
}
}
}
return ((less(X_47904, get(e_47908, NM(95), SITE(65140)), 1) && less(X_47904, get(e_47908, NM(96), SITE(65141)), 0)) ? e_47908 : null);
}
// draw 12291
Value w7208(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48808 = c[0]; Value r_48809 = c[1]; Value s2_48810 = c[2]; 
for (Walk t100750(listed({Value(9.0), Value(37.0)})); t100750.next();) { Value a2_48811 = t100750.now();
{
(void)({ const Value t100751 = P14_48808; ({ const Value t100752[] = {a2_48811, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_478}; invoke(t100751, NM(255), SITE(66405), t100752, uint32_t(5)); }); });
(void)({ const Value t100753[] = {P14_48808, a2_48811, Value(39.0), Value(6.4), Value(9.0), G.LEAD_483}; call(G.tri_488, undefined, t100753, uint32_t(6)); });
(void)({ const Value t100754[] = {P14_48808, add(a2_48811, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_48810, a2_48811), Value(0.2)}; call(G.win_489, undefined, t100754, uint32_t(9)); });
}
}
(void)({ const Value t100755 = P14_48808; ({ const Value t100756[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_478}; invoke(t100755, NM(82), SITE(66406), t100756, uint32_t(5)); }); });
(void)({ const Value t100757 = P14_48808; ({ const Value t100758[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_478}; invoke(t100757, NM(82), SITE(66407), t100758, uint32_t(5)); }); });
(void)({ const Value t100759[] = {P14_48808, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_48810}; call(G.win_489, undefined, t100759, uint32_t(8)); });
(void)({ const Value t100760 = P14_48808; ({ const Value t100761[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t100762 = P14_48808; ({ const Value t100763[] = {G.LEAD_483}; invoke(t100762, NM(249), SITE(66408), t100763, uint32_t(1)); }); })}; invoke(t100760, NM(245), SITE(66409), t100761, uint32_t(2)); }); });
(void)({ const Value t100764[] = {P14_48808, Value(26.0), Value(44.5)}; call(G.cross_490, undefined, t100764, uint32_t(3)); });
(void)({ const Value t100765[] = {P14_48808, Value(0.0), Value(17.0), Value(16.0), G.TUFF_478, G.LEAD_483, add(s2_48810, Value(1.0))}; call(G.apse_492, undefined, t100765, uint32_t(7)); });
(void)({ const Value t100766[] = {P14_48808, Value(35.0), Value(17.0), Value(16.0), G.TUFF_478, G.LEAD_483, add(s2_48810, Value(2.0))}; call(G.apse_492, undefined, t100766, uint32_t(7)); });
(void)({ const Value t100767 = P14_48808; ({ const Value t100768[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_478}; invoke(t100767, NM(255), SITE(66410), t100768, uint32_t(5)); }); });
(void)({ const Value t100769 = P14_48808; ({ const Value t100770[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t100771 = P14_48808; ({ const Value t100772[] = {G.LEAD_483}; invoke(t100771, NM(249), SITE(66411), t100772, uint32_t(1)); }); })}; invoke(t100769, NM(245), SITE(66412), t100770, uint32_t(2)); }); });
(void)({ const Value t100773[] = {P14_48808, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_48810, Value(3.0))}; call(G.win_489, undefined, t100773, uint32_t(8)); });
(void)({ const Value t100774 = P14_48808; ({ const Value t100775[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_48808, NM(235), SITE(66413))))))}; invoke(t100774, NM(246), SITE(66414), t100775, uint32_t(3)); }); });
return undefined;
}
// function 13780
Value w7335(const Call& c) { (void)c;   const Value K_49524 = c.fn->held_()[0]; const Value i_49525 = c.fn->held_()[1]; const double w_49535 = num(c.fn->held_()[2]);  Value a2_49557 = c[0]; 
return Value((f7331(a2_49557, K_49524, i_49525, w_49535) - 1.5));
}
// langlauf 14351
Value w7362(const Call& c) { Globals& G = *now_; (void)c;     Value K_49754 = c[0]; Value q2_49755 = c[1]; Value T4_49756 = c[2]; 
const Value t103331 = K_49754; needObject(t103331); Value c2_49757 = get(t103331, NM(128), SITE(68148)); Value css12_49758 = get(t103331, NM(233), SITE(68149)); Value L3_49759 = get(t103331, NM(171), SITE(68150));
{ double j_49760 = 0.0;
for (; ({ double t103335 = j_49760; (t103335 < (2.0 + (num(({ const Value t103333 = T4_49756; ({ const Value t103334[] = {Value(1.0)}; invoke(t103333, NM(126), SITE(68151), t103334, uint32_t(1)); }); })) * 3.0))); }); (j_49760 = (j_49760 + 1.0))) {
{
Value a2_49761 = ({ const Value t103336[] = {K_49754, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t103337 = T4_49756; ({ const Value t103338[] = {Value(j_49760)}; invoke(t103337, NM(126), SITE(68152), t103338, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t103339 = T4_49756; ({ const Value t103340[] = {Value((j_49760 + 4.0))}; invoke(t103339, NM(126), SITE(68153), t103340, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t103336, uint32_t(5)); }); Value X_49762 = ({ Value t103341 = get(q2_49755, NM(77), SITE(68154)); add(t103341, get(a2_49761, NM(7), SITE(68155))); }); const Value t103344 = listOf(({ const Value t103342 = T4_49756; ({ const Value t103343[] = {X_49762}; invoke(t103342, NM(53), SITE(68156), t103343, uint32_t(1)); }); })); Value x_49763 = element(t103344, 0.0); Value y_49764 = element(t103344, 1.0); Value m3_49765 = get(T4_49756, NM(235), SITE(68157));
(void)({ const Value t103345 = K_49754; ({ const Value t103346[] = {X_49762, get(q2_49755, NM(108), SITE(68158)), ({ Obj* t103347 = object(7); copyInto(t103347, ({ const Value t103348 = K_49754; ({ const Value t103349[] = {({ Value t103350 = get(q2_49755, NM(110), SITE(68159)); add(t103350, Value(j_49760)); })}; invoke(t103348, NM(353), SITE(68160), t103349, uint32_t(1)); }); })); t103347->put(NM(111), Value((num(get(a2_49761, NM(80), SITE(68161))) * 1.15))); t103347->put(NM(114), get(a2_49761, NM(114), SITE(68162))); t103347->put(NM(57), TX(619)); t103347->put(NM(143), Value(3.0)); t103347->put(NM(144), ({ Value t103352 = G.HATS_554; element(t103352, Jmod(double(i32(num(({ Value t103351 = get(q2_49755, NM(110), SITE(68163)); add(t103351, Value(j_49760)); }))) & i32(7.0)), 5.0)); })); t103347->put(NM(147), get(({ const Value t103353 = K_49754; ({ const Value t103354[] = {({ Value t103355 = get(q2_49755, NM(110), SITE(68164)); add(t103355, Value(j_49760)); })}; invoke(t103353, NM(353), SITE(68165), t103354, uint32_t(1)); }); }), NM(130), SITE(68166))); Value{t103347}; })}; invoke(t103345, NM(125), SITE(68167), t103346, uint32_t(3)); }); });
(void)({ const Value t103361 = ({ const Value t103356[] = {({ const Value t103357 = K_49754; ({ const Value t103358[] = {({ const Value t103359 = L3_49759; ({ const Value t103360[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t103359, NM(267), SITE(68168), t103360, uint32_t(1)); }); }), get(L3_49759, NM(48), SITE(68169)), Value(0.2)}; invoke(t103357, NM(234), SITE(68170), t103358, uint32_t(3)); }); })}; call(css12_49758, undefined, t103356, uint32_t(1)); }); set(c2_49757, NM(158), t103361, SITE(68171)); t103361; });
(void)({ const double t103362 = Jmax(1.0, (0.06 * num(m3_49765))); set(c2_49757, NM(162), Value(t103362), SITE(68172)); t103362; });
(void)({ const Value t103363 = c2_49757; invoke(t103363, NM(159), SITE(68173), nullptr, uint32_t(0)); });
(void)({ const Value t103364 = c2_49757; ({ const Value t103365[] = {Value((num(x_49763) - (0.9 * num(m3_49765)))), add(y_49764, Value(0.5))}; invoke(t103364, NM(166), SITE(68174), t103365, uint32_t(2)); }); });
(void)({ const Value t103366 = c2_49757; ({ const Value t103367[] = {add(x_49763, Value((0.9 * num(m3_49765)))), add(y_49764, Value(0.5))}; invoke(t103366, NM(165), SITE(68175), t103367, uint32_t(2)); }); });
(void)({ const Value t103368 = c2_49757; invoke(t103368, NM(163), SITE(68176), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// oldtimers 14520
Value w7369(const Call& c) { (void)c;     Value K_49835 = c[0]; Value q2_49836 = c[1]; Value T4_49837 = c[2]; 
Value P14_49838 = listed({TX(6547), TX(6548), TX(6549), TX(6550), TX(6551)});
(void)({ const Value t103645 = listed({TX(82), TX(205), TX(6552), TX(6553), TX(205)}); ({ const Value t103646[] = {Value(function(w7370, "", 2, {K_49835, q2_49836, P14_49838, T4_49837}, 2))}; invoke(t103645, NM(21), SITE(68377), t103646, uint32_t(1)); }); });
{ double j_49841 = 0.0;
for (; (j_49841 < 6.0); (j_49841 = (j_49841 + 1.0))) {
(void)({ const Value t103648 = K_49835; ({ const Value t103649[] = {Value(({ double t103650 = (num(get(q2_49836, NM(77), SITE(68378))) - 13.0); (t103650 + (j_49841 * 4.7)); })), Value((num(get(q2_49836, NM(108), SITE(68379))) - 0.9)), ({ Obj* t103651 = object(6); copyInto(t103651, ({ const Value t103652 = K_49835; ({ const Value t103653[] = {({ Value t103654 = get(q2_49836, NM(110), SITE(68380)); add(t103654, Value(j_49841)); })}; invoke(t103652, NM(353), SITE(68381), t103653, uint32_t(1)); }); })); t103651->put(NM(143), Value(Jmod(j_49841, 3.0))); t103651->put(NM(144), TX(6554)); t103651->put(NM(113), (truthy(Jmod(j_49841, 2.0)) ? TX(61) : TX(625))); t103651->put(NM(57), ((Jmod(j_49841, 3.0) == 1.0) ? TX(624) : ({ 0.0; undefined; }))); t103651->put(NM(114), Value((truthy(double(i32(j_49841) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t103651}; })}; invoke(t103648, NM(125), SITE(68382), t103649, uint32_t(3)); }); });
} }
return undefined;
}
// boathouses 15986
Value w7450(const Call& c) { Globals& G = *now_; (void)c;     Value K_50543 = c[0]; Value i_50544 = c[1]; Value T4_50545 = c[2]; 
Value R3_50546 = ({ const Value t105869[] = {K_50543}; call(G.river2_569, undefined, t105869, uint32_t(1)); });
if (!truthy(R3_50546)) {
return undefined;
}
double n3_50547 = (5.0 + double(i32((num(({ const Value t105870 = T4_50545; ({ const Value t105871[] = {Value(1.0)}; invoke(t105870, NM(126), SITE(69845), t105871, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_50548 = ({ const Value t105872 = K_50543; ({ const Value t105873[] = {get(R3_50546, NM(422), SITE(69846)), get(i_50544, NM(108), SITE(69847))}; invoke(t105872, NM(297), SITE(69848), t105873, uint32_t(2)); }); });
{ double e_50550 = 0.0;
for (; (e_50550 < n3_50547); (e_50550 = (e_50550 + 1.0))) {
{
Value P15_50551 = ({ Value t105876 = ({ Obj* t105875 = object(2); copyInto(t105875, T4_50545); t105875->put(NM(8), y_50548); Value{t105875}; }); f126(K_50543, t105876, made(SHAPE(927), {Value(((e_50550 - (n3_50547 / 2.0)) * 7.6))})); }); Value s2_50552 = ({ Value t105877 = get(i_50544, NM(106), SITE(69849)); add(t105877, Value(e_50550)); }); Value q2_50553 = ({ Value t105879 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t105879, double(i32((num(({ const Value t105878[] = {s2_50552, Value(1.0)}; call(G.hash_224, undefined, t105878, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_50554 = less(({ const Value t105880[] = {s2_50552, Value(2.0)}; call(G.hash_224, undefined, t105880, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t105881 = P15_50551; ({ const Value t105882[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P15_50551, NM(239), SITE(69850)), Value(1.0)}; invoke(t105881, NM(246), SITE(69851), t105882, uint32_t(3)); }); });
(void)({ const Value t105883 = P15_50551; ({ const Value t105884[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_50553, (reed3_50554 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t105883, NM(253), SITE(69852), t105884, uint32_t(8)); }); });
(void)({ const Value t105885 = P15_50551; ({ const Value t105886[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t105885, NM(82), SITE(69853), t105886, uint32_t(5)); }); });
(void)({ const Value t105887 = P15_50551; ({ const Value t105888[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t105887, NM(82), SITE(69854), t105888, uint32_t(6)); }); });
if (less(({ const Value t105889[] = {s2_50552, Value(3.0)}; call(G.hash_224, undefined, t105889, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t105890 = P15_50551; ({ const Value t105891[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM4_392, Value(0.7), ({ const Value t105892[] = {s2_50552, Value(4.0)}; call(G.hash_224, undefined, t105892, uint32_t(2)); })}; invoke(t105890, NM(257), SITE(69855), t105891, uint32_t(6)); }); });
}
}
} }
Value P14_50549 = f126(K_50543, ({ Obj* t105893 = object(2); copyInto(t105893, T4_50545); t105893->put(NM(8), y_50548); Value{t105893}; }), undefined);
(void)({ const Value t105894 = P14_50549; ({ const Value t105895[] = {Value((((-n3_50547) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t105894, NM(82), SITE(69856), t105895, uint32_t(5)); }); });
(void)({ const Value t105896 = P14_50549; ({ const Value t105897[] = {({ const Value t105898 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t105899[] = {Value(function(w7451, "", 1, {Value(n3_50547)}, 2))}; invoke(t105898, NM(16), SITE(69857), t105899, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t105896, NM(246), SITE(69858), t105897, uint32_t(3)); }); });
(void)({ const Value t105900[] = {K_50543, P14_50549, Value(((-n3_50547) * 3.8)), Value((n3_50547 * 3.8)), Value(2.0)}; call(G.mirror_403, undefined, t105900, uint32_t(5)); });
return undefined;
}
// function 16179
Value w7462(const Call& c) { (void)c;   const double W8_50646 = num(c.fn->held_()[0]);  Value __50649 = c[0]; Value e_50650 = c[1]; 
return listed({listed({Value(((-W8_50646) + (num(e_50650) * 8.7))), Value(0.0)}), listed({Value(((-W8_50646) + (num(e_50650) * 8.7))), Value(10.4)})});
}
// has 16804
Value w7533(const Call& c) { (void)c;     Value R3_51107 = c[0]; 
return get(R3_51107, NM(2670), SITE(70758));
}
// valley 18565
Value w7664(const Call& c) { Globals& G = *now_; (void)c;     Value X_51764 = c[0]; Value z_51765 = c[1]; Value base10_51766 = c[2]; Value k_51767 = c[3]; Value sd_51768 = c[4]; Value w_51769 = c[5]; Value land_51770 = c[6]; 
Value R3_51771 = ({ const Value t109019[] = {sd_51768, add(Value(1430.0), k_51767), Value((num(X_51764) / ((num(z_51765) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t109019, uint32_t(3)); }); Value q2_51772 = ({ const Value t109020[] = {sd_51768, add(Value(1440.0), k_51767), Value((num(X_51764) / ((num(z_51765) * 0.22) + 90.0)))}; call(G.noise_225, undefined, t109020, uint32_t(3)); }); Value B12_51773 = ({ const Value t109021[] = {w_51769, X_51764}; call(G.far2_475, undefined, t109021, uint32_t(2)); });
Value T4_51774 = ({ const Value t109022[] = {sd_51768, X_51764}; call(G.terrace_653, undefined, t109022, uint32_t(2)); });
if (less(z_51765, Value(60.0), 0)) {
return ({ Value t109025 = ({ const Value t109023[] = {Value(({ double t109024 = (G.WATER_651 + 2.0); Jmax(t109024, (num(base10_51766) - 7.0)); })), Value((num(base10_51766) - 0.5)), T4_51774}; call(G.mix3_221, undefined, t109023, uint32_t(3)); }); add(t109025, Value((0.5 * num(q2_51772)))); });
}
if (less(z_51765, Value(80.0), 0)) {
return ({ Value t109028 = ({ const Value t109026[] = {Value((G.WATER_651 + 2.0)), Value(({ double t109027 = (G.WATER_651 + 2.0); Jmax(t109027, (num(base10_51766) - 5.0)); })), T4_51774}; call(G.mix3_221, undefined, t109026, uint32_t(3)); }); add(t109028, Value((0.6 * num(q2_51772)))); });
}
if (less(z_51765, Value(120.0), 0)) {
return ({ double t109030 = G.WATER_651; add(Value(t109030), (less(({ const Value t109029[] = {sd_51768, Value(1450.0), Value((num(X_51764) / 700.0))}; call(G.noise_225, undefined, t109029, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_51772) : Value((-3.0)))); });
}
if (less(z_51765, Value(200.0), 0)) {
return Value((G.WATER_651 - 4.0));
}
if (less(z_51765, Value(300.0), 0)) {
return Value((less(B12_51773, Value(262.0), 0) ? ({ double t109031 = (G.WATER_651 + 2.5); (t109031 + (1.5 * num(q2_51772))); }) : (G.WATER_651 - 4.0)));
}
if (less(z_51765, Value(600.0), 0)) {
return Value(({ double t109033 = ({ double t109032 = (G.WATER_651 + 6.0); (t109032 + (9.0 * num(add(R3_51771, Value(0.5))))); }); (t109033 + (2.0 * num(q2_51772))); }));
}
Value hill2_51775 = ({ const Value t109034[] = {sd_51768, Value(1460.0), Value((num(X_51764) / 2300.0))}; call(G.noise_225, undefined, t109034, uint32_t(3)); });
if (less(z_51765, Value(1200.0), 0)) {
return Value(({ double t109036 = ({ double t109035 = (G.WATER_651 + 66.0); (t109035 + (30.0 * num(add(R3_51771, Value((num(hill2_51775) * 0.7)))))); }); (t109036 + (7.0 * num(q2_51772))); }));
}
if (less(z_51765, Value(2400.0), 0)) {
return Value(({ double t109038 = ({ double t109037 = (G.WATER_651 + 138.0); (t109037 + (34.0 * num(R3_51771))); }); (t109038 + (9.0 * num(q2_51772))); }));
}
return Value(({ double t109042 = ({ double t109041 = ({ double t109040 = ({ double t109039 = G.WATER_651; (t109039 + (less(z_51765, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t109040 + (22.0 * num(R3_51771))); }); (t109041 + (8.0 * num(q2_51772))); }); (t109042 + (Jmax(0.0, (num(z_51765) - 6000.0)) * 0.004)); }));
}
// dockAt 19662
Value w7693(const Call& c) { Globals& G = *now_; (void)c;     Value i_51842 = c[0]; Value n3_51843 = c[1]; 
return ({ Value t109107 = get(i_51842, NM(77), SITE(71824)); add(t109107, Value(({ double t109106 = (num(n3_51843) - ((num(get(G.STOP_672, NM(875), SITE(71825))) - 1.0) / 2.0)); (t109106 * num(get(G.STOP_672, NM(303), SITE(71826)))); }))); });
}
// stage 21780
Value w7833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52381 = c[0]; Value v_52382 = c[1]; Value st4_52383 = c[2]; Value hit2_52384 = c[3]; Value tail3_52385 = c[4]; Value three_52386 = c[5]; 
if (truthy(({ const Value t110532 = self; ({ const Value t110533[] = {s2_52381}; invoke(t110532, NM(1593), SITE(73251), t110533, uint32_t(1)); }); }))) {
return Value(false);
}
Value T4_52387 = get(self, NM(830), SITE(73252)); Value l_52388 = get(T4_52387, NM(183), SITE(73253)); Value P14_52389 = ({ const Value t110534 = get(T4_52387, NM(80), SITE(73254)); ({ const Value t110535[] = {add(s2_52381, Value(200.0))}; invoke(t110534, NM(53), SITE(73255), t110535, uint32_t(1)); }); }); double top2_52390 = (truthy(get(P14_52389, NM(468), SITE(73259))) ? ({ double t110536 = (num(get(P14_52389, NM(468), SITE(73256))) / 3.6); (t110536 * num(element(get(get(T4_52387, NM(830), SITE(73257)), NM(479), SITE(73258)), 0.0))); }) : 99.0); double u_52391 = Jmin(top2_52390, ({ Value t110540 = ({ const Value t110537 = T4_52387; ({ const Value t110538[] = {P14_52389}; invoke(t110537, NM(1943), SITE(73260), t110538, uint32_t(1)); }); }); (num(t110540) * (0.9 + (0.15 * num(({ const Value t110539 = self; invoke(t110539, NM(1269), SITE(73261), nullptr, uint32_t(0)); }))))); })); double at14_52392 = ({ double t110541 = (num(tail3_52385) * (truthy(three_52386) ? 0.55 : 1.0)); (t110541 + (truthy(three_52386) ? 0.0 : 0.7)); }); double tm_52393 = Jmax(at14_52392, ({ double t110542 = (G.FAR_775 + 6.0); (t110542 / num(add(v_52382, Value(u_52391)))); }));
if (truthy(({ const bool t110545 = less(Value(tm_52393), add(tail3_52385, Value((truthy(three_52386) ? (-0.4) : 1.1))), 1); t110545 ? Value(t110545) : ({ const Value t110543 = l_52388; ({ const Value t110544[] = {Value(function(w7834, "", 1, {s2_52381, v_52382}, 2))}; invoke(t110543, NM(55), SITE(73262), t110544, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_52394 = add(add(s2_52381, Value((tm_52393 * num(add(v_52382, Value(u_52391)))))), Value(5.0));
if (!truthy(({ const Value t110546 = self; ({ const Value t110547[] = {s2_52381, add(x_52394, Value(60.0)), get(P14_52389, NM(468), SITE(73263))}; invoke(t110546, NM(1544), SITE(73264), t110547, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t110554 = !truthy(({ const Value t110548 = self; ({ const Value t110549[] = {s2_52381, add(x_52394, Value(60.0))}; invoke(t110548, NM(2740), SITE(73265), t110549, uint32_t(2)); }); })); t110554 ? Value(t110554) : ({ const Value t110552 = ({ const Value t110550 = get(T4_52387, NM(4), SITE(73266)); ({ const Value t110551[] = {Value((num(x_52394) - 60.0)), add(x_52394, Value(60.0))}; invoke(t110550, NM(74), SITE(73267), t110551, uint32_t(2)); }); }); ({ const Value t110553[] = {Value(function(w7835, "", 1, {}, 2))}; invoke(t110552, NM(55), SITE(73268), t110553, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_52398 = (num(lengthOf(l_52388, SITE(73269))) - 1.0);
for (; (i_52398 >= 0.0); (i_52398 = (i_52398 - 1.0))) {
if ((((less(get(element(l_52388, i_52398), NM(114), SITE(73270)), Value(0.0), 0) && !truthy(get(element(l_52388, i_52398), NM(523), SITE(73271)))) && less(get(element(l_52388, i_52398), NM(77), SITE(73272)), s2_52381, 1)) && ({ Value t110556 = get(element(l_52388, i_52398), NM(77), SITE(73273)); less(t110556, add(x_52394, Value(90.0)), 0); }))) {
(void)({ const Value t110557 = l_52388; ({ const Value t110558[] = {Value(i_52398), Value(1.0)}; invoke(t110557, NM(318), SITE(73274), t110558, uint32_t(2)); }); });
}
} }
Value o_52395 = ({ const Value t110559 = T4_52387; ({ const Value t110560[] = {x_52394, Value((-1.0)), ({ const Value t110561 = get(T4_52387, NM(4), SITE(73275)); ({ const Value t110562[] = {x_52394, Value(0.0)}; invoke(t110561, NM(53), SITE(73276), t110562, uint32_t(2)); }); }), Value(0.0), get(st4_52383, NM(1393), SITE(73277)), null, Value(function(w7836, "", 1, {Value(u_52391)}, 2))}; invoke(t110559, NM(232), SITE(73278), t110560, uint32_t(7)); }); });
if ((!truthy(o_52395) || (u_52391 < 11.0))) {
{
if (truthy(o_52395)) {
(void)({ const Value t110563 = l_52388; ({ const Value t110564[] = {({ const Value t110565 = l_52388; ({ const Value t110566[] = {o_52395}; invoke(t110565, NM(357), SITE(73279), t110566, uint32_t(1)); }); }), Value(1.0)}; invoke(t110563, NM(318), SITE(73280), t110564, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t110567 = regex(TX(6665), ""); ({ const Value t110568[] = {get(o_52395, NM(135), SITE(73281))}; invoke(t110567, NM(210), SITE(73282), t110568, uint32_t(1)); }); }))) {
{
(void)({ const Value t110569 = l_52388; ({ const Value t110570[] = {({ const Value t110571 = l_52388; ({ const Value t110572[] = {o_52395}; invoke(t110571, NM(357), SITE(73283), t110572, uint32_t(1)); }); }), Value(1.0)}; invoke(t110569, NM(318), SITE(73284), t110570, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t110573 = u_52391; set(o_52395, NM(167), Value(t110573), SITE(73285)); t110573; });
(void)({ const Value t110574 = made(SHAPE(1328), {o_52395, hit2_52384, add(get(T4_52387, NM(123), SITE(73286)), Value(tm_52393)), Value(u_52391), three_52386, Value(top2_52390)}); set(self, NM(1146), t110574, SITE(73287)); t110574; });
({ const Value t110575 = get(self, NM(2277), SITE(73288)); const Value t110577 = get(t110575, NM(833), SITE(73289)); const double t110578 = (num(t110577) + 1.0); set(t110575, NM(833), Value(t110578), SITE(73290)); t110578; });
(void)({ const Value t110581 = ({ const Value t110579 = self; ({ const Value t110580[] = {st4_52383}; invoke(t110579, NM(304), SITE(73291), t110580, uint32_t(1)); }); }); set(self, NM(494), t110581, SITE(73292)); t110581; });
return Value(true);
}
// constructor 22015
Value w7854(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52499 = c[0]; 
(void)({ const Value t110839 = T4_52499; set(self, NM(830), t110839, SITE(73577)); t110839; });
(void)({ const Value t110840 = Value(array()); set(self, NM(183), t110840, SITE(73578)); t110840; });
(void)({ const Value t110841 = listed({Value(0.0), Value(0.0)}); set(self, NM(2746), t110841, SITE(73579)); t110841; });
(void)({ const double t110842 = 0.0; set(self, NM(533), Value(t110842), SITE(73580)); t110842; });
return self;
}
// late 22863
Value w7937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52960 = c[0]; 
return ({ Value t111891 = ({ const Value t111888 = o_52960; Value t111887 = get(t111888, NM(1644), SITE(74598)); if (t111887.none()) { t111887 = Value((2.1 + (1.3 * num(({ const Value t111889 = get(self, NM(830), SITE(74600)); invoke(t111889, NM(1269), SITE(74601), nullptr, uint32_t(0)); }))))); set(t111888, NM(1644), t111887, SITE(74599)); } t111887; }); add(t111891, (less(get(o_52960, NM(58), SITE(74602)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t111890[] = {o_52960}; call(G.tailOf_789, undefined, t111890, uint32_t(1)); })) : Value(0.0))); });
}
// over 23629
Value w7999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_53326 = c[0]; 
return (truthy(({ const Value t113111 = get(self, NM(467), SITE(75898)); !truthy(t113111) ? t113111 : Value(less(out10_53326, Value(0.0), 1)); })) ? Value((num(({ const Value t113110[] = {get(self, NM(467), SITE(75897)), out10_53326}; call(G.oursAt_236, undefined, t113110, uint32_t(2)); })) / 3.7)) : out10_53326);
}
// call 24830
Value w8042(const Call& c) { Globals& G = *now_; (void)c;     Value t_53705 = c[0]; 
return made(SHAPE(1368), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t114500[] = {Value(0.0), ({ const Value t114501[] = {Value((num(t_53705) * 1.3))}; call(G.sin2_844, undefined, t114501, uint32_t(1)); })}; call(G.max2_847, undefined, t114500, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t114502[] = {Value((num(t_53705) * 0.6))}; call(G.sin2_844, undefined, t114502, uint32_t(1)); })))), Value(0.03)});
}
// rails 29186
Value w8250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54253 = c[0]; Value b_54254 = c[1]; Value side7_54255 = c[2]; 
Value out10_54256 = Value(array());
{ double i_54257 = std::floor((num(a2_54253) / G.STEP3_973));
for (; less(Value(({ double t115410 = i_54257; (t115410 * G.STEP3_973); })), b_54254, 0); (i_54257 = (i_54257 + 1.0))) {
if (truthy(({ const Value t115411 = self; ({ const Value t115412[] = {Value(i_54257), side7_54255}; invoke(t115411, NM(101), SITE(78025), t115412, uint32_t(2)); }); }))) {
{
Value l_54258 = ({ const Value t115413 = out10_54256; ({ const Value t115414[] = {Value((-1.0))}; invoke(t115413, NM(53), SITE(78026), t115414, uint32_t(1)); }); });
if (truthy(({ const Value t115417 = l_54258; !truthy(t115417) ? t115417 : Value(({ Value t115416 = element(l_54258, 1.0); equal(t115416, Value(({ double t115415 = i_54257; (t115415 * G.STEP3_973); }))); })); }))) {
(void)({ const Value t115418 = l_54258; const Value t115419 = Value(1.0); const Value t115420 = element(t115418, t115419); const Value t115421 = add(t115420, Value(G.STEP3_973)); put(t115418, t115419, t115421); t115421; });
} else {
(void)({ const Value t115422 = out10_54256; ({ const Value t115423[] = {listed({Value(({ double t115424 = i_54257; (t115424 * G.STEP3_973); })), Value(({ double t115425 = (i_54257 + 1.0); (t115425 * G.STEP3_973); }))})}; invoke(t115422, NM(2), SITE(78027), t115423, uint32_t(1)); }); });
}
}
}
} }
return out10_54256;
}
// function 30494
Value w8362(const Call& c) { (void)c;     Value g_54622 = c[0]; 
return Value(!truthy(get(g_54622, NM(2823), SITE(78966))));
}
// pieces 30791
Value w8400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54797 = c[0]; Value i_54798 = c[1]; 
return ({ const Value t117252 = get(self, NM(183), SITE(79650)); ({ const Value t117253[] = {Value(function(w8401, "", 1, {i_54798, K_54797}, 2))}; invoke(t117252, NM(16), SITE(79651), t117253, uint32_t(1)); }); });
}
// steps 31178
Value w8415(const Call& c) { (void)c;     Value who4_54841 = c[0]; Value list5_54842 = c[1]; Value t117343 = c[2]; if (t117343.undef()) t117343 = Value(object()); Value o_54843 = t117343; 
return Value(function(w8416, "", 1, {who4_54841, o_54843, list5_54842}, 0));
}
// function 31377
Value w8444(const Call& c) { (void)c;   const Value S37_54920 = c.fn->held_()[0]; const Value o_54919 = c.fn->held_()[1];  Value a2_54934 = c[0]; 
const Value t117857 = listOf(({ const Value t117854 = S37_54920; ({ const Value t117855[] = {({ const Value t117856 = get(o_54919, NM(963), SITE(80095)); truthy(t117856) ? t117856 : listed({listed({TX(1166), TX(676)}), listed({TX(1009), TX(623)}), listed({TX(1010), ({ 0.0; undefined; })}), listed({TX(866), ({ 0.0; undefined; })}), listed({TX(1166), TX(676)})}); })}; invoke(t117854, NM(919), SITE(80096), t117855, uint32_t(1)); }); })); Value p_54935 = element(t117857, 0.0); Value h4_54936 = element(t117857, 1.0);
return ({ const Value t117858 = a2_54934; ({ const Value t117859[] = {p_54935, ({ const Value t117860 = S37_54920; ({ const Value t117861[] = {Value(4.0), Value(9.0)}; invoke(t117860, NM(115), SITE(80097), t117861, uint32_t(2)); }); }), made(SHAPE(107), {h4_54936, (equal(h4_54936, TX(676)) ? TX(1167) : ({ 0.0; undefined; }))})}; invoke(t117858, NM(922), SITE(80098), t117859, uint32_t(3)); }); });
}
// function 36010
static Sleeper g8534(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55186 = c[0]; 
Value L3_55187 = get(get(S37_55186, NM(939), SITE(81253)), NM(78), SITE(81254)); Value k_55188 = (equal(L3_55187, TX(33)) ? TX(997) : (equal(L3_55187, TX(53)) ? TX(871) : (equal(L3_55187, TX(70)) ? TX(1028) : (truthy(({ const Value t119471 = S37_55186; ({ const Value t119472[] = {Value(0.5)}; invoke(t119471, NM(221), SITE(81255), t119472, uint32_t(1)); }); })) ? TX(6740) : TX(6741))))); bool walks2_55189 = equal(k_55188, TX(1028)); Value n3_55190 = ({ const Value t119473 = S37_55186; ({ const Value t119474[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t119473, NM(919), SITE(81256), t119474, uint32_t(3)); }); }); Value l_55191 = Value(array()); Value c2_55192 = ({ const Value t119475 = S37_55186; ({ const Value t119476[] = {TX(694), get(S37_55186, NM(7), SITE(81257)), get(S37_55186, NM(108), SITE(81258)), Value(30.0)}; invoke(t119475, NM(933), SITE(81259), t119476, uint32_t(4)); }); }); Value side7_55193 = ({ const Value t119477 = S37_55186; ({ const Value t119478[] = {Value((-1.0)), Value(1.0)}; invoke(t119477, NM(919), SITE(81260), t119478, uint32_t(2)); }); });
(void)({ c2_55192; undefined; });
{ double i_55197 = 0.0;
for (; less(Value(i_55197), n3_55190, 0); (i_55197 = (i_55197 + 1.0))) {
(void)({ const Value t119480 = l_55191; ({ const Value t119481[] = {({ const Value t119482 = S37_55186; ({ const Value t119483[] = {k_55188, null, made(SHAPE(1436), {(walks2_55189 ? (less(side7_55193, Value(0.0), 1) ? Value(({ double t119484 = (num(element(get(S37_55186, NM(322), SITE(81261)), 0.0)) - 1.0); (t119484 - (i_55197 * 0.6)); })) : ({ Value t119485 = add(element(get(S37_55186, NM(322), SITE(81262)), 1.0), Value(1.0)); add(t119485, Value((i_55197 * 0.6))); })) : Value(({ Value t119486 = get(S37_55186, NM(7), SITE(81263)); (num(t119486) - (num(side7_55193) * (9.0 + (i_55197 * 1.3)))); }))), ({ Value t119489 = get(S37_55186, NM(108), SITE(81264)); add(t119489, ({ const Value t119487 = S37_55186; ({ const Value t119488[] = {Value((-0.3)), Value(0.3)}; invoke(t119487, NM(115), SITE(81265), t119488, uint32_t(2)); }); })); }), (walks2_55189 ? Value(0.0) : ({ const Value t119490 = S37_55186; ({ const Value t119491[] = {Value(4.0), Value(6.0)}; invoke(t119490, NM(115), SITE(81266), t119491, uint32_t(2)); }); })), (equal(k_55188, TX(6741)) ? ({ const Value t119492 = S37_55186; ({ const Value t119493[] = {Value(1.15), Value(1.3)}; invoke(t119492, NM(115), SITE(81267), t119493, uint32_t(2)); }); }) : Value(1.0)), side7_55193})}; invoke(t119482, NM(921), SITE(81268), t119483, uint32_t(3)); }); })}; invoke(t119480, NM(2), SITE(81269), t119481, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t119494 = S37_55186; ({ Arr* t119495 = array(1); spread(t119495, ({ const Value t119496 = l_55191; ({ const Value t119497[] = {Value(function(w8535, "", 2, {S37_55186, n3_55190, Value(walks2_55189)}, 2))}; invoke(t119496, NM(16), SITE(81270), t119497, uint32_t(1)); }); })); const Value t119495r = invoke(t119494, NM(270), SITE(81271), t119495->a, uint32_t(t119495->n)); keep(t119495); t119495r; }); })});
Value jobs_55194 = ({ const Value t119498 = l_55191; ({ const Value t119499[] = {Value(function(w8537, "", 1, {S37_55186}, 2))}; invoke(t119498, NM(16), SITE(81272), t119499, uint32_t(1)); }); });
Value q2_55195 = ({ const Value t119500 = jobs_55194; ({ const Value t119501[] = {Value(function(w8539, "", 1, {S37_55186}, 2))}; invoke(t119500, NM(16), SITE(81273), t119501, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119502 = S37_55186; ({ const Value t119503[] = {Value(function(w8540, "", 0, {q2_55195, S37_55186}, 2)), Value(40.0)}; invoke(t119502, NM(935), SITE(81274), t119503, uint32_t(2)); }); })});
for (Walk t119504(q2_55195); t119504.next();) { Value j_55205 = t119504.now();
(void)({ const bool t119505 = true; set(j_55205, NM(860), Value(t119505), SITE(81275)); t119505; });
}
Value to_55196 = ({ const Value t119506 = S37_55186; ({ const Value t119507[] = {Value((-1.0)), Value(1.0)}; invoke(t119506, NM(919), SITE(81276), t119507, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119508 = S37_55186; ({ Arr* t119509 = array(1); spread(t119509, ({ const Value t119510 = l_55191; ({ const Value t119511[] = {Value(function(w8542, "", 2, {S37_55186, Value(walks2_55189), to_55196}, 2))}; invoke(t119510, NM(16), SITE(81277), t119511, uint32_t(1)); }); })); const Value t119509r = invoke(t119508, NM(270), SITE(81278), t119509->a, uint32_t(t119509->n)); keep(t119509); t119509r; }); })});
co_return undefined;
}
Value w8534(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8534(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36033
static Sleeper g8543(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_55186 = c.fn->held_()[0]; const Value i_55207 = c.fn->held_()[1]; const Value b_55206 = c.fn->held_()[2]; const bool walks2_55189 = truthy(c.fn->held_()[3]); const Value to_55196 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t119547 = S37_55186; ({ const Value t119548[] = {Value((num(i_55207) * num(({ const Value t119549 = S37_55186; ({ const Value t119550[] = {Value(0.05), Value(0.3)}; invoke(t119549, NM(115), SITE(81302), t119550, uint32_t(2)); }); }))))}; invoke(t119547, NM(856), SITE(81303), t119548, uint32_t(1)); }); })});
(void)({ const double t119551 = 1.0; set(b_55206, NM(923), Value(t119551), SITE(81304)); t119551; });
if (walks2_55189) {
(void)(co_await Each{({ const Value t119552 = b_55206; ({ const Value t119553[] = {to_55196, made(SHAPE(181), {Value(1.6)})}; invoke(t119552, NM(924), SITE(81305), t119553, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t119554 = b_55206; ({ const Value t119555[] = {({ Value t119558 = get(b_55206, NM(7), SITE(81306)); add(t119558, Value((num(to_55196) * num(({ const Value t119556 = S37_55186; ({ const Value t119557[] = {Value(12.0), Value(16.0)}; invoke(t119556, NM(115), SITE(81307), t119557, uint32_t(2)); }); }))))); }), ({ const Value t119559 = S37_55186; ({ const Value t119560[] = {Value(6.0), Value(9.0)}; invoke(t119559, NM(115), SITE(81308), t119560, uint32_t(2)); }); }), made(SHAPE(256), {Value(false)})}; invoke(t119554, NM(940), SITE(81309), t119555, uint32_t(3)); }); })});
}
(void)({ const bool t119561 = true; set(b_55206, NM(928), Value(t119561), SITE(81310)); t119561; });
co_return undefined;
}
Value w8543(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8543(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36200
static Sleeper g8557(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_55249 = c.fn->held_()[0]; const Value S37_55248 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t119884 = c2_55249; ({ const Value t119885[] = {add(element(get(S37_55248, NM(322), SITE(81547)), 1.0), Value(1.0)), get(G.Z_1125, NM(341), SITE(81548)), made(SHAPE(181), {Value(1.4)})}; invoke(t119884, NM(918), SITE(81549), t119885, uint32_t(3)); }); })});
(void)({ const bool t119886 = true; set(c2_55249, NM(928), Value(t119886), SITE(81550)); t119886; });
co_return undefined;
}
Value w8557(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8557(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37923
Value w8713(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_55760 = c.fn->held_()[0]; const Value P14_55752 = c.fn->held_()[1]; const Value b_55761 = c.fn->held_()[2];  const Value t121604 = c[0]; needObject(t121604); Value e_55762 = get(t121604, NM(82), SITE(83088)); 
double X_55763 = ({ Value t121605 = add(a2_55760, P14_55752); (num(t121605) - num(get(e_55762, NM(7), SITE(83089)))); }); double Y_55764 = ({ double t121606 = (30.0 - num(b_55761)); (t121606 - num(get(e_55762, NM(8), SITE(83090)))); });
return Value((({ Value t121609 = ({ const Value t121607[] = {Value(({ double t121608 = (X_55763 * num(get(e_55762, NM(128), SITE(83091)))); (t121608 + (Y_55764 * num(get(e_55762, NM(77), SITE(83092))))); }))}; call(G.abs7_1162, undefined, t121607, uint32_t(1)); }); less(t121609, add(get(e_55762, NM(95), SITE(83093)), Value(0.25)), 0); }) && ({ Value t121612 = ({ const Value t121610[] = {Value(({ double t121611 = (Y_55764 * num(get(e_55762, NM(128), SITE(83094)))); (t121611 - (X_55763 * num(get(e_55762, NM(77), SITE(83095))))); }))}; call(G.abs7_1162, undefined, t121610, uint32_t(1)); }); less(t121612, add(get(e_55762, NM(96), SITE(83096)), Value(0.25)), 0); })));
}
// parasol 38279
Value w8775(const Call& c) { Globals& G = *now_; (void)c;     Value K_56075 = c[0]; Value a2_56076 = c[1]; Value x_56077 = c[2]; Value y_56078 = c[3]; Value m3_56079 = c[4]; Value t_56080 = c[5]; Value line8_56081 = c[6]; 
Value P14_56082 = ({ const Value t122135[] = {K_56075, a2_56076, x_56077, y_56078, m3_56079, line8_56081}; call(G.pen2_1184, undefined, t122135, uint32_t(6)); });
(void)({ const Value t122136 = P14_56082; ({ const Value t122137[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t122138[] = {TX(6804)}; call(t_56080, undefined, t122138, uint32_t(1)); })}; invoke(t122136, NM(48), SITE(83415), t122137, uint32_t(2)); }); });
(void)({ const Value t122139 = P14_56082; ({ const Value t122140[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t122141[] = {({ const Value t122142 = get(a2_56076, NM(149), SITE(83416)); truthy(t122142) ? t122142 : TX(838); })}; call(t_56080, undefined, t122141, uint32_t(1)); })}; invoke(t122139, NM(278), SITE(83417), t122140, uint32_t(2)); }); });
return undefined;
}
// bag 38289
Value w8777(const Call& c) { Globals& G = *now_; (void)c;     Value K_56091 = c[0]; Value a2_56092 = c[1]; Value x_56093 = c[2]; Value y_56094 = c[3]; Value m3_56095 = c[4]; Value t_56096 = c[5]; Value line8_56097 = c[6]; 
return ({ const Value t122152 = ({ const Value t122151[] = {K_56091, a2_56092, x_56093, y_56094, m3_56095, line8_56097}; call(G.pen2_1184, undefined, t122151, uint32_t(6)); }); ({ const Value t122153[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t122154[] = {({ const Value t122155 = get(a2_56092, NM(149), SITE(83421)); truthy(t122155) ? t122155 : TX(362); })}; call(t_56096, undefined, t122154, uint32_t(1)); })}; invoke(t122152, NM(82), SITE(83422), t122153, uint32_t(5)); }); });
}
// can 38292
Value w8780(const Call& c) { Globals& G = *now_; (void)c;     Value K_56112 = c[0]; Value a2_56113 = c[1]; Value x_56114 = c[2]; Value y_56115 = c[3]; Value m3_56116 = c[4]; Value t_56117 = c[5]; Value line8_56118 = c[6]; 
return ({ const Value t122166 = ({ const Value t122165[] = {K_56112, a2_56113, x_56114, y_56115, m3_56116, line8_56118}; call(G.pen2_1184, undefined, t122165, uint32_t(6)); }); ({ const Value t122167[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t122168[] = {({ const Value t122169 = get(a2_56113, NM(149), SITE(83426)); truthy(t122169) ? t122169 : TX(829); })}; call(t_56117, undefined, t122168, uint32_t(1)); })}; invoke(t122166, NM(82), SITE(83427), t122167, uint32_t(5)); }); });
}
// draw 41304
Value w8900(const Call& c) { Globals& G = *now_; (void)c;     Value x_56826 = c[0]; Value w_56827 = c[1]; Value h4_56828 = c[2]; Value r_56829 = c[3]; 
(void)({ const Value t123767 = TX(6848); set(x_56826, NM(25), t123767, SITE(84608)); t123767; });
(void)({ const Value t123768 = x_56826; ({ const Value t123769[] = {Value(0.0), Value(0.0), w_56827, h4_56828}; invoke(t123768, NM(44), SITE(84609), t123769, uint32_t(4)); }); });
(void)({ const Value t123770[] = {x_56826, w_56827, h4_56828, r_56829, listed({TX(6849), TX(6850), TX(6851), TX(6852)}), Value(26.0), Value(0.35)}; call(G.cloudy_1257, undefined, t123770, uint32_t(7)); });
{ double i_56830 = 0.0;
for (; (i_56830 < 150.0); (i_56830 = (i_56830 + 1.0))) {
{
Value t_56831 = call(r_56829, undefined, nullptr, uint32_t(0)); double X_56832 = (num(w_56827) * num(t_56831)); double Y_56833 = ({ double t123774 = (num(h4_56828) * (0.62 - (0.3 * num(t_56831)))); (t123774 + ({ double t123773 = ({ double t123772 = (num(h4_56828) * 0.3); (t123772 * (num(call(r_56829, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t123773 * num(call(r_56829, undefined, nullptr, uint32_t(0)))); })); }); double R3_56834 = (num(h4_56828) * (0.05 + (0.16 * num(call(r_56829, undefined, nullptr, uint32_t(0)))))); Value g_56835 = ({ const Value t123775 = x_56826; ({ const Value t123776[] = {Value(X_56832), Value(Y_56833), Value(0.0), Value(X_56832), Value(Y_56833), Value(R3_56834)}; invoke(t123775, NM(42), SITE(84610), t123776, uint32_t(6)); }); });
(void)({ const Value t123777 = g_56835; ({ const Value t123778[] = {Value(0.0), TX(6853)}; invoke(t123777, NM(43), SITE(84611), t123778, uint32_t(2)); }); });
(void)({ const Value t123779 = g_56835; ({ const Value t123780[] = {Value(1.0), TX(6854)}; invoke(t123779, NM(43), SITE(84612), t123780, uint32_t(2)); }); });
(void)({ const Value t123781 = g_56835; set(x_56826, NM(25), t123781, SITE(84613)); t123781; });
(void)({ const Value t123782 = x_56826; ({ const Value t123783[] = {Value((X_56832 - R3_56834)), Value((Y_56833 - R3_56834)), Value((2.0 * R3_56834)), Value((2.0 * R3_56834))}; invoke(t123782, NM(44), SITE(84614), t123783, uint32_t(4)); }); });
}
} }
{ double i_56836 = 0.0;
for (; (i_56836 < 520.0); (i_56836 = (i_56836 + 1.0))) {
{
(void)({ const double t123785 = (0.3 + (0.7 * num(call(r_56829, undefined, nullptr, uint32_t(0))))); set(x_56826, NM(45), Value(t123785), SITE(84615)); t123785; });
(void)({ const Value t123787 = ({ Value t123786 = listed({TX(265), TX(6855), TX(6856)}); element(t123786, Jmod(i_56836, 3.0)); }); set(x_56826, NM(25), t123787, SITE(84616)); t123787; });
double s2_56837 = ((Jpow(num(call(r_56829, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t123788 = x_56826; invoke(t123788, NM(159), SITE(84617), nullptr, uint32_t(0)); });
(void)({ const Value t123789 = x_56826; ({ const Value t123790[] = {Value((num(call(r_56829, undefined, nullptr, uint32_t(0))) * num(w_56827))), Value((num(call(r_56829, undefined, nullptr, uint32_t(0))) * num(h4_56828))), Value(s2_56837), Value(0.0), Value(7.0)}; invoke(t123789, NM(175), SITE(84618), t123790, uint32_t(5)); }); });
(void)({ const Value t123791 = x_56826; invoke(t123791, NM(161), SITE(84619), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t123792 = 1.0; set(x_56826, NM(45), Value(t123792), SITE(84620)); t123792; });
return undefined;
}
// idOf 41486
Value w8923(const Call& c) { (void)c;     Value name_56948 = c[0]; 
double h4_56949 = 7.0;
for (Walk t123999(Value(toStr(name_56948))); t123999.next();) { Value c2_56950 = t123999.now();
(void)(h4_56949 = Jmod(num(({ double t124002 = (h4_56949 * 31.0); add(Value(t124002), ({ const Value t124000 = c2_56950; ({ const Value t124001[] = {Value(0.0)}; invoke(t124000, NM(150), SITE(84721), t124001, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_56949);
}
// function 44752
Value w8992(const Call& c) { (void)c;     Value q2_57158 = c[0]; 
return element(q2_57158, 1.0);
}
// bench 46129
Value w9034(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_1525;
}
// engineSize 46147
Value w9052(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_1513;
}
// film 48519
Value w9287(const Call& c) { (void)c;     Value i_58464 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_58464))));
}
// fits 48613
Value w9296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_58489 = c[0]; 
Value T4_58490 = ({ const Value t126848 = ({ const Value t126847 = get(self, NM(508), SITE(86126)); !t126847.none() ? t126847 : get(self, NM(2443), SITE(86127)); }); !t126848.none() ? t126848 : Value(12.0); }); double h4_58491 = Jmod((Jmod(num(get(self, NM(122), SITE(86128))), 24.0) + 24.0), 24.0); double night11_58492 = (((h4_58491 < 7.5) || (h4_58491 > 21.0)) ? 1.0 : 0.0); Value arid_58493 = ({ const Value t126849 = get(self, NM(478), SITE(86129)); truthy(t126849) ? t126849 : Value(0.0); }); double sea_58494 = (((equal(get(get(self, NM(78), SITE(86130)), NM(49), SITE(86131)), TX(33)) || equal(get(get(self, NM(78), SITE(86132)), NM(49), SITE(86133)), TX(653))) || equal(get(get(self, NM(78), SITE(86134)), NM(49), SITE(86135)), TX(70))) ? 1.0 : 0.0);
if (equal(k_58489, TX(6933))) {
return Value((truthy(arid_58493) ? 0.0 : ({ double t126850 = (((h4_58491 > 1.0) && (h4_58491 < 8.0)) ? 1.0 : ((((h4_58491 > 22.0) || (h4_58491 <= 1.0)) || ((h4_58491 < 10.0) && less(T4_58490, Value(8.0), 0))) ? 0.5 : 0.0)); (t126850 * (less(T4_58490, Value(22.0), 1) ? 0.1 : (less(T4_58490, Value(12.0), 0) ? 1.4 : 1.0))); })));
}
if (equal(k_58489, TX(6934))) {
return Value((truthy(({ const bool t126852 = less(T4_58490, Value((-1.0)), 0); !t126852 ? Value(t126852) : ({ const double t126851 = night11_58492; truthy(t126851) ? Value(t126851) : Value((h4_58491 < 10.0)); }); })) ? 2.0 : 0.0));
}
if (equal(k_58489, TX(3225))) {
return Value((((less(T4_58490, Value(24.0), 1) && (h4_58491 > 10.0)) && (h4_58491 < 17.0)) ? 2.0 : 0.0));
}
if (equal(k_58489, TX(6935))) {
return Value((less(T4_58490, Value(14.0), 1) ? (((h4_58491 > 13.0) && (h4_58491 < 22.0)) ? 1.0 : 0.25) : 0.0));
}
if (equal(k_58489, TX(6936))) {
return Value((less(T4_58490, Value(12.0), 1) ? 1.0 : 0.0));
}
if (equal(k_58489, TX(6937))) {
return Value(((less(T4_58490, Value(16.0), 1) && !truthy(sea_58494)) ? 1.0 : (less(T4_58490, Value(16.0), 1) ? 0.5 : 0.0)));
}
if (equal(k_58489, TX(6938))) {
return Value((truthy(({ const double t126853 = sea_58494; !truthy(t126853) ? Value(t126853) : Value(less(T4_58490, Value(18.0), 1)); })) ? 1.0 : 0.0));
}
if (equal(k_58489, TX(6939))) {
return Value((less(T4_58490, Value((-2.0)), 0) ? 1.0 : 0.0));
}
if (equal(k_58489, TX(6940))) {
return arid_58493;
}
if ((((equal(k_58489, TX(6941)) || equal(k_58489, TX(6942))) || equal(k_58489, TX(6943))) || equal(k_58489, TX(3222)))) {
return Value((truthy(arid_58493) ? 0.35 : 1.0));
}
return Value(1.0);
}
// function 48651
Value w9301(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t126875 = listOf(c[0]); Value k_58506 = element(t126875, 0.0); Value w_58507 = element(t126875, 1.0); 
return listed({k_58506, Value((num(w_58507) * num(({ const Value t126876 = self; ({ const Value t126877[] = {k_58506}; invoke(t126876, NM(2749), SITE(86149), t126877, uint32_t(1)); }); }))))});
}
// paper 49370
Value w9356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58790 = c[0]; Value e_58791 = c[1]; Value c2_58792 = c[2]; Value P14_58793 = c[3]; Value t_58794 = c[4]; 
(void)({ const Value t127983 = ({ const Value t127982[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P14_58793, undefined, t127982, uint32_t(1)); }); set(c2_58792, NM(25), t127983, SITE(87137)); t127983; });
{ double i_58795 = 0.0;
for (; (i_58795 < 3.0); (i_58795 = (i_58795 + 1.0))) {
{
double a2_58796 = ({ double t127985 = (num(t_58794) * (5.0 + i_58795)); (t127985 + (i_58795 * 2.0)); }); double x_58797 = (((-i_58795) * 1.1) + (0.4 * std::sin((a2_58796 * 0.5)))); double y_58798 = (0.5 * std::sin(((a2_58796 * 0.7) + i_58795)));
(void)({ const Value t127986 = c2_58792; invoke(t127986, NM(159), SITE(87138), nullptr, uint32_t(0)); });
(void)({ const Value t127987 = c2_58792; ({ const Value t127988[] = {Value((x_58797 - (0.24 * std::cos(a2_58796)))), Value((y_58798 - 0.15))}; invoke(t127987, NM(166), SITE(87139), t127988, uint32_t(2)); }); });
(void)({ const Value t127989 = c2_58792; ({ const Value t127990[] = {Value((x_58797 + (0.24 * std::cos(a2_58796)))), Value(((y_58798 - 0.15) + (0.2 * std::sin(a2_58796))))}; invoke(t127989, NM(165), SITE(87140), t127990, uint32_t(2)); }); });
(void)({ const Value t127991 = c2_58792; ({ const Value t127992[] = {Value((x_58797 + (0.2 * std::cos(a2_58796)))), Value((y_58798 + 0.2))}; invoke(t127991, NM(165), SITE(87141), t127992, uint32_t(2)); }); });
(void)({ const Value t127993 = c2_58792; ({ const Value t127994[] = {Value((x_58797 - (0.24 * std::cos(a2_58796)))), Value(((y_58798 + 0.16) - (0.2 * std::sin(a2_58796))))}; invoke(t127993, NM(165), SITE(87142), t127994, uint32_t(2)); }); });
(void)({ const Value t127995 = c2_58792; invoke(t127995, NM(164), SITE(87143), nullptr, uint32_t(0)); });
(void)({ const Value t127996 = c2_58792; invoke(t127996, NM(161), SITE(87144), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// veilOver 50270
Value w9426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59202 = c[0]; Value z_59203 = c[1]; 
const Value t129290 = K_59202; needObject(t129290); Value c2_59204 = get(t129290, NM(128), SITE(88157)); Value box10_59205 = get(t129290, NM(82), SITE(88158)); Value right_59206 = get(t129290, NM(300), SITE(88159)); Value css12_59207 = get(t129290, NM(233), SITE(88160)); Value L3_59208 = get(t129290, NM(171), SITE(88161)); Value yh_59209 = get(t129290, NM(612), SITE(88162)); Value bot_59210 = get(t129290, NM(294), SITE(88163)); Value here3_59211 = get(t129290, NM(120), SITE(88164)); double a2_59212 = (1.0 - std::exp(({ double t129291 = ((-2.1) * num(z_59203)); (t129291 / num(get(here3_59211, NM(184), SITE(88165)))); })));
if ((a2_59212 < 0.03)) {
return undefined;
}
Value g_59213 = ({ const Value t129292 = c2_59204; ({ const Value t129293[] = {Value(0.0), get(box10_59205, NM(8), SITE(88166)), Value(0.0), add(yh_59209, Value(2.0))}; invoke(t129292, NM(265), SITE(88167), t129293, uint32_t(4)); }); });
(void)({ const Value t129294 = g_59213; ({ const Value t129295[] = {Value(0.0), ({ const Value t129296[] = {get(L3_59208, NM(13), SITE(88168)), Value(a2_59212)}; call(css12_59207, undefined, t129296, uint32_t(2)); })}; invoke(t129294, NM(43), SITE(88169), t129295, uint32_t(2)); }); });
(void)({ const Value t129297 = g_59213; ({ const Value t129298[] = {Value(1.0), ({ const Value t129299[] = {get(L3_59208, NM(274), SITE(88170)), Value(a2_59212)}; call(css12_59207, undefined, t129299, uint32_t(2)); })}; invoke(t129297, NM(43), SITE(88171), t129298, uint32_t(2)); }); });
(void)({ const Value t129300 = g_59213; set(c2_59204, NM(25), t129300, SITE(88172)); t129300; });
(void)({ const Value t129301 = c2_59204; ({ const Value t129302[] = {get(box10_59205, NM(7), SITE(88173)), get(box10_59205, NM(8), SITE(88174)), Value((num(right_59206) - num(get(box10_59205, NM(7), SITE(88175))))), Value((num(bot_59210) - num(get(box10_59205, NM(8), SITE(88176)))))}; invoke(t129301, NM(44), SITE(88177), t129302, uint32_t(4)); }); });
return undefined;
}
// fronts 50346
Value w9436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59257 = c[0]; 
const Value t129381 = K_59257; needObject(t129381); Value c2_59258 = get(t129381, NM(128), SITE(88259)); Value box10_59259 = get(t129381, NM(82), SITE(88260)); Value right_59260 = get(t129381, NM(300), SITE(88261)); Value f3_59261 = get(t129381, NM(181), SITE(88262)); Value s2_59262 = get(t129381, NM(77), SITE(88263)); Value st4_59263 = get(t129381, NM(121), SITE(88264)); Value css12_59264 = get(t129381, NM(233), SITE(88265)); Value mixc16_59265 = get(t129381, NM(234), SITE(88266)); Value L3_59266 = get(t129381, NM(171), SITE(88267)); Value yh_59267 = get(t129381, NM(612), SITE(88268)); Value here3_59268 = get(t129381, NM(120), SITE(88269)); double z_59269 = 9000.0; double clear2_59270 = std::exp(((-6000.0) / num(get(here3_59268, NM(184), SITE(88270)))));
if ((clear2_59270 < 0.04)) {
return undefined;
}
double dX_59271 = 300.0; double W8_59272 = ((dX_59271 * num(f3_59261)) / z_59269); Value dark5_59273 = ({ const Value t129382[] = {({ const Value t129383[] = {get(L3_59266, NM(13), SITE(88271)), get(L3_59266, NM(78), SITE(88272)), Value(0.55)}; call(mixc16_59265, undefined, t129383, uint32_t(3)); }), get(L3_59266, NM(274), SITE(88273)), Value(0.1)}; call(mixc16_59265, undefined, t129382, uint32_t(3)); }); Value low9_59274 = ({ const Value t129384[] = {get(L3_59266, NM(274), SITE(88274)), get(L3_59266, NM(78), SITE(88275)), Value(0.4)}; call(mixc16_59265, undefined, t129384, uint32_t(3)); }); Value own8_59275 = get(here3_59268, NM(103), SITE(88276)); double top2_59276 = ({ Value t129385 = get(box10_59259, NM(8), SITE(88277)); Jmax(num(t129385), (num(yh_59267) - 210.0)); });
bool any2_59277 = false;
Value l_59278 = Value(array()); Value c0_59279 = ({ const Value t129386 = K_59257; ({ const Value t129387[] = {s2_59262, Value(1000000000.0)}; invoke(t129386, NM(296), SITE(88278), t129387, uint32_t(2)); }); }); double i0_59280 = std::floor((num(add(s2_59262, Value(((((num(get(box10_59259, NM(7), SITE(88279))) - 60.0) - num(c0_59279)) * z_59269) / num(f3_59261))))) / dX_59271)); double many4_59281 = (std::ceil((((num(right_59260) - num(get(box10_59259, NM(7), SITE(88280)))) + 120.0) / W8_59272)) + 1.0);
{ double j_59289 = 0.0;
for (; (j_59289 < many4_59281); (j_59289 = (j_59289 + 1.0))) {
{
double X_59290 = ((i0_59280 + j_59289) * dX_59271); Value x_59291 = add(c0_59279, Value((((X_59290 - num(s2_59262)) * num(f3_59261)) / z_59269))); double u_59292 = (X_59290 / 400.0); double i_59293 = std::floor(u_59292); Value a2_59294 = ({ const Value t129389 = self; ({ const Value t129390[] = {Value((i_59293 * 400.0)), get(st4_59263, NM(122), SITE(88281))}; invoke(t129389, NM(2935), SITE(88282), t129390, uint32_t(2)); }); }); Value b_59295 = ({ const Value t129391 = self; ({ const Value t129392[] = {Value(((i_59293 * 400.0) + 400.0)), get(st4_59263, NM(122), SITE(88283))}; invoke(t129391, NM(2935), SITE(88284), t129392, uint32_t(2)); }); }); double q3_59296 = (u_59292 - i_59293); Value r_59297 = ({ const Value t129393[] = {element(a2_59294, 0.0), element(b_59295, 0.0), Value(q3_59296)}; call(G.mix3_221, undefined, t129393, uint32_t(3)); }); double v_59298 = ({ double t129395 = (num(({ const Value t129394[] = {r_59297, Value(0.06), Value(0.75)}; call(G.ease_223, undefined, t129394, uint32_t(3)); })) * clear2_59270); (t129395 * (1.0 - (0.6 * num(own8_59275)))); });
if ((v_59298 > 0.02)) {
(void)(any2_59277 = true);
}
(void)({ const Value t129396 = l_59278; ({ const Value t129397[] = {x_59291, Value((v_59298 * (0.72 + (0.28 * num(({ const Value t129398[] = {Value(7.0), Value(3.0), Value((X_59290 / 800.0))}; call(G.noise_225, undefined, t129398, uint32_t(3)); }))))))}; invoke(t129396, NM(2), SITE(88285), t129397, uint32_t(2)); }); });
}
} }
if (!any2_59277) {
return undefined;
}
if (!G.DOM9_1478) {
return undefined;
}
double n3_59282 = (num(lengthOf(l_59278, SITE(88286))) / 2.0); double H6_59283 = 48.0; Value q2_59284 = ({ const Value t129400 = self; Value t129399 = get(t129400, NM(2936), SITE(88287)); if (!truthy(t129399)) { t129399 = ({ const Value t129401 = global(NM(5), SITE(88289)); ({ const Value t129402[] = {TX(18)}; invoke(t129401, NM(39), SITE(88290), t129402, uint32_t(1)); }); }); set(t129400, NM(2936), t129399, SITE(88288)); } t129399; });
if ((!equal(get(q2_59284, NM(27), SITE(88291)), Value(n3_59282)) || !equal(get(q2_59284, NM(40), SITE(88292)), Value(H6_59283)))) {
{
(void)({ const double t129403 = n3_59282; set(q2_59284, NM(27), Value(t129403), SITE(88293)); t129403; });
(void)({ const double t129404 = H6_59283; set(q2_59284, NM(40), Value(t129404), SITE(88294)); t129404; });
}
}
Value d_59285 = ({ const Value t129405 = q2_59284; ({ const Value t129406[] = {TX(19)}; invoke(t129405, NM(41), SITE(88295), t129406, uint32_t(1)); }); }); Value e_59286 = ({ const Value t129407 = d_59285; ({ const Value t129408[] = {Value(0.0), Value(0.0), Value(0.0), Value(H6_59283)}; invoke(t129407, NM(265), SITE(88296), t129408, uint32_t(4)); }); });
(void)({ const Value t129409 = d_59285; ({ const Value t129410[] = {Value(0.0), Value(0.0), Value(n3_59282), Value(H6_59283)}; invoke(t129409, NM(1770), SITE(88297), t129410, uint32_t(4)); }); });
Value hang2_59287 = ({ const Value t129411[] = {Value(({ double t129412 = ((top2_59276 + 20.0) - num(get(box10_59259, NM(8), SITE(88298)))); (t129412 / (num(yh_59267) - num(get(box10_59259, NM(8), SITE(88299))))); })), Value(0.0), Value(0.4)}; call(G.clamp4_220, undefined, t129411, uint32_t(3)); });
(void)({ const Value t129413 = e_59286; ({ const Value t129414[] = {Value(0.0), ({ const Value t129415[] = {dark5_59273, Value(0.0)}; call(css12_59264, undefined, t129415, uint32_t(2)); })}; invoke(t129413, NM(43), SITE(88300), t129414, uint32_t(2)); }); });
(void)({ const Value t129416 = e_59286; ({ const Value t129417[] = {hang2_59287, ({ const Value t129418[] = {dark5_59273, Value(0.0)}; call(css12_59264, undefined, t129418, uint32_t(2)); })}; invoke(t129416, NM(43), SITE(88301), t129417, uint32_t(2)); }); });
(void)({ const Value t129419 = e_59286; ({ const Value t129420[] = {add(hang2_59287, Value(0.3)), ({ const Value t129421[] = {dark5_59273, Value(0.5)}; call(css12_59264, undefined, t129421, uint32_t(2)); })}; invoke(t129419, NM(43), SITE(88302), t129420, uint32_t(2)); }); });
(void)({ const Value t129422 = e_59286; ({ const Value t129423[] = {Value(0.84), ({ const Value t129424[] = {dark5_59273, Value(0.62)}; call(css12_59264, undefined, t129424, uint32_t(2)); })}; invoke(t129422, NM(43), SITE(88303), t129423, uint32_t(2)); }); });
(void)({ const Value t129425 = e_59286; ({ const Value t129426[] = {Value(1.0), ({ const Value t129427[] = {low9_59274, Value(0.5)}; call(css12_59264, undefined, t129427, uint32_t(2)); })}; invoke(t129425, NM(43), SITE(88304), t129426, uint32_t(2)); }); });
(void)({ const Value t129428 = e_59286; set(d_59285, NM(25), t129428, SITE(88305)); t129428; });
{ double i_59299 = 0.0;
for (; (i_59299 < n3_59282); (i_59299 = (i_59299 + 1.0))) {
if (less(element(l_59278, ((i_59299 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t129430 = Jmin(1.0, num(element(l_59278, ((i_59299 * 2.0) + 1.0)))); set(d_59285, NM(45), Value(t129430), SITE(88306)); t129430; });
(void)({ const Value t129431 = d_59285; ({ const Value t129432[] = {Value(i_59299), Value(0.0), Value(1.0), Value(H6_59283)}; invoke(t129431, NM(44), SITE(88307), t129432, uint32_t(4)); }); });
}
}
} }
(void)({ const double t129433 = 1.0; set(d_59285, NM(45), Value(t129433), SITE(88308)); t129433; });
(void)({ const Value t129434 = c2_59258; invoke(t129434, NM(31), SITE(88309), nullptr, uint32_t(0)); });
Value lean5_59288 = ({ const Value t129435[] = {Value(((-num(get(here3_59268, NM(273), SITE(88310)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp4_220, undefined, t129435, uint32_t(3)); });
(void)({ const Value t129436 = c2_59258; ({ const Value t129437[] = {Value(1.0), Value(0.0), Value((-num(lean5_59288))), Value(1.0), Value((num(lean5_59288) * num(yh_59267))), Value(0.0)}; invoke(t129436, NM(1498), SITE(88311), t129437, uint32_t(6)); }); });
(void)({ const Value t129438 = c2_59258; ({ const Value t129439[] = {q2_59284, element(l_59278, 0.0), get(box10_59259, NM(8), SITE(88312)), Value((n3_59282 * W8_59272)), Value((num(yh_59267) - num(get(box10_59259, NM(8), SITE(88313)))))}; invoke(t129438, NM(46), SITE(88314), t129439, uint32_t(5)); }); });
(void)({ const Value t129440 = c2_59258; invoke(t129440, NM(38), SITE(88315), nullptr, uint32_t(0)); });
return undefined;
}
// function 50454
Value w9448(const Call& c) { (void)c;   const Value R3_59301 = c.fn->held_()[0];  Value i_59357 = c[0]; 
return add(element(get(R3_59301, NM(1386), SITE(88460)), i_59357), Value(0.55));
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
// wide4 50792
double f9468(Value z_59694, Value box10_59679, double E2_59685, Value f3_59680) { 
return ((({ Value t130181 = get(box10_59679, NM(4), SITE(88979)); (num(t130181) * num(add(z_59694, Value(E2_59685)))); }) / num(f3_59680)) + 6.0);
}
// ease5 51010
Value w9482(const Call& c) { Globals& G = *now_; (void)c;     Value u_59995 = c[0]; 
(void)(u_59995 = ({ const Value t130606[] = {u_59995}; call(G.clamp8_1486, undefined, t130606, uint32_t(1)); }));
return Value(({ double t130608 = ({ Value t130607 = u_59995; (num(t130607) * num(u_59995)); }); (t130608 * (3.0 - (2.0 * num(u_59995)))); }));
}
// function 51176
Value w9501(const Call& c) { (void)c;   const Value q2_60078 = c.fn->held_()[0];  const Value t130737 = listOf(c[0]); Value u_60079 = element(t130737, 0.0); Value v_60080 = element(t130737, 1.0); 
return ({ const Value t130738 = q2_60078; ({ const Value t130739[] = {u_60079, v_60080}; invoke(t130738, NM(43), SITE(89376), t130739, uint32_t(2)); }); });
}
// clip 51211
Value w9506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60107 = c[0]; Value b_60108 = c[1]; Value w_60109 = c[2]; Value h4_60110 = c[3]; Value f3_60111 = c[4]; Value t130772 = c[5]; if (t130772.undef()) t130772 = Value(0.0); Value r_60112 = t130772; 
Value x_60113 = get(self, NM(7), SITE(89403));
(void)({ const Value t130773 = x_60113; invoke(t130773, NM(31), SITE(89404), nullptr, uint32_t(0)); });
(void)({ const Value t130774 = x_60113; invoke(t130774, NM(159), SITE(89405), nullptr, uint32_t(0)); });
if (truthy(r_60112)) { (void)({ const Value t130775 = x_60113; ({ const Value t130776[] = {a2_60107, b_60108, w_60109, h4_60110, r_60112}; invoke(t130775, NM(1507), SITE(89406), t130776, uint32_t(5)); }); });
 } else { (void)({ const Value t130777 = x_60113; ({ const Value t130778[] = {a2_60107, b_60108, w_60109, h4_60110}; invoke(t130777, NM(214), SITE(89407), t130778, uint32_t(4)); }); });
 }
(void)({ const Value t130779 = x_60113; invoke(t130779, NM(290), SITE(89408), nullptr, uint32_t(0)); });
(void)({ const Value t130780[] = {self}; call(f3_60111, undefined, t130780, uint32_t(1)); });
(void)({ const Value t130781 = x_60113; invoke(t130781, NM(38), SITE(89409), nullptr, uint32_t(0)); });
return undefined;
}
// function 51287
Value w9516(const Call& c) { (void)c;   const Value s2_60139 = c.fn->held_()[0];  Value p2_60148 = c[0]; 
(void)({ const Value t130879 = p2_60148; ({ const Value t130880[] = {TX(6987), ({ const Value t130881 = get(s2_60139, NM(535), SITE(89472)); truthy(t130881) ? t130881 : TX(6846); })}; invoke(t130879, NM(217), SITE(89473), t130880, uint32_t(2)); }); });
(void)({ const Value t130882 = p2_60148; ({ const Value t130883[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1649), Value(0.01)}; invoke(t130882, NM(183), SITE(89474), t130883, uint32_t(3)); }); });
return undefined;
}
// function 51723
Value w9559(const Call& c) { (void)c;   const Value p_60296 = c.fn->held_()[0];  const Value t131432 = listOf(c[0]); Value a2_60298 = element(t131432, 0.0); Value w_60299 = element(t131432, 1.0); Value h4_60300 = element(t131432, 2.0); Value c2_60301 = element(t131432, 3.0); Value t_60302 = element(t131432, 4.0); 
(void)({ const Value t131433 = p_60296; ({ const Value t131434[] = {a2_60298, Value(0.0), w_60299, h4_60300, ({ const Value t131435 = p_60296; ({ const Value t131436[] = {a2_60298, Value(0.0), add(a2_60298, w_60299), Value(0.0), listed({Value(0.0), TX(5160)}), listed({Value(0.3), c2_60301}), listed({Value(1.0), TX(4509)})}; invoke(t131435, NM(236), SITE(89760), t131436, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t131433, NM(126), SITE(89761), t131434, uint32_t(7)); }); });
if (truthy(t_60302)) {
{
(void)({ const Value t131437 = p_60296; ({ const Value t131438[] = {add(a2_60298, Value(0.008)), Value((num(h4_60300) * 0.3)), Value((num(w_60299) - 0.016)), Value((num(h4_60300) * 0.36)), TX(3856), Value(0.0)}; invoke(t131437, NM(126), SITE(89762), t131438, uint32_t(6)); }); });
(void)({ const Value t131439 = p_60296; ({ const Value t131440[] = {t_60302, add(a2_60298, Value((num(w_60299) / 2.0))), Value((num(h4_60300) * 0.38)), Value((num(h4_60300) * 0.22)), TX(4000)}; invoke(t131439, NM(122), SITE(89763), t131440, uint32_t(5)); }); });
}
}
return undefined;
}
// state 52194
Value w9632(const Call& c) { (void)c;      
return made(SHAPE(1569), {Value(0.0)});
}
// hex3 53482
Value w9682(const Call& c) { (void)c;     Value s2_60781 = c[0]; 
return ({ const Value t132421 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t132422[] = {Value(function(w9683, "", 1, {s2_60781}, 2))}; invoke(t132421, NM(16), SITE(90422), t132422, uint32_t(1)); }); });
}
// runOf 60206
Value w9891(const Call& c) { (void)c;     Value i_62038 = c[0]; 
double d_62039 = (truthy(double(i32(num(get(i_62038, NM(106), SITE(92217)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_62040 = get(i_62038, NM(106), SITE(92218));
return made(SHAPE(1587), {Value(function(w9892, "X", 1, {i_62038, Value(d_62039), sd_62040}, 2)), Value(function(w9893, "w", 1, {sd_62040}, 2))});
}
// function 60654
Value w9955(const Call& c) { (void)c;   const Value c2_62264 = c.fn->held_()[0];   
return ({ const Value t136082 = c2_62264; invoke(t136082, NM(161), SITE(92619), nullptr, uint32_t(0)); });
}
// function 61097
Value w9993(const Call& c) { Globals& G = *now_; (void)c;     Value e_62441 = c[0]; 
return ({ const Value t136254 = ({ const Value t136253[] = {e_62441}; call(G.open3_1839, undefined, t136253, uint32_t(1)); }); !truthy(t136254) ? t136254 : Value(less(get(get(e_62441, NM(120), SITE(92770)), NM(40), SITE(92771)), Value(2150.0), 0)); });
}
// function 61237
Value w10014(const Call& c) { (void)c;     Value __62526 = c[0]; Value e_62527 = c[1]; 
return listed({add(Value((-4.0)), e_62527), Value((2.1 - (0.3 * std::sin(((num(e_62527) / 8.0) * M_PI)))))});
}
// night 64718
Value w10319(const Call& c) { (void)c;     Value e_64043 = c[0]; 
return Value(less(get(e_64043, NM(203), SITE(95173)), Value(0.75), 1));
}
// dip 65241
Value w10347(const Call& c) { Globals& G = *now_; (void)c;     Value z_64089 = c[0]; 
return Value((232.0 * num(({ const Value t140236[] = {z_64089, Value(5000.0), Value(14500.0)}; call(G.ease_223, undefined, t140236, uint32_t(3)); }))));
}
// duster 65668
Value w10368(const Call& c) { Globals& G = *now_; (void)c;     Value t_64161 = c[0]; 
double V3_64162 = 46.0; double L3_64163 = 190.0; double R3_64164 = 85.0; const Value t140324 = listOf(({ const Value t140323[] = {t_64161, Value(V3_64162), Value(L3_64163), Value(R3_64164)}; call(G.lap_2033, undefined, t140323, uint32_t(4)); })); Value x_64165 = element(t140324, 0.0); Value off3_64166 = element(t140324, 1.0); Value h4_64167 = element(t140324, 2.0); double up6_64169 = f10369(x_64165, L3_64163, R3_64164); double dir_64170 = (less(h4_64167, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1640), {x_64165, off3_64166, h4_64167, Value(up6_64169), Value((std::atan((f10369(add(x_64165, Value(dir_64170)), L3_64163, R3_64164) - up6_64169)) * std::fabs(num(h4_64167)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_64165))) / 14.0))))});
}
// floorOf 65675
Value w10370(const Call& c) { (void)c;     Value K_64173 = c[0]; Value X_64174 = c[1]; Value z_64175 = c[2]; 
double h4_64176 = (-1000000000.0);
{ double e_64177 = (-3.0);
for (; (e_64177 <= 3.0); (e_64177 = (e_64177 + 1.0))) {
(void)(h4_64176 = ({ double t140328 = h4_64176; Jmax(t140328, num(({ const Value t140326 = get(K_64173, NM(78), SITE(95241)); ({ const Value t140327[] = {add(X_64174, Value((e_64177 * 60.0))), z_64175}; invoke(t140326, NM(53), SITE(95242), t140327, uint32_t(2)); }); }))); }));
} }
return Value(h4_64176);
}
// beds 65737
Value w10381(const Call& c) { Globals& G = *now_; (void)c;     Value K_64232 = c[0]; Value P14_64233 = c[1]; Value l_64234 = c[2]; Value q2_64235 = c[3]; Value t140430 = c[4]; if (t140430.undef()) t140430 = Value(6.0); Value n3_64236 = t140430; Value t140431 = c[5]; if (t140431.undef()) t140431 = Value(0.3); Value al_64237 = t140431; 
(void)({ const Value t140432 = P14_64233; ({ const Value t140433[] = {l_64234, ({ const Value t140434 = K_64232; ({ const Value t140435[] = {q2_64235, Value(0.3)}; invoke(t140434, NM(281), SITE(95318), t140435, uint32_t(2)); }); })}; invoke(t140432, NM(245), SITE(95319), t140433, uint32_t(2)); }); });
Value xs_64238 = ({ const Value t140436 = l_64234; ({ const Value t140437[] = {Value(function(w10382, "", 1, {}, 2))}; invoke(t140436, NM(16), SITE(95320), t140437, uint32_t(1)); }); }); Value ys_64239 = ({ const Value t140438 = l_64234; ({ const Value t140439[] = {Value(function(w10383, "", 1, {}, 2))}; invoke(t140438, NM(16), SITE(95321), t140439, uint32_t(1)); }); }); double a2_64240 = num(({ const Value t140440 = global(NM(14), SITE(95322)); ({ Arr* t140441 = array(1); spread(t140441, xs_64238); const Value t140441r = invoke(t140440, NM(287), SITE(95323), t140441->a, uint32_t(t140441->n)); keep(t140441); t140441r; }); })); double b_64241 = num(({ const Value t140442 = global(NM(14), SITE(95324)); ({ Arr* t140443 = array(1); spread(t140443, xs_64238); const Value t140443r = invoke(t140442, NM(288), SITE(95325), t140443->a, uint32_t(t140443->n)); keep(t140443); t140443r; }); })); double y02_64242 = num(({ const Value t140444 = global(NM(14), SITE(95326)); ({ Arr* t140445 = array(1); spread(t140445, ys_64239); const Value t140445r = invoke(t140444, NM(287), SITE(95327), t140445->a, uint32_t(t140445->n)); keep(t140445); t140445r; }); })); double y12_64243 = num(({ const Value t140446 = global(NM(14), SITE(95328)); ({ Arr* t140447 = array(1); spread(t140447, ys_64239); const Value t140447r = invoke(t140446, NM(288), SITE(95329), t140447->a, uint32_t(t140447->n)); keep(t140447); t140447r; }); })); Value c2_64244 = get(K_64232, NM(128), SITE(95330));
(void)({ const Value t140448 = c2_64244; invoke(t140448, NM(31), SITE(95331), nullptr, uint32_t(0)); });
(void)({ const Value t140449 = P14_64233; ({ const Value t140450[] = {l_64234}; invoke(t140449, NM(244), SITE(95332), t140450, uint32_t(1)); }); });
(void)({ const Value t140451 = c2_64244; invoke(t140451, NM(290), SITE(95333), nullptr, uint32_t(0)); });
{ double e_64247 = 0.0;
for (; less(Value(e_64247), n3_64236, 0); (e_64247 = (e_64247 + 1.0))) {
{
double u_64248 = (({ double t140454 = e_64247; (t140454 + (0.5 * num(({ const Value t140453[] = {n3_64236, Value(e_64247)}; call(G.hash_224, undefined, t140453, uint32_t(2)); })))); }) / num(n3_64236)); Value y_64249 = ({ const Value t140455[] = {Value(y02_64242), Value(y12_64243), Value(u_64248)}; call(G.mix3_221, undefined, t140455, uint32_t(3)); }); double h4_64250 = ({ double t140457 = ((y12_64243 - y02_64242) / num(n3_64236)); (t140457 * (0.24 + (0.3 * num(({ const Value t140456[] = {Value(e_64247), n3_64236}; call(G.hash_224, undefined, t140456, uint32_t(2)); }))))); }); Value p_64251 = Value(array());
{ double k_64252 = 0.0;
for (; (k_64252 <= 8.0); (k_64252 = (k_64252 + 1.0))) {
(void)({ const Value t140459 = p_64251; ({ const Value t140460[] = {listed({({ const Value t140461[] = {Value(a2_64240), Value(b_64241), Value((k_64252 / 8.0))}; call(G.mix3_221, undefined, t140461, uint32_t(3)); }), ({ Value t140463 = add(y_64249, Value(h4_64250)); add(t140463, Value((((y12_64243 - y02_64242) * 0.012) * (num(({ const Value t140462[] = {Value(e_64247), Value(k_64252)}; call(G.hash_224, undefined, t140462, uint32_t(2)); })) - 0.5)))); })})}; invoke(t140459, NM(2), SITE(95334), t140460, uint32_t(1)); }); });
} }
{ double k_64253 = 8.0;
for (; (k_64253 >= 0.0); (k_64253 = (k_64253 - 1.0))) {
(void)({ const Value t140465 = p_64251; ({ const Value t140466[] = {listed({({ const Value t140467[] = {Value(a2_64240), Value(b_64241), Value((k_64253 / 8.0))}; call(G.mix3_221, undefined, t140467, uint32_t(3)); }), add(y_64249, Value((((y12_64243 - y02_64242) * 0.012) * (num(({ const Value t140468[] = {Value(e_64247), Value(k_64253), Value(1.0)}; call(G.hash_224, undefined, t140468, uint32_t(3)); })) - 0.5))))})}; invoke(t140465, NM(2), SITE(95335), t140466, uint32_t(1)); }); });
} }
(void)({ const Value t140469 = P14_64233; ({ const Value t140470[] = {p_64251}; invoke(t140469, NM(244), SITE(95336), t140470, uint32_t(1)); }); });
(void)({ const Value t140475 = ({ const Value t140471 = K_64232; ({ const Value t140472[] = {({ const Value t140473 = get(K_64232, NM(171), SITE(95337)); ({ const Value t140474[] = {(truthy(double(i32(e_64247) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t140473, NM(267), SITE(95338), t140474, uint32_t(1)); }); }), Value((num(al_64237) * (0.3 + (0.7 * num(get(get(K_64232, NM(171), SITE(95339)), NM(263), SITE(95340)))))))}; invoke(t140471, NM(233), SITE(95341), t140472, uint32_t(2)); }); }); set(c2_64244, NM(25), t140475, SITE(95342)); t140475; });
(void)({ const Value t140476 = c2_64244; invoke(t140476, NM(161), SITE(95343), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t140477 = c2_64244; invoke(t140477, NM(38), SITE(95344), nullptr, uint32_t(0)); });
return undefined;
}
// minetown 66867
Value w10489(const Call& c) { Globals& G = *now_; (void)c;     Value K_64931 = c[0]; Value i_64932 = c[1]; Value T4_64933 = c[2]; 
Value g_64934 = ({ const Value t142432 = K_64931; ({ const Value t142433[] = {Value(1.0), get(T4_64933, NM(235), SITE(96514))}; invoke(t142432, NM(30), SITE(96515), t142433, uint32_t(2)); }); }); Value P14_64935 = ({ const Value t142434[] = {K_64931, T4_64933, made(SHAPE(1274), {g_64934, Value((less(({ const Value t142435 = T4_64933; ({ const Value t142436[] = {Value(1.0)}; invoke(t142435, NM(126), SITE(96516), t142436, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142434, uint32_t(3)); }); Value s2_64936 = get(i_64932, NM(106), SITE(96517));
(void)({ const Value t142437 = P14_64935; ({ const Value t142438[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t142439 = K_64931; ({ const Value t142440[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t142439, NM(281), SITE(96518), t142440, uint32_t(2)); }); })}; invoke(t142437, NM(245), SITE(96519), t142438, uint32_t(2)); }); });

{ double q2_64939 = 3.0;
for (; (q2_64939 >= 0.0); (q2_64939 = (q2_64939 - 1.0))) {
{ double e_64940 = 0.0;
for (; ({ double t142443 = e_64940; (t142443 < (8.0 - q2_64939)); }); (e_64940 = (e_64940 + 1.0))) {
{
double a2_64941 = ({ double t142446 = ({ double t142444 = ((-56.0) + (e_64940 * 14.0)); (t142444 + (q2_64939 * 7.0)); }); (t142446 + (5.0 * num(({ const Value t142445[] = {s2_64936, Value(e_64940), Value(q2_64939)}; call(G.hash_224, undefined, t142445, uint32_t(3)); })))); }); double b_64942 = ((({ double t142448 = ({ Value t142447 = f10490(a2_64941); Jmin(num(t142447), num(f10490((a2_64941 + 8.0)))); }); (t142448 * (q2_64939 + 0.2)); }) / 3.6) - 1.0); double w_64943 = (7.0 + (2.4 * num(({ const Value t142449[] = {s2_64936, Value(e_64940), Value((q2_64939 + 5.0))}; call(G.hash_224, undefined, t142449, uint32_t(3)); })))); Value c2_64944 = ({ Value t142451 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t142451, double(i32((num(({ const Value t142450[] = {s2_64936, Value(e_64940), Value((q2_64939 + 9.0))}; call(G.hash_224, undefined, t142450, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t142452 = P14_64935; ({ const Value t142453[] = {Value(a2_64941), Value((b_64942 - 2.0)), Value(w_64943), Value(5.6), Value(2.2), c2_64944, ({ Value t142455 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t142455, double(i32((num(({ const Value t142454[] = {s2_64936, Value(e_64940), Value((q2_64939 + 11.0))}; call(G.hash_224, undefined, t142454, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t142452, NM(253), SITE(96520), t142453, uint32_t(8)); }); });
(void)({ const Value t142456 = P14_64935; ({ const Value t142457[] = {Value((a2_64941 + 1.0)), Value((b_64942 + 0.8)), Value(2.0), Value(1.0), Value((w_64943 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t142458 = add(s2_64936, Value(e_64940)); add(t142458, Value((q2_64939 * 9.0))); })}; invoke(t142456, NM(254), SITE(96521), t142457, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t142459 = P14_64935; ({ const Value t142460[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t142459, NM(246), SITE(96522), t142460, uint32_t(3)); }); });
(void)({ const Value t142461 = P14_64935; ({ const Value t142462[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t142461, NM(82), SITE(96523), t142462, uint32_t(5)); }); });
(void)({ const Value t142463 = P14_64935; ({ const Value t142464[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t142463, NM(82), SITE(96524), t142464, uint32_t(5)); }); });
(void)({ const Value t142465 = P14_64935; ({ const Value t142466[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_64936, Value(object())}; invoke(t142465, NM(254), SITE(96525), t142466, uint32_t(10)); }); });
(void)({ const Value t142467 = P14_64935; ({ const Value t142468[] = {TX(7780), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t142467, NM(37), SITE(96526), t142468, uint32_t(5)); }); });
(void)({ const Value t142469 = P14_64935; ({ const Value t142470[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t142469, NM(82), SITE(96527), t142470, uint32_t(5)); }); });
(void)({ const Value t142471 = P14_64935; ({ const Value t142472[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t142471, NM(82), SITE(96528), t142472, uint32_t(5)); }); });
(void)({ const Value t142473 = P14_64935; ({ const Value t142474[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t142473, NM(245), SITE(96529), t142474, uint32_t(2)); }); });
return undefined;
}
// function 67115
Value w10515(const Call& c) { (void)c;   const Value a2_65092 = c.fn->held_()[0];  Value __65093 = c[0]; Value e_65094 = c[1]; 
return listed({Value(({ Value t142929 = add(a2_65092, Value(3.0)); (num(t142929) - (3.05 * std::cos(((M_PI * num(e_65094)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_65094)) / 8.0)))))});
}
// bouldering 67382
Value w10553(const Call& c) { Globals& G = *now_; (void)c;     Value K_65300 = c[0]; Value q2_65301 = c[1]; Value T4_65302 = c[2]; 
Value P14_65303 = f126(K_65300, T4_65302, undefined);
(void)({ const Value t143386[] = {P14_65303, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_65301, NM(110), SITE(97136))}; call(G.rockOf_2076, undefined, t143386, uint32_t(6)); });
(void)({ const Value t143387 = P14_65303; ({ const Value t143388[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t143387, NM(82), SITE(97137), t143388, uint32_t(5)); }); });
double u_65304 = (0.5 - (0.5 * std::cos(num(({ double t143389 = (num(get(K_65300, NM(123), SITE(97138))) * 0.25); add(Value(t143389), get(q2_65301, NM(110), SITE(97139))); }))))); double b_65305 = (0.4 + (2.0 * u_65304));
(void)({ const Value t143390[] = {K_65300, get(q2_65301, NM(108), SITE(97140)), ({ const Value t143391 = P14_65303; ({ const Value t143392[] = {Value(((-2.9) + (0.1 * std::fabs((b_65305 - 1.2)))))}; invoke(t143391, NM(83), SITE(97141), t143392, uint32_t(1)); }); }), ({ const Value t143393 = P14_65303; ({ const Value t143394[] = {Value((b_65305 - 0.2))}; invoke(t143393, NM(241), SITE(97142), t143394, uint32_t(1)); }); }), Value(((num(get(q2_65301, NM(110), SITE(97143))) * 3.0) + 7.0)), made(SHAPE(1657), {Value(1.0), TX(7790), TX(7791), made(SHAPE(1374), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K_65300, NM(123), SITE(97144))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_2066, undefined, t143390, uint32_t(6)); });
(void)({ const Value t143395[] = {K_65300, q2_65301, Value((-4.6)), made(SHAPE(4), {TX(959), Value(1.0)})}; call(G.one4_2065, undefined, t143395, uint32_t(4)); });
(void)({ const Value t143396[] = {K_65300, q2_65301, Value(3.8), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t143396, uint32_t(5)); });
return undefined;
}
// campfire 67403
Value w10555(const Call& c) { Globals& G = *now_; (void)c;     Value K_65311 = c[0]; Value q2_65312 = c[1]; Value T4_65313 = c[2]; 
Value P14_65314 = f126(K_65311, T4_65313, undefined); double n3_65315 = (3.0 + double(i32((num(({ const Value t143413 = T4_65313; ({ const Value t143414[] = {Value(1.0)}; invoke(t143413, NM(126), SITE(97156), t143414, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_65316 = 0.0;
for (; (e_65316 < 7.0); (e_65316 = (e_65316 + 1.0))) {
(void)({ const Value t143416 = P14_65314; ({ const Value t143417[] = {Value(((-0.75) + (e_65316 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t143416, NM(231), SITE(97157), t143417, uint32_t(5)); }); });
} }
(void)({ const Value t143418[] = {K_65311, P14_65314, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_2077, undefined, t143418, uint32_t(5)); });
{ double e_65317 = 0.0;
for (; (e_65317 < n3_65315); (e_65317 = (e_65317 + 1.0))) {
{
Value d_65318 = ({ Value t143420 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t143420, e_65317); });
(void)({ const Value t143421[] = {K_65311, q2_65312, d_65318, made(SHAPE(1641), {TX(866), Value((less(d_65318, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_65317) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_65317)}; call(G.one4_2065, undefined, t143421, uint32_t(5)); });
}
} }
(void)({ const Value t143422[] = {P14_65314, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t143423 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t143423, Jmod(std::fabs(num(get(q2_65312, NM(110), SITE(97158)))), 3.0)); })}; call(G.tent_2074, undefined, t143422, uint32_t(5)); });
if (less(({ const Value t143424 = T4_65313; ({ const Value t143425[] = {Value(5.0)}; invoke(t143424, NM(126), SITE(97159), t143425, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t143426[] = {K_65311, q2_65312, Value(9.0), TX(1284), Value(5.4), ({ Value t143427 = G.PAINT2_2069; element(t143427, Jmod(std::fabs(num(get(q2_65312, NM(110), SITE(97160)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2070, undefined, t143426, uint32_t(7)); });
}
return undefined;
}
// kayaks 67916
Value w10612(const Call& c) { Globals& G = *now_; (void)c;     Value K_65621 = c[0]; Value q2_65622 = c[1]; Value T4_65623 = c[2]; 
if (!truthy(({ const Value t144170[] = {K_65621, q2_65622}; call(G.byWater_2060, undefined, t144170, uint32_t(2)); }))) {
return undefined;
}
Value P14_65624 = f126(K_65621, T4_65623, undefined);
{ double e_65625 = 0.0;
for (; (e_65625 < 4.0); (e_65625 = (e_65625 + 1.0))) {
(void)({ const Value t144172 = P14_65624; ({ const Value t144173[] = {listed({listed({Value(((-4.0) + (e_65625 * 0.2))), Value((0.1 + (e_65625 * 0.3)))}), listed({Value(((-3.4) + (e_65625 * 0.2))), Value((0.36 + (e_65625 * 0.3)))}), listed({Value((1.0 + (e_65625 * 0.2))), Value((0.36 + (e_65625 * 0.3)))}), listed({Value((1.8 + (e_65625 * 0.2))), Value((0.12 + (e_65625 * 0.3)))}), listed({Value(((-1.0) + (e_65625 * 0.2))), Value((0.02 + (e_65625 * 0.3)))})}), ({ Value t144174 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t144174, e_65625); })}; invoke(t144172, NM(245), SITE(97614), t144173, uint32_t(2)); }); });
} }
(void)({ const Value t144175[] = {P14_65624, TX(7839), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_2071, undefined, t144175, uint32_t(7)); });
if (truthy(({ const Value t144176[] = {K_65621}; call(G.out5_2062, undefined, t144176, uint32_t(1)); }))) {
{
(void)({ const Value t144177[] = {K_65621, q2_65622, Value(2.6), made(SHAPE(1288), {Value(1.0), TX(625)})}; call(G.one4_2065, undefined, t144177, uint32_t(4)); });
(void)({ const Value t144178[] = {K_65621, q2_65622, Value(6.4), made(SHAPE(183), {Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t144178, uint32_t(5)); });
}
}
return undefined;
}
// c0 68681
Value f10690(Value P14_66098, Value q2_66100) { Globals& G = *now_; 
Value l_66105 = ({ const Value t145416[] = {Value(12.0), Value(function(w10691, "", 1, {}, 2))}; call(G.ring_2090, undefined, t145416, uint32_t(2)); });
(void)({ const Value t145417 = P14_66098; ({ const Value t145418[] = {listed({l_66105}), q2_66100, Value(Jmax(1.4, (1.2 * num(get(P14_66098, NM(235), SITE(98379))))))}; invoke(t145417, NM(246), SITE(98380), t145418, uint32_t(3)); }); });
return undefined;
}
// behind3 69196
Value w10731(const Call& c) { (void)c;     Value K_66372 = c[0]; 
(void)f2550(K_66372);
(void)f2570(K_66372);
return undefined;
}
// function 69789
Value w10764(const Call& c) { (void)c;     const Value t146308 = listOf(c[0]); Value a2_66513 = element(t146308, 0.0); Value b_66514 = element(t146308, 1.0); 
return listed({a2_66513, Value((num(b_66514) - 0.008))});
}
// fruitstall 70485
Value w10893(const Call& c) { Globals& G = *now_; (void)c;     Value K_67021 = c[0]; Value q2_67022 = c[1]; Value T4_67023 = c[2]; 
Value P14_67024 = ({ const Value t147130[] = {K_67021, q2_67022, T4_67023}; call(G.straight2_2158, undefined, t147130, uint32_t(3)); }); Value wood4_67025 = ({ const Value t147131 = T4_67023; ({ const Value t147132[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t147131, NM(161), SITE(99286), t147132, uint32_t(1)); }); }); Value cl_67026 = ({ const Value t147133 = T4_67023; ({ const Value t147134[] = {({ Value t147137 = G.STRONG_2149; element(t147137, double(i32((num(({ const Value t147135 = T4_67023; ({ const Value t147136[] = {Value(2.0)}; invoke(t147135, NM(126), SITE(99287), t147136, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t147133, NM(161), SITE(99288), t147134, uint32_t(1)); }); });
if (less(({ const Value t147138 = T4_67023; ({ const Value t147139[] = {Value(3.0)}; invoke(t147138, NM(126), SITE(99289), t147139, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147140[] = {K_67021, P14_67024, Value(0.0), Value(3.6), Value(2.15), cl_67026}; call(G.shade4_2168, undefined, t147140, uint32_t(6)); });
} else {
(void)({ const Value t147141[] = {K_67021, P14_67024, Value(0.2), cl_67026}; call(G.parasol_2169, undefined, t147141, uint32_t(4)); });
}
(void)({ const Value t147142[] = {K_67021, P14_67024, T4_67023, Value(0.0), Value(3.0), wood4_67025}; call(G.table6_2167, undefined, t147142, uint32_t(6)); });
(void)({ const Value t147143[] = {T4_67023, P14_67024, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_2171, undefined, t147143, uint32_t(6)); });
{ double e_67027 = 0.0;
for (; (e_67027 < 3.0); (e_67027 = (e_67027 + 1.0))) {
{
(void)({ const Value t147145 = P14_67024; ({ const Value t147146[] = {Value(((-1.4) + (e_67027 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t147147 = T4_67023; ({ const Value t147148[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t147147, NM(161), SITE(99290), t147148, uint32_t(1)); }); })}; invoke(t147145, NM(82), SITE(99291), t147146, uint32_t(5)); }); });
(void)({ const Value t147149[] = {T4_67023, P14_67024, Value(((-1.38) + (e_67027 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_2171, undefined, t147149, uint32_t(7)); });
}
} }
(void)({ Value t147150 = add(get(q2_67022, NM(77), SITE(99292)), Value(0.5)); Value t147151 = add(get(q2_67022, NM(108), SITE(99293)), Value(0.6)); Value t147152 = get(q2_67022, NM(110), SITE(99294)); f2610(K_67021, t147150, t147151, t147152, made(SHAPE(551), {((Jmod(num(get(K_67021, NM(123), SITE(99295))), 9.0) < 2.0) ? TX(959) : TX(61))})); });
if (less(({ const Value t147153 = T4_67023; ({ const Value t147154[] = {Value(5.0)}; invoke(t147153, NM(126), SITE(99296), t147154, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t147155 = K_67021; ({ const Value t147156[] = {Value((num(get(q2_67022, NM(77), SITE(99297))) - 2.6)), get(q2_67022, NM(108), SITE(99298)), ({ Obj* t147157 = object(2); copyInto(t147157, ({ const Value t147158 = K_67021; ({ const Value t147159[] = {add(get(q2_67022, NM(110), SITE(99299)), Value(4.0))}; invoke(t147158, NM(353), SITE(99300), t147159, uint32_t(1)); }); })); t147157->put(NM(114), Value(1.0)); Value{t147157}; })}; invoke(t147155, NM(125), SITE(99301), t147156, uint32_t(3)); }); });
}
}
if (less(({ const Value t147160 = T4_67023; ({ const Value t147161[] = {Value(6.0)}; invoke(t147160, NM(126), SITE(99302), t147161, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147162[] = {K_67021, q2_67022, made(SHAPE(1738), {TX(1287), add(get(q2_67022, NM(77), SITE(99303)), Value(6.4)), Value(5.0), TX(7964)})}; call(G.van_2172, undefined, t147162, uint32_t(3)); });
}
return undefined;
}
// P26 72781
Value w11132(const Call& c) { (void)c;     Value t_68133 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_68133 : ({ const Value t150659[] = {t_68133}; construct(global(NM(369), SITE(101590)), t150659, uint32_t(1)); }));
}
// many3 72913
Value w11156(const Call& c) { Globals& G = *now_; (void)c;     Value l_68231 = c[0]; 
return ({ const Value t150843 = global(NM(50), SITE(101714)); ({ const Value t150844[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {({ const Value t150845 = l_68231; ({ const Value t150846[] = {G.turned_2247}; invoke(t150845, NM(16), SITE(101715), t150846, uint32_t(1)); }); })})}; invoke(t150843, NM(427), SITE(101716), t150844, uint32_t(2)); }); });
}
// bamboo 72989
Value w11165(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68309 = c[0]; 
Value m3_68310 = Value(array());
{ double i_68312 = 0.0;
for (; (i_68312 < 9.0); (i_68312 = (i_68312 + 1.0))) {
{
double u_68313 = (((i_68312 / 8.0) * 2.0) - 1.0); double a2_68314 = ((u_68313 * 0.34) + (0.1 * (num(({ const Value t150935[] = {s2_68309, Value(i_68312)}; call(G.hash_224, undefined, t150935, uint32_t(2)); })) - 0.5))); double L3_68315 = (0.78 + (0.22 * num(({ const Value t150936[] = {s2_68309, Value(i_68312), Value(2.0)}; call(G.hash_224, undefined, t150936, uint32_t(3)); })))); double x12_68316 = ((std::sin(a2_68314) * L3_68315) * 0.7); double y12_68317 = ((std::cos(a2_68314) * L3_68315) * 0.78); double x2_68318 = ((x12_68316 + (u_68313 * 0.17)) + (0.06 * (num(({ const Value t150937[] = {s2_68309, Value(i_68312), Value(5.0)}; call(G.hash_224, undefined, t150937, uint32_t(3)); })) - 0.5))); double y2_68319 = (y12_68317 + 0.1);
(void)({ const Value t150938 = m3_68310; ({ const Value t150939[] = {({ const Value t150940[] = {Value((u_68313 * 0.06)), Value(0.0), Value(x12_68316), Value(y12_68317), Value(0.008), Value(0.006)}; call(G.stick3_2249, undefined, t150940, uint32_t(6)); }), ({ const Value t150941[] = {Value(x12_68316), Value(y12_68317), Value(x2_68318), Value(y2_68319), Value(0.006), Value(0.003)}; call(G.stick3_2249, undefined, t150941, uint32_t(6)); })}; invoke(t150938, NM(2), SITE(101736), t150939, uint32_t(2)); }); });
{ double e_68320 = 0.0;
for (; (e_68320 < 4.0); (e_68320 = (e_68320 + 1.0))) {
{
double v_68321 = (0.45 + (0.18 * e_68320)); Value px3_68322 = ({ const Value t150943[] = {Value((u_68313 * 0.06)), Value(x12_68316), Value(v_68321)}; call(G.mix3_221, undefined, t150943, uint32_t(3)); }); double py2_68323 = (y12_68317 * v_68321);
(void)({ const Value t150944 = m3_68310; ({ const Value t150945[] = {({ const Value t150946[] = {Value(({ double t150948 = ({ double t150947 = (num(s2_68309) * 9.0); (t150947 + (i_68312 * 5.0)); }); (t150948 + e_68320); })), add(px3_68322, Value((0.06 * (num(({ const Value t150949[] = {s2_68309, Value(i_68312), Value((e_68320 + 9.0))}; call(G.hash_224, undefined, t150949, uint32_t(3)); })) - 0.5)))), Value((py2_68323 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_2252, undefined, t150946, uint32_t(7)); })}; invoke(t150944, NM(2), SITE(101737), t150945, uint32_t(1)); }); });
}
} }
(void)({ const Value t150950 = m3_68310; ({ const Value t150951[] = {({ const Value t150952[] = {Value(({ double t150953 = (num(s2_68309) * 7.0); (t150953 + i_68312); })), Value((x2_68318 * 0.95)), Value((y2_68319 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_2252, undefined, t150952, uint32_t(7)); })}; invoke(t150950, NM(2), SITE(101738), t150951, uint32_t(1)); }); });
}
} }
Value g_68311 = ({ const Value t150954[] = {m3_68310}; call(G.many3_2248, undefined, t150954, uint32_t(1)); });
(void)({ const double t150955 = 14.0; set(g_68311, NM(1419), Value(t150955), SITE(101739)); t150955; });
(void)({ const Value t150956 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_68311, NM(337), t150956, SITE(101740)); t150956; });
return g_68311;
}
// fern 73041
Value w11168(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68343 = c[0]; 
Value m3_68344 = Value(array());
{ double i_68345 = 0.0;
for (; (i_68345 < 9.0); (i_68345 = (i_68345 + 1.0))) {
{
Value a2_68346 = ({ Value t151008 = ({ const Value t151006[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_68345 / 8.0))}; call(G.mix3_221, undefined, t151006, uint32_t(3)); }); add(t151008, Value((0.1 * (num(({ const Value t151007[] = {s2_68343, Value(i_68345)}; call(G.hash_224, undefined, t151007, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t151009 = m3_68344; ({ const Value t151010[] = {({ const Value t151011[] = {Value(0.0), Value(0.04), a2_68346, Value((0.72 + (0.3 * num(({ const Value t151012[] = {s2_68343, Value(i_68345), Value(2.0)}; call(G.hash_224, undefined, t151012, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_68346)))) + 0.04)), Value(0.1)}; call(G.frond_2253, undefined, t151011, uint32_t(6)); })}; invoke(t151009, NM(2), SITE(101754), t151010, uint32_t(1)); }); });
}
} }
return ({ const Value t151013[] = {m3_68344}; call(G.many3_2248, undefined, t151013, uint32_t(1)); });
}
// function 76195
Value w11335(const Call& c) { (void)c;     const Value t154747 = listOf(c[0]); Value a2_69639 = element(t154747, 0.0); 
return listed({listed({a2_69639, Value(0.9)}), listed({a2_69639, Value(2.3)})});
}
// ropebridge 77847
Value w11456(const Call& c) { Globals& G = *now_; (void)c;     Value K_70576 = c[0]; Value i_70577 = c[1]; Value T4_70578 = c[2]; 
Value P14_70579 = ({ const Value t157376[] = {K_70576, T4_70578, ({ const Value t157377[] = {T4_70578}; call(G.flip_2350, undefined, t157377, uint32_t(1)); })}; call(G.P02_2347, undefined, t157376, uint32_t(3)); }); Value st4_70580 = ({ const Value t157378 = T4_70578; ({ const Value t157379[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t157378, NM(240), SITE(105776), t157379, uint32_t(1)); }); });
(void)({ const Value t157380 = P14_70579; ({ const Value t157381[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st4_70580}; invoke(t157380, NM(82), SITE(105777), t157381, uint32_t(5)); }); });
{ double e_70581 = (-4.0);
for (; (e_70581 < 5.0); (e_70581 = (e_70581 + 1.0))) {
(void)({ const Value t157383 = P14_70579; ({ const Value t157384[] = {Value(((e_70581 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st4_70580}; invoke(t157383, NM(82), SITE(105778), t157384, uint32_t(5)); }); });
} }
(void)({ const Value t157385 = P14_70579; ({ const Value t157386[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st4_70580}; invoke(t157385, NM(245), SITE(105779), t157386, uint32_t(2)); }); });
(void)({ const Value t157387 = P14_70579; ({ const Value t157388[] = {({ const Value t157391 = ({ const Value t157389 = global(NM(154), SITE(105780)); ({ const Value t157390[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11457, "", 2, {}, 2))}; invoke(t157389, NM(100), SITE(105781), t157390, uint32_t(2)); }); }); ({ const Value t157392[] = {({ const Value t157393 = global(NM(154), SITE(105782)); ({ const Value t157394[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11458, "", 2, {}, 2))}; invoke(t157393, NM(100), SITE(105783), t157394, uint32_t(2)); }); })}; invoke(t157391, NM(386), SITE(105784), t157392, uint32_t(1)); }); }), ({ const Value t157395 = T4_70578; ({ const Value t157396[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t157395, NM(240), SITE(105785), t157396, uint32_t(1)); }); }), Value(1.0)}; invoke(t157387, NM(246), SITE(105786), t157388, uint32_t(3)); }); });
if (less(get(get(K_70576, NM(171), SITE(105787)), NM(203), SITE(105788)), Value(0.01), 1)) {
(void)({ const Value t157397[] = {K_70576, P14_70579, ({ Arr* t157398 = array(2); t157398->push(listed({Value(0.0), Value(46.0)})); spread(t157398, ({ const Value t157399 = global(NM(154), SITE(105789)); ({ const Value t157400[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11459, "", 2, {}, 2))}; invoke(t157399, NM(100), SITE(105790), t157400, uint32_t(2)); }); })); Value{t157398}; }), G.WARM14_2343, Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t157397, uint32_t(6)); });
}
return undefined;
}
// kasbah 77972
Value w11472(const Call& c) { Globals& G = *now_; (void)c;     Value K_70682 = c[0]; Value i_70683 = c[1]; Value T4_70684 = c[2]; 
const Value t157696 = T4_70684; needObject(t157696); Value r_70685 = get(t157696, NM(126), SITE(105957)); Value P14_70686 = ({ const Value t157697[] = {K_70682, T4_70684, ({ const Value t157698[] = {T4_70684}; call(G.flip_2350, undefined, t157698, uint32_t(1)); }), Value(2.0)}; call(G.P02_2347, undefined, t157697, uint32_t(4)); }); Value q2_70687 = ({ Value t157700 = G.MUD_2364; element(t157700, double(i32((num(({ const Value t157699[] = {Value(2.0)}; call(r_70685, undefined, t157699, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_70688 = ({ const Value t157701 = T4_70684; ({ const Value t157702[] = {q2_70687}; invoke(t157701, NM(240), SITE(105958), t157702, uint32_t(1)); }); }); Value dk_70689 = ({ const Value t157703 = T4_70684; ({ const Value t157704[] = {({ const Value t157705 = K_70682; ({ const Value t157706[] = {q2_70687, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t157705, NM(234), SITE(105959), t157706, uint32_t(3)); }); })}; invoke(t157703, NM(240), SITE(105960), t157704, uint32_t(1)); }); });
(void)({ const Value t157707 = P14_70686; ({ const Value t157708[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_70689}; invoke(t157707, NM(82), SITE(105961), t157708, uint32_t(5)); }); });
{ double y_70690 = 0.0;
for (; (y_70690 < 2.0); (y_70690 = (y_70690 + 1.0))) {
{ double e_70691 = 0.0;
for (; (e_70691 < 5.0); (e_70691 = (e_70691 + 1.0))) {
(void)({ const Value t157711 = P14_70686; ({ const Value t157712[] = {listed({listed({Value((((-6.6) + (e_70691 * 3.0)) - 0.4)), Value((2.0 + (y_70690 * 3.0)))}), listed({Value((((-6.6) + (e_70691 * 3.0)) - 0.4)), Value((3.0 + (y_70690 * 3.0)))}), listed({Value((((-6.6) + (e_70691 * 3.0)) - 0.4)), Value((3.6 + (y_70690 * 3.0))), Value(((-6.6) + (e_70691 * 3.0))), Value((3.7 + (y_70690 * 3.0)))}), listed({Value((((-6.6) + (e_70691 * 3.0)) + 0.4)), Value((3.6 + (y_70690 * 3.0))), Value((((-6.6) + (e_70691 * 3.0)) + 0.4)), Value((3.0 + (y_70690 * 3.0)))}), listed({Value((((-6.6) + (e_70691 * 3.0)) + 0.4)), Value((2.0 + (y_70690 * 3.0)))})}), ({ const Value t157713[] = {K_70682, ({ const Value t157714[] = {Value(({ double t157715 = (10.0 + e_70691); (t157715 + (y_70690 * 5.0)); }))}; call(r_70685, undefined, t157714, uint32_t(1)); }), G.OIL_2346}; call(G.pane3_2237, undefined, t157713, uint32_t(3)); })}; invoke(t157711, NM(481), SITE(105962), t157712, uint32_t(2)); }); });
} }
} }
for (Walk t157716(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t157716.next();) { const Value t157717 = listOf(t157716.now()); Value a2_70692 = element(t157717, 0.0); Value h4_70693 = element(t157717, 1.0);
{
(void)({ const Value t157718 = P14_70686; ({ const Value t157719[] = {listed({listed({Value((num(a2_70692) - 2.6)), Value(0.0)}), listed({Value((num(a2_70692) - 1.9)), h4_70693}), listed({add(a2_70692, Value(1.9)), h4_70693}), listed({add(a2_70692, Value(2.6)), Value(0.0)})}), col_70688}; invoke(t157718, NM(245), SITE(105963), t157719, uint32_t(2)); }); });
for (Walk t157720(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t157720.next();) { Value d_70694 = t157720.now();
(void)({ const Value t157721 = P14_70686; ({ const Value t157722[] = {listed({listed({add(a2_70692, d_70694), h4_70693}), listed({add(add(a2_70692, d_70694), Value(0.1)), add(h4_70693, Value(0.9))}), listed({add(add(a2_70692, d_70694), Value(0.55)), add(h4_70693, Value(1.3))}), listed({add(add(a2_70692, d_70694), Value(1.0)), add(h4_70693, Value(0.9))}), listed({add(add(a2_70692, d_70694), Value(1.1)), h4_70693})}), col_70688}; invoke(t157721, NM(245), SITE(105964), t157722, uint32_t(2)); }); });
}
if (less(get(T4_70684, NM(235), SITE(105965)), Value(2.4), 1)) {
{
(void)({ const Value t157723 = P14_70686; ({ const Value t157724[] = {listed({listed({listed({Value((num(a2_70692) - 1.8)), Value((num(h4_70693) - 0.7))}), listed({add(a2_70692, Value(1.8)), Value((num(h4_70693) - 0.7))})}), listed({listed({Value((num(a2_70692) - 1.9)), Value((num(h4_70693) - 3.0))}), listed({add(a2_70692, Value(1.9)), Value((num(h4_70693) - 3.0))})})}), ({ const Value t157725[] = {K_70682, Value(0.26)}; call(G.shade6_2349, undefined, t157725, uint32_t(2)); }), Value(0.9)}; invoke(t157723, NM(246), SITE(105966), t157724, uint32_t(3)); }); });
{ double e_70695 = 0.0;
for (; (e_70695 < 3.0); (e_70695 = (e_70695 + 1.0))) {
(void)({ const Value t157727 = P14_70686; ({ const Value t157728[] = {listed({listed({Value(({ double t157729 = (num(a2_70692) - 1.4); (t157729 + (e_70695 * 1.1)); })), Value((num(h4_70693) - 2.6))}), listed({Value(({ double t157730 = (num(a2_70692) - 0.9); (t157730 + (e_70695 * 1.1)); })), Value((num(h4_70693) - 1.1))}), listed({Value(({ double t157731 = (num(a2_70692) - 0.4); (t157731 + (e_70695 * 1.1)); })), Value((num(h4_70693) - 2.6))})}), ({ const Value t157732[] = {K_70682, Value(0.24)}; call(G.shade6_2349, undefined, t157732, uint32_t(2)); }), Value(false)}; invoke(t157727, NM(245), SITE(105967), t157728, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t157733 = P14_70686; ({ const Value t157734[] = {Value((num(a2_70692) - 0.3)), Value((num(h4_70693) * 0.55)), Value(0.6), Value(0.9), ({ const Value t157735[] = {K_70682, ({ const Value t157736[] = {add(a2_70692, Value(40.0))}; call(r_70685, undefined, t157736, uint32_t(1)); }), G.OIL_2346}; call(G.pane3_2237, undefined, t157735, uint32_t(3)); })}; invoke(t157733, NM(82), SITE(105968), t157734, uint32_t(5)); }); });
}
}
(void)({ const Value t157737 = P14_70686; ({ const Value t157738[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t157739 = T4_70684; ({ const Value t157740[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t157739, NM(240), SITE(105969), t157740, uint32_t(1)); }); })}; invoke(t157737, NM(481), SITE(105970), t157738, uint32_t(2)); }); });
for (Walk t157741(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t157741.next();) { Value a2_70696 = t157741.now();
(void)({ Value t157744 = ({ Value t157742 = get(i_70683, NM(77), SITE(105971)); add(t157742, Value((num(get(P14_70686, NM(114), SITE(105972))) * num(a2_70696)))); }); Value t157745 = add(get(i_70683, NM(108), SITE(105973)), Value(1.0)); double t157746 = (8.0 + (4.0 * num(({ const Value t157743[] = {add(a2_70696, Value(50.0))}; call(r_70685, undefined, t157743, uint32_t(1)); })))); double t157747 = double(i32(num(a2_70696)) & i32(7.0)); f2606(K_70682, TX(8102), t157744, t157745, Value(t157746), Value(t157747), get(T4_70684, NM(240), SITE(105974)), undefined, undefined); });
}
return undefined;
}
// function 78322
Value w11505(const Call& c) { (void)c;     Value a2_70937 = c[0]; 
return listed({listed({a2_70937, Value(0.0)}), listed({a2_70937, Value(2.5)})});
}
// herders 78415
Value w11516(const Call& c) { Globals& G = *now_; (void)c;     Value K_70998 = c[0]; Value q2_70999 = c[1]; Value T4_71000 = c[2]; 
double dir_71001 = (less(({ const Value t158745 = T4_71000; ({ const Value t158746[] = {Value(1.0)}; invoke(t158745, NM(126), SITE(106582), t158746, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158748 = listOf(({ const Value t158747[] = {K_70998, T4_71000, Value(0.8), Value(36.0)}; call(G.pace2_2375, undefined, t158747, uint32_t(4)); })); Value u_71002 = element(t158748, 0.0); Value a2_71003 = element(t158748, 1.0); double n3_71004 = (5.0 + double(i32((num(({ const Value t158749 = T4_71000; ({ const Value t158750[] = {Value(2.0)}; invoke(t158749, NM(126), SITE(106583), t158750, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t158751[] = {K_70998, a2_71003, Value(function(w11517, "", 0, {Value(n3_71004), K_70998, q2_70999, Value(dir_71001), u_71002}, 2))}; call(G.faded_2376, undefined, t158751, uint32_t(3)); });
return undefined;
}
// species 79106
Value w11581(const Call& c) { (void)c;     Value r_71301 = c[0]; 
return (less(r_71301, Value(0.3), 0) ? listed({TX(1979), Value(6.0), Value(10.0)}) : (less(r_71301, Value(0.56), 0) ? listed({TX(8127), Value(2.6), Value(4.6)}) : (less(r_71301, Value(0.74), 0) ? listed({TX(7997), Value(9.0), Value(16.0)}) : (less(r_71301, Value(0.9), 0) ? listed({TX(1978), Value(6.0), Value(10.0)}) : listed({TX(88), Value(1.0), Value(2.2)})))));
}
// species 79494
Value w11593(const Call& c) { (void)c;     Value r_71313 = c[0]; Value d_71314 = c[1]; 
return (less(r_71313, Value(0.34), 0) ? listed({TX(8125), Value(9.0), Value(17.0)}) : (less(r_71313, Value(0.56), 0) ? listed({TX(73), Value(6.0), Value(11.0)}) : (less(r_71313, Value(0.72), 0) ? listed({TX(2037), Value(2.4), Value(5.0)}) : (less(r_71313, Value((0.92 - (num(d_71314) * 0.02))), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(7987), Value(1.6), Value(3.4)})))));
}
// function 79959
Value w11614(const Call& c) { (void)c;   const Value S37_71345 = c.fn->held_()[0];  Value x_71347 = c[0]; Value e_71348 = c[1]; 
if (less(({ const Value t159382 = S37_71345; ({ const Value t159383[] = {add(Value(80.0), e_71348)}; invoke(t159382, NM(126), SITE(106955), t159383, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t159384 = S37_71345; ({ const Value t159385[] = {x_71347, made(SHAPE(1804), {Value((1.0 + (0.3 * num(e_71348)))), Value((less(({ const Value t159386 = S37_71345; ({ const Value t159387[] = {add(Value(84.0), e_71348)}; invoke(t159386, NM(126), SITE(106956), t159387, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t159388 = S37_71345; ({ const Value t159389[] = {add(Value(88.0), e_71348)}; invoke(t159388, NM(126), SITE(106957), t159389, uint32_t(1)); }); }), Value(0.8), 1) ? TX(59) : TX(61)), (less(({ const Value t159390 = S37_71345; ({ const Value t159391[] = {add(Value(92.0), e_71348)}; invoke(t159390, NM(126), SITE(106958), t159391, uint32_t(1)); }); }), Value(0.3), 0) ? TX(321) : ({ 0.0; undefined; }))}), add(Value(9.0), e_71348)}; invoke(t159384, NM(125), SITE(106959), t159385, uint32_t(3)); }); });
}
return undefined;
}
// function 80268
Value w11659(const Call& c) { (void)c;   const Value f3_71486 = c.fn->held_()[0];  Value S37_71487 = c[0]; 
(void)({ const bool t159824 = true; set(S37_71487, NM(3030), Value(t159824), SITE(107226)); t159824; });
(void)({ const Value t159825[] = {S37_71487}; call(f3_71486, undefined, t159825, uint32_t(1)); });
return undefined;
}
// raceboats 82019
Value w11782(const Call& c) { Globals& G = *now_; (void)c;     Value K_72001 = c[0]; Value i_72002 = c[1]; Value T4_72003 = c[2]; 
const Value t160872 = K_72001; needObject(t160872); Value c2_72004 = get(t160872, NM(128), SITE(107766)); Value css12_72005 = get(t160872, NM(233), SITE(107767)); Value L3_72006 = get(t160872, NM(171), SITE(107768)); Value time_72007 = get(t160872, NM(123), SITE(107769)); Value t0_72008 = add(time_72007, Value((num(({ const Value t160873 = T4_72003; ({ const Value t160874[] = {Value(1.0)}; invoke(t160873, NM(126), SITE(107770), t160874, uint32_t(1)); }); })) * 120.0)));
{ double j_72009 = 0.0;
for (; (j_72009 < 3.0); (j_72009 = (j_72009 + 1.0))) {
{
const Value t160879 = listOf(({ const Value t160876[] = {Value(({ double t160878 = (num(t0_72008) - j_72009); (t160878 - (0.4 * std::sin(({ double t160877 = (num(time_72007) * 0.21); (t160877 + (j_72009 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_2033, undefined, t160876, uint32_t(4)); })); Value u_72010 = element(t160879, 0.0); Value off3_72011 = element(t160879, 1.0); Value h4_72012 = element(t160879, 2.0); Value z_72013 = add(Value(({ Value t160880 = get(i_72002, NM(108), SITE(107771)); (num(t160880) * (1.0 - (0.1 * j_72009))); })), off3_72011); double m3_72014 = ({ Value t160881 = get(K_72001, NM(181), SITE(107772)); (num(t160881) / num(add(z_72013, get(K_72001, NM(285), SITE(107773))))); }); Value X_72015 = add(get(i_72002, NM(77), SITE(107774)), u_72010); Value x_72016 = ({ const Value t160882 = K_72001; ({ const Value t160883[] = {X_72015, z_72013}; invoke(t160882, NM(296), SITE(107775), t160883, uint32_t(2)); }); }); double hop2_72017 = (0.5 * std::fabs(std::sin(({ double t160884 = (num(time_72007) * 2.1); (t160884 + (j_72009 * 1.7)); })))); Value P14_72018 = ({ const Value t160885[] = {K_72001, x_72016, Value((num(({ const Value t160886 = K_72001; ({ const Value t160887[] = {Value(0.0), z_72013}; invoke(t160886, NM(297), SITE(107776), t160887, uint32_t(2)); }); })) - (hop2_72017 * m3_72014))), Value((m3_72014 * 1.5)), get(T4_72003, NM(48), SITE(107777)), ({ const Value t160888[] = {h4_72012, Value(0.26)}; call(G.broad_2035, undefined, t160888, uint32_t(2)); })}; call(G.pen5_2238, undefined, t160885, uint32_t(6)); });
if ((less(x_72016, Value((num(get(get(K_72001, NM(82), SITE(107778)), NM(7), SITE(107779))) - 160.0)), 0) || less(x_72016, add(get(K_72001, NM(300), SITE(107780)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t160889 = 0.8; set(c2_72004, NM(162), Value(t160889), SITE(107781)); t160889; });
Value g_72019 = ({ const Value t160890 = c2_72004; ({ const Value t160891[] = {({ const Value t160892 = P14_72018; ({ const Value t160893[] = {Value((-5.0))}; invoke(t160892, NM(83), SITE(107782), t160893, uint32_t(1)); }); }), Value(0.0), ({ const Value t160894 = P14_72018; ({ const Value t160895[] = {Value((-70.0))}; invoke(t160894, NM(83), SITE(107783), t160895, uint32_t(1)); }); }), Value(0.0)}; invoke(t160890, NM(265), SITE(107784), t160891, uint32_t(4)); }); });
(void)({ const Value t160896 = g_72019; ({ const Value t160897[] = {Value(0.0), ({ const Value t160898[] = {({ const Value t160899 = K_72001; ({ const Value t160900[] = {get(L3_72006, NM(48), SITE(107785)), G.WHITE15_2465, Value((0.85 * num(get(L3_72006, NM(263), SITE(107786)))))}; invoke(t160899, NM(234), SITE(107787), t160900, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L3_72006, NM(263), SITE(107788))))))}; call(css12_72005, undefined, t160898, uint32_t(2)); })}; invoke(t160896, NM(43), SITE(107789), t160897, uint32_t(2)); }); });
(void)({ const Value t160901 = g_72019; ({ const Value t160902[] = {Value(1.0), ({ const Value t160903[] = {get(L3_72006, NM(48), SITE(107790)), Value(0.0)}; call(css12_72005, undefined, t160903, uint32_t(2)); })}; invoke(t160901, NM(43), SITE(107791), t160902, uint32_t(2)); }); });
(void)({ const Value t160904 = g_72019; set(c2_72004, NM(25), t160904, SITE(107792)); t160904; });
(void)({ const Value t160905 = c2_72004; invoke(t160905, NM(159), SITE(107793), nullptr, uint32_t(0)); });
(void)({ const Value t160906 = c2_72004; ({ const Value t160907[] = {({ const Value t160908 = P14_72018; ({ const Value t160909[] = {Value((-3.0))}; invoke(t160908, NM(83), SITE(107794), t160909, uint32_t(1)); }); }), ({ const Value t160910 = P14_72018; ({ const Value t160911[] = {Value((-0.4))}; invoke(t160910, NM(241), SITE(107795), t160911, uint32_t(1)); }); })}; invoke(t160906, NM(166), SITE(107796), t160907, uint32_t(2)); }); });
(void)({ const Value t160912 = c2_72004; ({ const Value t160913[] = {({ const Value t160914 = P14_72018; ({ const Value t160915[] = {Value((-12.0))}; invoke(t160914, NM(83), SITE(107797), t160915, uint32_t(1)); }); }), ({ const Value t160916 = P14_72018; ({ const Value t160917[] = {Value(4.4)}; invoke(t160916, NM(241), SITE(107798), t160917, uint32_t(1)); }); }), ({ const Value t160918 = P14_72018; ({ const Value t160919[] = {Value((-26.0))}; invoke(t160918, NM(83), SITE(107799), t160919, uint32_t(1)); }); }), ({ const Value t160920 = P14_72018; ({ const Value t160921[] = {Value(1.6)}; invoke(t160920, NM(241), SITE(107800), t160921, uint32_t(1)); }); })}; invoke(t160912, NM(212), SITE(107801), t160913, uint32_t(4)); }); });
(void)({ const Value t160922 = c2_72004; ({ const Value t160923[] = {({ const Value t160924 = P14_72018; ({ const Value t160925[] = {Value((-70.0))}; invoke(t160924, NM(83), SITE(107802), t160925, uint32_t(1)); }); }), ({ const Value t160926 = P14_72018; ({ const Value t160927[] = {Value(0.2)}; invoke(t160926, NM(241), SITE(107803), t160927, uint32_t(1)); }); })}; invoke(t160922, NM(165), SITE(107804), t160923, uint32_t(2)); }); });
(void)({ const Value t160928 = c2_72004; ({ const Value t160929[] = {({ const Value t160930 = P14_72018; ({ const Value t160931[] = {Value((-70.0))}; invoke(t160930, NM(83), SITE(107805), t160931, uint32_t(1)); }); }), ({ const Value t160932 = P14_72018; ({ const Value t160933[] = {Value((-0.5))}; invoke(t160932, NM(241), SITE(107806), t160933, uint32_t(1)); }); })}; invoke(t160928, NM(165), SITE(107807), t160929, uint32_t(2)); }); });
(void)({ const Value t160934 = c2_72004; invoke(t160934, NM(164), SITE(107808), nullptr, uint32_t(0)); });
(void)({ const Value t160935 = c2_72004; invoke(t160935, NM(161), SITE(107809), nullptr, uint32_t(0)); });
(void)({ const Value t160936 = P14_72018; ({ const Value t160937[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t160938 = T4_72003; ({ const Value t160939[] = {({ Value t160940 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t160940, j_72009); })}; invoke(t160938, NM(240), SITE(107810), t160939, uint32_t(1)); }); })}; invoke(t160936, NM(481), SITE(107811), t160937, uint32_t(2)); }); });
(void)({ const Value t160941 = P14_72018; ({ const Value t160942[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t160943 = T4_72003; ({ const Value t160944[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t160943, NM(240), SITE(107812), t160944, uint32_t(1)); }); })}; invoke(t160941, NM(245), SITE(107813), t160942, uint32_t(2)); }); });
(void)({ const Value t160945 = P14_72018; ({ const Value t160946[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t160947[] = {G.WHITE15_2465, Value(0.7)}; call(css12_72005, undefined, t160947, uint32_t(2)); }), Value(1.0)}; invoke(t160945, NM(246), SITE(107814), t160946, uint32_t(3)); }); });
if (less(get(L3_72006, NM(203), SITE(107815)), Value(0.1), 1)) {
(void)({ const Value t160948[] = {K_72001, P14_72018, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE15_2465}; call(G.lampRow_2289, undefined, t160948, uint32_t(4)); });
}
}
} }
(void)({ const double t160949 = 1.0; set(c2_72004, NM(45), Value(t160949), SITE(107816)); t160949; });
return undefined;
}
// function 84714
Value w11984(const Call& c) { (void)c;     Value __73431 = c[0]; Value e_73432 = c[1]; 
return listed({Value(((-36.0) + (num(e_73432) * 9.0))), Value(3.6)});
}
// barnrow 84832
Value w11994(const Call& c) { Globals& G = *now_; (void)c;     Value K_73505 = c[0]; Value i_73506 = c[1]; Value T4_73507 = c[2]; 
Value P14_73508 = ({ const Value t165501[] = {K_73505, T4_73507}; call(G.P04_2540, undefined, t165501, uint32_t(2)); }); const Value t165502 = T4_73507; needObject(t165502); Value mat5_73509 = get(t165502, NM(240), SITE(110544)); Value r_73510 = get(t165502, NM(126), SITE(110545)); double k_73511 = Jmod(num(get(i_73506, NM(106), SITE(110546))), 3.0); Value wall4_73512 = ({ const Value t165503[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_73511)}; call(mat5_73509, undefined, t165503, uint32_t(1)); }); Value roof4_73513 = ({ const Value t165504[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_73511)}; call(mat5_73509, undefined, t165504, uint32_t(1)); }); Value trim_73514 = ({ const Value t165505[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_73511)}; call(mat5_73509, undefined, t165505, uint32_t(1)); });
(void)({ const Value t165506 = P14_73508; ({ const Value t165507[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall4_73512}; invoke(t165506, NM(82), SITE(110547), t165507, uint32_t(5)); }); });
(void)({ const Value t165508 = P14_73508; ({ const Value t165509[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof4_73513}; invoke(t165508, NM(245), SITE(110548), t165509, uint32_t(2)); }); });
for (Walk t165510(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t165510.next();) { Value x_73516 = t165510.now();
{
(void)({ const Value t165511 = P14_73508; ({ const Value t165512[] = {Value((num(x_73516) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall4_73512}; invoke(t165511, NM(82), SITE(110549), t165512, uint32_t(5)); }); });
(void)({ const Value t165513 = P14_73508; ({ const Value t165514[] = {listed({listed({listed({Value((num(x_73516) - 1.1)), Value(8.0)}), listed({add(x_73516, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_73516) - 1.1)), Value(8.6)}), listed({add(x_73516, Value(1.1)), Value(8.6)})})}), trim_73514, Value(1.0)}; invoke(t165513, NM(246), SITE(110550), t165514, uint32_t(3)); }); });
(void)({ const Value t165515 = P14_73508; ({ const Value t165516[] = {listed({listed({Value((num(x_73516) - 2.1)), Value(9.4)}), listed({x_73516, Value(11.3)}), listed({add(x_73516, Value(2.1)), Value(9.4)})}), roof4_73513}; invoke(t165515, NM(245), SITE(110551), t165516, uint32_t(2)); }); });
}
}
(void)({ const Value t165517 = P14_73508; ({ const Value t165518[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t165519[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_73509, undefined, t165519, uint32_t(1)); }), Value(1.2)}; invoke(t165517, NM(246), SITE(110552), t165518, uint32_t(3)); }); });
(void)({ const Value t165520 = P14_73508; ({ const Value t165521[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t165522 = K_73505; ({ const Value t165523[] = {({ const Value t165524 = K_73505; ({ const Value t165525[] = {({ const Value t165526 = get(K_73505, NM(171), SITE(110553)); ({ const Value t165527[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t165526, NM(267), SITE(110554), t165527, uint32_t(1)); }); }), G.WARM16_2533, Value((0.5 * num(get(get(K_73505, NM(171), SITE(110555)), NM(203), SITE(110556)))))}; invoke(t165524, NM(234), SITE(110557), t165525, uint32_t(3)); }); })}; invoke(t165522, NM(233), SITE(110558), t165523, uint32_t(1)); }); })}; invoke(t165520, NM(82), SITE(110559), t165521, uint32_t(5)); }); });
{ double e_73517 = 0.0;
for (; (e_73517 < 14.0); (e_73517 = (e_73517 + 1.0))) {
{
double x_73518 = ({ double t165529 = ((-30.6) + (e_73517 * 4.5)); (t165529 + ((e_73517 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_73518 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t165530 = P14_73508; ({ const Value t165531[] = {Value((x_73518 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim_73514}; invoke(t165530, NM(82), SITE(110560), t165531, uint32_t(5)); }); });
(void)({ const Value t165532 = P14_73508; ({ const Value t165533[] = {Value((x_73518 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t165534[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_73509, undefined, t165534, uint32_t(1)); })}; invoke(t165532, NM(82), SITE(110561), t165533, uint32_t(5)); }); });
if (((less(({ const Value t165535[] = {Value(e_73517)}; call(r_73510, undefined, t165535, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K_73505, NM(121), SITE(110562)), NM(122), SITE(110563)), Value(6.0), 1)) && less(get(get(K_73505, NM(121), SITE(110564)), NM(122), SITE(110565)), Value(20.0), 0))) {
{
Value n3_73519 = ({ const Value t165536[] = {({ Value t165538 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t165538, double(i32((num(({ const Value t165537[] = {Value((e_73517 + 20.0))}; call(r_73510, undefined, t165537, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_73509, undefined, t165536, uint32_t(1)); }); double d_73520 = (less(({ const Value t165539[] = {Value((e_73517 + 40.0))}; call(r_73510, undefined, t165539, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t165540 = P14_73508; ({ const Value t165541[] = {listed({listed({Value((x_73518 - (0.3 * d_73520))), Value(1.3)}), listed({Value((x_73518 - (0.1 * d_73520))), Value(2.3)}), listed({Value((x_73518 + (0.2 * d_73520))), Value(2.5)}), listed({Value((x_73518 + (0.8 * d_73520))), Value(1.9)}), listed({Value((x_73518 + (0.7 * d_73520))), Value(1.7)}), listed({Value((x_73518 + (0.3 * d_73520))), Value(1.8)}), listed({Value((x_73518 + (0.4 * d_73520))), Value(1.3)})}), n3_73519}; invoke(t165540, NM(245), SITE(110566), t165541, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t165542 = P14_73508; ({ const Value t165543[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim_73514, Value(false)}; invoke(t165542, NM(82), SITE(110567), t165543, uint32_t(6)); }); });
(void)({ const Value t165544[] = {K_73505, P14_73508, ({ const Value t165545 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t165546[] = {Value(function(w11995, "", 1, {}, 2))}; invoke(t165545, NM(16), SITE(110568), t165546, uint32_t(1)); }); }), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t165544, uint32_t(6)); });
(void)({ Value t165548 = get(i_73506, NM(106), SITE(110569)); f2910(K_73505, P14_73508, Value((-42.0)), Value(13.0), t165548, ({ const Value t165547[] = {G.OAK_2537}; call(mat5_73509, undefined, t165547, uint32_t(1)); }), TX(2050)); });
(void)({ Value t165550 = add(get(i_73506, NM(106), SITE(110570)), Value(3.0)); f2910(K_73505, P14_73508, Value(43.0), Value(15.0), t165550, ({ const Value t165549[] = {G.OAK_2537}; call(mat5_73509, undefined, t165549, uint32_t(1)); }), TX(2050)); });
Value t2_73515 = ({ const Value t165551[] = {K_73505, ({ const Value t165552 = P14_73508; ({ const Value t165553[] = {Value(0.0)}; invoke(t165552, NM(83), SITE(110571), t165553, uint32_t(1)); }); }), ({ const Value t165554 = P14_73508; ({ const Value t165555[] = {Value((-0.1))}; invoke(t165554, NM(241), SITE(110572), t165555, uint32_t(1)); }); }), get(P14_73508, NM(235), SITE(110573)), get(P14_73508, NM(239), SITE(110574))}; call(G.pen5_2238, undefined, t165551, uint32_t(5)); });
{ double e_73522 = 0.0;
for (; (e_73522 < 4.0); (e_73522 = (e_73522 + 1.0))) {
(void)({ const Value t165557 = t2_73515; ({ const Value t165558[] = {Value((33.8 + (e_73522 * 1.4))), Value((double(i32(e_73522) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t165559[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_73509, undefined, t165559, uint32_t(1)); })}; invoke(t165557, NM(82), SITE(110575), t165558, uint32_t(5)); }); });
} }
(void)({ const Value t165560 = K_73505; ({ const Value t165561[] = {add(get(i_73506, NM(77), SITE(110576)), Value(5.0)), Value((num(get(i_73506, NM(108), SITE(110577))) - 1.0)), ({ Obj* t165562 = object(3); copyInto(t165562, ({ const Value t165563 = K_73505; ({ const Value t165564[] = {get(i_73506, NM(106), SITE(110578))}; invoke(t165563, NM(353), SITE(110579), t165564, uint32_t(1)); }); })); t165562->put(NM(113), TX(625)); t165562->put(NM(114), Value(1.0)); Value{t165562}; })}; invoke(t165560, NM(125), SITE(110580), t165561, uint32_t(3)); }); });
(void)({ const Value t165565 = K_73505; ({ const Value t165566[] = {TX(977), add(get(i_73506, NM(77), SITE(110581)), Value(9.0)), Value((num(get(i_73506, NM(108), SITE(110582))) - 1.6)), made(SHAPE(1621), {Value((-1.0)), Value(0.0), ({ Value t165567 = listed({TX(7419), TX(7420), TX(8254)}); element(t165567, Jmod(num(get(i_73506, NM(106), SITE(110583))), 3.0)); }), TX(570), get(K_73505, NM(123), SITE(110584))})}; invoke(t165565, NM(946), SITE(110585), t165566, uint32_t(4)); }); });
return undefined;
}
// bigdish 85359
Value w12046(const Call& c) { Globals& G = *now_; (void)c;     Value K_73892 = c[0]; Value i_73893 = c[1]; Value T4_73894 = c[2]; 
Value P14_73895 = ({ const Value t166787[] = {K_73892, T4_73894}; call(G.P04_2540, undefined, t166787, uint32_t(2)); }); const Value t166788 = T4_73894; needObject(t166788); Value mat5_73896 = get(t166788, NM(240), SITE(111211)); Value m3_73897 = get(t166788, NM(235), SITE(111212)); Value w_73898 = ({ const Value t166789[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_73896, undefined, t166789, uint32_t(1)); }); Value g_73899 = ({ const Value t166790[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_73896, undefined, t166790, uint32_t(1)); }); double a2_73900 = (0.5 + (0.24 * std::sin(num(({ double t166791 = (num(get(K_73892, NM(123), SITE(111213))) * 0.01); add(Value(t166791), get(i_73893, NM(106), SITE(111214))); }))))); const Value t166792 = K_73892; needObject(t166792); Value c2_73901 = get(t166792, NM(128), SITE(111215));
(void)({ const Value t166793 = P14_73895; ({ const Value t166794[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t166795[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_73896, undefined, t166795, uint32_t(1)); })}; invoke(t166793, NM(82), SITE(111216), t166794, uint32_t(5)); }); });
(void)({ const Value t166796 = P14_73895; ({ const Value t166797[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t166798[] = {K_73892, Value(0.4)}; call(G.pane3_2237, undefined, t166798, uint32_t(2)); })}; invoke(t166796, NM(82), SITE(111217), t166797, uint32_t(5)); }); });
(void)({ const Value t166799 = P14_73895; ({ const Value t166800[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_73899}; invoke(t166799, NM(245), SITE(111218), t166800, uint32_t(2)); }); });
(void)({ const Value t166801 = c2_73901; invoke(t166801, NM(31), SITE(111219), nullptr, uint32_t(0)); });
(void)({ const Value t166802 = c2_73901; ({ const Value t166803[] = {({ const Value t166804 = P14_73895; ({ const Value t166805[] = {Value(0.0)}; invoke(t166804, NM(83), SITE(111220), t166805, uint32_t(1)); }); }), ({ const Value t166806 = P14_73895; ({ const Value t166807[] = {Value(12.2)}; invoke(t166806, NM(241), SITE(111221), t166807, uint32_t(1)); }); })}; invoke(t166802, NM(180), SITE(111222), t166803, uint32_t(2)); }); });
(void)({ const Value t166808 = c2_73901; ({ const Value t166809[] = {Value((-a2_73900))}; invoke(t166808, NM(556), SITE(111223), t166809, uint32_t(1)); }); });
Value D9_73902 = ({ const Value t166810[] = {K_73892, Value(0.0), Value(0.0), Value((num(m3_73897) * 0.62)), get(T4_73894, NM(48), SITE(111224))}; call(G.pen5_2238, undefined, t166810, uint32_t(5)); });
(void)({ const Value t166811 = D9_73902; ({ const Value t166812[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_73898}; invoke(t166811, NM(481), SITE(111225), t166812, uint32_t(2)); }); });
(void)({ const Value t166813 = D9_73902; ({ const Value t166814[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_73899}; invoke(t166813, NM(481), SITE(111226), t166814, uint32_t(2)); }); });
(void)({ const Value t166815 = D9_73902; ({ const Value t166816[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_73899, Value(1.2)}; invoke(t166815, NM(246), SITE(111227), t166816, uint32_t(3)); }); });
(void)({ const Value t166817 = D9_73902; ({ const Value t166818[] = {Value(0.0), Value(13.0), Value(0.8), w_73898}; invoke(t166817, NM(231), SITE(111228), t166818, uint32_t(4)); }); });
(void)({ const Value t166819 = D9_73902; ({ const Value t166820[] = {({ const Value t166821 = global(NM(154), SITE(111229)); ({ const Value t166822[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12047, "", 2, {}, 2))}; invoke(t166821, NM(100), SITE(111230), t166822, uint32_t(2)); }); }), g_73899, Value(1.0)}; invoke(t166819, NM(246), SITE(111231), t166820, uint32_t(3)); }); });
(void)({ const Value t166823 = c2_73901; invoke(t166823, NM(38), SITE(111232), nullptr, uint32_t(0)); });
(void)({ const Value t166824 = P14_73895; ({ const Value t166825[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_73899, Value(1.0)}; invoke(t166824, NM(246), SITE(111233), t166825, uint32_t(3)); }); });
(void)({ const Value t166826[] = {K_73892, P14_73895, listed({listed({Value(0.0), Value(5.0)})}), G.WARM16_2533, Value(1.0), Value(4.0)}; call(G.lampRow_2289, undefined, t166826, uint32_t(6)); });
return undefined;
}
// park4 85930
bool f12106(Value q2_74276, Value sd_74272) { Globals& G = *now_; 
return less(({ const Value t167903[] = {sd_74272, Value(2700.0), q2_74276}; call(G.hash_224, undefined, t167903, uint32_t(3)); }), Value(0.74), 1);
}
// out10 87506
Value f12240(Value R3_74637, Value cool_74629, double day17_74628) { Globals& G = *now_; 
return (equal(R3_74637, TX(8452)) ? ({ const Value t168502[] = {Value(((-168.0) - (24.0 * num(cool_74629)))), Value((-42.0)), Value(day17_74628)}; call(G.mix3_221, undefined, t168502, uint32_t(3)); }) : ({ const Value t168503[] = {Value(((-96.0) - (60.0 * num(cool_74629)))), Value(118.0), Value(day17_74628)}; call(G.mix3_221, undefined, t168503, uint32_t(3)); }));
}
// round 87629
Value w12256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74699 = c[0]; Value y_74700 = c[1]; Value w_74701 = c[2]; Value h4_74702 = c[3]; Value t168624 = c[4]; if (t168624.undef()) t168624 = Value(0.3); Value a2_74703 = t168624; 
const Value t168625 = self; needObject(t168625); Value c2_74704 = get(t168625, NM(128), SITE(112380)); Value g_74705 = ({ const Value t168626 = c2_74704; ({ const Value t168627[] = {x_74699, Value(0.0), add(x_74699, w_74701), Value(0.0)}; invoke(t168626, NM(265), SITE(112381), t168627, uint32_t(4)); }); });
(void)({ const Value t168628 = g_74705; ({ const Value t168629[] = {Value(0.0), ({ const Value t168630[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_74703}; call(G.css3_2678, undefined, t168630, uint32_t(2)); })}; invoke(t168628, NM(43), SITE(112382), t168629, uint32_t(2)); }); });
(void)({ const Value t168631 = g_74705; ({ const Value t168632[] = {Value(0.3), ({ const Value t168633[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(115), SITE(112383)))))))}; call(G.css3_2678, undefined, t168633, uint32_t(2)); })}; invoke(t168631, NM(43), SITE(112384), t168632, uint32_t(2)); }); });
(void)({ const Value t168634 = g_74705; ({ const Value t168635[] = {Value(0.62), ({ const Value t168636[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_74703) * 0.15))}; call(G.css3_2678, undefined, t168636, uint32_t(2)); })}; invoke(t168634, NM(43), SITE(112385), t168635, uint32_t(2)); }); });
(void)({ const Value t168637 = g_74705; ({ const Value t168638[] = {Value(1.0), ({ const Value t168639[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_74703) * 1.25))}; call(G.css3_2678, undefined, t168639, uint32_t(2)); })}; invoke(t168637, NM(43), SITE(112386), t168638, uint32_t(2)); }); });
(void)({ const Value t168640 = g_74705; set(c2_74704, NM(25), t168640, SITE(112387)); t168640; });
(void)({ const Value t168641 = c2_74704; ({ const Value t168642[] = {x_74699, y_74700, w_74701, h4_74702}; invoke(t168641, NM(44), SITE(112388), t168642, uint32_t(4)); }); });
return undefined;
}
// sail 87808
Value w12273(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74800 = c[0]; Value w_74801 = c[1]; Value h4_74802 = c[2]; Value sd_74803 = c[3]; 
double s2_74804 = (truthy(double(i32(num(sd_74803)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_74807 = Value(array()); double n3_74808 = 14.0;
{ double i_74812 = 0.0;
for (; (i_74812 <= n3_74808); (i_74812 = (i_74812 + 1.0))) {
(void)({ const Value t168785 = l_74807; ({ const Value t168786[] = {listed({Value((s2_74804 * f12274((i_74812 / n3_74808), w_74801))), Value(((num(h4_74802) * i_74812) / n3_74808))})}; invoke(t168785, NM(2), SITE(112453), t168786, uint32_t(1)); }); });
} }
{ double i_74813 = n3_74808;
for (; (i_74813 >= 0.0); (i_74813 = (i_74813 - 1.0))) {
(void)({ const Value t168788 = l_74807; ({ const Value t168789[] = {listed({Value((s2_74804 * f12275((i_74813 / n3_74808), w_74801))), Value(((num(h4_74802) * i_74813) / n3_74808))})}; invoke(t168788, NM(2), SITE(112454), t168789, uint32_t(1)); }); });
} }
(void)({ const Value t168790 = B12_74800; ({ const Value t168791[] = {l_74807, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t168790, NM(245), SITE(112455), t168791, uint32_t(2)); }); });
Value c2_74809 = get(B12_74800, NM(128), SITE(112456));
(void)({ const Value t168792 = c2_74809; invoke(t168792, NM(31), SITE(112457), nullptr, uint32_t(0)); });
(void)({ const Value t168793 = B12_74800; ({ const Value t168794[] = {l_74807}; invoke(t168793, NM(244), SITE(112458), t168794, uint32_t(1)); }); });
(void)({ const Value t168795 = c2_74809; invoke(t168795, NM(164), SITE(112459), nullptr, uint32_t(0)); });
(void)({ const Value t168796 = c2_74809; invoke(t168796, NM(290), SITE(112460), nullptr, uint32_t(0)); });
(void)({ const Value t168797 = B12_74800; ({ const Value t168798[] = {Value(((-num(w_74801)) / 2.0)), Value((num(w_74801) / 2.0)), Value(3.0), Value((num(h4_74802) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_74803, Value(0.56), (truthy(Jmod(num(sd_74803), 3.0)) ? G.WARM18_2680 : G.TEAL_2683)}; invoke(t168797, NM(1605), SITE(112461), t168798, uint32_t(11)); }); });
{ double y_74814 = (-num(w_74801));
for (; ({ double t168801 = y_74814; less(Value(t168801), add(h4_74802, w_74801), 0); }); (void)(y_74814 = ({ double t168799 = y_74814; (t168799 + (num(w_74801) * 0.62)); }))) {
{
(void)({ const Value t168802 = B12_74800; ({ const Value t168803[] = {listed({listed({Value(((-num(w_74801)) / 2.0)), Value(y_74814)}), listed({Value((num(w_74801) / 2.0)), Value(({ double t168804 = y_74814; (t168804 + (num(w_74801) * 0.8)); }))})}), element(G.STONE3_2687, 2.0), Value(0.8), Value(0.9)}; invoke(t168802, NM(48), SITE(112462), t168803, uint32_t(4)); }); });
(void)({ const Value t168805 = B12_74800; ({ const Value t168806[] = {listed({listed({Value((num(w_74801) / 2.0)), Value(y_74814)}), listed({Value(((-num(w_74801)) / 2.0)), Value(({ double t168807 = y_74814; (t168807 + (num(w_74801) * 0.8)); }))})}), element(G.STONE3_2687, 2.0), Value(0.8), Value(0.9)}; invoke(t168805, NM(48), SITE(112463), t168806, uint32_t(4)); }); });
}
} }
(void)({ const Value t168808 = c2_74809; invoke(t168808, NM(38), SITE(112464), nullptr, uint32_t(0)); });
(void)({ const Value t168809 = B12_74800; ({ const Value t168810[] = {({ const Value t168811 = l_74807; ({ const Value t168812[] = {Value(0.0), Value((n3_74808 + 1.0))}; invoke(t168811, NM(211), SITE(112465), t168812, uint32_t(2)); }); }), element(G.STONE3_2687, 2.0), Value(1.1)}; invoke(t168809, NM(48), SITE(112466), t168810, uint32_t(3)); }); });
(void)({ const Value t168813 = B12_74800; ({ const Value t168814[] = {({ const Value t168815 = l_74807; ({ const Value t168816[] = {Value((n3_74808 + 1.0))}; invoke(t168815, NM(211), SITE(112467), t168816, uint32_t(1)); }); }), element(G.STONE3_2687, 2.0), Value(1.1)}; invoke(t168813, NM(48), SITE(112468), t168814, uint32_t(3)); }); });
return undefined;
}
// old 88266
Value w12322(const Call& c) { (void)c;     Value r_75136 = c[0]; 
return Value((9.6 + (5.4 * num(r_75136))));
}
// frisbee 88559
Value w12367(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75296 = c[0]; 
if ((!truthy(get(E2_75296, NM(263), SITE(112966))) || less(get(E2_75296, NM(923), SITE(112967)), Value(0.3), 0))) {
return undefined;
}
double T4_75297 = 3.4; Value b_75298 = ({ const Value t169906[] = {({ Value t169909 = get(E2_75296, NM(122), SITE(112968)); add(t169909, Value((4.0 * num(({ const Value t169907 = E2_75296; ({ const Value t169908[] = {Value(5.0)}; invoke(t169907, NM(126), SITE(112969), t169908, uint32_t(1)); }); }))))); }), Value(T4_75297)}; call(G.flight2_2722, undefined, t169906, uint32_t(2)); }); double l_75299 = double(i32(num(get(b_75298, NM(115), SITE(112970)))) & i32(1.0)); Value u_75300 = (truthy(l_75299) ? Value((1.0 - num(get(b_75298, NM(853), SITE(112971))))) : get(b_75298, NM(853), SITE(112972)));
(void)({ const Value t169910 = E2_75296; ({ const Value t169911[] = {Value(1.0), Value((-4.0)), made(SHAPE(1840), {(truthy(l_75299) ? TX(790) : TX(935)), Value(1.0), Value(0.0)})}; invoke(t169910, NM(909), SITE(112973), t169911, uint32_t(3)); }); });
(void)({ const Value t169912 = E2_75296; ({ const Value t169913[] = {Value(2.0), Value(4.0), made(SHAPE(1840), {(truthy(l_75299) ? TX(935) : TX(790)), Value((-1.0)), Value(0.0)})}; invoke(t169912, NM(909), SITE(112974), t169913, uint32_t(3)); }); });
Value x_75301 = ({ const Value t169914 = get(E2_75296, NM(633), SITE(112975)); ({ const Value t169915[] = {({ const Value t169916[] = {Value((-3.6)), Value(3.6), u_75300}; call(G.mix3_221, undefined, t169916, uint32_t(3)); })}; invoke(t169914, NM(83), SITE(112976), t169915, uint32_t(1)); }); }); Value y_75302 = ({ const Value t169917 = get(E2_75296, NM(633), SITE(112977)); ({ const Value t169918[] = {Value((1.3 + (num(get(b_75298, NM(182), SITE(112978))) * 0.34)))}; invoke(t169917, NM(241), SITE(112979), t169918, uint32_t(1)); }); }); Value c2_75303 = get(get(E2_75296, NM(988), SITE(112980)), NM(128), SITE(112981));
(void)({ const Value t169919 = c2_75303; invoke(t169919, NM(159), SITE(112982), nullptr, uint32_t(0)); });
(void)({ const Value t169920 = c2_75303; ({ const Value t169921[] = {x_75301, y_75302, Value((0.2 * num(get(E2_75296, NM(235), SITE(112983))))), Value((0.06 * num(get(E2_75296, NM(235), SITE(112984))))), Value(0.12), Value(0.0), Value(G.TAU46_2698)}; invoke(t169920, NM(160), SITE(112985), t169921, uint32_t(7)); }); });
(void)({ const Value t169924 = ({ const Value t169922 = E2_75296; ({ const Value t169923[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t169922, NM(173), SITE(112986), t169923, uint32_t(1)); }); }); set(c2_75303, NM(25), t169924, SITE(112987)); t169924; });
(void)({ const Value t169925 = c2_75303; invoke(t169925, NM(161), SITE(112988), nullptr, uint32_t(0)); });
return undefined;
}
// open5 90241
Value w12450(const Call& c) { (void)c;     Value K_75558 = c[0]; Value t_75559 = c[1]; 
return ({ const bool t170422 = !!truthy(get(t_75559, NM(76), SITE(113348))); !t170422 ? Value(t170422) : ({ const Value t170420 = get(t_75559, NM(76), SITE(113349)); ({ const Value t170421[] = {Value(function(w12451, "", 1, {K_75558}, 2))}; invoke(t170420, NM(55), SITE(113350), t170421, uint32_t(1)); }); }); });
}
// function 90521
Value w12453(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_75562 = c.fn->held_()[0]; const Value w_75561 = c.fn->held_()[1]; const Value side7_75563 = c.fn->held_()[2];   
bool hall5_75564 = ({ Value t170428 = get(q2_75562, NM(95), SITE(113357)); !equal(t170428, ({ 0.0; undefined; })); }); Value L3_75565 = (hall5_75564 ? ({ const Value t170429[] = {w_75561, q2_75562}; call(G.hallPlace_2744, undefined, t170429, uint32_t(2)); }) : ({ const Value t170430[] = {w_75561, q2_75562}; call(G.domePlace_2745, undefined, t170430, uint32_t(2)); }));
if (less(side7_75563, Value(0.0), 0)) {
return ({ const Value t170431 = global(NM(50), SITE(113358)); ({ const Value t170432[] = {({ const Value t170433 = global(NM(50), SITE(113359)); ({ const Value t170434[] = {L3_75565}; invoke(t170433, NM(1487), SITE(113360), t170434, uint32_t(1)); }); }), made(SHAPE(1873), {Value(function(w12454, "s", 1, {}, 2)), side7_75563, (hall5_75564 ? get(q2_75562, NM(127), SITE(113361)) : ({ Value t170435 = get(q2_75562, NM(1621), SITE(113362)); add(t170435, get(q2_75562, NM(90), SITE(113363))); }))})}; invoke(t170431, NM(427), SITE(113364), t170432, uint32_t(2)); }); });
}
Value sum5_75566 = (hall5_75564 ? ({ Value t170436 = get(q2_75562, NM(95), SITE(113365)); add(t170436, get(q2_75562, NM(96), SITE(113366))); }) : Value((2.0 * num(get(q2_75562, NM(1058), SITE(113367)))))); Value s2_75567 = Value(function(w12455, "s2", 1, {sum5_75566}, 2)); Value seed2_75568 = add(get(L3_75565, NM(106), SITE(113368)), Value(7.0));
if (hall5_75564) {
{
Value h4_75572 = ({ Obj* t170437 = object(2); copyInto(t170437, q2_75562); t170437->put(NM(106), seed2_75568); Value{t170437}; });
return ({ Obj* t170438 = object(11); copyInto(t170438, ({ const Value t170439[] = {w_75561, q2_75562}; call(G.hallPlace_2744, undefined, t170439, uint32_t(2)); })); t170438->put(NM(182), h4_75572); t170438->put(NM(49), add(TX(1891), seed2_75568)); t170438->put(NM(106), seed2_75568); t170438->put(NM(1600), get(L3_75565, NM(106), SITE(113369))); t170438->put(NM(84), side7_75563); t170438->put(NM(77), s2_75567); t170438->put(NM(337), get(q2_75562, NM(127), SITE(113370))); t170438->put(NM(364), Value(function(w12456, "ground", 1, {w_75561, s2_75567, q2_75562, sum5_75566}, 2))); t170438->put(NM(249), Value(function(w12457, "roof", 2, {h4_75572, w_75561}, 2))); t170438->put(NM(1597), Value(function(w12458, "may", 2, {h4_75572, w_75561}, 2))); Value{t170438}; });
}
}

return made(SHAPE(1874), {q2_75562, add(TX(1524), seed2_75568), seed2_75568, get(L3_75565, NM(106), SITE(113371)), TX(1410), side7_75563, s2_75567, ({ double t170440 = (60.0 - num(get(q2_75562, NM(1621), SITE(113372)))); add(Value(t170440), get(q2_75562, NM(90), SITE(113373))); }), Value(function(w12460, "a", 1, {q2_75562}, 2)), Value(function(w12461, "b", 1, {q2_75562}, 2)), Value(function(w12462, "ground", 1, {w_75561, s2_75567, q2_75562, sum5_75566}, 2)), Value(function(w12463, "may", 2, {q2_75562}, 2))});
}
// F 91660
Value w12511(const Call& c) { (void)c;     Value h4_75775 = c[0]; Value t170900 = c[1]; if (t170900.undef()) t170900 = Value(700.0); Value w2_75776 = t170900; 
return glue({w2_75776, TX(197), h4_75775, TX(5035)});
}
// tone_ 92690
Value w12593(const Call& c) { (void)c;     Value K_76269 = c[0]; 
return Value(function(w12594, "", 1, {K_76269}, 2));
}
// sakura 93941
Value w12681(const Call& c) { Globals& G = *now_; (void)c;     Value d_76757 = c[0]; 
return ({ const Value t173531[] = {d_76757, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_2954, undefined, t173531, uint32_t(5)); });
}
// X 94179
double f12732(double u_77003, double b_76997, Value s2_76996) { 
return ((b_76997 * std::sin((u_77003 * 2.6))) + (0.08 * std::sin(num(add(Value((u_77003 * 7.0)), s2_76996)))));
}
// function 94336
Value w12755(const Call& c) { (void)c;   const Value c2_77128 = c.fn->held_()[0]; const Value at14_77131 = c.fn->held_()[1];  Value p_77137 = c[0]; Value i_77138 = c[1]; 
return ({ const Value t174211 = c2_77128; const Value t174212 = element(t174211, (truthy(i_77138) ? TX(102) : TX(103))); ({ Arr* t174213 = array(1); spread(t174213, ({ const Value t174214[] = {p_77137}; call(at14_77131, undefined, t174214, uint32_t(1)); })); const Value t174213r = call(t174212, t174211, t174213->a, uint32_t(t174213->n)); keep(t174213); t174213r; }); });
}
// pick7 96397
Value f12842(double q2_77598, Value seed2_77586) { Globals& G = *now_; 
return ({ Value t174959 = G.BAND_2949; element(t174959, ({ const Value t174958[] = {add(Value((q2_77598 * 5.0)), seed2_77586), Value(8.0)}; call(G.mod2_3016, undefined, t174958, uint32_t(2)); })); });
}
// function 97912
Value w12925(const Call& c) { Globals& G = *now_; (void)c;   const Value x_78263 = c.fn->held_()[0]; const double w_78262 = num(c.fn->held_()[1]); const Value seed2_78258 = c.fn->held_()[2]; Box* e_78261 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_78257 = c.fn->held_()[4]; const double h4_78264 = num(c.fn->held_()[5]);  const Value t176962 = listOf(c[0]); Value p_78265 = element(t176962, 0.0); Value q2_78266 = element(t176962, 1.0); Value j_78267 = c[1]; 
return listed({add(x_78263, Value(({ double t176964 = (num(p_78265) * w_78262); (t176964 * (0.9 + (0.2 * num(({ const Value t176963[] = {seed2_78258, e_78261->v, j_78267}; call(G.hash_224, undefined, t176963, uint32_t(3)); }))))); }))), add(y_78257, Value((num(q2_78266) * h4_78264)))});
}
// tunercars 99166
Value w13063(const Call& c) { Globals& G = *now_; (void)c;     Value K_79127 = c[0]; Value q2_79128 = c[1]; Value T4_79129 = c[2]; 
Value l_79130 = listed({TX(2255), TX(1959), TX(2253)});
{ double e_79131 = 0.0;
for (; (e_79131 < 2.0); (e_79131 = (e_79131 + 1.0))) {
(void)({ const Value t179391[] = {K_79127, Value(({ double t179392 = (num(get(q2_79128, NM(77), SITE(118235))) - 2.6); (t179392 + (e_79131 * 5.4)); })), get(q2_79128, NM(108), SITE(118236)), element(l_79130, ({ const Value t179393[] = {({ Value t179394 = get(q2_79128, NM(110), SITE(118237)); add(t179394, Value(e_79131)); }), Value(2.0)}; call(G.mod2_3016, undefined, t179393, uint32_t(2)); })), Value((truthy(e_79131) ? (-1.0) : 1.0)), ({ Value t179395 = get(q2_79128, NM(110), SITE(118238)); add(t179395, Value((e_79131 * 3.0))); })}; call(G.park3_3072, undefined, t179391, uint32_t(6)); });
} }
(void)({ const Value t179396[] = {K_79127, get(q2_79128, NM(77), SITE(118239)), Value((num(get(q2_79128, NM(108), SITE(118240))) - 0.5)), Value(3.0), get(q2_79128, NM(110), SITE(118241)), Value(5.0), Value(object())}; call(G.crowd_3071, undefined, t179396, uint32_t(7)); });
if (less(({ const Value t179397[] = {K_79127}; call(G.eve3_2962, undefined, t179397, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P14_79132 = ({ const Value t179398[] = {K_79127, T4_79129}; call(G.at7_3108, undefined, t179398, uint32_t(2)); });
(void)({ const Value t179399 = get(K_79127, NM(128), SITE(118242)); invoke(t179399, NM(31), SITE(118243), nullptr, uint32_t(0)); });
(void)({ const Value t179400 = get(K_79127, NM(128), SITE(118244)); ({ const Value t179401[] = {({ const Value t179402 = P14_79132; ({ const Value t179403[] = {Value(0.0)}; invoke(t179402, NM(83), SITE(118245), t179403, uint32_t(1)); }); }), ({ const Value t179404 = P14_79132; ({ const Value t179405[] = {Value(0.0)}; invoke(t179404, NM(241), SITE(118246), t179405, uint32_t(1)); }); })}; invoke(t179400, NM(180), SITE(118247), t179401, uint32_t(2)); }); });
(void)({ const Value t179406 = get(K_79127, NM(128), SITE(118248)); ({ const Value t179407[] = {Value(1.0), Value(0.18)}; invoke(t179406, NM(155), SITE(118249), t179407, uint32_t(2)); }); });
(void)({ const Value t179408[] = {K_79127, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_79132, NM(235), SITE(118250))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t179409[] = {K_79127}; call(G.eve3_2962, undefined, t179409, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t179408, uint32_t(6)); });
(void)({ const Value t179410 = get(K_79127, NM(128), SITE(118251)); invoke(t179410, NM(38), SITE(118252), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// f3 99605
Value w13098(const Call& c) { (void)c;      
return Value(true);
}
// snow 99705
Value w13120(const Call& c) { Globals& G = *now_; (void)c;     Value d_79371 = c[0]; 
Value l_79372 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_79373 = 1.0;
for (; ({ double t179806 = i_79373; less(Value(t179806), lengthOf(l_79372, SITE(118427)), 0); }); (i_79373 = (i_79373 + 1.0))) {
if (less(d_79371, element(element(l_79372, i_79373), 0.0), 2)) {
return ({ const Value t179807[] = {element(element(l_79372, (i_79373 - 1.0)), 1.0), element(element(l_79372, i_79373), 1.0), Value(({ double t179809 = (num(d_79371) - num(element(element(l_79372, (i_79373 - 1.0)), 0.0))); (t179809 / ({ Value t179808 = element(element(l_79372, i_79373), 0.0); (num(t179808) - num(element(element(l_79372, (i_79373 - 1.0)), 0.0))); })); }))}; call(G.mix3_221, undefined, t179807, uint32_t(3)); });
}
} }
return Value(320.0);
}
// about2 101414
double f13218(Value i_79746, Value G16_79733) { 
Value a2_79747 = Value(0.0); double n4_79748 = 0.0;
{ double e_79749 = (-8.0);
for (; (e_79749 <= 8.0); (e_79749 = (e_79749 + 1.0))) {
if (({ Value t180489 = element(G16_79733, add(i_79746, Value(e_79749))); !equal(t180489, ({ 0.0; undefined; })); })) {
{
(void)(a2_79747 = ({ Value t180490 = a2_79747; add(t180490, element(G16_79733, add(i_79746, Value(e_79749)))); }));
(n4_79748 = (n4_79748 + 1.0));
}
}
} }
return ({ Value t180491 = a2_79747; (num(t180491) / n4_79748); });
}
// each 103062
Value w13323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_80383 = c[0]; Value fn_80384 = c[1]; 
{ Box* i_80385 = box(Value(std::ceil((((num(get(self, NM(83), SITE(119528))) - 4.0) / num(e_80383)) - 0.000001))));
for (bool t181398 = false;; t181398 = true) { if (t181398) { i_80385 = box(i_80385->v); (i_80385->v = Value((num(i_80385->v) + 1.0)));
 } if (!({ double t181399 = (num(i_80385->v) * num(e_80383)); less(Value(t181399), add(get(self, NM(83), SITE(119529)), Value(29.999)), 0); })) break;
(void)({ const Value t181400[] = {Value((num(i_80385->v) * num(e_80383))), i_80385->v, Value(function(w13324, "", 0, {Value(reinterpret_cast<uint64_t>(i_80385), 0), self}, 2))}; call(fn_80384, undefined, t181400, uint32_t(3)); });
} }
return undefined;
}
// drums 103543
Value w13367(const Call& c) { Globals& G = *now_; (void)c;     Value K_80738 = c[0]; Value a2_80739 = c[1]; Value b_80740 = c[2]; 
{ double X_80741 = (std::ceil((num(a2_80739) / 6.0)) * 6.0);
for (; less(Value(X_80741), b_80740, 0); (void)(X_80741 = (X_80741 + 6.0))) {
{
bool w_80742 = less(({ const Value t182161[] = {Value(80.0), Value(X_80741), add(get(K_80738, NM(77), SITE(119863)), Value(2.0))}; call(G.hash_224, undefined, t182161, uint32_t(3)); }), Value(0.5), 0);
for (Walk t182162(listed({listed({Value(0.0), Value(0.3), (w_80742 ? get(G.C2_3305, NM(332), SITE(119864)) : get(G.C2_3305, NM(2257), SITE(119865)))}), listed({Value(0.3), Value(0.6), (w_80742 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_3305, NM(332), SITE(119866)))}), listed({Value(0.6), Value(0.88), (w_80742 ? get(G.C2_3305, NM(332), SITE(119867)) : get(G.C2_3305, NM(2257), SITE(119868)))})})); t182162.next();) { const Value t182163 = listOf(t182162.now()); Value y02_80743 = element(t182163, 0.0); Value y12_80744 = element(t182163, 1.0); Value c2_80745 = element(t182163, 2.0);
(void)({ const Value t182164 = K_80738; ({ const Value t182165[] = {Value(X_80741), Value((X_80741 + 0.58)), Value(0.05), Value(0.63), y02_80743, y12_80744, ({ const Value t182166[] = {c2_80745, Value(0.95)}; call(G.dim6_3304, undefined, t182166, uint32_t(2)); })}; invoke(t182164, NM(82), SITE(119869), t182165, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// build 103940
Value w13410(const Call& c) { Globals& G = *now_; (void)c;     Value K_80997 = c[0]; Value X_80998 = c[1]; Value near13_80999 = c[2]; Value s2_81000 = c[3]; 
Value n3_81001 = get(K_80997, NM(115), SITE(120145));
(void)({ const Value t182756 = K_80997; ({ const Value t182757[] = {add(X_80998, Value(12.0)), Value(3.0)}; invoke(t182756, NM(53), SITE(120146), t182757, uint32_t(2)); }); });
if (less(near13_80999, Value(0.05), 1)) {
(void)({ const Value t182758[] = {K_80997, Value((num(X_80998) - 4.0)), add(X_80998, Value(30.0)), Value(3.0)}; call(G.reeds_3318, undefined, t182758, uint32_t(4)); });
}
(void)({ const Value t182759 = near13_80999; set(K_80997, NM(524), t182759, SITE(120147)); t182759; });
(void)({ const Value t182760 = K_80997; ({ const Value t182761[] = {Value((num(X_80998) - 3.0)), add(X_80998, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t182760, NM(1688), SITE(120148), t182761, uint32_t(4)); }); });
(void)({ const Value t182762 = K_80997; ({ const Value t182763[] = {Value((num(X_80998) - 3.0)), add(X_80998, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t182762, NM(1688), SITE(120149), t182763, uint32_t(5)); }); });
(void)({ const double t182764 = 1.0; set(K_80997, NM(524), Value(t182764), SITE(120150)); t182764; });
Value x_81002 = X_80998;
if (equal(n3_81001, Value((less(s2_81000, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t182765 = K_80997; ({ const Value t182766[] = {add(x_81002, Value(6.0)), Value(8.0)}; invoke(t182765, NM(53), SITE(120151), t182766, uint32_t(2)); }); });
for (Walk t182767(listed({Value(0.6), Value(6.0), Value(11.4)})); t182767.next();) { Value a2_81003 = t182767.now();
for (Walk t182768(listed({Value(8.0), Value(13.0)})); t182768.next();) { Value d_81004 = t182768.now();
(void)({ const Value t182769 = K_80997; ({ const Value t182770[] = {add(x_81002, a2_81003), d_81004, Value(0.0), Value(2.6), Value(0.2), get(G.C2_3305, NM(209), SITE(120152))}; invoke(t182769, NM(460), SITE(120153), t182770, uint32_t(6)); }); });
}
}
(void)({ const Value t182771 = K_80997; ({ const Value t182772[] = {Value((num(x_81002) - 0.6)), add(x_81002, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t182771, NM(418), SITE(120154), t182772, uint32_t(7)); }); });
(void)({ const Value t182773 = K_80997; ({ const Value t182774[] = {Value((num(x_81002) - 0.6)), add(x_81002, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t182775[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim6_3304, undefined, t182775, uint32_t(2)); })}; invoke(t182773, NM(418), SITE(120155), t182774, uint32_t(7)); }); });
{ double i_81005 = 0.0;
for (; (i_81005 < 12.0); (i_81005 = (i_81005 + 1.0))) {
(void)({ const Value t182777 = K_80997; ({ const Value t182778[] = {Value(({ double t182779 = (num(x_81002) - 0.6); (t182779 + (i_81005 * 1.1)); })), Value(({ double t182780 = (num(x_81002) - 0.1); (t182780 + (i_81005 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t182781[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim6_3304, undefined, t182781, uint32_t(2)); })}; invoke(t182777, NM(341), SITE(120156), t182778, uint32_t(6)); }); });
} }
(void)({ const Value t182782 = K_80997; ({ const Value t182783[] = {add(x_81002, Value(1.0)), add(x_81002, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t182784[] = {get(G.C2_3305, NM(621), SITE(120157)), Value(0.9)}; call(G.dim6_3304, undefined, t182784, uint32_t(2)); })}; invoke(t182782, NM(82), SITE(120158), t182783, uint32_t(7)); }); });
{ double i_81006 = 0.0;
for (; (i_81006 < 5.0); (i_81006 = (i_81006 + 1.0))) {
(void)({ const Value t182786 = K_80997; ({ const Value t182787[] = {({ Value t182788 = add(x_81002, Value(1.6)); add(t182788, Value((i_81006 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t182786, NM(1658), SITE(120159), t182787, uint32_t(3)); }); });
} }
(void)({ const Value t182789 = get(K_80997, NM(258), SITE(120160)); ({ const Value t182790[] = {made(SHAPE(1942), {add(x_81002, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t182789, NM(2), SITE(120161), t182790, uint32_t(1)); }); });
(void)({ const Value t182791 = K_80997; ({ const Value t182792[] = {add(x_81002, Value(1.0)), add(x_81002, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_3305, NM(257), SITE(120162)), Value(2.0)}; invoke(t182791, NM(341), SITE(120163), t182792, uint32_t(7)); }); });
(void)(x_81002 = add(x_81002, Value(14.0)));
}
}
if (equal(n3_81001, Value((less(s2_81000, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t182793 = K_80997; ({ const Value t182794[] = {add(X_80998, Value(10.0)), Value(13.0)}; invoke(t182793, NM(53), SITE(120164), t182794, uint32_t(2)); }); });
(void)f3819(K_80997, add(X_80998, Value(5.0)), 13.0);
(void)(x_81002 = add(x_81002, Value(14.0)));
}
}
if (equal(n3_81001, Value((less(s2_81000, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t182795 = K_80997; ({ const Value t182796[] = {add(X_80998, Value(4.0)), Value(9.0)}; invoke(t182795, NM(53), SITE(120165), t182796, uint32_t(2)); }); });
for (Walk t182797(listed({Value(0.0), Value(2.4)})); t182797.next();) { Value a2_81007 = t182797.now();
for (Walk t182798(listed({Value(9.0), Value(11.4)})); t182798.next();) { Value d_81008 = t182798.now();
(void)({ const Value t182799 = K_80997; ({ const Value t182800[] = {add(add(X_80998, Value(2.0)), a2_81007), d_81008, Value(0.0), Value(5.4), Value(0.16), get(G.C2_3305, NM(2257), SITE(120166))}; invoke(t182799, NM(460), SITE(120167), t182800, uint32_t(6)); }); });
}
}
(void)({ const Value t182801 = K_80997; ({ const Value t182802[] = {add(X_80998, Value(1.7)), add(X_80998, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t182801, NM(82), SITE(120168), t182802, uint32_t(7)); }); });
(void)(x_81002 = add(x_81002, Value(7.0)));
}
}
while (({ Value t182803 = x_81002; less(t182803, add(X_80998, Value(23.0)), 0); })) {
{
Value q2_81009 = ({ const Value t182804 = K_80997; invoke(t182804, NM(126), SITE(120169), nullptr, uint32_t(0)); });
if (({ Value t182806 = ({ const Value t182805 = K_80997; invoke(t182805, NM(126), SITE(120170), nullptr, uint32_t(0)); }); less(t182806, Value((0.3 + (0.7 * num(near13_80999)))), 1); })) {
{
(void)(x_81002 = add(x_81002, Value(7.0)));
continue;
}
}
if (less(q2_81009, Value(0.4), 0)) {
{
(void)({ const Value t182807 = K_80997; ({ const Value t182808[] = {x_81002, Value(6.4)}; invoke(t182807, NM(53), SITE(120171), t182808, uint32_t(2)); }); });
(void)({ const Value t182809 = K_80997; ({ const Value t182810[] = {x_81002, Value(6.4), ({ const Value t182811 = K_80997; ({ const Value t182812[] = {G.CARS2_3308}; invoke(t182811, NM(919), SITE(120172), t182812, uint32_t(1)); }); }), Value(3.0)}; invoke(t182809, NM(1697), SITE(120173), t182810, uint32_t(4)); }); });
(void)({ const Value t182813 = K_80997; ({ const Value t182814[] = {add(x_81002, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t182813, NM(1658), SITE(120174), t182814, uint32_t(4)); }); });
(void)(x_81002 = add(x_81002, Value(6.4)));
}
} else {
if (less(q2_81009, Value(0.62), 0)) {
{
(void)({ const Value t182815 = K_80997; ({ const Value t182816[] = {x_81002, Value(6.0), Value(3.0), ({ const Value t182817 = K_80997; ({ const Value t182818[] = {listed({get(G.C2_3305, NM(1691), SITE(120175)), get(G.C2_3305, NM(71), SITE(120176)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t182817, NM(919), SITE(120177), t182818, uint32_t(1)); }); }), made(SHAPE(579), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t182815, NM(1690), SITE(120178), t182816, uint32_t(5)); }); });
(void)(x_81002 = add(x_81002, Value(4.0)));
}
} else {
if (less(q2_81009, Value(0.8), 0)) {
{
(void)({ const Value t182819 = K_80997; ({ const Value t182820[] = {x_81002, Value(8.0), ({ const Value t182821 = K_80997; ({ const Value t182822[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t182821, NM(919), SITE(120179), t182822, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t182819, NM(1693), SITE(120180), t182820, uint32_t(5)); }); });
{ double i_81010 = 0.0;
for (; (i_81010 < 4.0); (i_81010 = (i_81010 + 1.0))) {
(void)({ const Value t182824 = K_80997; ({ const Value t182825[] = {({ Value t182826 = add(x_81002, Value(0.5)); add(t182826, Value((i_81010 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t182824, NM(1658), SITE(120181), t182825, uint32_t(4)); }); });
} }
(void)(x_81002 = add(x_81002, Value(6.0)));
}
} else {
{
(void)({ const Value t182827 = K_80997; ({ const Value t182828[] = {x_81002, Value(6.0)}; invoke(t182827, NM(53), SITE(120182), t182828, uint32_t(2)); }); });
(void)({ const Value t182829 = K_80997; ({ const Value t182830[] = {add(x_81002, Value(1.4)), Value(6.0), ({ const Value t182831 = K_80997; ({ const Value t182832[] = {listed({get(G.C2_3305, NM(1097), SITE(120183)), get(G.C2_3305, NM(1691), SITE(120184)), get(G.C2_3305, NM(1538), SITE(120185))})}; invoke(t182831, NM(919), SITE(120186), t182832, uint32_t(1)); }); })}; invoke(t182829, NM(1692), SITE(120187), t182830, uint32_t(3)); }); });
(void)({ const Value t182833 = K_80997; ({ const Value t182834[] = {add(x_81002, Value(0.8)), add(x_81002, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t182833, NM(82), SITE(120188), t182834, uint32_t(7)); }); });
(void)({ const Value t182835 = K_80997; ({ const Value t182836[] = {add(x_81002, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t182835, NM(1658), SITE(120189), t182836, uint32_t(3)); }); });
(void)(x_81002 = add(x_81002, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_81001), 3.0) == 0.0) && less(X_80998, Value(420.0), 0))) {
(void)({ const Value t182837 = K_80997; ({ const Value t182838[] = {Value((num(X_80998) - 2.4)), Value(2.6)}; invoke(t182837, NM(3108), SITE(120190), t182838, uint32_t(2)); }); });
}
if ((Jmod(num(n3_81001), 3.0) == 1.0)) {
(void)({ const Value t182839 = K_80997; ({ const Value t182840[] = {Value((num(X_80998) - 2.5)), Value(3.2), Value(4.6), ({ const Value t182841 = K_80997; ({ const Value t182842[] = {listed({get(G.C2_3305, NM(1691), SITE(120191)), get(G.C2_3305, NM(71), SITE(120192)), get(G.C2_3305, NM(1097), SITE(120193))})}; invoke(t182841, NM(919), SITE(120194), t182842, uint32_t(1)); }); })}; invoke(t182839, NM(3109), SITE(120195), t182840, uint32_t(4)); }); });
}
return undefined;
}
// function 104249
Value w13431(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81041 = c.fn->held_()[0]; const Value lime_81047 = c.fn->held_()[1];  Value a2_81100 = c[0]; 
(void)({ const Value t183359 = K_81041; ({ const Value t183360[] = {add(a2_81100, Value(1.0)), Value(3.6)}; invoke(t183359, NM(53), SITE(120443), t183360, uint32_t(2)); }); });
(void)({ const Value t183361 = K_81041; ({ const Value t183362[] = {a2_81100, add(a2_81100, Value(1.9)), Value(3.4), Value(4.3), Value(0.4), Value(0.47), ({ const Value t183363[] = {lime_81047, Value(0.92)}; call(G.dim6_3304, undefined, t183363, uint32_t(2)); })}; invoke(t183361, NM(82), SITE(120444), t183362, uint32_t(7)); }); });
for (Walk t183364(listed({listed({Value(0.0), Value(3.4)}), listed({Value(1.9), Value(3.4)}), listed({Value(0.0), Value(4.3)}), listed({Value(1.9), Value(4.3)})})); t183364.next();) { const Value t183365 = listOf(t183364.now()); Value f3_81101 = element(t183365, 0.0); Value e_81102 = element(t183365, 1.0);
(void)({ const Value t183366 = K_81041; ({ const Value t183367[] = {add(a2_81100, f3_81101), e_81102, Value(0.0), Value(0.52), Value(0.08), get(G.C2_3305, NM(621), SITE(120445))}; invoke(t183366, NM(460), SITE(120446), t183367, uint32_t(6)); }); });
}
(void)({ const Value t183368 = K_81041; ({ const Value t183369[] = {add(a2_81100, Value(0.5)), Value(3.7), Value(0.45), Value(1.0), Value(1.0)}; invoke(t183368, NM(1658), SITE(120447), t183369, uint32_t(5)); }); });
(void)({ const Value t183370 = K_81041; ({ const Value t183371[] = {add(a2_81100, Value(1.3)), Value(3.8), Value(0.45), Value(1.0), Value(14.0)}; invoke(t183370, NM(1658), SITE(120448), t183371, uint32_t(5)); }); });
(void)({ const Value t183372 = K_81041; ({ const Value t183373[] = {add(a2_81100, Value(2.6)), Value(3.0), listed({Value(58.0), Value(74.0), Value(62.0)}), Value(0.9)}; invoke(t183372, NM(1747), SITE(120449), t183373, uint32_t(4)); }); });
return undefined;
}
// function 105449
Value w13469(const Call& c) { (void)c;     const Value t183812 = listOf(c[0]); Value a2_81297 = element(t183812, 0.0); Value b_81298 = element(t183812, 1.0); Value c2_81299 = element(t183812, 2.0); Value d_81300 = element(t183812, 3.0); 
return listed({a2_81297, b_81298, c2_81299, d_81300, b_81298});
}
// backsOf 105461
Value w13477(const Call& c) { Globals& G = *now_; (void)c;     Value land_81308 = c[0]; Value R3_81309 = c[1]; 
return ({ const Value t183828 = ({ Value t183824; t183824 = ({ const Value t183825 = G.LANDS3_3366; const Value t183826 = element(t183825, get(land_81308, NM(49), SITE(120745))); if (t183826.none()) goto L183823; ({ const Value t183827[] = {R3_81309}; call(t183826, t183825, t183827, uint32_t(1)); }); }); L183823: t183824; }); truthy(t183828) ? t183828 : Value(array()); });
}
// function 105518
Value w13484(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_81328 = c.fn->held_()[0];  Value c2_81330 = c[0]; Value p_81331 = c[1]; 
Value n3_81332 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_81328); Value g_81333 = ({ const Value t183889 = self; ({ const Value t183890[] = {c2_81330}; invoke(t183889, NM(315), SITE(120792), t183890, uint32_t(1)); }); });
{ double i_81334 = 0.0;
for (; less(Value(i_81334), n3_81332, 0); (i_81334 = (i_81334 + 1.0))) {
{
double u_81335 = (num(({ const Value t183892[] = {p_81331, Value(i_81334), add(Value(3.0), kind3_81328)}; call(G.hash_224, undefined, t183892, uint32_t(3)); })) - 0.5); double x_81336 = (u_81335 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_81328))); double h4_81337 = ((0.45 + (0.55 * num(({ const Value t183893[] = {p_81331, Value(i_81334), Value(5.0)}; call(G.hash_224, undefined, t183893, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_81335)))); double lean5_81338 = ({ double t183896 = (u_81335 * (0.5 + (0.5 * num(({ const Value t183894[] = {p_81331, Value(i_81334), Value(7.0)}; call(G.hash_224, undefined, t183894, uint32_t(3)); }))))); (t183896 + ((num(({ const Value t183895[] = {p_81331, Value(i_81334), Value(8.0)}; call(G.hash_224, undefined, t183895, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_81339 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_81328);
(void)({ const Value t183897 = c2_81330; invoke(t183897, NM(159), SITE(120793), nullptr, uint32_t(0)); });
(void)({ const Value t183898 = c2_81330; ({ const Value t183899[] = {Value((x_81336 - num(w_81339))), Value(0.0)}; invoke(t183898, NM(166), SITE(120794), t183899, uint32_t(2)); }); });
(void)({ const Value t183900 = c2_81330; ({ const Value t183901[] = {Value(((x_81336 - (num(w_81339) * 0.8)) + (lean5_81338 * 0.2))), Value((h4_81337 * 0.6)), Value((x_81336 + lean5_81338)), Value(h4_81337)}; invoke(t183900, NM(212), SITE(120795), t183901, uint32_t(4)); }); });
(void)({ const Value t183902 = c2_81330; ({ const Value t183903[] = {Value(((x_81336 + (num(w_81339) * 0.8)) + (lean5_81338 * 0.3))), Value((h4_81337 * 0.55)), add(Value(x_81336), w_81339), Value(0.0)}; invoke(t183902, NM(212), SITE(120796), t183903, uint32_t(4)); }); });
(void)({ const Value t183904 = c2_81330; invoke(t183904, NM(164), SITE(120797), nullptr, uint32_t(0)); });
(void)({ const Value t183905 = (truthy(Jmod(i_81334, 3.0)) ? g_81333 : TX(8760)); set(c2_81330, NM(25), t183905, SITE(120798)); t183905; });
(void)({ const Value t183906 = c2_81330; invoke(t183906, NM(161), SITE(120799), nullptr, uint32_t(0)); });
if ((equal(kind3_81328, Value(1.0)) && (Jmod(i_81334, 3.0) == 0.0))) {
{
(void)({ const Value t183907 = c2_81330; invoke(t183907, NM(159), SITE(120800), nullptr, uint32_t(0)); });
(void)({ const Value t183908 = c2_81330; ({ const Value t183909[] = {Value((x_81336 + lean5_81338)), Value((h4_81337 * 0.97)), Value(0.016), Value(0.06), Value((-lean5_81338)), Value(0.0), Value(7.0)}; invoke(t183908, NM(160), SITE(120801), t183909, uint32_t(7)); }); });
(void)({ const Value t183910 = TX(1357); set(c2_81330, NM(25), t183910, SITE(120802)); t183910; });
(void)({ const Value t183911 = c2_81330; invoke(t183911, NM(161), SITE(120803), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// near 105783
Value w13518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_81527 = c[0]; Value b_81528 = c[1]; 
Value w_81529 = get(self, NM(4), SITE(121067)); Value T4_81530 = construct(global(NM(454), SITE(121068)), nullptr, uint32_t(0));
for (Walk t184266(listed({a2_81527, b_81528})); t184266.next();) { Value s2_81534 = t184266.now();
{
Value t2_81535 = get(({ const Value t184267 = w_81529; ({ const Value t184268[] = {s2_81534}; invoke(t184267, NM(87), SITE(121069), t184268, uint32_t(1)); }); }), NM(1290), SITE(121070));
if (truthy(({ const Value t184272 = ({ const Value t184270 = t2_81535; !truthy(t184270) ? t184270 : Value(({ Value t184269 = get(t2_81535, NM(75), SITE(121071)); less(t184269, Value((num(a2_81527) - 60.0)), 1); })); }); !truthy(t184272) ? t184272 : Value(({ Value t184271 = get(t2_81535, NM(77), SITE(121072)); less(t184271, add(b_81528, Value(60.0)), 0); })); }))) {
(void)({ const Value t184273 = T4_81530; ({ const Value t184274[] = {t2_81535}; invoke(t184273, NM(232), SITE(121073), t184274, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T4_81530, NM(177), SITE(121074)))) {
{
for (Walk t184275(({ const Value t184276 = w_81529; ({ const Value t184277[] = {Value((num(a2_81527) - 60.0)), add(b_81528, Value(60.0)), TX(47)}; invoke(t184276, NM(74), SITE(121075), t184277, uint32_t(3)); }); })); t184275.next();) { Value t2_81536 = t184275.now();
if ((({ Value t184278 = get(t2_81536, NM(75), SITE(121076)); less(t184278, Value((num(a2_81527) - 60.0)), 1); }) && ({ Value t184279 = get(t2_81536, NM(77), SITE(121077)); less(t184279, add(b_81528, Value(60.0)), 0); }))) {
(void)({ const Value t184280 = T4_81530; ({ const Value t184281[] = {({ const Value t184282 = self; ({ const Value t184283[] = {t2_81536}; invoke(t184282, NM(107), SITE(121078), t184283, uint32_t(1)); }); })}; invoke(t184280, NM(232), SITE(121079), t184281, uint32_t(1)); }); });
}
}
}
}
Value domes2_81531 = ({ const Value t184285 = ({ const Value t184284[] = {w_81529, Value((num(a2_81527) - 60.0)), add(b_81528, Value(60.0))}; call(G.domesNear_2673, undefined, t184284, uint32_t(3)); }); ({ const Value t184286[] = {Value(function(w13519, "", 1, {a2_81527, b_81528}, 2))}; invoke(t184285, NM(52), SITE(121080), t184286, uint32_t(1)); }); }); Value locks2_81532 = ({ const Value t184287[] = {w_81529, Value((num(a2_81527) - 20.0)), add(b_81528, Value(20.0))}; call(G.locksNear_2646, undefined, t184287, uint32_t(3)); });
if (((!truthy(get(T4_81530, NM(177), SITE(121081))) && !truthy(lengthOf(domes2_81531, SITE(121082)))) && !truthy(lengthOf(locks2_81532, SITE(121083))))) {
return null;
}
Value t_81533 = ({ const Value t184289 = element(({ Arr* t184288 = array(1); spread(t184288, T4_81530); Value{t184288}; }), 0.0); truthy(t184289) ? t184289 : null; });
return made(SHAPE(1970), {t_81533, (truthy(t_81533) ? ({ const Value t184290 = get(t_81533, NM(76), SITE(121084)); ({ const Value t184291[] = {Value(function(w13520, "", 1, {a2_81527, b_81528}, 2))}; invoke(t184290, NM(52), SITE(121085), t184291, uint32_t(1)); }); }) : Value(array())), domes2_81531, locks2_81532});
}
// function 106453
Value w13692(const Call& c) { (void)c;   const Value o_82417 = c.fn->held_()[0];  Value f3_82421 = c[0]; 
return Value((num(({ const Value t185565[] = {f3_82421}; call(o_82417, undefined, t185565, uint32_t(1)); })) - 3.0));
}
// P14 106529
Value f13721(double e_82551, double r_82552, Value pt_82547, Value f3_82548, Value o_82549, Value wd_82541) { 
Value p_82553 = ({ const Value t185685[] = {f3_82548, add(o_82549, Value(((std::sin(e_82551) * r_82552) * 34.0))), Value((-0.18))}; call(pt_82547, undefined, t185685, uint32_t(3)); }); double d_82554 = (((std::cos(e_82551) * r_82552) * num(wd_82541)) * 0.8);
return listed({({ Value t185686 = element(p_82553, 0.0); add(t185686, Value((num(get(f3_82548, NM(115), SITE(121911))) * d_82554))); }), element(p_82553, 1.0), Value(({ Value t185687 = element(p_82553, 2.0); (num(t185687) - (num(get(f3_82548, NM(128), SITE(121912))) * d_82554)); }))});
}
// function 107516
Value w13820(const Call& c) { (void)c;   const Value k_83036 = c.fn->held_()[0];  Value v_83037 = c[0]; 
return Value((num(v_83037) * num(k_83036)));
}
// mixc10 110344
Value w13931(const Call& c) { (void)c;     Value a2_83358 = c[0]; Value b_83359 = c[1]; Value t_83360 = c[2]; 
return listed({({ Value t187226 = element(a2_83358, 0.0); add(t187226, Value((({ Value t187225 = element(b_83359, 0.0); (num(t187225) - num(element(a2_83358, 0.0))); }) * num(t_83360)))); }), ({ Value t187228 = element(a2_83358, 1.0); add(t187228, Value((({ Value t187227 = element(b_83359, 1.0); (num(t187227) - num(element(a2_83358, 1.0))); }) * num(t_83360)))); }), ({ Value t187230 = element(a2_83358, 2.0); add(t187230, Value((({ Value t187229 = element(b_83359, 2.0); (num(t187229) - num(element(a2_83358, 2.0))); }) * num(t_83360)))); })});
}
// function 110406
Value w13938(const Call& c) { (void)c;   const Value stamps_83387 = c.fn->held_()[0];  Value K_83389 = c[0]; 
(void)({ const Value t187337 = get(K_83389, NM(78), SITE(123262)); set(stamps_83387, NM(78), t187337, SITE(123263)); t187337; });
(void)({ const Value t187338 = get(K_83389, NM(275), SITE(123264)); set(stamps_83387, NM(3089), t187338, SITE(123265)); t187338; });
return Value(1.0);
}
// function 111473
Value w14144(const Call& c) { (void)c;     Value i_84476 = c[0]; 
return Value(((equal(get(i_84476, NM(56), SITE(125215)), TX(47)) || equal(get(i_84476, NM(56), SITE(125216)), TX(316))) || equal(get(i_84476, NM(56), SITE(125217)), TX(48))));
}
// function 111568
Value w14161(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84491 = c.fn->held_()[0];  Value p2_84541 = c[0]; Value o_84542 = c[1]; Value X_84543 = c[2]; 
return ({ const Value t189900 = self; ({ const Value t189901[] = {p2_84541, get(i_84491, NM(84), SITE(125791)), Value(std::fabs(num(o_84542))), X_84543}; invoke(t189900, NM(1166), SITE(125792), t189901, uint32_t(4)); }); });
}
// function 111678
Value w14171(const Call& c) { (void)c;   const Value i_84491 = c.fn->held_()[0];  Value t_84598 = c[0]; 
return Value((((equal(get(t_84598, NM(56), SITE(125831)), TX(52)) && !truthy(get(t_84598, NM(94), SITE(125832)))) && ({ Value t189938 = get(i_84491, NM(83), SITE(125833)); less(t189938, add(get(t_84598, NM(77), SITE(125834)), Value(70.0)), 1); })) && ({ Value t189939 = get(i_84491, NM(83), SITE(125835)); less(t189939, Value((num(get(t_84598, NM(75), SITE(125836))) - 120.0)), 0); })));
}
// sheet5 112931
Value w14292(const Call& c) { (void)c;     Value w_85362 = c[0]; Value h4_85363 = c[1]; 
Value k_85364 = ({ const Value t191537 = global(NM(5), SITE(127432)); ({ const Value t191538[] = {TX(18)}; invoke(t191537, NM(39), SITE(127433), t191538, uint32_t(1)); }); });
(void)({ const Value t191539 = w_85362; set(k_85364, NM(27), t191539, SITE(127434)); t191539; });
(void)({ const Value t191540 = h4_85363; set(k_85364, NM(40), t191540, SITE(127435)); t191540; });
return ({ const Value t191541 = k_85364; ({ const Value t191542[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t191541, NM(41), SITE(127436), t191542, uint32_t(2)); }); });
}
// below 113989
Value w14324(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85481 = c[0]; Value w_85482 = c[1]; Value y_85483 = c[2]; Value t191719 = c[3]; if (t191719.undef()) t191719 = Value(12.0); Value h4_85484 = t191719; 
(void)({ const Value t191720 = P14_85481; ({ const Value t191721[] = {({ const Value t191722[] = {Value((-num(w_85482))), y_85483, w_85482, add(add(y_85483, h4_85484), Value(14.0)), Value(3.0)}; call(G.bx_3625, undefined, t191722, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t191720, NM(181), SITE(127498), t191721, uint32_t(2)); }); });
return undefined;
}
// back 115048
Value w14399(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85687 = c[0]; 
(void)({ const Value t192651 = P14_85687; ({ const Value t192652[] = {({ const Value t192653[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx_3625, undefined, t192653, uint32_t(5)); }), Value(0.7), TX(2532), Value(0.45)}; invoke(t192651, NM(183), SITE(127761), t192652, uint32_t(4)); }); });
(void)({ const Value t192654[] = {P14_85687, ({ const Value t192655[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx_3625, undefined, t192655, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one6_3668, undefined, t192654, uint32_t(5)); });
(void)({ const Value t192656 = P14_85687; ({ const Value t192657[] = {({ const Value t192658[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx_3625, undefined, t192658, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t192656, NM(181), SITE(127762), t192657, uint32_t(3)); }); });
(void)({ const Value t192659 = P14_85687; ({ const Value t192660[] = {TX(8902), Value(1.2), TX(1424), Value(0.8)}; invoke(t192659, NM(183), SITE(127763), t192660, uint32_t(4)); }); });
(void)({ const Value t192661[] = {P14_85687, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_3669, undefined, t192661, uint32_t(6)); });
(void)({ const Value t192662 = P14_85687; ({ const Value t192663[] = {({ const Value t192664[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx_3625, undefined, t192664, uint32_t(5)); }), TX(1416), Value(0.28)}; invoke(t192662, NM(181), SITE(127764), t192663, uint32_t(3)); }); });
(void)({ const Value t192665[] = {P14_85687, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents2_3688, undefined, t192665, uint32_t(6)); });
(void)({ const Value t192666[] = {P14_85687, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(8903), Value(true), Value(2.0), TX(1423)}; call(G.lam_6667, undefined, t192666, uint32_t(6)); });
(void)({ const Value t192667[] = {P14_85687, Value(48.0), Value(70.0), TX(1423), Value(126.0), Value(118.0)}; call(G.bump2_6670, undefined, t192667, uint32_t(6)); });
(void)({ const Value t192668 = P14_85687; ({ const Value t192669[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t192668, NM(573), SITE(127765), t192669, uint32_t(4)); }); });
for (Walk t192670(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t192670.next();) { Value x_85688 = t192670.now();
(void)({ const Value t192671 = P14_85687; ({ const Value t192672[] = {({ const Value t192673[] = {Value((num(x_85688) - 3.0)), Value(355.0), add(x_85688, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx_3625, undefined, t192673, uint32_t(5)); }), TX(45)}; invoke(t192671, NM(181), SITE(127766), t192672, uint32_t(2)); }); });
}
(void)({ const Value t192674 = P14_85687; ({ const Value t192675[] = {({ const Value t192676[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx_3625, undefined, t192676, uint32_t(5)); }), TX(45)}; invoke(t192674, NM(96), SITE(127767), t192675, uint32_t(2)); }); });
(void)({ const Value t192677 = P14_85687; ({ const Value t192678[] = {TX(1421), ({ const Value t192679[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx_3625, undefined, t192679, uint32_t(5)); })}; invoke(t192677, NM(257), SITE(127768), t192678, uint32_t(2)); }); });
(void)({ const Value t192680 = P14_85687; ({ const Value t192681[] = {({ const Value t192682[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx_3625, undefined, t192682, uint32_t(5)); }), TX(1424)}; invoke(t192680, NM(181), SITE(127769), t192681, uint32_t(2)); }); });
(void)({ const Value t192683[] = {P14_85687, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe2_3640, undefined, t192683, uint32_t(4)); });
return undefined;
}
// nose 116282
Value w14498(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85884 = c[0]; 
(void)f4594(P14_85884, 5.0);
(void)({ const Value t194068 = P14_85884; ({ const Value t194069[] = {({ const Value t194070[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx_3625, undefined, t194070, uint32_t(5)); }), TX(2532)}; invoke(t194068, NM(181), SITE(128151), t194069, uint32_t(2)); }); });
{ double y_85885 = 146.0;
for (; (y_85885 < 246.0); (void)(y_85885 = (y_85885 + 12.0))) {
(void)({ const Value t194072 = P14_85884; ({ const Value t194073[] = {glue({TX(8972), Value(y_85885), TX(8973), Value(y_85885)}), Value(1.0), TX(1424), Value(0.4)}; invoke(t194072, NM(183), SITE(128152), t194073, uint32_t(4)); }); });
} }
(void)({ const Value t194074 = P14_85884; ({ const Value t194075[] = {({ const Value t194076[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3625, undefined, t194076, uint32_t(5)); }), TX(2532)}; invoke(t194074, NM(96), SITE(128153), t194075, uint32_t(2)); }); });
(void)({ const Value t194077 = P14_85884; ({ const Value t194078[] = {({ const Value t194079[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3625, undefined, t194079, uint32_t(4)); }), TX(2510)}; invoke(t194077, NM(96), SITE(128154), t194078, uint32_t(2)); }); });
return undefined;
}
// trunk2 117555
Value w14592(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86133 = c[0]; Value y02_86134 = c[1]; Value y12_86135 = c[2]; Value x02_86136 = c[3]; Value x12_86137 = c[4]; Value col_86138 = c[5]; 
Value d_86139 = glue({TX(1643), Value((-num(x02_86136))), TX(1), y02_86134, TX(2526), Value(((-num(x02_86136)) * 0.9)), TX(1), ({ const Value t195352[] = {y02_86134, y12_86135, Value(0.35)}; call(G.I_3623, undefined, t195352, uint32_t(3)); }), TX(197), Value(((-num(x12_86137)) * 0.86)), TX(1), ({ const Value t195353[] = {y02_86134, y12_86135, Value(0.5)}; call(G.I_3623, undefined, t195353, uint32_t(3)); }), TX(197), Value((-num(x12_86137))), TX(1), Value((num(y12_86135) - 9.0)), TX(2526), Value(((-num(x12_86137)) * 0.96)), TX(1), Value((num(y12_86135) - 1.0)), TX(197), Value(((-num(x12_86137)) * 0.5)), TX(1), add(y12_86135, Value(2.0)), TX(2557), add(y12_86135, Value(4.0)), TX(2526), Value((num(x12_86137) * 0.5)), TX(1), add(y12_86135, Value(2.0)), TX(197), Value((num(x12_86137) * 0.96)), TX(1), Value((num(y12_86135) - 1.0)), TX(197), x12_86137, TX(1), Value((num(y12_86135) - 9.0)), TX(2526), Value((num(x12_86137) * 0.86)), TX(1), ({ const Value t195354[] = {y02_86134, y12_86135, Value(0.5)}; call(G.I_3623, undefined, t195354, uint32_t(3)); }), TX(197), Value((num(x02_86136) * 0.9)), TX(1), ({ const Value t195355[] = {y02_86134, y12_86135, Value(0.35)}; call(G.I_3623, undefined, t195355, uint32_t(3)); }), TX(197), x02_86136, TX(1), y02_86134, TX(2503)});
(void)({ const Value t195356 = P14_86133; ({ const Value t195357[] = {d_86139, col_86138}; invoke(t195356, NM(181), SITE(128559), t195357, uint32_t(2)); }); });
(void)({ const Value t195358 = P14_86133; ({ const Value t195359[] = {d_86139, y02_86134, add(y12_86135, Value(4.0)), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.5), TX(1424), Value(0.08)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t195358, NM(236), SITE(128560), t195359, uint32_t(4)); }); });
(void)({ const Value t195360 = P14_86133; ({ const Value t195361[] = {d_86139, Value((-num(x12_86137))), x12_86137, listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.25), TX(1424), Value(0.0)}), listed({Value(0.75), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.34)})})}; invoke(t195360, NM(1803), SITE(128561), t195361, uint32_t(4)); }); });
return d_86139;
}
// rear 121897
Value w14828(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87244 = c[0]; 
(void)({ const Value t203076 = P14_87244; ({ const Value t203077[] = {({ const Value t203078[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box6_3784, undefined, t203078, uint32_t(4)); }), TX(1424)}; invoke(t203076, NM(181), SITE(131182), t203077, uint32_t(2)); }); });
(void)({ const Value t203079 = P14_87244; ({ const Value t203080[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t203079, NM(539), SITE(131183), t203080, uint32_t(3)); }); });
(void)({ const Value t203081 = P14_87244; ({ const Value t203082[] = {({ const Value t203083[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box6_3784, undefined, t203083, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t203081, NM(236), SITE(131184), t203082, uint32_t(4)); }); });
(void)({ const Value t203084[] = {P14_87244, ({ const Value t203085[] = {G.E57r_3814}; call(G.half2_3779, undefined, t203085, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint2_3786, undefined, t203084, uint32_t(6)); });
(void)({ const Value t203086 = P14_87244; ({ const Value t203087[] = {({ const Value t203088[] = {TX(10333)}; call(G.shut_3781, undefined, t203088, uint32_t(1)); }), TX(1424), Value(0.55)}; invoke(t203086, NM(96), SITE(131185), t203087, uint32_t(3)); }); });
(void)({ const Value t203089 = P14_87244; ({ const Value t203090[] = {({ const Value t203091[] = {TX(10334)}; call(G.run4_3782, undefined, t203091, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.65)}; invoke(t203089, NM(1804), SITE(131186), t203090, uint32_t(4)); }); });
(void)({ const Value t203092 = P14_87244; ({ const Value t203093[] = {({ const Value t203094[] = {TX(10335)}; call(G.arch2_3780, undefined, t203094, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.55)}; invoke(t203092, NM(183), SITE(131187), t203093, uint32_t(4)); }); });
(void)({ const Value t203095[] = {P14_87244, ({ const Value t203096[] = {TX(10336)}; call(G.half2_3779, undefined, t203096, uint32_t(1)); }), ({ const Value t203097[] = {TX(10337)}; call(G.half2_3779, undefined, t203097, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane5_3788, undefined, t203095, uint32_t(5)); });
(void)({ const Value t203098 = P14_87244; ({ const Value t203099[] = {({ const Value t203100[] = {TX(10338)}; call(G.half2_3779, undefined, t203100, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t203098, NM(236), SITE(131188), t203099, uint32_t(4)); }); });
(void)({ const Value t203101 = P14_87244; ({ const Value t203102[] = {({ const Value t203103[] = {TX(10339)}; call(G.shut_3781, undefined, t203103, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t203101, NM(96), SITE(131189), t203102, uint32_t(3)); }); });
(void)({ const Value t203104 = P14_87244; ({ const Value t203105[] = {({ const Value t203106[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box6_3784, undefined, t203106, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t203104, NM(181), SITE(131190), t203105, uint32_t(3)); }); });
(void)({ const Value t203107 = P14_87244; ({ const Value t203108[] = {TX(1421), ({ const Value t203109[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box6_3784, undefined, t203109, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t203107, NM(257), SITE(131191), t203108, uint32_t(3)); }); });
(void)({ const Value t203110 = P14_87244; ({ const Value t203111[] = {TX(10340), Value(1.1), TX(1424)}; invoke(t203110, NM(183), SITE(131192), t203111, uint32_t(3)); }); });
(void)({ const Value t203112 = P14_87244; ({ const Value t203113[] = {TX(10341), Value(0.9), TX(1424)}; invoke(t203112, NM(183), SITE(131193), t203113, uint32_t(3)); }); });
(void)({ const Value t203114 = P14_87244; ({ const Value t203115[] = {({ const Value t203116[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov2_3783, undefined, t203116, uint32_t(4)); }), TX(1424)}; invoke(t203114, NM(181), SITE(131194), t203115, uint32_t(2)); }); });
(void)({ const Value t203117 = P14_87244; ({ const Value t203118[] = {({ const Value t203119[] = {TX(10342)}; call(G.shut_3781, undefined, t203119, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t203117, NM(96), SITE(131195), t203118, uint32_t(3)); }); });
(void)({ const Value t203120 = P14_87244; ({ const Value t203121[] = {TX(1857), ({ const Value t203122[] = {TX(10343)}; call(G.shut_3781, undefined, t203122, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t203120, NM(257), SITE(131196), t203121, uint32_t(3)); }); });
(void)({ const Value t203123 = P14_87244; ({ const Value t203124[] = {TX(2524), ({ const Value t203125[] = {TX(10344)}; call(G.shut_3781, undefined, t203125, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t203123, NM(257), SITE(131197), t203124, uint32_t(3)); }); });
(void)({ const Value t203126 = P14_87244; ({ const Value t203127[] = {TX(46), ({ const Value t203128[] = {TX(10345)}; call(G.shut_3781, undefined, t203128, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t203126, NM(257), SITE(131198), t203127, uint32_t(3)); }); });
for (Walk t203129(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t203129.next();) { Value y_87246 = t203129.now();
(void)({ const Value t203130 = P14_87244; ({ const Value t203131[] = {glue({TX(10346), y_87246, TX(10347)}), Value(0.25), TX(1424), Value(0.5)}; invoke(t203130, NM(1804), SITE(131199), t203131, uint32_t(4)); }); });
}
(void)({ const Value t203132 = P14_87244; ({ const Value t203133[] = {({ const Value t203134[] = {TX(10348)}; call(G.shut_3781, undefined, t203134, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t203132, NM(1805), SITE(131200), t203133, uint32_t(4)); }); });
(void)({ const Value t203135 = P14_87244; ({ const Value t203136[] = {({ const Value t203137[] = {TX(10349)}; call(G.half2_3779, undefined, t203137, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.62)})})}; invoke(t203135, NM(236), SITE(131201), t203136, uint32_t(4)); }); });
(void)({ const Value t203138 = P14_87244; ({ const Value t203139[] = {({ const Value t203140[] = {TX(10350)}; call(G.half2_3779, undefined, t203140, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t203138, NM(236), SITE(131202), t203139, uint32_t(4)); }); });
Value G16_87245 = ({ const Value t203141[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box6_3784, undefined, t203141, uint32_t(5)); });
(void)({ const Value t203142 = P14_87244; ({ const Value t203143[] = {G16_87245}; invoke(t203142, NM(181), SITE(131203), t203143, uint32_t(1)); }); });
(void)({ const Value t203144 = P14_87244; ({ const Value t203145[] = {G16_87245, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t203144, NM(236), SITE(131204), t203145, uint32_t(4)); }); });
(void)({ const Value t203146 = P14_87244; ({ const Value t203147[] = {G16_87245, Value(0.35), TX(2505), Value(0.6)}; invoke(t203146, NM(183), SITE(131205), t203147, uint32_t(4)); }); });
(void)({ const Value t203148 = P14_87244; ({ const Value t203149[] = {TX(10351), Value(0.7), TX(1424), Value(0.75)}; invoke(t203148, NM(183), SITE(131206), t203149, uint32_t(4)); }); });
(void)({ const Value t203150 = P14_87244; ({ const Value t203151[] = {({ const Value t203152[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_3784, undefined, t203152, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t203150, NM(181), SITE(131207), t203151, uint32_t(3)); }); });
(void)({ const Value t203153 = P14_87244; ({ const Value t203154[] = {({ const Value t203155[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box6_3784, undefined, t203155, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t203153, NM(183), SITE(131208), t203154, uint32_t(4)); }); });
(void)({ const Value t203156 = P14_87244; ({ const Value t203157[] = {({ const Value t203158[] = {TX(10349)}; call(G.half2_3779, undefined, t203158, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t203156, NM(183), SITE(131209), t203157, uint32_t(4)); }); });
(void)({ const Value t203159 = P14_87244; ({ const Value t203160[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t203159, NM(573), SITE(131210), t203160, uint32_t(4)); }); });
(void)({ const Value t203161 = P14_87244; ({ const Value t203162[] = {({ const Value t203163[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov2_3783, undefined, t203163, uint32_t(3)); }), TX(2549)}; invoke(t203161, NM(181), SITE(131211), t203162, uint32_t(2)); }); });
(void)({ const Value t203164 = P14_87244; ({ const Value t203165[] = {({ const Value t203166[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov2_3783, undefined, t203166, uint32_t(3)); }), TX(1424)}; invoke(t203164, NM(181), SITE(131212), t203165, uint32_t(2)); }); });
(void)({ const Value t203167 = P14_87244; ({ const Value t203168[] = {({ const Value t203169[] = {TX(10352)}; call(G.run4_3782, undefined, t203169, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.9)}; invoke(t203167, NM(1804), SITE(131213), t203168, uint32_t(4)); }); });
(void)({ const Value t203170 = P14_87244; ({ const Value t203171[] = {({ const Value t203172[] = {TX(10353)}; call(G.arch2_3780, undefined, t203172, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t203170, NM(183), SITE(131214), t203171, uint32_t(4)); }); });
(void)({ const Value t203173 = P14_87244; ({ const Value t203174[] = {({ const Value t203175[] = {TX(10354)}; call(G.half2_3779, undefined, t203175, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t203173, NM(236), SITE(131215), t203174, uint32_t(4)); }); });
(void)({ const Value t203176 = P14_87244; ({ const Value t203177[] = {({ const Value t203178[] = {TX(10355)}; call(G.run4_3782, undefined, t203178, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203176, NM(1804), SITE(131216), t203177, uint32_t(4)); }); });
(void)({ const Value t203179 = P14_87244; ({ const Value t203180[] = {({ const Value t203181[] = {TX(10356)}; call(G.shut_3781, undefined, t203181, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t203179, NM(96), SITE(131217), t203180, uint32_t(2)); }); });
(void)({ const Value t203182 = P14_87244; ({ const Value t203183[] = {({ const Value t203184[] = {TX(10357)}; call(G.half2_3779, undefined, t203184, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t203182, NM(236), SITE(131218), t203183, uint32_t(4)); }); });
(void)({ const Value t203185 = P14_87244; ({ const Value t203186[] = {({ const Value t203187[] = {TX(10358)}; call(G.arch2_3780, undefined, t203187, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t203185, NM(183), SITE(131219), t203186, uint32_t(4)); }); });
(void)({ const Value t203188 = P14_87244; ({ const Value t203189[] = {({ const Value t203190[] = {TX(10359)}; call(G.arch2_3780, undefined, t203190, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203188, NM(183), SITE(131220), t203189, uint32_t(4)); }); });
(void)({ const Value t203191 = P14_87244; ({ const Value t203192[] = {({ const Value t203193[] = {TX(10360)}; call(G.arch2_3780, undefined, t203193, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.35)}; invoke(t203191, NM(183), SITE(131221), t203192, uint32_t(4)); }); });
(void)({ const Value t203194 = P14_87244; ({ const Value t203195[] = {({ const Value t203196[] = {TX(10361)}; call(G.half2_3779, undefined, t203196, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t203194, NM(236), SITE(131222), t203195, uint32_t(4)); }); });
(void)({ const Value t203197 = P14_87244; ({ const Value t203198[] = {({ const Value t203199[] = {TX(10362)}; call(G.shut_3781, undefined, t203199, uint32_t(1)); }), TX(1424)}; invoke(t203197, NM(181), SITE(131223), t203198, uint32_t(2)); }); });
(void)({ const Value t203200 = P14_87244; ({ const Value t203201[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t203200, NM(743), SITE(131224), t203201, uint32_t(5)); }); });
(void)({ const Value t203202 = P14_87244; ({ const Value t203203[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t203202, NM(743), SITE(131225), t203203, uint32_t(5)); }); });
(void)({ const Value t203204 = P14_87244; ({ const Value t203205[] = {({ const Value t203206[] = {TX(10363)}; call(G.run4_3782, undefined, t203206, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203204, NM(1804), SITE(131226), t203205, uint32_t(4)); }); });
return undefined;
}
// function 122384
Value w14846(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87308 = c.fn->held_()[0];   
(void)({ const Value t204180[] = {P14_87308, ({ const Value t204181[] = {G.U60f_3824}; call(G.half2_3779, undefined, t204181, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint2_3786, undefined, t204180, uint32_t(6)); });
(void)({ const Value t204182[] = {P14_87308, ({ const Value t204183[] = {TX(10579)}; call(G.half2_3779, undefined, t204183, uint32_t(1)); }), ({ const Value t204184[] = {TX(10580)}; call(G.half2_3779, undefined, t204184, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane5_3788, undefined, t204182, uint32_t(5)); });
(void)({ const Value t204185 = P14_87308; ({ const Value t204186[] = {({ const Value t204187[] = {TX(10581)}; call(G.shut_3781, undefined, t204187, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t204185, NM(96), SITE(131543), t204186, uint32_t(3)); }); });
(void)({ const Value t204188 = P14_87308; ({ const Value t204189[] = {({ const Value t204190[] = {Value((-11.4)), Value(110.0), Value(22.8), Value(6.0), Value(2.0)}; call(G.box6_3784, undefined, t204190, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t204188, NM(181), SITE(131544), t204189, uint32_t(3)); }); });
(void)({ const Value t204191 = P14_87308; ({ const Value t204192[] = {({ const Value t204193[] = {TX(10582)}; call(G.run4_3782, undefined, t204193, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t204191, NM(183), SITE(131545), t204192, uint32_t(4)); }); });
(void)({ const Value t204194 = P14_87308; ({ const Value t204195[] = {({ const Value t204196[] = {TX(10583)}; call(G.run4_3782, undefined, t204196, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t204194, NM(183), SITE(131546), t204195, uint32_t(4)); }); });
(void)({ const Value t204197 = P14_87308; ({ const Value t204198[] = {({ const Value t204199[] = {TX(10584)}; call(G.half2_3779, undefined, t204199, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.46)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.08)})})}; invoke(t204197, NM(236), SITE(131547), t204198, uint32_t(4)); }); });
(void)({ const Value t204200 = P14_87308; ({ const Value t204201[] = {({ const Value t204202[] = {TX(10585)}; call(G.run4_3782, undefined, t204202, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t204200, NM(1804), SITE(131548), t204201, uint32_t(4)); }); });
(void)({ const Value t204203 = P14_87308; ({ const Value t204204[] = {({ const Value t204205[] = {TX(10586)}; call(G.run4_3782, undefined, t204205, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.42)}; invoke(t204203, NM(1804), SITE(131549), t204204, uint32_t(4)); }); });
(void)({ const Value t204206 = P14_87308; ({ const Value t204207[] = {({ const Value t204208[] = {TX(10587)}; call(G.shut_3781, undefined, t204208, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t204206, NM(1805), SITE(131550), t204207, uint32_t(4)); }); });
(void)({ const Value t204209 = P14_87308; ({ const Value t204210[] = {({ const Value t204211[] = {TX(10588)}; call(G.shut_3781, undefined, t204211, uint32_t(1)); }), TX(1424)}; invoke(t204209, NM(96), SITE(131551), t204210, uint32_t(2)); }); });
(void)({ const Value t204212 = P14_87308; ({ const Value t204213[] = {({ const Value t204214[] = {TX(10589)}; call(G.half2_3779, undefined, t204214, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t204212, NM(181), SITE(131552), t204213, uint32_t(2)); }); });
for (Walk t204215(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t204215.next();) { Value y_87309 = t204215.now();
(void)({ const Value t204216 = P14_87308; ({ const Value t204217[] = {glue({TX(10590), y_87309, TX(10591)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t204216, NM(183), SITE(131553), t204217, uint32_t(4)); }); });
}
(void)({ const Value t204218 = P14_87308; ({ const Value t204219[] = {TX(180), ({ const Value t204220[] = {TX(10592)}; call(G.shut_3781, undefined, t204220, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t204218, NM(257), SITE(131554), t204219, uint32_t(3)); }); });
(void)({ const Value t204221 = P14_87308; ({ const Value t204222[] = {TX(1857), ({ const Value t204223[] = {TX(10593)}; call(G.shut_3781, undefined, t204223, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t204221, NM(257), SITE(131555), t204222, uint32_t(3)); }); });
for (Walk t204224(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t204224.next();) { const Value t204225 = listOf(t204224.now()); Value x_87310 = element(t204225, 0.0); Value r_87311 = element(t204225, 1.0);
{
(void)({ const Value t204226 = P14_87308; ({ const Value t204227[] = {({ const Value t204228[] = {x_87310, Value(61.0), r_87311}; call(G.ov2_3783, undefined, t204228, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t204226, NM(96), SITE(131556), t204227, uint32_t(2)); }); });
(void)({ const Value t204229 = P14_87308; ({ const Value t204230[] = {({ const Value t204231[] = {x_87310, Value(61.0), Value((num(r_87311) * 0.6))}; call(G.ov2_3783, undefined, t204231, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t204229, NM(96), SITE(131557), t204230, uint32_t(3)); }); });
(void)({ const Value t204232 = P14_87308; ({ const Value t204233[] = {({ const Value t204234[] = {x_87310, Value(61.0), r_87311}; call(G.ov2_3783, undefined, t204234, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t204232, NM(1804), SITE(131558), t204233, uint32_t(4)); }); });
}
}
(void)({ const Value t204235 = P14_87308; ({ const Value t204236[] = {({ const Value t204237[] = {TX(10594)}; call(G.shut_3781, undefined, t204237, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t204235, NM(1805), SITE(131559), t204236, uint32_t(4)); }); });
(void)({ const Value t204238 = P14_87308; ({ const Value t204239[] = {({ const Value t204240[] = {TX(10595)}; call(G.half2_3779, undefined, t204240, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t204238, NM(236), SITE(131560), t204239, uint32_t(4)); }); });
(void)({ const Value t204241 = P14_87308; ({ const Value t204242[] = {({ const Value t204243[] = {TX(10596)}; call(G.arch2_3780, undefined, t204243, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t204241, NM(183), SITE(131561), t204242, uint32_t(4)); }); });
(void)({ const Value t204244 = P14_87308; ({ const Value t204245[] = {({ const Value t204246[] = {TX(10597)}; call(G.arch2_3780, undefined, t204246, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t204244, NM(183), SITE(131562), t204245, uint32_t(4)); }); });
return undefined;
}
// light 126814
Value w15037(const Call& c) { (void)c;     Value t_88357 = c[0]; Value lamps3_88358 = c[1]; 
return Value(!!truthy(lamps3_88358));
}
// draw 130561
Value w15196(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89456 = c[0]; Value L3_89457 = c[1]; Value X_89458 = c[2]; 
(void)({ const Value t218831[] = {P14_89456, L3_89457, X_89458, made(SHAPE(2092), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain9_3965, undefined, t218831, uint32_t(4)); });
return undefined;
}
// draw 130798
Value w15229(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89621 = c[0]; Value L3_89622 = c[1]; Value X_89623 = c[2]; 
const Value t219232 = listOf(({ const Value t219231[] = {P14_89621, L3_89622, X_89623, made(SHAPE(2086), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap2_3953, undefined, t219231, uint32_t(4)); })); Value x_89624 = element(t219232, 0.0); Value y_89625 = element(t219232, 1.0);
(void)({ const Value t219233[] = {P14_89621, Value((num(x_89624) * 1.12)), Value((num(x_89624) * 1.0)), Value(0.0), Value((num(y_89625) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_3950, undefined, t219233, uint32_t(7)); });
(void)({ const Value t219234[] = {P14_89621, Value((num(({ const Value t219235[] = {Value(4.0)}; call(X_89623, undefined, t219235, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t219236[] = {Value((num(L3_89622) - 24.0))}; call(X_89623, undefined, t219236, uint32_t(1)); })) * 0.74)), Value(0.0), add(L3_89622, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(2082), {Value(4.0)})}; call(G.wing2_3951, undefined, t219234, uint32_t(8)); });
(void)({ const Value t219237[] = {P14_89621, Value(0.0), Value(4.0), Value(9.0), Value((num(x_89624) * 0.34)), Value(4.0), Value(false)}; call(G.slits_3958, undefined, t219237, uint32_t(7)); });
Value q2_89626 = ({ const Value t219238[] = {Value((num(L3_89622) - 24.0))}; call(X_89623, undefined, t219238, uint32_t(1)); });
(void)({ const Value t219239[] = {P14_89621, Value((num(q2_89626) * 0.5)), Value((num(q2_89626) * 0.8)), Value((num(L3_89622) - 34.0)), Value((num(L3_89622) - 14.0))}; call(G.lid4_3960, undefined, t219239, uint32_t(5)); });
return undefined;
}
// draw 130856
Value w15236(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89665 = c[0]; Value L3_89666 = c[1]; Value X_89667 = c[2]; 
Value q2_89668 = ({ const Value t219336[] = {Value((num(L3_89666) * 0.5))}; call(X_89667, undefined, t219336, uint32_t(1)); });
(void)({ const Value t219337 = P14_89665; ({ const Value t219338[] = {({ const Value t219339[] = {Value(((-num(q2_89668)) * 0.05)), Value((num(L3_89666) * 0.36)), Value((num(q2_89668) * 0.05)), Value((num(L3_89666) * 0.56)), Value(3.0)}; call(G.box8_3959, undefined, t219339, uint32_t(5)); }), Value((num(L3_89666) * 0.34)), Value((num(L3_89666) * 0.56)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t219337, NM(236), SITE(137032), t219338, uint32_t(4)); }); });
(void)({ const Value t219340 = P14_89665; ({ const Value t219341[] = {glue({TX(1643), ({ const Value t219342[] = {Value(((-num(q2_89668)) * 0.5))}; call(G.N5_3949, undefined, t219342, uint32_t(1)); }), TX(1), ({ const Value t219343[] = {Value((num(L3_89666) * 0.3))}; call(G.N5_3949, undefined, t219343, uint32_t(1)); }), TX(2502), ({ const Value t219344[] = {Value((num(q2_89668) * 0.5))}; call(G.N5_3949, undefined, t219344, uint32_t(1)); }), TX(1), ({ const Value t219345[] = {Value((num(L3_89666) * 0.3))}; call(G.N5_3949, undefined, t219345, uint32_t(1)); })}), Value(0.5), TX(1424), Value(0.5)}; invoke(t219340, NM(183), SITE(137033), t219341, uint32_t(4)); }); });
for (Walk t219346(listed({Value((-1.0)), Value(1.0)})); t219346.next();) { Value s2_89669 = t219346.now();
{
(void)({ const Value t219347 = P14_89665; ({ const Value t219348[] = {({ const Value t219349[] = {Value((less(s2_89669, Value(0.0), 1) ? (num(q2_89668) * 0.6) : ((-num(q2_89668)) * 0.98))), Value(0.0), Value((less(s2_89669, Value(0.0), 1) ? (num(q2_89668) * 0.98) : ((-num(q2_89668)) * 0.6))), Value((num(L3_89666) * 0.84)), Value(9.0)}; call(G.box8_3959, undefined, t219349, uint32_t(5)); }), Value(0.0), Value((num(L3_89666) * 0.84)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(0.5), TX(1575), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.04)})})}; invoke(t219347, NM(236), SITE(137034), t219348, uint32_t(4)); }); });
(void)({ const Value t219350 = P14_89665; ({ const Value t219351[] = {glue({TX(1643), ({ const Value t219352[] = {Value(((num(s2_89669) * num(q2_89668)) * 0.56))}; call(G.N5_3949, undefined, t219352, uint32_t(1)); }), TX(1), ({ const Value t219353[] = {Value((num(L3_89666) * 0.06))}; call(G.N5_3949, undefined, t219353, uint32_t(1)); }), TX(8817), ({ const Value t219354[] = {Value(((num(s2_89669) * num(q2_89668)) * 0.52))}; call(G.N5_3949, undefined, t219354, uint32_t(1)); }), TX(1), ({ const Value t219355[] = {Value((num(L3_89666) * 0.5))}; call(G.N5_3949, undefined, t219355, uint32_t(1)); }), TX(197), ({ const Value t219356[] = {Value(((num(s2_89669) * num(q2_89668)) * 0.44))}; call(G.N5_3949, undefined, t219356, uint32_t(1)); }), TX(1), ({ const Value t219357[] = {Value((num(L3_89666) * 0.86))}; call(G.N5_3949, undefined, t219357, uint32_t(1)); })}), Value(3.4), TX(1424), Value(0.12)}; invoke(t219350, NM(183), SITE(137035), t219351, uint32_t(4)); }); });
}
}
return undefined;
}
// function 131577
Value w15346(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_90072 = restArgs(c, 0); 
return ({ const Value t220143 = get(self, NM(554), SITE(137653)); ({ const Value t220144[] = {q2_90072}; invoke(t220143, NM(2), SITE(137654), t220144, uint32_t(1)); }); });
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
// gates 132257
Value w15430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_90451 = get(self, NM(1385), SITE(138425)); Value gl_90452 = get(self, NM(312), SITE(138426)); Value s2_90453 = get(A3_90451, NM(1200), SITE(138427)); Value w_90454 = get(self, NM(4), SITE(138428)); Value l_90455 = ({ const Value t221021 = ({ const Value t221019 = ({ const Value t221018[] = {w_90454, Value((num(s2_90453) - 40.0)), add(s2_90453, Value(1500.0))}; call(G.locksNear_2646, undefined, t221018, uint32_t(3)); }); ({ const Value t221020[] = {Value(function(w15431, "", 2, {}, 2))}; invoke(t221019, NM(67), SITE(138429), t221020, uint32_t(1)); }); }); set(self, NM(74), t221021, SITE(138430)); t221021; });
if (!truthy(lengthOf(l_90455, SITE(138431)))) {
return undefined;
}
Value t_90456 = ({ const Value t221022 = self; invoke(t221022, NM(1166), SITE(138432), nullptr, uint32_t(0)); }); Value v_90457 = get(self, NM(983), SITE(138433));
Box* n3_90458 = box(Value(0.0));

double paints_90460 = 0.0;
for (Walk t221023(l_90455); t221023.next();) { Value q2_90475 = t221023.now();
{
Value S37_90476 = ({ const Value t221024[] = {w_90454, q2_90475}; call(G.lockState_2653, undefined, t221024, uint32_t(2)); }); double jr_90477 = ((30.0 - num(({ const Value t221025[] = {({ const Value t221026 = w_90454; ({ const Value t221027[] = {get(q2_90475, NM(95), SITE(138434))}; invoke(t221026, NM(116), SITE(138435), t221027, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t221025, uint32_t(1)); }))) + 0.7); double jl_90478 = (-7.7); double T4_90479 = 0.27; bool first3_90480 = equal(q2_90475, ({ const Value t221028 = l_90455; ({ const Value t221029[] = {Value((-1.0))}; invoke(t221028, NM(53), SITE(138436), t221029, uint32_t(1)); }); }));
if ((first3_90480 && ((num(get(q2_90475, NM(95), SITE(138437))) - num(s2_90453)) < 500.0))) {
{
if (({ Value t221030 = get(self, NM(302), SITE(138438)); !equal(t221030, get(q2_90475, NM(49), SITE(138439))); })) {
{
(void)({ const Value t221031 = get(q2_90475, NM(49), SITE(138440)); set(self, NM(302), t221031, SITE(138441)); t221031; });
(void)({ const Value t221032 = get(self, NM(230), SITE(138442)); invoke(t221032, NM(178), SITE(138443), nullptr, uint32_t(0)); });
}
}
Value all6_90481 = ({ const Value t221034 = self; Value t221033 = get(t221034, NM(1435), SITE(138444)); if (!truthy(t221033)) { t221033 = construct(global(NM(396), SITE(138446)), nullptr, uint32_t(0)); set(t221034, NM(1435), t221033, SITE(138445)); } t221033; });
Value list5_90482 = ({ const Value t221035 = all6_90481; ({ const Value t221036[] = {get(q2_90475, NM(49), SITE(138447))}; invoke(t221035, NM(176), SITE(138448), t221036, uint32_t(1)); }); });
if (!truthy(list5_90482)) {
{
(void)({ const Value t221037 = all6_90481; invoke(t221037, NM(178), SITE(138449), nullptr, uint32_t(0)); });
(void)({ const Value t221038 = all6_90481; ({ const Value t221039[] = {get(q2_90475, NM(49), SITE(138450)), (list5_90482 = ({ const Value t221040 = f3297(q2_90475); ({ const Value t221041[] = {Value(function(w15433, "", 1, {}, 2))}; invoke(t221040, NM(52), SITE(138451), t221041, uint32_t(1)); }); }))}; invoke(t221038, NM(179), SITE(138452), t221039, uint32_t(2)); }); });
}
}
for (Walk t221042(list5_90482); t221042.next();) { Value e_90484 = t221042.now();
{
if (({ Value t221043 = get(e_90484, NM(83), SITE(138453)); less(t221043, Value((num(s2_90453) - 30.0)), 0); })) {
continue;
}
double col_90485 = (equal(get(e_90484, NM(135), SITE(138454)), TX(2168)) ? 0.0 : 1.0); Value box10_90486 = ({ Value t221044 = G.BOARD2_2838; element(t221044, get(e_90484, NM(135), SITE(138455))); }); double W8_90487 = 512.0; double H6_90488 = 176.0; Value word3_90489 = ({ const Value t221045[] = {q2_90475, S37_90476, get(e_90484, NM(110), SITE(138456)), get(e_90484, NM(135), SITE(138457)), get(A3_90451, NM(1271), SITE(138458))}; call(G.boardWord_2839, undefined, t221045, uint32_t(5)); }); Value id_90490 = ({ Value t221046 = get(e_90484, NM(135), SITE(138459)); add(t221046, get(e_90484, NM(110), SITE(138460))); }); double d_90491 = std::fabs((num(get(e_90484, NM(83), SITE(138461))) - num(s2_90453)));
if ((!equal(({ const Value t221047 = get(self, NM(230), SITE(138462)); ({ const Value t221048[] = {id_90490}; invoke(t221047, NM(176), SITE(138463), t221048, uint32_t(1)); }); }), word3_90489) && (!truthy(({ const Value t221049 = get(self, NM(230), SITE(138464)); ({ const Value t221050[] = {id_90490}; invoke(t221049, NM(57), SITE(138465), t221050, uint32_t(1)); }); })) || (((paints_90460 < 2.0) && (d_90491 < 160.0)) && ({ double t221051 = Jmod(num(get(A3_90451, NM(115), SITE(138466))), 4.0); (t221051 == double(i32(num(get(e_90484, NM(110), SITE(138467)))) & i32(3.0))); }))))) {
{
(void)({ const Value t221052 = get(self, NM(230), SITE(138468)); ({ const Value t221053[] = {id_90490, word3_90489}; invoke(t221052, NM(179), SITE(138469), t221053, uint32_t(2)); }); });
(paints_90460 = (paints_90460 + 1.0));
Value c2_90501 = get(self, NM(128), SITE(138470));
(void)({ const double t221054 = W8_90487; set(get(c2_90501, NM(1497), SITE(138471)), NM(27), Value(t221054), SITE(138472)); t221054; });
(void)({ const double t221055 = H6_90488; set(get(c2_90501, NM(1497), SITE(138473)), NM(40), Value(t221055), SITE(138474)); t221055; });
(void)({ const Value t221056 = c2_90501; ({ const Value t221057[] = {Value((W8_90487 / ({ Value t221058 = element(box10_90486, 2.0); (num(t221058) - num(element(box10_90486, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H6_90488) / ({ Value t221059 = element(box10_90486, 3.0); (num(t221059) - num(element(box10_90486, 1.0))); }))), Value(({ double t221061 = ((-num(element(box10_90486, 0.0))) * W8_90487); (t221061 / ({ Value t221060 = element(box10_90486, 2.0); (num(t221060) - num(element(box10_90486, 0.0))); })); })), Value(({ double t221063 = (num(element(box10_90486, 3.0)) * H6_90488); (t221063 / ({ Value t221062 = element(box10_90486, 3.0); (num(t221062) - num(element(box10_90486, 1.0))); })); }))}; invoke(t221056, NM(1039), SITE(138475), t221057, uint32_t(6)); }); });
(void)({ Value t221065 = ({ const Value t221064[] = {c2_90501, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2690, t221064, uint32_t(3)); }); Value t221066 = get(e_90484, NM(110), SITE(138476)); Value t221067 = get(e_90484, NM(135), SITE(138477)); f3304(t221065, w_90454, q2_90475, S37_90476, t221066, t221067, get(A3_90451, NM(1271), SITE(138478))); });
(void)({ const Value t221068 = gl_90452; ({ const Value t221069[] = {t_90456, get(c2_90501, NM(1497), SITE(138479)), Value((col_90485 * 512.0)), Value((num(get(e_90484, NM(110), SITE(138480))) * 184.0)), Value(false)}; invoke(t221068, NM(161), SITE(138481), t221069, uint32_t(5)); }); });
(void)({ const bool t221070 = true; set(self, NM(2362), Value(t221070), SITE(138482)); t221070; });
}
}
double u0_90492 = (((col_90485 * 512.0) + 1.0) / 1024.0); double u1_90493 = (((col_90485 * 512.0) + 511.0) / 1024.0); double v0_90494 = (((num(get(e_90484, NM(110), SITE(138483))) * 184.0) + 175.0) / 1024.0); double v1_90495 = (((num(get(e_90484, NM(110), SITE(138484))) * 184.0) + 1.0) / 1024.0); double k_90496 = (num(get(e_90484, NM(770), SITE(138485))) / 12.0); Value a2_90497 = ({ Value t221071 = get(e_90484, NM(83), SITE(138486)); add(t221071, Value((num(element(box10_90486, 0.0)) * k_90496))); }); Value b_90498 = ({ Value t221072 = get(e_90484, NM(83), SITE(138487)); add(t221072, Value((num(element(box10_90486, 2.0)) * k_90496))); });
(void)({ Value t221081 = ({ const Value t221073 = self; ({ const Value t221074[] = {a2_90497, Value((jl_90478 - 0.46)), element(box10_90486, 1.0)}; invoke(t221073, NM(53), SITE(138488), t221074, uint32_t(3)); }); }); Value t221082 = ({ const Value t221075 = self; ({ const Value t221076[] = {b_90498, Value((jl_90478 - 0.46)), element(box10_90486, 1.0)}; invoke(t221075, NM(53), SITE(138489), t221076, uint32_t(3)); }); }); Value t221083 = ({ const Value t221077 = self; ({ const Value t221078[] = {b_90498, Value((jl_90478 - 0.46)), element(box10_90486, 3.0)}; invoke(t221077, NM(53), SITE(138490), t221078, uint32_t(3)); }); }); f15432(t221081, t221082, t221083, ({ const Value t221079 = self; ({ const Value t221080[] = {a2_90497, Value((jl_90478 - 0.46)), element(box10_90486, 3.0)}; invoke(t221079, NM(53), SITE(138491), t221080, uint32_t(3)); }); }), u0_90492, v0_90494, u1_90493, v1_90495, 0.96, n3_90458, v_90457); });
double a22_90499 = ({ Value t221084 = get(e_90484, NM(83), SITE(138492)); (num(t221084) - (num(element(box10_90486, 2.0)) * k_90496)); }); double b2_90500 = ({ Value t221085 = get(e_90484, NM(83), SITE(138493)); (num(t221085) - (num(element(box10_90486, 0.0)) * k_90496)); });
(void)({ Value t221094 = ({ const Value t221086 = self; ({ const Value t221087[] = {Value(b2_90500), Value((jr_90477 + 0.46)), element(box10_90486, 1.0)}; invoke(t221086, NM(53), SITE(138494), t221087, uint32_t(3)); }); }); Value t221095 = ({ const Value t221088 = self; ({ const Value t221089[] = {Value(a22_90499), Value((jr_90477 + 0.46)), element(box10_90486, 1.0)}; invoke(t221088, NM(53), SITE(138495), t221089, uint32_t(3)); }); }); Value t221096 = ({ const Value t221090 = self; ({ const Value t221091[] = {Value(a22_90499), Value((jr_90477 + 0.46)), element(box10_90486, 3.0)}; invoke(t221090, NM(53), SITE(138496), t221091, uint32_t(3)); }); }); f15432(t221094, t221095, t221096, ({ const Value t221092 = self; ({ const Value t221093[] = {Value(b2_90500), Value((jr_90477 + 0.46)), element(box10_90486, 3.0)}; invoke(t221092, NM(53), SITE(138497), t221093, uint32_t(3)); }); }), u0_90492, v0_90494, u1_90493, v1_90495, 0.96, n3_90458, v_90457); });
}
}
}
}
{ Value k_90502 = lengthOf(get(q2_90475, NM(1584), SITE(138498)), SITE(138499));
for (; truthy(({ const double t221098 = num(k_90502); k_90502 = Value((t221098 - 1.0)); t221098; })); ) {
{
Value g_90503 = ({ Value t221099 = get(q2_90475, NM(1584), SITE(138500)); element(t221099, k_90502); }); Value o_90504 = ({ Value t221100 = get(S37_90476, NM(112), SITE(138501)); element(t221100, k_90502); }); double up6_90505 = (2.8 * num(o_90504));
if ((less(o_90504, Value(0.999), 1) || less(g_90503, Value((num(s2_90453) - 30.0)), 0))) {
continue;
}
double inner2_90506 = (truthy(({ const Value t221103 = get(q2_90475, NM(84), SITE(138502)); !truthy(t221103) ? t221103 : Value(equal(({ const Value t221101[] = {q2_90475, Value(({ double t221102 = (num(get(q2_90475, NM(1585), SITE(138503))) - 1.0); Jmin(t221102, num(k_90502)); }))}; call(G.role_2815, undefined, t221101, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_90507 = (((inner2_90506 * 512.0) + 1.0) / 1024.0); double U1_90508 = (((inner2_90506 * 512.0) + 511.0) / 1024.0);
for (Walk t221104((less(g_90503, s2_90453, 1) ? listed({Value(T4_90479), Value((-T4_90479))}) : listed({Value((-T4_90479)), Value(T4_90479)}))); t221104.next();) { Value d_90511 = t221104.now();
for (Walk t221105(listed({listed({Value(up6_90505), Value(2.8), Value((-up6_90505))}), listed({Value(2.8), Value((5.6 - up6_90505)), Value(up6_90505)})})); t221105.next();) { const Value t221106 = listOf(t221105.now()); Value y02_90512 = element(t221106, 0.0); Value y12_90513 = element(t221106, 1.0); Value dy_90514 = element(t221106, 2.0);
if (((num(y12_90513) - num(y02_90512)) > 0.01)) {
(void)({ Value t221115 = ({ const Value t221107 = self; ({ const Value t221108[] = {add(g_90503, d_90511), Value(jl_90478), add(y02_90512, dy_90514)}; invoke(t221107, NM(53), SITE(138504), t221108, uint32_t(3)); }); }); Value t221116 = ({ const Value t221109 = self; ({ const Value t221110[] = {add(g_90503, d_90511), Value(jr_90477), add(y02_90512, dy_90514)}; invoke(t221109, NM(53), SITE(138505), t221110, uint32_t(3)); }); }); Value t221117 = ({ const Value t221111 = self; ({ const Value t221112[] = {add(g_90503, d_90511), Value(jr_90477), add(y12_90513, dy_90514)}; invoke(t221111, NM(53), SITE(138506), t221112, uint32_t(3)); }); }); Value t221118 = ({ const Value t221113 = self; ({ const Value t221114[] = {add(g_90503, d_90511), Value(jl_90478), add(y12_90513, dy_90514)}; invoke(t221113, NM(53), SITE(138507), t221114, uint32_t(3)); }); }); double t221119 = f15434(y02_90512); double t221120 = f15434(y12_90513); f15432(t221115, t221116, t221117, t221118, U0_90507, t221119, U1_90508, t221120, (less(d_90511, Value(0.0), 0) ? 0.95 : 0.82), n3_90458, v_90457); });
}
}
}
for (Walk t221121(listed({Value((2.8 - up6_90505)), Value((2.8 + up6_90505))})); t221121.next();) { Value y_90515 = t221121.now();
if (less(o_90504, Value(0.004), 1)) {
(void)({ Value t221130 = ({ const Value t221122 = self; ({ const Value t221123[] = {Value((num(g_90503) - T4_90479)), Value(jl_90478), y_90515}; invoke(t221122, NM(53), SITE(138508), t221123, uint32_t(3)); }); }); Value t221131 = ({ const Value t221124 = self; ({ const Value t221125[] = {Value((num(g_90503) - T4_90479)), Value(jr_90477), y_90515}; invoke(t221124, NM(53), SITE(138509), t221125, uint32_t(3)); }); }); Value t221132 = ({ const Value t221126 = self; ({ const Value t221127[] = {add(g_90503, Value(T4_90479)), Value(jr_90477), y_90515}; invoke(t221126, NM(53), SITE(138510), t221127, uint32_t(3)); }); }); Value t221133 = ({ const Value t221128 = self; ({ const Value t221129[] = {add(g_90503, Value(T4_90479)), Value(jl_90478), y_90515}; invoke(t221128, NM(53), SITE(138511), t221129, uint32_t(3)); }); }); double t221134 = f15434(Value(2.72)); f15432(t221130, t221131, t221132, t221133, (U0_90507 + 0.01), t221134, (U0_90507 + 0.012), f15434(Value(2.7)), 0.9, n3_90458, v_90457); });
}
}
}
} }
}
}
if (truthy(({ const Value t221135 = get(self, NM(2362), SITE(138512)); !truthy(t221135) ? t221135 : Value((Jmod(num(get(A3_90451, NM(115), SITE(138513))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t221136 = gl_90452; ({ const Value t221137[] = {t_90456}; invoke(t221136, NM(3091), SITE(138514), t221137, uint32_t(1)); }); });
(void)({ const bool t221138 = false; set(self, NM(2362), Value(t221138), SITE(138515)); t221138; });
}
}
if (truthy(n3_90458->v)) {
{
(void)({ const Value t221139 = gl_90452; ({ const Value t221140[] = {t_90456}; invoke(t221139, NM(919), SITE(138516), t221140, uint32_t(1)); }); });
(void)({ const Value t221141 = gl_90452; ({ const Value t221142[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221141, NM(179), SITE(138517), t221142, uint32_t(2)); }); });
(void)({ const Value t221143 = gl_90452; ({ const Value t221144[] = {TX(8500), v_90457, n3_90458->v}; invoke(t221143, NM(790), SITE(138518), t221144, uint32_t(3)); }); });
}
}
return undefined;
}
// bars 134625
Value w15624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91710 = c[0]; Value g_91711 = c[1]; Value s2_91712 = c[2]; Value me_91713 = c[3]; Value hd_91714 = c[4]; Value cock_91715 = c[5]; Value off3_91716 = c[6]; 
if ((!truthy(hd_91714) && !truthy(cock_91715))) {
return undefined;
}
double R3_91717 = (num(get(get(get(self, NM(4), SITE(141574)), NM(1745), SITE(141575)), NM(249), SITE(141576))) - 0.2); Value e_91718 = get(self, NM(805), SITE(141577)); double cx_91719 = std::cos(num(get(me_91713, NM(95), SITE(141578)))); double sx_91720 = std::sin(num(get(me_91713, NM(95), SITE(141579)))); Value m3_91721 = get(get(self, NM(4), SITE(141580)), NM(92), SITE(141581)); double X02_91722 = (num(s2_91712) - num(get(m3_91721, NM(77), SITE(141582)))); Value c2_91723 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t224596 = 0.0; set(self, NM(3318), Value(t224596), SITE(141583)); t224596; });
Value put6_91724 = Value(function(w15625, "put6", 5, {e_91718, Value(sx_91720), Value(cx_91719), c2_91723, self}, 2));
{ double q2_91730 = ((std::ceil(((X02_91722 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_91731 = 0.0;
for (; (n3_91731 < 6.0); (void)(q2_91730 = (q2_91730 + 4.0)), (n3_91731 = (n3_91731 + 1.0))) {
{
double D9_91732 = ({ double t224598 = (q2_91730 - X02_91722); (t224598 + (truthy(hd_91714) ? (-num(get(hd_91714, NM(108), SITE(141584)))) : 0.0)); });
if ((((D9_91732 <= 0.0) || ({ double t224599 = q2_91730; less(Value(t224599), add(get(m3_91721, NM(75), SITE(141585)), Value(12.0)), 1); })) || (q2_91730 < (-70.0)))) {
continue;
}
if (truthy(hd_91714)) {
{
double E2_91733 = 0.34; double u_91734 = (E2_91733 / ((E2_91733 + R3_91717) - (({ Value t224600 = element(e_91718, 1.0); (num(t224600) - num(get(me_91713, NM(8), SITE(141586)))); }) - E2_91733))); double z_91735 = (D9_91732 * u_91734); double a2_91736 = ({ Value t224603 = ({ const Value t224601[] = {Value(z_91735), Value(0.5), Value(0.56)}; call(G.ease_223, undefined, t224601, uint32_t(3)); }); (num(t224603) * (1.0 - num(({ const Value t224602[] = {Value(z_91735), Value(0.92), Value(1.05)}; call(G.ease_223, undefined, t224602, uint32_t(3)); })))); });
if ((a2_91736 > 0.01)) {
{ double i_91737 = (-4.0);
for (; (i_91737 <= 4.0); (i_91737 = (i_91737 + 1.0))) {
(void)({ const Value t224605[] = {Value(z_91735), Value(({ double t224606 = (((-num(off3_91716)) * u_91734) * 1.5); (t224606 + (i_91737 * 0.042)); })), Value(((num(element(e_91718, 1.0)) - E2_91733) + 0.02)), Value(0.09), Value((a2_91736 * 0.75))}; call(put6_91724, undefined, t224605, uint32_t(5)); });
} }
}
}
} else {
if ((D9_91732 < 7.0)) {
{
double p_91738 = (1.0 - (D9_91732 / 7.0)); double a2_91739 = ({ double t224609 = (0.12 * num(({ const Value t224607[] = {Value(p_91738), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t224607, uint32_t(3)); }))); (t224609 * (1.0 - num(({ const Value t224608[] = {Value(p_91738), Value(0.8), Value(1.0)}; call(G.ease_223, undefined, t224608, uint32_t(3)); })))); });
{ double i_91740 = (-5.0);
for (; (i_91740 <= 5.0); (i_91740 = (i_91740 + 1.0))) {
(void)({ const Value t224611 = self; ({ const Value t224612[] = {listed({({ Value t224613 = add(element(e_91718, 0.0), Value((sx_91720 * 0.8))); add(t224613, Value(((cx_91719 * i_91740) * 0.15))); }), Value(((num(element(e_91718, 1.0)) - 0.1) + (0.42 * p_91738))), Value(({ double t224614 = (num(element(e_91718, 2.0)) - (cx_91719 * 0.8)); (t224614 + ((sx_91720 * i_91740) * 0.15)); }))}), Value(0.24), c2_91723, Value((a2_91739 * 0.8))}; invoke(t224611, NM(826), SITE(141587), t224612, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3318), SITE(141588)))) {
return undefined;
}
(void)({ const Value t224615 = g_91711; ({ const Value t224616[] = {get(g_91711, NM(3223), SITE(141589))}; invoke(t224615, NM(3222), SITE(141590), t224616, uint32_t(1)); }); });
(void)({ const Value t224617 = g_91711; ({ const Value t224618[] = {Value(false)}; invoke(t224617, NM(1674), SITE(141591), t224618, uint32_t(1)); }); });
(void)({ const Value t224619 = g_91711; ({ const Value t224620[] = {get(g_91711, NM(3233), SITE(141592)), get(g_91711, NM(3278), SITE(141593))}; invoke(t224619, NM(3279), SITE(141594), t224620, uint32_t(2)); }); });
(void)({ const Value t224621 = gl_91710; ({ const Value t224622[] = {TX(13402)}; invoke(t224621, NM(599), SITE(141595), t224622, uint32_t(1)); }); });
(void)({ const Value t224623 = g_91711; ({ const Value t224624[] = {element(get(get(get(get(gl_91710, NM(221), SITE(141596)), NM(314), SITE(141597)), NM(853), SITE(141598)), NM(53), SITE(141599)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t224623, NM(1675), SITE(141600), t224624, uint32_t(4)); }); });
(void)({ const Value t224625 = gl_91710; ({ const Value t224626[] = {TX(13402), get(self, NM(3315), SITE(141601)), get(self, NM(3318), SITE(141602))}; invoke(t224625, NM(790), SITE(141603), t224626, uint32_t(3)); }); });
(void)({ const Value t224627 = g_91711; ({ const Value t224628[] = {Value(true)}; invoke(t224627, NM(1674), SITE(141604), t224628, uint32_t(1)); }); });
(void)({ const Value t224629 = g_91711; ({ const Value t224630[] = {get(g_91711, NM(3223), SITE(141605))}; invoke(t224629, NM(1673), SITE(141606), t224630, uint32_t(1)); }); });
(void)({ const Value t224631 = g_91711; ({ const Value t224632[] = {get(g_91711, NM(3233), SITE(141607)), get(g_91711, NM(3234), SITE(141608))}; invoke(t224631, NM(3279), SITE(141609), t224632, uint32_t(2)); }); });
return undefined;
}
// of3 134718
Value f15635(Value q2_91816, Value e_91800) { Globals& G = *now_; 
Value f3_91817 = f15632(q2_91816); Value M7_91818 = ({ const Value t224826[] = {get(q2_91816, NM(95), SITE(141780)), get(q2_91816, NM(169), SITE(141781)), get(q2_91816, NM(544), SITE(141782))}; call(G.turnOf2_3621, undefined, t224826, uint32_t(3)); });
return listed({listed({Value(({ double t224831 = ({ double t224830 = ({ Value t224828 = get(q2_91816, NM(7), SITE(141783)); (num(t224828) - ({ Value t224827 = element(M7_91818, 8.0); (num(t224827) * num(get(f3_91817, NM(108), SITE(141784)))); })); }); (t224830 + ({ Value t224829 = element(M7_91818, 4.0); (num(t224829) * num(get(f3_91817, NM(8), SITE(141785)))); })); }); (t224831 - num(element(e_91800, 0.0))); })), Value(({ double t224836 = ({ double t224835 = ({ Value t224833 = get(q2_91816, NM(8), SITE(141786)); (num(t224833) - ({ Value t224832 = element(M7_91818, 9.0); (num(t224832) * num(get(f3_91817, NM(108), SITE(141787)))); })); }); (t224835 + ({ Value t224834 = element(M7_91818, 5.0); (num(t224834) * num(get(f3_91817, NM(8), SITE(141788)))); })); }); (t224836 - num(element(e_91800, 1.0))); })), Value(({ double t224841 = ({ double t224840 = ({ Value t224838 = get(q2_91816, NM(108), SITE(141789)); (num(t224838) - ({ Value t224837 = element(M7_91818, 10.0); (num(t224837) * num(get(f3_91817, NM(108), SITE(141790)))); })); }); (t224840 + ({ Value t224839 = element(M7_91818, 6.0); (num(t224839) * num(get(f3_91817, NM(8), SITE(141791)))); })); }); (t224841 - num(element(e_91800, 2.0))); })), get(f3_91817, NM(7), SITE(141792))}), listed({Value(std::sin(num(get(q2_91816, NM(95), SITE(141793))))), Value((-num(element(M7_91818, 9.0)))), Value((-std::cos(num(get(q2_91816, NM(95), SITE(141794))))))})});
}
// function 135588
Value w15725(const Call& c) { (void)c;   const Value r_92249 = c.fn->held_()[0];  Value q2_92250 = c[0]; Value i_92251 = c[1]; 
return listed({({ Value t226072 = element(r_92249, 0.0); add(t226072, Value((4.0 * std::cos((num(i_92251) * 0.628))))); }), ({ Value t226073 = element(r_92249, 1.0); add(t226073, Value((4.0 * std::sin((num(i_92251) * 0.628))))); })});
}
// door 135690
Value w15732(const Call& c) { (void)c;     Value D9_92267 = c[0]; 
Value T4_92268 = TX(13568);
(void)({ const Value t226188 = D9_92267; ({ const Value t226189[] = {T4_92268, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t226188, NM(181), SITE(142489), t226189, uint32_t(2)); }); });
(void)({ const Value t226190 = D9_92267; ({ const Value t226191[] = {T4_92268, listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.55), TX(1424), Value(0.42)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226190, NM(236), SITE(142490), t226191, uint32_t(2)); }); });
(void)({ const Value t226192 = D9_92267; ({ const Value t226193[] = {TX(13569), Value(0.45), TX(1424), Value(0.8)}; invoke(t226192, NM(183), SITE(142491), t226193, uint32_t(4)); }); });
(void)({ const Value t226194 = D9_92267; ({ const Value t226195[] = {TX(13549), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t226194, NM(183), SITE(142492), t226195, uint32_t(4)); }); });
(void)({ const Value t226196 = D9_92267; ({ const Value t226197[] = {({ const Value t226198 = D9_92267; ({ const Value t226199[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t226198, NM(82), SITE(142493), t226199, uint32_t(5)); }); }), TX(1424)}; invoke(t226196, NM(181), SITE(142494), t226197, uint32_t(2)); }); });
(void)({ const Value t226200 = D9_92267; ({ const Value t226201[] = {TX(13570), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t226200, NM(236), SITE(142495), t226201, uint32_t(3)); }); });
(void)({ const Value t226202 = D9_92267; ({ const Value t226203[] = {TX(13571), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t226202, NM(181), SITE(142496), t226203, uint32_t(4)); }); });
(void)({ const Value t226204 = D9_92267; ({ const Value t226205[] = {TX(13572), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t226204, NM(183), SITE(142497), t226205, uint32_t(5)); }); });
return undefined;
}
// door 136414
Value w15776(const Call& c) { (void)c;     Value D9_92412 = c[0]; Value P14_92413 = c[1]; 
Value K_92414 = ({ const Value t227096 = D9_92412; ({ const Value t227097[] = {TX(13694)}; invoke(t227096, NM(221), SITE(142919), t227097, uint32_t(1)); }); });
(void)({ const Value t227098 = get(D9_92412, NM(3373), SITE(142920)); ({ const Value t227099[] = {K_92414, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t227098, NM(181), SITE(142921), t227099, uint32_t(2)); }); });
(void)({ const Value t227100 = get(D9_92412, NM(3373), SITE(142922)); ({ const Value t227101[] = {K_92414, Value(0.3), TX(1424), Value(0.6)}; invoke(t227100, NM(183), SITE(142923), t227101, uint32_t(4)); }); });
(void)({ const Value t227102 = get(D9_92412, NM(3373), SITE(142924)); ({ const Value t227103[] = {({ const Value t227104 = D9_92412; ({ const Value t227105[] = {TX(13695)}; invoke(t227104, NM(221), SITE(142925), t227105, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t227102, NM(181), SITE(142926), t227103, uint32_t(2)); }); });
(void)({ const Value t227106 = D9_92412; ({ const Value t227107[] = {made(SHAPE(2175), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(82), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t227106, NM(1098), SITE(142927), t227107, uint32_t(1)); }); });
(void)({ const Value t227108 = P14_92413; ({ const Value t227109[] = {({ const Value t227110 = D9_92412; ({ const Value t227111[] = {TX(13696), Value(false)}; invoke(t227110, NM(221), SITE(142928), t227111, uint32_t(2)); }); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t227108, NM(183), SITE(142929), t227109, uint32_t(4)); }); });
{ Box* u_92416 = box(Value(46.0));
for (bool t227112 = false;; t227112 = true) { if (t227112) { u_92416 = box(u_92416->v); (void)(u_92416->v = add(u_92416->v, Value(4.0)));
 } if (!less(u_92416->v, Value(104.0), 0)) break;
(void)({ const Value t227113 = P14_92413; ({ const Value t227114[] = {({ const Value t227115 = D9_92412; ({ const Value t227116[] = {({ const Value t227119 = ({ const Value t227117 = D9_92412; ({ const Value t227118[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t227117, NM(15), SITE(142930), t227118, uint32_t(3)); }); }); ({ const Value t227120[] = {Value(function(w15777, "", 1, {Value(reinterpret_cast<uint64_t>(u_92416), 0)}, 2))}; invoke(t227119, NM(16), SITE(142931), t227120, uint32_t(1)); }); })}; invoke(t227115, NM(221), SITE(142932), t227116, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t227113, NM(181), SITE(142933), t227114, uint32_t(3)); }); });
} }
Value C5_92415 = ({ const Value t227121 = D9_92412; ({ const Value t227122[] = {TX(13697)}; invoke(t227121, NM(221), SITE(142934), t227122, uint32_t(1)); }); });
(void)({ const Value t227123 = P14_92413; ({ const Value t227124[] = {C5_92415, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t227123, NM(181), SITE(142935), t227124, uint32_t(2)); }); });
(void)({ const Value t227125 = P14_92413; ({ const Value t227126[] = {C5_92415, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.6), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t227125, NM(236), SITE(142936), t227126, uint32_t(4)); }); });
(void)({ const Value t227127 = P14_92413; ({ const Value t227128[] = {C5_92415, Value(0.4), TX(1424), Value(0.8)}; invoke(t227127, NM(183), SITE(142937), t227128, uint32_t(4)); }); });
return undefined;
}
// size 136625
Value w15796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_92481 = c[0]; 
Value s2_92482 = get(self, NM(77), SITE(143056));
(void)(px3_92481 = Value(Jround(num(px3_92481))));
if (({ Value t227341 = get(s2_92482, NM(4), SITE(143057)); !equal(t227341, px3_92481); })) {
{
(void)({ const Value t227343 = ({ const Value t227342 = px3_92481; set(s2_92482, NM(182), t227342, SITE(143058)); t227342; }); set(s2_92482, NM(4), t227343, SITE(143059)); t227343; });
(void)({ const double t227344 = 1.0; set(s2_92482, NM(217), Value(t227344), SITE(143060)); t227344; });
(void)({ const bool t227345 = true; set(s2_92482, NM(2362), Value(t227345), SITE(143061)); t227345; });
}
}
return undefined;
}
// css7 136987
Value w15838(const Call& c) { (void)c;     Value q2_92676 = c[0]; Value a2_92677 = c[1]; 
return glue({TX(85), ({ const Value t227917 = q2_92676; ({ const Value t227918[] = {Value(function(w15839, "", 1, {}, 2))}; invoke(t227917, NM(16), SITE(143679), t227918, uint32_t(1)); }); }), TX(1), a2_92677, TX(21)});
}
// grab 137719
Value w15905(const Call& c) { Globals& G = *now_; (void)c;     Value o_92961 = c[0]; Value u_92962 = c[1]; Value d_92963 = c[2]; 
double s2_92964 = std::sin((num(({ const Value t228451[] = {Value((num(u_92962) / num(d_92963)))}; call(G.clamp18_4203, undefined, t228451, uint32_t(1)); })) * M_PI));
(void)({ const Value t228452[] = {o_92961, Value(G.STAND2_4225), Value((4.0 * s2_92964)), Value(4.0), TX(2111), TX(2111)}; call(G.pose2_4241, undefined, t228452, uint32_t(6)); });
(void)({ const Value t228454 = ({ const Value t228453[] = {Value(0.03), Value(0.42), Value(s2_92964)}; call(G.mix13_4204, undefined, t228453, uint32_t(3)); }); put(o_92961, Value(11.0), t228454); t228454; });
(void)({ const Value t228456 = ({ const Value t228455[] = {Value((-0.6)), Value(0.1), Value(s2_92964)}; call(G.mix13_4204, undefined, t228455, uint32_t(3)); }); put(o_92961, Value(12.0), t228456); t228456; });
return undefined;
}
// function 138742
Value w15978(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_93300 = c[0]; 
return ({ const Value t229645 = self; ({ const Value t229646[] = {s2_93300}; invoke(t229645, NM(3462), SITE(144826), t229646, uint32_t(1)); }); });
}
// bits 139865
Value w16047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93867 = c[0]; Value v_93868 = c[1]; Value layer_93869 = c[2]; 
Value B12_93870 = get(self, NM(799), SITE(146457)); Value k_93871 = get(v_93868, NM(135), SITE(146458)); Value y_93872 = get(v_93868, NM(8), SITE(146459));
(void)({ const double t231389 = 1.0; set(x_93867, NM(162), Value(t231389), SITE(146460)); t231389; });
(void)({ const Value t231390 = TX(82); set(x_93867, NM(156), t231390, SITE(146461)); t231390; });
{ double i_93873 = 0.0;
for (; ({ double t231392 = i_93873; less(Value(t231392), lengthOf(B12_93870, SITE(146462)), 0); }); (void)(i_93873 = (i_93873 + 11.0))) {
if (less(element(B12_93870, (i_93873 + 9.0)), Value(0.0), 1)) {
{
Value X_93874 = ({ const Value t231393 = v_93868; ({ const Value t231394[] = {element(B12_93870, i_93873)}; invoke(t231393, NM(83), SITE(146463), t231394, uint32_t(1)); }); }); Value ty_93875 = element(B12_93870, (i_93873 + 8.0));
if (((less(X_93874, Value((-20.0)), 0) || less(X_93874, add(get(v_93868, NM(4), SITE(146464)), Value(20.0)), 1)) || !equal(Value((equal(ty_93875, get(G.BIT_3472, NM(750), SITE(146465))) ? 0.0 : 1.0)), layer_93869))) {
continue;
}
double Y_93876 = (num(y_93872) - (num(element(B12_93870, (i_93873 + 1.0))) * num(k_93871))); double a2_93877 = Jmax(1.0, (num(element(B12_93870, (i_93873 + 6.0))) * num(k_93871))); double b_93878 = Jmax(0.8, (num(element(B12_93870, (i_93873 + 7.0))) * num(k_93871)));
(void)({ const Value t231395 = x_93867; invoke(t231395, NM(31), SITE(146466), nullptr, uint32_t(0)); });
(void)({ const Value t231396 = x_93867; ({ const Value t231397[] = {X_93874, Value(Y_93876)}; invoke(t231396, NM(180), SITE(146467), t231397, uint32_t(2)); }); });
Value T4_93879 = ({ const Value t231398 = get(self, NM(284), SITE(146468)); truthy(t231398) ? t231398 : Value(function(w16048, "", 1, {}, 2)); });
(void)({ const Value t231399 = G.EDGE4_4244; set(x_93867, NM(158), t231399, SITE(146469)); t231399; });
(void)({ const double t231400 = 0.8; set(x_93867, NM(162), Value(t231400), SITE(146470)); t231400; });
(void)({ const Value t231404 = ((((equal(ty_93875, get(G.BIT_3472, NM(3156), SITE(146472))) || equal(ty_93875, get(G.BIT_3472, NM(581), SITE(146473)))) || equal(ty_93875, get(G.BIT_3472, NM(678), SITE(146474)))) || equal(ty_93875, get(G.BIT_3472, NM(3161), SITE(146475)))) ? ({ const Value t231401 = get(self, NM(1021), SITE(146471)); truthy(t231401) ? t231401 : TX(4011); }) : ({ const Value t231402[] = {({ const Value t231403 = element(G.BITCOL_4270, ty_93875); truthy(t231403) ? t231403 : TX(4011); })}; call(T4_93879, undefined, t231402, uint32_t(1)); })); set(x_93867, NM(25), t231404, SITE(146476)); t231404; });
(void)({ const Value t231405 = x_93867; invoke(t231405, NM(159), SITE(146477), nullptr, uint32_t(0)); });
if (((equal(ty_93875, get(G.BIT_3472, NM(596), SITE(146478))) || equal(ty_93875, get(G.BIT_3472, NM(35), SITE(146479)))) || equal(ty_93875, get(G.BIT_3472, NM(539), SITE(146480))))) {
{
Value st4_93881 = element(B12_93870, (i_93873 + 9.0)); Value left_93882 = (equal(st4_93881, Value(2.0)) ? ({ const Value t231406[] = {Value(((2.3 - num(element(B12_93870, (i_93873 + 10.0)))) / 2.3))}; call(G.clamp18_4203, undefined, t231406, uint32_t(1)); }) : Value((equal(st4_93881, Value(3.0)) ? 0.0 : 1.0))); double tilt2_93883 = (equal(st4_93881, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_93882)) * 0.9))); Value q2_93884 = element(B12_93870, (i_93873 + 4.0));
if (less(st4_93881, Value(1.0), 1)) {
{
if (equal(st4_93881, Value(2.0))) {
(void)({ const Value t231407 = x_93867; ({ const Value t231408[] = {Value(0.0), Value((a2_93877 * (1.0 - tilt2_93883)))}; invoke(t231407, NM(180), SITE(146481), t231408, uint32_t(2)); }); });
}
(void)({ const Value t231409 = x_93867; ({ const Value t231410[] = {Value((((std::cos(num(q2_93884)) * 0.5) * (1.0 - tilt2_93883)) * num(left_93882)))}; invoke(t231409, NM(556), SITE(146482), t231410, uint32_t(1)); }); });
}
}
if (equal(ty_93875, get(G.BIT_3472, NM(35), SITE(146483)))) {
{
(void)({ const Value t231411 = x_93867; ({ const Value t231412[] = {Value(1.0), Value(tilt2_93883)}; invoke(t231411, NM(155), SITE(146484), t231412, uint32_t(2)); }); });
(void)f4714(x_93867, Value(0.0), 0.0, a2_93877, (equal(st4_93881, Value(1.0)) ? (-num(q2_93884)) : (num(q2_93884) * 0.15)));
(void)({ const Value t231413 = x_93867; ({ const Value t231414[] = {TX(207)}; invoke(t231413, NM(161), SITE(146485), t231414, uint32_t(1)); }); });
(void)({ const Value t231415 = x_93867; invoke(t231415, NM(163), SITE(146486), nullptr, uint32_t(0)); });
(void)({ const Value t231416 = x_93867; invoke(t231416, NM(38), SITE(146487), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_93875, get(G.BIT_3472, NM(539), SITE(146488)))) {
{
(void)({ const Value t231417 = x_93867; ({ const Value t231418[] = {Value(0.0), Value(0.0), Value(a2_93877), Value((a2_93877 * tilt2_93883)), Value(0.0), Value(0.0), Value(G.TAU62_4198)}; invoke(t231417, NM(160), SITE(146489), t231418, uint32_t(7)); }); });
(void)({ const Value t231420 = ({ const Value t231419[] = {TX(233)}; call(T4_93879, undefined, t231419, uint32_t(1)); }); set(x_93867, NM(25), t231420, SITE(146490)); t231420; });
(void)({ const Value t231421 = x_93867; invoke(t231421, NM(161), SITE(146491), nullptr, uint32_t(0)); });
(void)({ const Value t231422 = x_93867; invoke(t231422, NM(163), SITE(146492), nullptr, uint32_t(0)); });
(void)({ const Value t231423 = x_93867; invoke(t231423, NM(159), SITE(146493), nullptr, uint32_t(0)); });
(void)({ const Value t231425 = ({ const Value t231424[] = {TX(3889)}; call(T4_93879, undefined, t231424, uint32_t(1)); }); set(x_93867, NM(25), t231425, SITE(146494)); t231425; });
(void)({ const Value t231426 = x_93867; ({ const Value t231427[] = {Value(0.66), Value(0.66)}; invoke(t231426, NM(155), SITE(146495), t231427, uint32_t(2)); }); });
}
}
(void)({ const Value t231428 = x_93867; ({ const Value t231429[] = {Value(0.0), Value(0.0), Value(a2_93877), Value((a2_93877 * tilt2_93883)), Value(0.0), Value(0.0), Value(G.TAU62_4198)}; invoke(t231428, NM(160), SITE(146496), t231429, uint32_t(7)); }); });
(void)({ const Value t231430 = x_93867; invoke(t231430, NM(161), SITE(146497), nullptr, uint32_t(0)); });
(void)({ const Value t231431 = x_93867; invoke(t231431, NM(163), SITE(146498), nullptr, uint32_t(0)); });
(void)({ const Value t231432 = x_93867; invoke(t231432, NM(159), SITE(146499), nullptr, uint32_t(0)); });
{ double n3_93885 = 0.0;
for (; (n3_93885 < 5.0); (n3_93885 = (n3_93885 + 1.0))) {
{
double e_93886 = ({ double t231435 = (equal(st4_93881, Value(1.0)) ? (-num(q2_93884)) : (num(q2_93884) * 0.15)); (t231435 + (({ double t231434 = n3_93885; (t231434 * G.TAU62_4198); }) / 5.0)); });
(void)({ const Value t231436 = x_93867; ({ const Value t231437[] = {Value(0.0), Value(0.0)}; invoke(t231436, NM(166), SITE(146500), t231437, uint32_t(2)); }); });
(void)({ const Value t231438 = x_93867; ({ const Value t231439[] = {Value(((std::cos(e_93886) * a2_93877) * 0.8)), Value((((std::sin(e_93886) * a2_93877) * 0.8) * tilt2_93883))}; invoke(t231438, NM(165), SITE(146501), t231439, uint32_t(2)); }); });
}
} }
(void)({ const double t231440 = 0.7; set(x_93867, NM(45), Value(t231440), SITE(146502)); t231440; });
(void)({ const Value t231441 = x_93867; invoke(t231441, NM(163), SITE(146503), nullptr, uint32_t(0)); });
(void)({ const Value t231442 = x_93867; invoke(t231442, NM(38), SITE(146504), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t231443 = x_93867; ({ const Value t231444[] = {Value((-num(element(B12_93870, (i_93873 + 4.0)))))}; invoke(t231443, NM(556), SITE(146505), t231444, uint32_t(1)); }); });
if (equal(ty_93875, get(G.BIT_3472, NM(750), SITE(146506)))) {
{
(void)({ const Value t231445 = x_93867; ({ const Value t231446[] = {Value(0.0), Value(0.0), Value(a2_93877), Value(0.0), Value(G.TAU62_4198)}; invoke(t231445, NM(175), SITE(146507), t231446, uint32_t(5)); }); });
(void)({ const Value t231447 = x_93867; ({ const Value t231448[] = {Value((a2_93877 * 0.55)), Value(0.0)}; invoke(t231447, NM(166), SITE(146508), t231448, uint32_t(2)); }); });
(void)({ const Value t231449 = x_93867; ({ const Value t231450[] = {Value(0.0), Value(0.0), Value((a2_93877 * 0.55)), Value(0.0), Value(G.TAU62_4198)}; invoke(t231449, NM(175), SITE(146509), t231450, uint32_t(5)); }); });
}
} else {
if (equal(ty_93875, get(G.BIT_3472, NM(266), SITE(146510)))) {
{
(void)({ const Value t231451 = x_93867; ({ const Value t231452[] = {Value((-a2_93877)), Value(0.0)}; invoke(t231451, NM(166), SITE(146511), t231452, uint32_t(2)); }); });
(void)({ const Value t231453 = x_93867; ({ const Value t231454[] = {Value((a2_93877 * 0.4)), Value((-b_93878))}; invoke(t231453, NM(165), SITE(146512), t231454, uint32_t(2)); }); });
(void)({ const Value t231455 = x_93867; ({ const Value t231456[] = {Value(a2_93877), Value((b_93878 * 0.6))}; invoke(t231455, NM(165), SITE(146513), t231456, uint32_t(2)); }); });
(void)({ const Value t231457 = x_93867; invoke(t231457, NM(164), SITE(146514), nullptr, uint32_t(0)); });
(void)({ const Value t231458 = TX(13756); set(x_93867, NM(158), t231458, SITE(146515)); t231458; });
(void)({ const double t231459 = 0.5; set(x_93867, NM(162), Value(t231459), SITE(146516)); t231459; });
}
} else {
if (equal(ty_93875, get(G.BIT_3472, NM(3156), SITE(146517)))) {
{
(void)({ const Value t231460 = x_93867; ({ const Value t231461[] = {Value((-a2_93877)), Value((-b_93878))}; invoke(t231460, NM(166), SITE(146518), t231461, uint32_t(2)); }); });
(void)({ const Value t231462 = x_93867; ({ const Value t231463[] = {Value((a2_93877 * 0.5)), Value(((-b_93878) * 0.7))}; invoke(t231462, NM(165), SITE(146519), t231463, uint32_t(2)); }); });
(void)({ const Value t231464 = x_93867; ({ const Value t231465[] = {Value(a2_93877), Value((b_93878 * 0.4))}; invoke(t231464, NM(165), SITE(146520), t231465, uint32_t(2)); }); });
(void)({ const Value t231466 = x_93867; ({ const Value t231467[] = {Value(((-a2_93877) * 0.4)), Value(b_93878)}; invoke(t231466, NM(165), SITE(146521), t231467, uint32_t(2)); }); });
(void)({ const Value t231468 = x_93867; invoke(t231468, NM(164), SITE(146522), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_93875, get(G.BIT_3472, NM(715), SITE(146523)))) {
{
(void)({ const Value t231469 = x_93867; ({ const Value t231470[] = {Value(((-a2_93877) * 0.5)), Value(0.0), Value((a2_93877 * 0.16)), Value(0.0), Value(G.TAU62_4198)}; invoke(t231469, NM(175), SITE(146524), t231470, uint32_t(5)); }); });
(void)({ const Value t231471 = x_93867; ({ const Value t231472[] = {Value(((-a2_93877) * 0.34)), Value(0.0)}; invoke(t231471, NM(166), SITE(146525), t231472, uint32_t(2)); }); });
(void)({ const Value t231473 = x_93867; ({ const Value t231474[] = {Value((a2_93877 * 0.3)), Value(0.0)}; invoke(t231473, NM(165), SITE(146526), t231474, uint32_t(2)); }); });
(void)({ const Value t231475 = x_93867; ({ const Value t231476[] = {Value(((a2_93877 * 0.52) + ((a2_93877 * 0.24) * std::cos((-0.8))))), Value(((a2_93877 * 0.24) * std::sin((-0.8))))}; invoke(t231475, NM(166), SITE(146527), t231476, uint32_t(2)); }); });
(void)({ const Value t231477 = x_93867; ({ const Value t231478[] = {Value((a2_93877 * 0.52)), Value(0.0), Value((a2_93877 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t231477, NM(175), SITE(146528), t231478, uint32_t(6)); }); });
}
} else {
if (equal(ty_93875, get(G.BIT_3472, NM(3446), SITE(146529)))) {
{
(void)({ const Value t231479 = x_93867; ({ const Value t231480[] = {Value(((-a2_93877) * 0.5)), Value(((-b_93878) * 0.5)), Value(a2_93877), Value(b_93878)}; invoke(t231479, NM(214), SITE(146530), t231480, uint32_t(4)); }); });
(void)({ const Value t231481 = x_93867; ({ const Value t231482[] = {Value(((-a2_93877) * 0.5)), Value(((-b_93878) * 0.2))}; invoke(t231481, NM(166), SITE(146531), t231482, uint32_t(2)); }); });
(void)({ const Value t231483 = x_93867; ({ const Value t231484[] = {Value((a2_93877 * 0.5)), Value(((-b_93878) * 0.2))}; invoke(t231483, NM(165), SITE(146532), t231484, uint32_t(2)); }); });
}
} else {
if (equal(ty_93875, get(G.BIT_3472, NM(3161), SITE(146533)))) {
{
(void)({ const Value t231485 = x_93867; ({ const Value t231486[] = {Value(((-a2_93877) * 0.5)), Value((b_93878 * 0.5))}; invoke(t231485, NM(166), SITE(146534), t231486, uint32_t(2)); }); });
(void)({ const Value t231487 = x_93867; ({ const Value t231488[] = {Value(0.0), Value(((-b_93878) * 1.4)), Value((a2_93877 * 0.5)), Value((b_93878 * 0.5))}; invoke(t231487, NM(212), SITE(146535), t231488, uint32_t(4)); }); });
(void)({ const Value t231489 = x_93867; ({ const Value t231490[] = {Value(0.0), Value(((-b_93878) * 0.3)), Value(((-a2_93877) * 0.5)), Value((b_93878 * 0.5))}; invoke(t231489, NM(212), SITE(146536), t231490, uint32_t(4)); }); });
}
} else {
if (equal(ty_93875, get(G.BIT_3472, NM(678), SITE(146537)))) {
{
(void)({ const Value t231491 = x_93867; ({ const Value t231492[] = {Value(((-a2_93877) * 0.5)), Value(((-b_93878) * 0.5))}; invoke(t231491, NM(166), SITE(146538), t231492, uint32_t(2)); }); });
(void)({ const Value t231493 = x_93867; ({ const Value t231494[] = {Value((a2_93877 * 0.5)), Value(((-b_93878) * 0.05))}; invoke(t231493, NM(165), SITE(146539), t231494, uint32_t(2)); }); });
(void)({ const Value t231495 = x_93867; ({ const Value t231496[] = {Value((a2_93877 * 0.5)), Value((b_93878 * 0.2))}; invoke(t231495, NM(165), SITE(146540), t231496, uint32_t(2)); }); });
(void)({ const Value t231497 = x_93867; ({ const Value t231498[] = {Value(((-a2_93877) * 0.5)), Value((b_93878 * 0.5))}; invoke(t231497, NM(165), SITE(146541), t231498, uint32_t(2)); }); });
(void)({ const Value t231499 = x_93867; invoke(t231499, NM(164), SITE(146542), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_93875, get(G.BIT_3472, NM(1406), SITE(146543)))) {
{
(void)({ const Value t231500 = x_93867; ({ const Value t231501[] = {Value(((-a2_93877) * 0.5)), Value(0.0)}; invoke(t231500, NM(166), SITE(146544), t231501, uint32_t(2)); }); });
(void)({ const Value t231502 = x_93867; ({ const Value t231503[] = {Value(0.0), Value((-b_93878)), Value((a2_93877 * 0.5)), Value(((-b_93878) * 0.3))}; invoke(t231502, NM(212), SITE(146545), t231503, uint32_t(4)); }); });
(void)({ const Value t231504 = x_93867; ({ const Value t231505[] = {Value((a2_93877 * 0.42)), Value((b_93878 * 0.3))}; invoke(t231504, NM(165), SITE(146546), t231505, uint32_t(2)); }); });
(void)({ const Value t231506 = x_93867; ({ const Value t231507[] = {Value(0.0), Value((b_93878 * 0.5)), Value(((-a2_93877) * 0.5)), Value(0.0)}; invoke(t231506, NM(212), SITE(146547), t231507, uint32_t(4)); }); });
}
} else {
if (equal(ty_93875, get(G.BIT_3472, NM(1169), SITE(146548)))) {
{
(void)({ Value t231508 = element(B12_93870, (i_93873 + 4.0)); double t231509 = i_93873; f4711(x_93867, a2_93877, b_93878, t231508, t231509, k_93871, T4_93879, get(self, NM(1199), SITE(146549))); });
(void)({ const Value t231510 = x_93867; invoke(t231510, NM(38), SITE(146550), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_93875, get(G.BIT_3472, NM(3447), SITE(146551)))) {
{
(void)({ const Value t231511 = x_93867; ({ const Value t231512[] = {Value(((-a2_93877) * 0.5)), Value(0.0)}; invoke(t231511, NM(166), SITE(146552), t231512, uint32_t(2)); }); });
(void)({ const Value t231513 = x_93867; ({ const Value t231514[] = {Value(((-a2_93877) * 0.1)), Value(((-a2_93877) * 0.3)), Value((a2_93877 * 0.1)), Value(0.0)}; invoke(t231513, NM(212), SITE(146553), t231514, uint32_t(4)); }); });
(void)({ const Value t231515 = x_93867; ({ const Value t231516[] = {Value((a2_93877 * 0.3)), Value((a2_93877 * 0.2)), Value((a2_93877 * 0.5)), Value(((-a2_93877) * 0.05))}; invoke(t231515, NM(212), SITE(146554), t231516, uint32_t(4)); }); });
(void)({ const Value t231517 = TX(82); set(x_93867, NM(157), t231517, SITE(146555)); t231517; });
(void)({ const double t231518 = 1.4; set(x_93867, NM(162), Value(t231518), SITE(146556)); t231518; });
(void)({ const Value t231520 = ({ const Value t231519[] = {TX(1633)}; call(T4_93879, undefined, t231519, uint32_t(1)); }); set(x_93867, NM(158), t231520, SITE(146557)); t231520; });
(void)({ const Value t231521 = x_93867; invoke(t231521, NM(163), SITE(146558), nullptr, uint32_t(0)); });
(void)({ const Value t231522 = x_93867; invoke(t231522, NM(38), SITE(146559), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t231523 = x_93867; ({ const Value t231524[] = {Value(((-a2_93877) * 0.5)), Value(((-b_93878) * 0.5)), Value(a2_93877), Value(b_93878)}; invoke(t231523, NM(214), SITE(146560), t231524, uint32_t(4)); }); });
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
(void)({ const Value t231525 = x_93867; invoke(t231525, NM(161), SITE(146561), nullptr, uint32_t(0)); });
(void)({ const Value t231526 = x_93867; invoke(t231526, NM(163), SITE(146562), nullptr, uint32_t(0)); });
(void)({ const Value t231527 = x_93867; invoke(t231527, NM(38), SITE(146563), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// function 139875
Value w16048(const Call& c) { (void)c;     Value h4_93880 = c[0]; 
return h4_93880;
}
// truck 139980
Value w16049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93887 = c[0]; Value v_93888 = c[1]; 
Value r_93889 = get(self, NM(2094), SITE(146564));
if (!truthy(r_93889)) {
return undefined;
}
Value k_93890 = get(v_93888, NM(135), SITE(146565)); Value y_93891 = get(v_93888, NM(8), SITE(146566)); Value X_93892 = ({ const Value t231528 = v_93888; ({ const Value t231529[] = {get(r_93889, NM(7), SITE(146567))}; invoke(t231528, NM(83), SITE(146568), t231529, uint32_t(1)); }); });
if ((less(X_93892, Value((-20.0)), 0) || ({ double t231530 = (num(X_93892) - (7.0 * num(k_93890))); less(Value(t231530), get(v_93888, NM(4), SITE(146569)), 1); }))) {
return undefined;
}

Value Tn_93895 = ({ const Value t231531 = get(self, NM(284), SITE(146570)); truthy(t231531) ? t231531 : Value(function(w16052, "", 1, {}, 2)); });
(void)({ const Value t231533 = ({ const Value t231532 = get(self, NM(2547), SITE(146571)); truthy(t231532) ? t231532 : G.EDGE4_4244; }); set(x_93887, NM(158), t231533, SITE(146572)); t231533; });
(void)({ const Value t231535 = ({ const Value t231534[] = {TX(13757)}; call(Tn_93895, undefined, t231534, uint32_t(1)); }); set(x_93887, NM(25), t231535, SITE(146573)); t231535; });
(void)({ const double t231536 = 1.2; set(x_93887, NM(162), Value(t231536), SITE(146574)); t231536; });
(void)({ const Value t231537 = x_93887; invoke(t231537, NM(159), SITE(146575), nullptr, uint32_t(0)); });
{ double i_93900 = 0.0;
for (; ({ double t231539 = i_93900; less(Value(t231539), lengthOf(G.TRUCK_4272, SITE(146576)), 0); }); (void)(i_93900 = (i_93900 + 2.0))) {
(void)({ const Value t231540 = x_93887; ({ const Value t231541[] = {Value(f16050(({ Value t231542 = G.TRUCK_4272; element(t231542, i_93900); }), X_93892, k_93890)), Value(f16051(({ Value t231543 = G.TRUCK_4272; element(t231543, (i_93900 + 1.0)); }), y_93891, k_93890))}; invoke(t231540, NM(165), SITE(146577), t231541, uint32_t(2)); }); });
} }
(void)({ const Value t231544 = x_93887; invoke(t231544, NM(164), SITE(146578), nullptr, uint32_t(0)); });
(void)({ const Value t231545 = x_93887; invoke(t231545, NM(161), SITE(146579), nullptr, uint32_t(0)); });
(void)({ const Value t231546 = x_93887; invoke(t231546, NM(163), SITE(146580), nullptr, uint32_t(0)); });
(void)({ const Value t231547 = x_93887; invoke(t231547, NM(159), SITE(146581), nullptr, uint32_t(0)); });
(void)({ const Value t231548 = x_93887; ({ const Value t231549[] = {Value(f16050(Value(3.75), X_93892, k_93890)), Value(f16051(Value(2.1), y_93891, k_93890))}; invoke(t231548, NM(166), SITE(146582), t231549, uint32_t(2)); }); });
(void)({ const Value t231550 = x_93887; ({ const Value t231551[] = {Value(f16050(Value(4.6), X_93892, k_93890)), Value(f16051(Value(2.1), y_93891, k_93890))}; invoke(t231550, NM(165), SITE(146583), t231551, uint32_t(2)); }); });
(void)({ const Value t231552 = x_93887; ({ const Value t231553[] = {Value(f16050(Value(5.02), X_93892, k_93890)), Value(f16051(Value(1.45), y_93891, k_93890))}; invoke(t231552, NM(165), SITE(146584), t231553, uint32_t(2)); }); });
(void)({ const Value t231554 = x_93887; ({ const Value t231555[] = {Value(f16050(Value(3.75), X_93892, k_93890)), Value(f16051(Value(1.45), y_93891, k_93890))}; invoke(t231554, NM(165), SITE(146585), t231555, uint32_t(2)); }); });
(void)({ const Value t231556 = x_93887; invoke(t231556, NM(164), SITE(146586), nullptr, uint32_t(0)); });
(void)({ const Value t231558 = ({ const Value t231557[] = {TX(13758)}; call(Tn_93895, undefined, t231557, uint32_t(1)); }); set(x_93887, NM(25), t231558, SITE(146587)); t231558; });
(void)({ const Value t231559 = x_93887; invoke(t231559, NM(161), SITE(146588), nullptr, uint32_t(0)); });
(void)({ const Value t231560 = x_93887; invoke(t231560, NM(163), SITE(146589), nullptr, uint32_t(0)); });
(void)({ const Value t231562 = ({ const Value t231561[] = {TX(13759)}; call(Tn_93895, undefined, t231561, uint32_t(1)); }); set(x_93887, NM(158), t231562, SITE(146590)); t231562; });
(void)({ const double t231563 = 1.6; set(x_93887, NM(162), Value(t231563), SITE(146591)); t231563; });
(void)({ const Value t231564 = x_93887; invoke(t231564, NM(159), SITE(146592), nullptr, uint32_t(0)); });
(void)({ const Value t231565 = x_93887; ({ const Value t231566[] = {Value(f16050(Value(2.3), X_93892, k_93890)), Value(f16051(Value(1.0), y_93891, k_93890))}; invoke(t231565, NM(166), SITE(146593), t231566, uint32_t(2)); }); });
(void)({ const Value t231567 = x_93887; ({ const Value t231568[] = {Value(f16050(Value(0.15), X_93892, k_93890)), Value(f16051(Value(2.1), y_93891, k_93890))}; invoke(t231567, NM(165), SITE(146594), t231568, uint32_t(2)); }); });
(void)({ const Value t231569 = x_93887; ({ const Value t231570[] = {Value(f16050(Value(1.2), X_93892, k_93890)), Value(f16051(Value(1.0), y_93891, k_93890))}; invoke(t231569, NM(165), SITE(146595), t231570, uint32_t(2)); }); });
(void)({ const Value t231571 = x_93887; ({ const Value t231572[] = {Value(f16050(Value(0.15), X_93892, k_93890)), Value(f16051(Value(2.1), y_93891, k_93890))}; invoke(t231571, NM(166), SITE(146596), t231572, uint32_t(2)); }); });
(void)({ const Value t231573 = x_93887; ({ const Value t231574[] = {Value(f16050(({ const Value t231575[] = {Value(0.15), Value((-0.5)), get(r_93889, NM(3477), SITE(146597))}; call(G.mix13_4204, undefined, t231575, uint32_t(3)); }), X_93892, k_93890)), Value(f16051(({ const Value t231576[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r_93889, NM(635), SITE(146598)))))), get(r_93889, NM(3477), SITE(146599))}; call(G.mix13_4204, undefined, t231576, uint32_t(3)); }), y_93891, k_93890))}; invoke(t231573, NM(165), SITE(146600), t231574, uint32_t(2)); }); });
(void)({ const Value t231577 = x_93887; invoke(t231577, NM(163), SITE(146601), nullptr, uint32_t(0)); });
for (Walk t231578(listed({Value(1.25), Value(5.1)})); t231578.next();) { Value q2_93901 = t231578.now();
{
double a2_93902 = f16050(q2_93901, X_93892, k_93890); double b_93903 = f16051(Value(0.42), y_93891, k_93890); double R3_93904 = (0.42 * num(k_93890));
(void)({ const double t231579 = 1.1; set(x_93887, NM(162), Value(t231579), SITE(146602)); t231579; });
(void)({ const Value t231581 = ({ const Value t231580 = get(self, NM(2547), SITE(146603)); truthy(t231580) ? t231580 : G.EDGE4_4244; }); set(x_93887, NM(158), t231581, SITE(146604)); t231581; });
for (Walk t231582(listed({listed({Value(1.0), TX(233)}), listed({Value(0.6), TX(2627)}), listed({Value(0.46), TX(13760)}), listed({Value(0.2), TX(7056)})})); t231582.next();) { const Value t231583 = listOf(t231582.now()); Value m3_93905 = element(t231583, 0.0); Value c2_93906 = element(t231583, 1.0);
{
(void)({ const Value t231585 = ({ const Value t231584[] = {c2_93906}; call(Tn_93895, undefined, t231584, uint32_t(1)); }); set(x_93887, NM(25), t231585, SITE(146605)); t231585; });
(void)({ const Value t231586 = x_93887; invoke(t231586, NM(159), SITE(146606), nullptr, uint32_t(0)); });
(void)({ const Value t231587 = x_93887; ({ const Value t231588[] = {Value(a2_93902), Value(b_93903), Value((R3_93904 * num(m3_93905))), Value(0.0), Value(G.TAU62_4198)}; invoke(t231587, NM(175), SITE(146607), t231588, uint32_t(5)); }); });
(void)({ const Value t231589 = x_93887; invoke(t231589, NM(161), SITE(146608), nullptr, uint32_t(0)); });
if (less(m3_93905, Value(0.5), 1)) {
(void)({ const Value t231590 = x_93887; invoke(t231590, NM(163), SITE(146609), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t231592 = ({ const Value t231591[] = {TX(233)}; call(Tn_93895, undefined, t231591, uint32_t(1)); }); set(x_93887, NM(25), t231592, SITE(146610)); t231592; });
{ double n3_93907 = 0.0;
for (; (n3_93907 < 6.0); (n3_93907 = (n3_93907 + 1.0))) {
{
Value u_93908 = ({ Value t231595 = get(r_93889, NM(4), SITE(146611)); add(t231595, Value((({ double t231594 = n3_93907; (t231594 * G.TAU62_4198); }) / 6.0))); });
(void)({ const Value t231596 = x_93887; invoke(t231596, NM(159), SITE(146612), nullptr, uint32_t(0)); });
(void)({ const Value t231597 = x_93887; ({ const Value t231598[] = {Value((a2_93902 + ((std::cos(num(u_93908)) * R3_93904) * 0.36))), Value((b_93903 + ((std::sin(num(u_93908)) * R3_93904) * 0.36))), Value((R3_93904 * 0.075)), Value(0.0), Value(G.TAU62_4198)}; invoke(t231597, NM(175), SITE(146613), t231598, uint32_t(5)); }); });
(void)({ const Value t231599 = x_93887; invoke(t231599, NM(161), SITE(146614), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_93896 = std::sin((num(get(self, NM(123), SITE(146615))) * 9.0));
(void)({ const Value t231600 = ((s2_93896 > 0.0) ? get(G.C_30, NM(36), SITE(146616)) : TX(13761)); set(x_93887, NM(25), t231600, SITE(146617)); t231600; });
(void)({ const Value t231601 = x_93887; ({ const Value t231602[] = {Value(f16050(Value(4.2), X_93892, k_93890)), Value(f16051(Value(2.38), y_93891, k_93890)), Value((0.3 * num(k_93890))), Value((0.12 * num(k_93890)))}; invoke(t231601, NM(44), SITE(146618), t231602, uint32_t(4)); }); });
if ((s2_93896 > 0.4)) {
{
(void)({ const Value t231603 = get(G.C_30, NM(36), SITE(146619)); set(x_93887, NM(158), t231603, SITE(146620)); t231603; });
(void)({ const double t231604 = 0.5; set(x_93887, NM(45), Value(t231604), SITE(146621)); t231604; });
(void)({ const double t231605 = 1.0; set(x_93887, NM(162), Value(t231605), SITE(146622)); t231605; });
(void)({ const Value t231606 = x_93887; invoke(t231606, NM(159), SITE(146623), nullptr, uint32_t(0)); });
{ double d_93909 = (-1.0);
for (; (d_93909 < 2.0); (void)(d_93909 = (d_93909 + 2.0))) {
{
(void)({ const Value t231608 = x_93887; ({ const Value t231609[] = {Value(({ double t231610 = f16050(Value(4.05), X_93892, k_93890); (t231610 + ((d_93909 * 0.4) * num(k_93890))); })), Value(f16051(Value(2.45), y_93891, k_93890))}; invoke(t231608, NM(166), SITE(146624), t231609, uint32_t(2)); }); });
(void)({ const Value t231611 = x_93887; ({ const Value t231612[] = {Value(({ double t231613 = f16050(Value(4.05), X_93892, k_93890); (t231613 + ((d_93909 * 0.8) * num(k_93890))); })), Value(f16051(Value(2.6), y_93891, k_93890))}; invoke(t231611, NM(165), SITE(146625), t231612, uint32_t(2)); }); });
}
} }
(void)({ const Value t231614 = x_93887; invoke(t231614, NM(163), SITE(146626), nullptr, uint32_t(0)); });
(void)({ const double t231615 = 1.0; set(x_93887, NM(45), Value(t231615), SITE(146627)); t231615; });
}
}
return undefined;
}
// function 140276
Value w16073(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_94022 = c.fn->held_()[0];  Value i_94026 = c[0]; 
return Value(((num(({ const Value t231989[] = {add(Value((num(n3_94022) * 7.0)), i_94026)}; call(G.rand_4285, undefined, t231989, uint32_t(1)); })) * 2.0) - 1.0));
}
// broken 141239
Value w16162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94599 = c[0]; Value rival_94600 = c[1]; Value dt_94601 = c[2]; Value s2_94602 = c[3]; 
Value sc_94603 = get(self, NM(1988), SITE(148267)); Value a2_94604 = ({ Value t233326 = G.ART_1313; element(t233326, get(self, NM(56), SITE(148268))); }); Value g_94605 = get(sc_94603, NM(3158), SITE(148269)); Value W8_94606 = ({ const Value t233328 = self; Value t233327 = get(t233328, NM(1439), SITE(148270)); if (!truthy(t233327)) { t233327 = construct(get(self, NM(3520), SITE(148272)), nullptr, uint32_t(0)); set(t233328, NM(1439), t233327, SITE(148271)); } t233327; }); Value l_94607 = Value(array());
if (truthy(({ const Value t233329 = get(sc_94603, NM(422), SITE(148273)); !truthy(t233329) ? t233329 : g_94605; }))) {
{
Value coat3_94618 = get(({ const Value t233330[] = {get(self, NM(56), SITE(148274))}; call(G.worn_1266, undefined, t233330, uint32_t(1)); }), NM(128), SITE(148275)); Value k_94619 = add(add(get(self, NM(56), SITE(148276)), TX(488)), coat3_94618);
if (!equal(({ Value t233332; t233332 = ({ const Value t233333 = get(W8_94606, NM(128), SITE(148277)); if (t233333.none()) goto L233331; get(t233333, NM(49), SITE(148278)); }); L233331: t233332; }), k_94619)) {
(void)({ const Value t233334 = W8_94606; ({ const Value t233335[] = {({ Obj* t233336 = object(2); copyInto(t233336, ({ Value t233337 = get(self, NM(56), SITE(148279)); Value t233338 = get(sc_94603, NM(56), SITE(148280)); f16163(t233337, t233338, get(sc_94603, NM(395), SITE(148281)), coat3_94618, k_94619); })); t233336->put(NM(1915), Value(({ Value t233340 = get(get(sc_94603, NM(128), SITE(148282)), NM(1915), SITE(148283)); (num(t233340) - (num(({ Value t233339 = get(g_94605, NM(532), SITE(148284)); add(t233339, get(g_94605, NM(534), SITE(148285))); })) / 2.0)); }))); Value{t233336}; })}; invoke(t233334, NM(930), SITE(148286), t233335, uint32_t(1)); }); });
}
(void)({ const Value t233341 = W8_94606; ({ const Value t233342[] = {sc_94603, Value(({ Value t233347 = ({ Value t233344 = get(sc_94603, NM(222), SITE(148287)); add(t233344, Value((num(({ Value t233343 = get(g_94605, NM(532), SITE(148288)); add(t233343, get(g_94605, NM(534), SITE(148289))); })) / 2.0))); }); (num(t233347) - ({ Value t233346 = ({ const Value t233345 = get(t_94599, NM(1754), SITE(148290)); truthy(t233345) ? t233345 : Value(0.0); }); (num(t233346) - (num(lengthOf(a2_94604, SITE(148291))) / 2.0)); })); })), dt_94601}; invoke(t233341, NM(2468), SITE(148292), t233342, uint32_t(3)); }); });
(void)({ const Value t233348 = l_94607; ({ const Value t233349[] = {listed({W8_94606, made(SHAPE(2236), {s2_94602, Value(0.0)})})}; invoke(t233348, NM(2), SITE(148293), t233349, uint32_t(1)); }); });
}
}
Value V3_94609 = ({ const Value t233351 = self; Value t233350 = get(t233351, NM(3522), SITE(148294)); if (!truthy(t233350)) { t233350 = construct(get(self, NM(3520), SITE(148296)), nullptr, uint32_t(0)); set(t233351, NM(3522), t233350, SITE(148295)); } t233350; });
if (truthy(({ const Value t233355 = ({ const Value t233353 = rival_94600; !truthy(t233353) ? t233353 : Value(({ Value t233352 = get(rival_94600, NM(1930), SITE(148297)); !equal(t233352, ({ 0.0; undefined; })); })); }); !truthy(t233355) ? t233355 : Value(({ Value t233354 = get(rival_94600, NM(1754), SITE(148298)); less(t233354, get(rival_94600, NM(1930), SITE(148299)), 3); })); }))) {
{
Value i_94620 = get(rival_94600, NM(56), SITE(148300)); Value A3_94621 = element(G.ART_1313, i_94620); Value k_94622 = add(i_94620, get(rival_94600, NM(64), SITE(148301)));
if (!equal(({ Value t233357; t233357 = ({ const Value t233358 = get(V3_94609, NM(128), SITE(148302)); if (t233358.none()) goto L233356; get(t233358, NM(49), SITE(148303)); }); L233356: t233357; }), k_94622)) {
(void)({ const Value t233359 = V3_94609; ({ const Value t233360[] = {({ Obj* t233361 = object(2); copyInto(t233361, ({ Value t233365 = (equal(i_94620, Value(5.0)) ? TX(8798) : (less(lengthOf(A3_94621, SITE(148304)), Value(2.6), 0) ? TX(1226) : TX(2525))); f16163(i_94620, t233365, Value(2000.0), ({ Value t233363; t233363 = ({ const Value t233364 = get(rival_94600, NM(1021), SITE(148305)); if (t233364.none()) goto L233362; get(t233364, NM(128), SITE(148306)); }); L233362: t233363; }), k_94622); })); t233361->put(NM(1915), Value((num(lengthOf(A3_94621, SITE(148307))) * 0.22))); Value{t233361}; })}; invoke(t233359, NM(930), SITE(148308), t233360, uint32_t(1)); }); });
}
Value v_94623 = ({ const Value t233369 = ({ Value t233367; t233367 = ({ const Value t233368 = get(self, NM(3523), SITE(148309)); if (t233368.none()) goto L233366; get(t233368, NM(167), SITE(148310)); }); L233366: t233367; }); truthy(t233369) ? t233369 : Value(0.0); });
if (!truthy(get(V3_94609, NM(101), SITE(148311)))) {
{
(void)({ const Value t233370 = V3_94609; ({ const Value t233371[] = {made(SHAPE(2237), {TX(1110), Value(Jmax(20.0, (num(v_94623) * 3.6))), add(i_94620, Value(1.0))})}; invoke(t233370, NM(932), SITE(148312), t233371, uint32_t(1)); }); });
(void)({ const double t233373 = ({ Value t233372 = get(rival_94600, NM(1754), SITE(148313)); (num(t233372) - (num(lengthOf(A3_94621, SITE(148314))) / 2.0)); }); set(V3_94609, NM(100), Value(t233373), SITE(148315)); t233373; });
}
}
(void)({ const Value t233374 = V3_94609; ({ const Value t233375[] = {Value(({ double t233377 = ({ Value t233376 = get(rival_94600, NM(1754), SITE(148316)); (num(t233376) - (num(lengthOf(A3_94621, SITE(148317))) / 2.0)); }); (t233377 - num(get(V3_94609, NM(100), SITE(148318)))); })), v_94623}; invoke(t233374, NM(480), SITE(148319), t233375, uint32_t(2)); }); });
(void)({ const Value t233378 = V3_94609; ({ const Value t233379[] = {dt_94601}; invoke(t233378, NM(397), SITE(148320), t233379, uint32_t(1)); }); });
(void)({ const Value t233380 = V3_94609; set(rival_94600, NM(1439), t233380, SITE(148321)); t233380; });
(void)({ const Value t233381 = l_94607; ({ const Value t233382[] = {listed({V3_94609, made(SHAPE(2236), {add(s2_94602, get(V3_94609, NM(100), SITE(148322))), Value((-3.7))})})}; invoke(t233381, NM(2), SITE(148323), t233382, uint32_t(1)); }); });
}
} else {
if (truthy(get(V3_94609, NM(101), SITE(148324)))) {
(void)({ const Value t233383 = V3_94609; invoke(t233383, NM(178), SITE(148325), nullptr, uint32_t(0)); });
}
}
return l_94607;
}
// function 142305
Value w16278(const Call& c) { (void)c;   const Value done2_95021 = c.fn->held_()[0];   
return ({ const Value t234847[] = {Value(true)}; call(done2_95021, undefined, t234847, uint32_t(1)); });
}
// fresh 142660
Value w16308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235062 = made(SHAPE(2263), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(122), SITE(150004)), get(self, NM(122), SITE(150005))}); set(self, NM(939), t235062, SITE(150006)); t235062; });
(void)({ const double t235063 = G.READY_4364; set(self, NM(2645), Value(t235063), SITE(150007)); t235063; });
return undefined;
}
// worry 142989
Value w16327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_95160 = get(self, NM(939), SITE(150311));
if (truthy(({ const Value t235425 = ({ const Value t235424 = ({ const bool t235422 = (looseEqual(get(n3_95160, NM(3610), SITE(150312)), null) || !truthy(get(n3_95160, NM(1206), SITE(150313)))); t235422 ? Value(t235422) : get(n3_95160, NM(2047), SITE(150314)); }); truthy(t235424) ? t235424 : Value(({ Value t235423 = get(self, NM(122), SITE(150315)); less(t235423, get(n3_95160, NM(3610), SITE(150316)), 0); })); }); truthy(t235425) ? t235425 : Value(less(get(n3_95160, NM(3611), SITE(150317)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t235426 = n3_95160; const Value t235428 = get(t235426, NM(3611), SITE(150318)); const double t235429 = (num(t235428) + 1.0); set(t235426, NM(3611), Value(t235429), SITE(150319)); t235429; });
(void)({ const Value t235432 = ({ Value t235431 = add(get(self, NM(122), SITE(150320)), Value(5.0)); add(t235431, Value((5.0 * num(({ const Value t235430 = self; invoke(t235430, NM(1269), SITE(150321), nullptr, uint32_t(0)); }))))); }); set(n3_95160, NM(3610), t235432, SITE(150322)); t235432; });
if (({ Value t235434 = ({ const Value t235433 = self; invoke(t235433, NM(1269), SITE(150323), nullptr, uint32_t(0)); }); less(t235434, Value((0.35 + (0.5 * num(get(self, NM(3576), SITE(150324)))))), 0); })) {
(void)({ const Value t235435 = self; ({ const Value t235436[] = {Value(3.0), listed({TX(13978), TX(13979), TX(13974)}), made(SHAPE(2264), {Value(0.25)})}; invoke(t235435, NM(890), SITE(150325), t235436, uint32_t(3)); }); });
}
return undefined;
}
// react 143225
Value w16347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_95225 = c[0]; Value g_95226 = c[1]; Value o_95227 = c[2]; 
if (((less(get(self, NM(3576), SITE(150670)), Value(0.15), 0) && less(pri_95225, Value(3.0), 0)) && ({ Value t235786 = ({ const Value t235785 = self; invoke(t235785, NM(1269), SITE(150671), nullptr, uint32_t(0)); }); less(t235786, Value((num(get(self, NM(3576), SITE(150672))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t235787 = self; ({ const Value t235788[] = {pri_95225, g_95226, o_95227}; invoke(t235787, NM(890), SITE(150673), t235788, uint32_t(3)); }); });
}
// function 143430
Value w16389(const Call& c) { (void)c;     Value v_95364 = c[0]; 
(void)({ const Value t236278 = null; set(v_95364, NM(627), t236278, SITE(151150)); t236278; });
return undefined;
}
// function 143709
Value w16464(const Call& c) { Globals& G = *now_; (void)c;     Value e_95494 = c[0]; 
return Value(({ double t236964 = (equal(get(e_95494, NM(78), SITE(151624)), TX(34)) ? (num(({ const Value t236959[] = {e_95494, TX(14014), TX(14015), TX(14016)}; call(G.at12_4388, undefined, t236959, uint32_t(4)); })) * 0.5) : (num(({ const Value t236960 = e_95494; ({ const Value t236961[] = {TX(182)}; invoke(t236960, NM(53), SITE(151623), t236961, uint32_t(1)); }); })) * 0.5)); (t236964 * num(({ Value t236963 = ({ Value t236962 = get(e_95494, NM(263), SITE(151625)); add(t236962, get(e_95494, NM(3662), SITE(151626))); }); add(t236963, Value((0.3 * num(get(e_95494, NM(326), SITE(151627)))))); }))); }));
}
// function 144015
Value w16698(const Call& c) { (void)c;     Value e_95736 = c[0]; 
return Value((({ Value t238466 = ({ const Value t238462 = e_95736; ({ const Value t238463[] = {TX(88), TX(1903)}; invoke(t238462, NM(53), SITE(152345), t238463, uint32_t(2)); }); }); (num(t238466) * num(({ const Value t238464 = e_95736; ({ const Value t238465[] = {Value(2.0), Value(8.0)}; invoke(t238464, NM(377), SITE(152346), t238465, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144083
Value w16774(const Call& c) { Globals& G = *now_; (void)c;     Value e_95812 = c[0]; 
return Value(({ double t238991 = ({ double t238989 = ({ Value t238986 = ({ Value t238983 = ({ Value t238981 = get(e_95812, NM(326), SITE(152637)); add(t238981, Value((0.8 * num(get(e_95812, NM(3662), SITE(152638)))))); }); add(t238983, Value((truthy(({ const Value t238982 = get(e_95812, NM(1328), SITE(152640)); truthy(t238982) ? t238982 : Value(less(get(e_95812, NM(103), SITE(152641)), Value(0.1), 1)); })) ? (0.5 * num(get(e_95812, NM(263), SITE(152639)))) : 0.0))); }); (num(t238986) * num(({ const Value t238984 = e_95812; ({ const Value t238985[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t238984, NM(395), SITE(152642), t238985, uint32_t(3)); }); }))); }); (t238989 * num(({ const Value t238987 = e_95812; ({ const Value t238988[] = {TX(3334)}; invoke(t238987, NM(53), SITE(152643), t238988, uint32_t(1)); }); }))); }); (t238991 * num(({ const Value t238990[] = {get(e_95812, NM(104), SITE(152644)), Value(9.0), Value(15.0)}; call(G.up4_4408, undefined, t238990, uint32_t(3)); }))); }));
}
// near_ 144192
Value w16794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_95858 = c[0]; Value r_95859 = c[1]; 
return Value((truthy(({ Value t239211; t239211 = ({ const Value t239212 = get(self, NM(455), SITE(152806)); if (t239212.none()) goto L239210; ({ const Value t239213[] = {Value(function(w16795, "", 1, {what_95858, r_95859, self}, 2))}; invoke(t239212, NM(55), SITE(152807), t239213, uint32_t(1)); }); }); L239210: t239211; })) ? 1.0 : 0.0));
}
// function 146253
static Sleeper g17035(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_96768 = c.fn->held_()[0]; const Value take3_96772 = c.fn->held_()[1];  
Value P14_96807 = get(self, NM(633), SITE(155975)); Value id_96808 = ({ Value t242553; t242553 = ({ const Value t242554 = P14_96807; if (t242554.none()) goto L242552; get(t242554, NM(49), SITE(155976)); }); L242552: t242553; });
if ((!truthy(P14_96807) || ({ Value t242555 = get(P14_96807, NM(2115), SITE(155977)); !equal(t242555, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t242557; t242557 = ({ const Value t242558 = P14_96807; if (t242558.none()) goto L242556; get(t242558, NM(2115), SITE(155978)); }); L242556: t242557; }))) {
co_return undefined;
}
}
}
(void)({ const bool t242559 = false; set(P14_96807, NM(2115), Value(t242559), SITE(155979)); t242559; });
Value j_96809 = (co_await Wait{({ const Value t242561 = ({ const Value t242560[] = {f17027(add(id_96808, TX(14130)))}; call(global(NM(1208), SITE(155980)), undefined, t242560, uint32_t(1)); }); ({ const Value t242562[] = {Value(function(w17036, "", 0, {}, 2))}; invoke(t242561, NM(2596), SITE(155981), t242562, uint32_t(1)); }); })});
if (((!truthy(({ Value t242564; t242564 = ({ const Value t242565 = j_96809; if (t242565.none()) goto L242563; get(t242565, NM(1215), SITE(155982)); }); L242563: t242564; })) || !truthy(call(on13_96768, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(633), SITE(155983)), P14_96807))) {
co_return undefined;
}
Value d_96810 = (co_await Wait{({ const Value t242566 = j_96809; invoke(t242566, NM(1216), SITE(155984), nullptr, uint32_t(0)); })}); Value files_96811 = ({ const Value t242567 = get(d_96810, NM(531), SITE(155985)); truthy(t242567) ? t242567 : listed({add(id_96808, TX(13995))}); }); Value all6_96812 = ({ const Value t242568 = global(NM(50), SITE(155986)); ({ const Value t242569[] = {({ const Value t242570 = get(d_96810, NM(3575), SITE(155987)); truthy(t242570) ? t242570 : d_96810; })}; invoke(t242568, NM(51), SITE(155988), t242569, uint32_t(1)); }); });
{ Box* i_96814 = box(Value(0.0));
for (bool t242571 = false;; t242571 = true) { if (t242571) { i_96814 = box(i_96814->v); (i_96814->v = Value((num(i_96814->v) + 1.0)));
 } if (!({ Value t242572 = i_96814->v; less(t242572, lengthOf(files_96811, SITE(155989)), 0); })) break;
if (truthy(call(on13_96768, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t242573[] = {id_96808, element(files_96811, i_96814->v), ({ const Value t242574 = all6_96812; ({ const Value t242575[] = {Value(function(w17037, "", 1, {Value(reinterpret_cast<uint64_t>(i_96814), 0)}, 2))}; invoke(t242574, NM(52), SITE(155990), t242575, uint32_t(1)); }); }), ({ const Value t242576 = get(d_96810, NM(1589), SITE(155991)); truthy(t242576) ? t242576 : Value(24000.0); })}; call(take3_96772, undefined, t242573, uint32_t(4)); })});
}
} }
Value g_96813 = element(get(self, NM(167), SITE(155992)), id_96808);
(void)eraseAt(get(self, NM(167), SITE(155993)), id_96808);
if ((!truthy(g_96813) || !equal(get(self, NM(633), SITE(155994)), P14_96807))) {
co_return undefined;
}
(void)({ const bool t242577 = true; set(P14_96807, NM(2115), Value(t242577), SITE(155995)); t242577; });
for (Walk t242578(({ const Value t242580 = global(NM(50), SITE(155996)); ({ const Value t242581[] = {g_96813}; invoke(t242580, NM(51), SITE(155997), t242581, uint32_t(1)); }); })); t242578.next();) { const Value t242579 = listOf(t242578.now()); Value k_96816 = element(t242579, 0.0); Value l_96817 = element(t242579, 1.0);
for (Walk t242582(l_96817); t242582.next();) { Value c2_96818 = t242582.now();
{
Value q2_96819 = ({ Value t242584; t242584 = ({ const Value t242585 = element(get(P14_96807, NM(2205), SITE(155998)), k_96816); if (t242585.none()) goto L242583; ({ const Value t242586[] = {Value(function(w17038, "", 1, {c2_96818}, 2))}; invoke(t242585, NM(355), SITE(155999), t242586, uint32_t(1)); }); }); L242583: t242584; });
if (truthy(q2_96819)) {
(void)({ const Value t242587 = global(NM(50), SITE(156000)); ({ const Value t242588[] = {q2_96819, made(SHAPE(2357), {get(c2_96818, NM(58), SITE(156001)), Value(false)})}; invoke(t242587, NM(427), SITE(156002), t242588, uint32_t(2)); }); });
} else {
if (truthy(get(P14_96807, NM(94), SITE(156003)))) {
(void)({ const Value t242592 = ({ const Value t242590 = get(P14_96807, NM(2205), SITE(156004)); const Value t242591 = k_96816; Value t242589 = element(t242590, t242591); if (!truthy(t242589)) { t242589 = Value(array()); put(t242590, t242591, t242589); } t242589; }); ({ const Value t242593[] = {c2_96818}; invoke(t242592, NM(2), SITE(156005), t242593, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w17035(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17035(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// write 146426
Value w17090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_96942 = c[0]; Value w_96943 = c[1]; Value cut3_96944 = c[2]; 
if (truthy(cut3_96944)) {
(void)({ const Value t242903 = self; invoke(t242903, NM(1815), SITE(156230), nullptr, uint32_t(0)); });
}
if (less(ms_96942, Value(20.0), 0)) {
(void)({ Value t242905; t242905 = ({ const Value t242906 = self; const Value t242907 = get(t242906, NM(3760), SITE(156231)); if (t242907.none()) goto L242904; ({ Arr* t242908 = array(1); spread(t242908, w_96943); const Value t242908r = call(t242907, t242906, t242908->a, uint32_t(t242908->n)); keep(t242908); t242908r; }); }); L242904: t242905; });
} else {
(void)({ const Value t242911 = ({ const Value t242910 = self; Value t242909 = get(t242910, NM(2188), SITE(156232)); if (!truthy(t242909)) { t242909 = Value(array()); set(t242910, NM(2188), t242909, SITE(156233)); } t242909; }); ({ const Value t242912[] = {({ const Value t242913[] = {Value(function(w17091, "", 0, {w_96943, self}, 2)), ms_96942}; call(global(NM(1030), SITE(156234)), undefined, t242913, uint32_t(2)); })}; invoke(t242911, NM(2), SITE(156235), t242912, uint32_t(1)); }); });
}
return undefined;
}
// hose 147333
Value w17167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97344 = c[0]; Value before2_97345 = c[1]; 
const Value t244091 = get(self, NM(167), SITE(157245)); needObject(t244091); Value k_97346 = get(t244091, NM(135), SITE(157246)); Value X_97347 = get(t244091, NM(83), SITE(157247)); Value g_97348 = get(get(self, NM(167), SITE(157248)), NM(8), SITE(157249)); Value A3_97349 = ({ Value t244092 = G.ART_1313; element(t244092, get(self, NM(110), SITE(157250))); }); Value E2_97350 = ({ Value t244094; t244094 = ({ const Value t244095 = get(A3_97349, NM(1049), SITE(157251)); if (t244095.none()) goto L244093; element(t244095, 0.0); }); L244093: t244094; });
if ((!truthy(E2_97350) || equal(get(get(self, NM(1988), SITE(157252)), NM(56), SITE(157253)), TX(8795)))) {
return undefined;
}
bool tall2_97351 = less(get(E2_97350, NM(8), SITE(157254)), Value(1.6), 1); bool side7_97352 = (!tall2_97351 && ({ Value t244096 = get(E2_97350, NM(7), SITE(157255)); less(t244096, add(get(A3_97349, NM(534), SITE(157256)), Value(0.5)), 1); })); double shake_97353 = (({ double t244097 = std::sin((num(get(self, NM(123), SITE(157257))) * 47.0)); (t244097 * num(get(self, NM(570), SITE(157258)))); }) * 0.5); double r_97355 = Jmax(5.0, (0.17 * num(k_97346)));
if (truthy(({ const Value t244098[] = {get(self, NM(110), SITE(157259))}; call(G.stubs_1587, undefined, t244098, uint32_t(1)); }))) {
{
if (truthy(before2_97345)) {
return undefined;
}
Value l_97367 = ({ const Value t244099[] = {get(self, NM(110), SITE(157260))}; call(G.pipesOf2_1586, undefined, t244099, uint32_t(1)); }); Value m3_97368 = ({ const Value t244100[] = {Value((num(({ Value t244103 = get(element(l_97367, 0.0), NM(7), SITE(157261)); add(t244103, get(({ const Value t244101 = l_97367; ({ const Value t244102[] = {Value((-1.0))}; invoke(t244101, NM(53), SITE(157262), t244102, uint32_t(1)); }); }), NM(7), SITE(157263))); })) / 2.0))}; call(X_97347, undefined, t244100, uint32_t(1)); }); double y2_97369 = (num(g_97348) - (1.36 * num(k_97346))); double b2_97370 = ({ double t244107 = ((({ Value t244106 = get(({ const Value t244104 = l_97367; ({ const Value t244105[] = {Value((-1.0))}; invoke(t244104, NM(53), SITE(157264), t244105, uint32_t(1)); }); }), NM(7), SITE(157265)); (num(t244106) - num(get(element(l_97367, 0.0), NM(7), SITE(157266)))); }) / 2.0) * num(k_97346)); (t244107 + (0.16 * num(k_97346))); });
(void)f17168(Value(function(w17170, "", 0, {x_97344, m3_97368, Value(y2_97369), k_97346, Value(shake_97353)}, 2)), (r_97355 * 1.3), x_97344, k_97346);
(void)({ const Value t244108 = TX(3889); set(x_97344, NM(25), t244108, SITE(157267)); t244108; });
(void)({ const Value t244109 = G.INK7_4466; set(x_97344, NM(158), t244109, SITE(157268)); t244109; });
(void)({ const double t244110 = 1.0; set(x_97344, NM(162), Value(t244110), SITE(157269)); t244110; });
(void)({ const Value t244111 = x_97344; invoke(t244111, NM(159), SITE(157270), nullptr, uint32_t(0)); });
(void)({ const Value t244112 = x_97344; ({ const Value t244113[] = {Value((num(m3_97368) - b2_97370)), Value(y2_97369)}; invoke(t244112, NM(166), SITE(157271), t244113, uint32_t(2)); }); });
(void)({ const Value t244114 = x_97344; ({ const Value t244115[] = {Value((num(m3_97368) - b2_97370)), Value((y2_97369 - (0.06 * num(k_97346))))}; invoke(t244114, NM(165), SITE(157272), t244115, uint32_t(2)); }); });
(void)({ const Value t244116 = x_97344; ({ const Value t244117[] = {Value((num(m3_97368) - (0.14 * num(k_97346)))), Value((y2_97369 - (0.36 * num(k_97346))))}; invoke(t244116, NM(165), SITE(157273), t244117, uint32_t(2)); }); });
(void)({ const Value t244118 = x_97344; ({ const Value t244119[] = {add(m3_97368, Value((0.14 * num(k_97346)))), Value((y2_97369 - (0.36 * num(k_97346))))}; invoke(t244118, NM(165), SITE(157274), t244119, uint32_t(2)); }); });
(void)({ const Value t244120 = x_97344; ({ const Value t244121[] = {add(m3_97368, Value(b2_97370)), Value((y2_97369 - (0.06 * num(k_97346))))}; invoke(t244120, NM(165), SITE(157275), t244121, uint32_t(2)); }); });
(void)({ const Value t244122 = x_97344; ({ const Value t244123[] = {add(m3_97368, Value(b2_97370)), Value(y2_97369)}; invoke(t244122, NM(165), SITE(157276), t244123, uint32_t(2)); }); });
(void)({ const Value t244124 = x_97344; invoke(t244124, NM(164), SITE(157277), nullptr, uint32_t(0)); });
(void)({ const Value t244125 = x_97344; invoke(t244125, NM(161), SITE(157278), nullptr, uint32_t(0)); });
(void)({ const Value t244126 = x_97344; invoke(t244126, NM(163), SITE(157279), nullptr, uint32_t(0)); });
(void)({ const Value t244127 = TX(14178); set(x_97344, NM(25), t244127, SITE(157280)); t244127; });
(void)({ const Value t244128 = x_97344; ({ const Value t244129[] = {Value((num(m3_97368) - b2_97370)), Value((y2_97369 - (0.06 * num(k_97346)))), Value((2.0 * b2_97370)), Value((0.06 * num(k_97346)))}; invoke(t244128, NM(44), SITE(157281), t244129, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side7_97352), before2_97345)) {
return undefined;
}
if (side7_97352) {
{
double d_97371 = (({ Value t244130 = get(E2_97350, NM(7), SITE(157282)); less(t244130, add(get(element(get(A3_97349, NM(583), SITE(157283)), 0.0), NM(126), SITE(157284)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_97372 = ({ Value t244132 = ({ const Value t244131[] = {get(E2_97350, NM(7), SITE(157285))}; call(X_97347, undefined, t244131, uint32_t(1)); }); (num(t244132) - ((0.1 * d_97371) * num(k_97346))); }); double y2_97373 = (num(g_97348) - (num(get(E2_97350, NM(8), SITE(157286))) * num(k_97346)));
(void)f17168(Value(function(w17171, "", 0, {x_97344, Value(a3_97372), Value(d_97371), k_97346, Value(y2_97373), Value(shake_97353), g_97348}, 2)), (r_97355 * 0.85), x_97344, k_97346);
(void)f17169(Value(a3_97372), y2_97373, ((d_97371 > 0.0) ? 0.0 : M_PI), x_97344, k_97346, r_97355);
(void)({ const Value t244133 = TX(13760); set(x_97344, NM(25), t244133, SITE(157287)); t244133; });
(void)({ const Value t244134 = G.INK7_4466; set(x_97344, NM(158), t244134, SITE(157288)); t244134; });
(void)({ const Value t244135 = x_97344; invoke(t244135, NM(159), SITE(157289), nullptr, uint32_t(0)); });
(void)({ const Value t244136 = x_97344; ({ const Value t244137[] = {Value((a3_97372 - (((d_97371 > 0.0) ? 0.5 : (-0.22)) * num(k_97346)))), Value((num(g_97348) - (0.05 * num(k_97346)))), Value((0.28 * num(k_97346))), Value((0.06 * num(k_97346)))}; invoke(t244136, NM(214), SITE(157290), t244137, uint32_t(4)); }); });
(void)({ const Value t244138 = x_97344; invoke(t244138, NM(161), SITE(157291), nullptr, uint32_t(0)); });
(void)({ const Value t244139 = x_97344; invoke(t244139, NM(163), SITE(157292), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall2_97351) {
{
Value a3_97374 = ({ const Value t244140[] = {get(E2_97350, NM(7), SITE(157293))}; call(X_97347, undefined, t244140, uint32_t(1)); }); double y2_97375 = (num(g_97348) - (num(add(get(E2_97350, NM(8), SITE(157294)), Value(0.14))) * num(k_97346)));
(void)f17168(Value(function(w17172, "", 0, {x_97344, a3_97374, Value(y2_97375), k_97346, Value(shake_97353)}, 2)), (r_97355 * 1.3), x_97344, k_97346);
(void)f17169(a3_97374, y2_97375, ((-M_PI) / 2.0), x_97344, k_97346, r_97355);
return undefined;
}
}
double a2_97357 = ({ Value t244143 = ({ const Value t244141[] = {Value(({ Value t244142 = get(E2_97350, NM(7), SITE(157295)); Jmin(num(t244142), num(get(A3_97349, NM(534), SITE(157296)))); }))}; call(X_97347, undefined, t244141, uint32_t(1)); }); (num(t244143) - (0.1 * num(k_97346))); }); double y_97358 = (num(g_97348) - (num(get(E2_97350, NM(8), SITE(157297))) * num(k_97346))); double b_97359 = (a2_97357 - (0.72 * num(k_97346)));
(void)f17168(Value(function(w17173, "", 0, {x_97344, Value(a2_97357), k_97346, Value(y_97358), Value(b_97359), Value(shake_97353)}, 2)), r_97355, x_97344, k_97346);
(void)({ const Value t244144 = G.STEEL9_4469; set(x_97344, NM(158), t244144, SITE(157298)); t244144; });
(void)({ const double t244145 = Jmax(1.2, (0.035 * num(k_97346))); set(x_97344, NM(162), Value(t244145), SITE(157299)); t244145; });
(void)({ const Value t244146 = x_97344; invoke(t244146, NM(159), SITE(157300), nullptr, uint32_t(0)); });
(void)({ const Value t244147 = x_97344; ({ const Value t244148[] = {Value((a2_97357 - (0.17 * num(k_97346)))), Value((y_97358 + (0.05 * num(k_97346))))}; invoke(t244147, NM(166), SITE(157301), t244148, uint32_t(2)); }); });
(void)({ const Value t244149 = x_97344; ({ const Value t244150[] = {Value((a2_97357 - (0.17 * num(k_97346)))), Value((num(g_97348) - 1.0))}; invoke(t244149, NM(165), SITE(157302), t244150, uint32_t(2)); }); });
(void)({ const Value t244151 = x_97344; ({ const Value t244152[] = {Value((a2_97357 - (0.32 * num(k_97346)))), Value((num(g_97348) - 1.0))}; invoke(t244151, NM(166), SITE(157303), t244152, uint32_t(2)); }); });
(void)({ const Value t244153 = x_97344; ({ const Value t244154[] = {Value((a2_97357 - (0.02 * num(k_97346)))), Value((num(g_97348) - 1.0))}; invoke(t244153, NM(165), SITE(157304), t244154, uint32_t(2)); }); });
(void)({ const Value t244155 = x_97344; invoke(t244155, NM(163), SITE(157305), nullptr, uint32_t(0)); });
(void)f17169(Value(a2_97357), y_97358, 0.0, x_97344, k_97346, r_97355);
return undefined;
}
// tube7 147336
Value f17168(Value way3_97360, double r4_97361, Value x_97344, Value k_97346) { Globals& G = *now_; 
(void)({ const Value t244156 = TX(82); set(x_97344, NM(157), t244156, SITE(157306)); t244156; });
(void)({ const Value t244157 = TX(82); set(x_97344, NM(156), t244157, SITE(157307)); t244157; });
for (Walk t244158(listed({listed({G.INK7_4466, Value(r4_97361)}), listed({TX(14179), Value((r4_97361 - 1.8))}), listed({TX(14180), Value((r4_97361 * 0.3))})})); t244158.next();) { const Value t244159 = listOf(t244158.now()); Value c2_97362 = element(t244159, 0.0); Value l_97363 = element(t244159, 1.0);
{
(void)({ const Value t244160 = c2_97362; set(x_97344, NM(158), t244160, SITE(157308)); t244160; });
(void)({ const Value t244161 = l_97363; set(x_97344, NM(162), t244161, SITE(157309)); t244161; });
(void)call(way3_97360, undefined, nullptr, uint32_t(0));
(void)({ const Value t244162 = x_97344; invoke(t244162, NM(163), SITE(157310), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t244163 = TX(666); set(x_97344, NM(157), t244163, SITE(157311)); t244163; });
(void)({ const Value t244164 = TX(14181); set(x_97344, NM(158), t244164, SITE(157312)); t244164; });
(void)({ const double t244165 = (r4_97361 - 2.0); set(x_97344, NM(162), Value(t244165), SITE(157313)); t244165; });
(void)({ const Value t244166 = x_97344; ({ const Value t244167[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_97346))))})}; invoke(t244166, NM(1124), SITE(157314), t244167, uint32_t(1)); }); });
(void)call(way3_97360, undefined, nullptr, uint32_t(0));
(void)({ const Value t244168 = x_97344; invoke(t244168, NM(163), SITE(157315), nullptr, uint32_t(0)); });
(void)({ const Value t244169 = x_97344; ({ const Value t244170[] = {Value(array())}; invoke(t244169, NM(1124), SITE(157316), t244170, uint32_t(1)); }); });
return undefined;
}
// paint 147644
Value w17183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97466 = c[0]; Value light4_97467 = c[1]; 
Value x_97468 = ({ const Value t244492 = get(self, NM(77), SITE(157539)); invoke(t244492, NM(1188), SITE(157540), nullptr, uint32_t(0)); });
if ((!truthy(x_97468) || ({ Value t244493 = get(self, NM(110), SITE(157541)); equal(t244493, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t244494 = get(self, NM(77), SITE(157542)); needObject(t244494); Value w_97469 = get(t244494, NM(4), SITE(157543)); Value h4_97470 = get(t244494, NM(182), SITE(157544)); Value v_97471 = get(self, NM(167), SITE(157545));
(void)({ const Value t244495 = self; ({ const Value t244496[] = {w_97469, h4_97470}; invoke(t244495, NM(445), SITE(157546), t244496, uint32_t(2)); }); });
Value s2_97472 = get(self, NM(77), SITE(157547)); Value F6_97473 = (equal(get(x_97468, NM(312), SITE(157549)), Value(true)) ? get(x_97468, NM(283), SITE(157548)) : null); double PW2_97474 = Jround(({ Value t244497 = get(s2_97472, NM(4), SITE(157550)); (num(t244497) * num(get(s2_97472, NM(217), SITE(157551)))); })); double PH2_97475 = Jround(({ Value t244498 = get(s2_97472, NM(182), SITE(157552)); (num(t244498) * num(get(s2_97472, NM(217), SITE(157553)))); })); Value fresh4_97476 = ({ const Value t244501 = ({ const Value t244500 = ({ const Value t244499 = get(s2_97472, NM(2362), SITE(157554)); truthy(t244499) ? t244499 : Value(!truthy(get(self, NM(2571), SITE(157555)))); }); truthy(t244500) ? t244500 : Value(!equal(get(get(self, NM(2571), SITE(157556)), NM(27), SITE(157557)), Value(PW2_97474))); }); truthy(t244501) ? t244501 : Value(!equal(get(get(self, NM(2571), SITE(157558)), NM(40), SITE(157559)), Value(PH2_97475))); });
if (truthy(fresh4_97476)) {
{
(void)({ const bool t244502 = false; set(s2_97472, NM(2362), Value(t244502), SITE(157560)); t244502; });
(void)({ const Value t244505 = ({ const Value t244503 = global(NM(5), SITE(157561)); ({ const Value t244504[] = {TX(18)}; invoke(t244503, NM(39), SITE(157562), t244504, uint32_t(1)); }); }); set(self, NM(2571), t244505, SITE(157563)); t244505; });
(void)({ const double t244506 = PW2_97474; set(get(self, NM(2571), SITE(157564)), NM(27), Value(t244506), SITE(157565)); t244506; });
(void)({ const double t244507 = PH2_97475; set(get(self, NM(2571), SITE(157566)), NM(40), Value(t244507), SITE(157567)); t244507; });
Value b_97482 = ({ const Value t244508 = get(self, NM(2571), SITE(157568)); ({ const Value t244509[] = {TX(19)}; invoke(t244508, NM(41), SITE(157569), t244509, uint32_t(1)); }); });
(void)({ const Value t244510 = b_97482; ({ const Value t244511[] = {get(s2_97472, NM(217), SITE(157570)), Value(0.0), Value(0.0), get(s2_97472, NM(217), SITE(157571)), Value(0.0), Value(0.0)}; invoke(t244510, NM(1039), SITE(157572), t244511, uint32_t(6)); }); });
(void)({ const Value t244512 = self; ({ const Value t244513[] = {b_97482, w_97469, h4_97470}; invoke(t244512, NM(419), SITE(157573), t244513, uint32_t(3)); }); });
(void)({ const double t244514 = 0.0; set(self, NM(2710), Value(t244514), SITE(157574)); t244514; });
}
}
if (truthy(({ const bool t244521 = (({ Value t244515 = get(self, NM(123), SITE(157575)); less(t244515, get(self, NM(2710), SITE(157576)), 3); }) || ({ Value t244516 = get(self, NM(2710), SITE(157577)); less(t244516, add(get(self, NM(123), SITE(157578)), Value(1.0)), 1); })); t244521 ? Value(t244521) : ({ const Value t244520 = F6_97473; !truthy(t244520) ? t244520 : Value(({ Value t244519 = ({ const Value t244517 = get(F6_97473, NM(1321), SITE(157579)); ({ const Value t244518[] = {get(self, NM(2571), SITE(157580))}; invoke(t244517, NM(176), SITE(157581), t244518, uint32_t(1)); }); }); !equal(t244519, get(self, NM(2340), SITE(157582))); })); }); }))) {
{
(void)({ const Value t244522 = add(get(self, NM(123), SITE(157583)), Value(0.08)); set(self, NM(2710), t244522, SITE(157584)); t244522; });
if (truthy(F6_97473)) {
(void)({ const Value t244523 = self; ({ const Value t244524[] = {F6_97473, t_97466}; invoke(t244523, NM(2679), SITE(157585), t244524, uint32_t(2)); }); });
} else {
(void)({ const Value t244525 = self; ({ Arr* t244526 = array(3); t244526->push(({ const Value t244527 = get(self, NM(2571), SITE(157586)); ({ const Value t244528[] = {TX(19)}; invoke(t244527, NM(41), SITE(157587), t244528, uint32_t(1)); }); })); t244526->push(t_97466); spread(t244526, get(self, NM(341), SITE(157588))); const Value t244526r = invoke(t244525, NM(1954), SITE(157589), t244526->a, uint32_t(t244526->n)); keep(t244526); t244526r; }); });
}
}
}
(void)({ const Value t244529 = x_97468; invoke(t244529, NM(31), SITE(157590), nullptr, uint32_t(0)); });
(void)({ const Value t244530 = x_97468; ({ const Value t244531[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244530, NM(1039), SITE(157591), t244531, uint32_t(6)); }); });
(void)({ const Value t244532 = x_97468; ({ const Value t244533[] = {get(self, NM(2571), SITE(157592)), Value(0.0), Value(0.0)}; invoke(t244532, NM(46), SITE(157593), t244533, uint32_t(3)); }); });
(void)({ const Value t244534 = x_97468; invoke(t244534, NM(38), SITE(157594), nullptr, uint32_t(0)); });
(void)({ const Value t244535 = self; ({ const Value t244536[] = {x_97468}; invoke(t244535, NM(1998), SITE(157595), t244536, uint32_t(1)); }); });
(void)({ const Value t244537 = self; ({ const Value t244538[] = {x_97468}; invoke(t244537, NM(3106), SITE(157596), t244538, uint32_t(1)); }); });
Value A3_97477 = ({ Value t244539 = G.ART_1313; element(t244539, get(self, NM(110), SITE(157597))); }); Value X_97478 = get(v_97471, NM(83), SITE(157598)); bool bike2_97479 = equal(get(get(self, NM(1988), SITE(157599)), NM(56), SITE(157600)), TX(1226)); Value whirl_97480 = ({ const Value t244540[] = {Value(((num(get(self, NM(899), SITE(157601))) - 12.0) / 20.0))}; call(G.clamp22_4463, undefined, t244540, uint32_t(1)); });
(void)({ Value t244544 = ({ const Value t244541[] = {Value((num(({ Value t244542 = get(A3_97477, NM(534), SITE(157602)); add(t244542, get(A3_97477, NM(532), SITE(157603))); })) / 2.0))}; call(X_97478, undefined, t244541, uint32_t(1)); }); double t244545 = (num(get(v_97471, NM(8), SITE(157604))) - 1.0); double t244546 = ({ double t244543 = (num(lengthOf(A3_97477, SITE(157605))) * 0.55); (t244543 * num(get(v_97471, NM(135), SITE(157606)))); }); double t244547 = (0.13 * num(get(v_97471, NM(135), SITE(157607)))); f1760(x_97468, t244544, Value(t244545), Value(t244546), Value(t244547), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t244548 = self; ({ const Value t244549[] = {x_97468}; invoke(t244548, NM(423), SITE(157608), t244549, uint32_t(1)); }); });
(void)({ const Value t244550 = self; ({ const Value t244551[] = {x_97468, t_97466}; invoke(t244550, NM(3768), SITE(157609), t244551, uint32_t(2)); }); });
(void)({ const Value t244552 = self; ({ const Value t244553[] = {x_97468, Value(true)}; invoke(t244552, NM(698), SITE(157610), t244553, uint32_t(2)); }); });
(void)({ const Value t244554 = self; ({ const Value t244555[] = {x_97468}; invoke(t244554, NM(3769), SITE(157611), t244555, uint32_t(1)); }); });
Value sc_97481 = get(self, NM(1988), SITE(157612));
(void)({ const Value t244556 = sc_97481; ({ const Value t244557[] = {x_97468, v_97471}; invoke(t244556, NM(542), SITE(157613), t244557, uint32_t(2)); }); });
if (less(get(sc_97481, NM(422), SITE(157614)), Value(1.0), 1)) {
(void)({ const Value t244558 = sc_97481; ({ const Value t244559[] = {x_97468, ({ const Value t244560[] = {get(sc_97481, NM(222), SITE(157615))}; call(X_97478, undefined, t244560, uint32_t(1)); }), get(v_97471, NM(8), SITE(157616)), get(v_97471, NM(135), SITE(157617)), get(self, NM(2571), SITE(157618))}; invoke(t244558, NM(508), SITE(157619), t244559, uint32_t(5)); }); });
}
(void)({ const Value t244561 = sc_97481; ({ const Value t244562[] = {x_97468, v_97471, made(SHAPE(2377), {light4_97467, whirl_97480, Value(0.0)})}; invoke(t244561, NM(930), SITE(157620), t244562, uint32_t(3)); }); });
(void)({ const Value t244563 = sc_97481; ({ const Value t244564[] = {x_97468, v_97471}; invoke(t244563, NM(359), SITE(157621), t244564, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1658), SITE(157622)), NM(2470), SITE(157623)))) {
(void)({ const Value t244565 = self; ({ const Value t244566[] = {x_97468}; invoke(t244565, NM(1978), SITE(157624), t244566, uint32_t(1)); }); });
}
(void)({ const Value t244567 = self; ({ const Value t244568[] = {x_97468, Value(false)}; invoke(t244567, NM(698), SITE(157625), t244568, uint32_t(2)); }); });
if ((bike2_97479 || equal(get(sc_97481, NM(56), SITE(157626)), TX(8795)))) {
for (Walk t244569(listed({({ const Value t244570 = get(A3_97477, NM(583), SITE(157627)); ({ const Value t244571[] = {Value((-1.0))}; invoke(t244570, NM(53), SITE(157628), t244571, uint32_t(1)); }); })})); t244569.next();) { Value a2_97483 = t244569.now();
for (Walk t244572(listed({Value((-1.0)), Value(1.0)})); t244572.next();) { Value d_97484 = t244572.now();
{
Value q2_97485 = ({ const Value t244573[] = {({ Value t244575 = ({ Value t244574 = get(a2_97483, NM(7), SITE(157629)); add(t244574, (bike2_97479 ? Value(0.0) : get(sc_97481, NM(222), SITE(157630)))); }); add(t244575, Value(((num(d_97484) * num(get(a2_97483, NM(126), SITE(157631)))) * 0.82))); })}; call(X_97478, undefined, t244573, uint32_t(1)); }); double s3_97486 = (0.2 * num(get(v_97471, NM(135), SITE(157632))));
(void)({ const Value t244576 = (bike2_97479 ? TX(3914) : TX(14160)); set(x_97468, NM(25), t244576, SITE(157633)); t244576; });
(void)({ const Value t244577 = G.INK7_4466; set(x_97468, NM(158), t244577, SITE(157634)); t244577; });
(void)({ const double t244578 = 0.9; set(x_97468, NM(162), Value(t244578), SITE(157635)); t244578; });
(void)({ const Value t244579 = x_97468; invoke(t244579, NM(159), SITE(157636), nullptr, uint32_t(0)); });
(void)({ const Value t244580 = x_97468; ({ const Value t244581[] = {Value((num(q2_97485) - ({ double t244582 = (num(d_97484) * 0.02); (t244582 * num(get(v_97471, NM(135), SITE(157637)))); }))), get(v_97471, NM(8), SITE(157638))}; invoke(t244580, NM(166), SITE(157639), t244581, uint32_t(2)); }); });
(void)({ const Value t244583 = x_97468; ({ const Value t244584[] = {add(q2_97485, Value((num(d_97484) * s3_97486))), get(v_97471, NM(8), SITE(157640))}; invoke(t244583, NM(165), SITE(157641), t244584, uint32_t(2)); }); });
(void)({ const Value t244585 = x_97468; ({ const Value t244586[] = {add(q2_97485, Value((num(d_97484) * s3_97486))), Value(({ Value t244587 = get(v_97471, NM(8), SITE(157642)); (num(t244587) - (0.05 * num(get(v_97471, NM(135), SITE(157643))))); }))}; invoke(t244585, NM(165), SITE(157644), t244586, uint32_t(2)); }); });
(void)({ const Value t244588 = x_97468; ({ const Value t244589[] = {add(q2_97485, Value(({ double t244590 = (num(d_97484) * 0.06); (t244590 * num(get(v_97471, NM(135), SITE(157645)))); }))), Value(({ Value t244591 = get(v_97471, NM(8), SITE(157646)); (num(t244591) - (0.17 * num(get(v_97471, NM(135), SITE(157647))))); }))}; invoke(t244588, NM(165), SITE(157648), t244589, uint32_t(2)); }); });
(void)({ const Value t244592 = x_97468; invoke(t244592, NM(164), SITE(157649), nullptr, uint32_t(0)); });
(void)({ const Value t244593 = x_97468; invoke(t244593, NM(161), SITE(157650), nullptr, uint32_t(0)); });
(void)({ const Value t244594 = x_97468; invoke(t244594, NM(163), SITE(157651), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t244595 = self; ({ const Value t244596[] = {x_97468}; invoke(t244595, NM(3770), SITE(157652), t244596, uint32_t(1)); }); });
(void)({ const Value t244597 = self; ({ const Value t244598[] = {x_97468, w_97469}; invoke(t244597, NM(2087), SITE(157653), t244598, uint32_t(2)); }); });
return undefined;
}
// at 147876
Value w17215(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_97540 = c.fn->held_()[0]; const Value height_97544 = c.fn->held_()[1]; const Value a2_97543 = c.fn->held_()[2]; const Value s2_97541 = c.fn->held_()[3]; const Value H6_97542 = c.fn->held_()[4];  Value X_97550 = c[0]; Value t_97551 = c[1]; 
Value o_97552 = ({ Obj* t244881 = object(9); copyInto(t244881, ({ const Value t244882 = w_97540; ({ const Value t244883[] = {X_97550, t_97551}; invoke(t244882, NM(53), SITE(157893), t244883, uint32_t(2)); }); })); t244881->put(NM(40), f17209(X_97550, s2_97541, H6_97542, w_97540)); t244881->put(NM(391), Value(0.0)); t244881->put(NM(438), Value(0.0)); t244881->put(NM(481), Value(0.0)); t244881->put(NM(411), a2_97543); t244881->put(NM(453), null); t244881->put(NM(485), null); t244881->put(NM(99), null); Value{t244881}; }); Value h4_97553 = get(self, NM(120), SITE(157894));
if (truthy(h4_97553)) {
{
for (Keys t244884(h4_97553); t244884.next();) { Value k_97554 = t244884.now();
if (!truthy(({ const Value t244885 = G.PLACE4_4484; ({ const Value t244886[] = {k_97554}; invoke(t244885, NM(57), SITE(157895), t244886, uint32_t(1)); }); }))) {
(void)({ const Value t244887 = element(h4_97553, k_97554); put(o_97552, k_97554, t244887); t244887; });
}
}
}
}
return o_97552;
}
// put6 148049
Value f17238(Value col_97717, Value f__97718, Value heads2_97708) { 
Value l_97719 = ({ const Value t245393 = heads2_97708; ({ const Value t245394[] = {col_97717}; invoke(t245393, NM(176), SITE(158353), t245394, uint32_t(1)); }); });
if (!truthy(l_97719)) {
(void)({ const Value t245395 = heads2_97708; ({ const Value t245396[] = {col_97717, (l_97719 = Value(array()))}; invoke(t245395, NM(179), SITE(158354), t245396, uint32_t(2)); }); });
}
(void)({ const Value t245397 = l_97719; ({ const Value t245398[] = {f__97718}; invoke(t245397, NM(2), SITE(158355), t245398, uint32_t(1)); }); });
return undefined;
}
// function 148093
Value w17242(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value c2_97688 = c.fn->held_()[0]; const Value I2_97740 = c.fn->held_()[1]; const double w_97739 = num(c.fn->held_()[2]); const Value now4_97705 = c.fn->held_()[3]; const double W1_97741 = num(c.fn->held_()[4]); const double H1_97742 = num(c.fn->held_()[5]);  Value px3_97746 = c[0]; Value py2_97747 = c[1]; Value k__97748 = c[2]; Value die2_97749 = c[3]; 
return ({ const Value t245405 = c2_97688; ({ const Value t245406[] = {I2_97740, Value((num(k__97748) * w_97739)), Value(((f3815(now4_97705, die2_97749, ({ const Value t245407 = get(self, NM(1104), SITE(158359)); truthy(t245407) ? t245407 : Value(0.0); })) * 2.0) * w_97739)), Value(w_97739), Value((2.0 * w_97739)), Value((num(px3_97746) - (W1_97741 / 2.0))), Value((num(py2_97747) - H1_97742)), Value(W1_97741), Value(H1_97742)}; invoke(t245405, NM(46), SITE(158360), t245406, uint32_t(9)); }); });
}
// to 148777
double f17325(Value x_98237, Value goes2_98232) { Globals& G = *now_; 
return (truthy(goes2_98232) ? ({ Value t246412 = ({ const Value t246411[] = {x_98237}; call(G.slip_677, undefined, t246411, uint32_t(1)); }); (num(t246412) * num(get(G.STOP_672, NM(854), SITE(159272)))); }) : 0.0);
}
// tease 151448
Value w17545(const Call& c) { (void)c;      
return TX(14349);
}
// lines 151723
Value w17626(const Call& c) { Globals& G = *now_; (void)c;     Value x_99111 = c[0]; 
return listed({listed({TX(2), TX(14679)}), listed({TX(2960), TX(14680), TX(162)}), listed({TX(1392), TX(14681)}), listed({TX(2960), TX(14682), TX(162)}), listed({TX(2960), (truthy(({ const Value t249205[] = {x_99111}; call(G.signed_4575, undefined, t249205, uint32_t(1)); })) ? TX(14683) : TX(14684)), TX(14685)}), listed({TX(2960), TX(14686), TX(14687)}), listed({TX(2960), TX(14688), TX(3015)})});
}
// ask 151909
Value w17688(const Call& c) { Globals& G = *now_; (void)c;     Value x_99163 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t249242[] = {x_99163}; call(G.know_4577, undefined, t249242, uint32_t(1)); })) ? listed({TX(3680), TX(14899), TX(14900)}) : listed({TX(14901), TX(14902), TX(14903)})), listed({TX(8780), TX(14904), TX(14905)})})});
}
// act 152089
Value w17730(const Call& c) { (void)c;     Value x_99209 = c[0]; Value k_99210 = c[1]; Value D9_99211 = c[2]; 
(void)({ const Value t249280 = TX(2397); set(get(get(x_99209, NM(77), SITE(162457)), NM(1983), SITE(162458)), NM(75), t249280, SITE(162459)); t249280; });
(void)({ const double t249281 = 1.0; set(get(x_99209, NM(181), SITE(162460)), NM(2001), Value(t249281), SITE(162461)); t249281; });
(void)({ const Value t249282 = D9_99211; ({ const Value t249283[] = {get(x_99209, NM(77), SITE(162462))}; invoke(t249282, NM(2503), SITE(162463), t249283, uint32_t(1)); }); });
return undefined;
}
// wearOf 152866
Value w17881(const Call& c) { (void)c;     Value car3_99413 = c[0]; Value part_99414 = c[1]; 
return ({ const Value t249521 = get(car3_99413, NM(1911), SITE(162726)); ({ const Value t249522[] = {Value(function(w17882, "", 2, {part_99414}, 2)), Value(1.0)}; invoke(t249521, NM(498), SITE(162727), t249522, uint32_t(2)); }); });
}
// beat 153435
Value w17995(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99621 = c[0]; 
Value cls_99622 = ({ const Value t249913[] = {s2_99621}; call(G.classFor_4775, undefined, t249913, uint32_t(1)); }); Value l_99623 = ({ const Value t249916 = ({ const Value t249914 = global(NM(50), SITE(163014)); ({ const Value t249915[] = {G.RIVALS_4663}; invoke(t249914, NM(442), SITE(163015), t249915, uint32_t(1)); }); }); ({ const Value t249917[] = {Value(function(w17996, "", 1, {cls_99622}, 2))}; invoke(t249916, NM(52), SITE(163016), t249917, uint32_t(1)); }); }); Value id_99624 = ({ const Value t249918[] = {s2_99621, l_99623}; call(G.pick4_4604, undefined, t249918, uint32_t(2)); });
return made(SHAPE(2469), {TX(3176), id_99624, Value(2.0), glue({TX(3504), get(element(G.RIVALS_4663, id_99624), NM(115), SITE(163017)), TX(15375)})});
}
// function 153447
Value w18001(const Call& c) { (void)c;     Value x_99633 = c[0]; Value y_99634 = c[1]; 
return Value((num(x_99633) - num(y_99634)));
}
// ok 153513
Value w18043(const Call& c) { (void)c;     Value s2_99661 = c[0]; 
return ({ const Value t249979 = get(s2_99661, NM(1391), SITE(163070)); ({ const Value t249980[] = {Value(function(w18044, "", 1, {s2_99661}, 2))}; invoke(t249979, NM(55), SITE(163071), t249980, uint32_t(1)); }); });
}
// function 153732
Value w18112(const Call& c) { (void)c;   const Value v_99751 = c.fn->held_()[0];  Value p2_99755 = c[0]; 
return Value(equal(get(p2_99755, NM(128), SITE(163274)), v_99751));
}
// bottle 153963
Value w18133(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99841 = c[0]; Value id_99842 = c[1]; 
(void)({ const Value t250594[] = {s2_99841}; call(G.free2_4787, undefined, t250594, uint32_t(1)); });
Value c2_99843 = ({ const Value t250595[] = {s2_99841, id_99842}; call(G.own7_4714, undefined, t250595, uint32_t(2)); });
(void)({ const Value t250596[] = {({ const Value t250600 = ({ Value t250598; t250598 = get(({ const Value t250599 = c2_99843; if (t250599.none()) goto L250597; get(t250599, NM(531), SITE(163527)); }), NM(2050), SITE(163528)); L250597: t250598; }); !truthy(t250600) ? t250600 : Value(less(get(c2_99843, NM(676), SITE(163529)), Value(5.0), 0)); }), TX(15508)}; call(G.need2_4786, undefined, t250596, uint32_t(2)); });
(void)({ const Value t250601[] = {s2_99841, Value(90.0)}; call(G.cash_4789, undefined, t250601, uint32_t(2)); });
(void)f4979(s2_99841, Value((-90.0)), TX(2919));
(void)({ const double t250602 = 5.0; set(c2_99843, NM(676), Value(t250602), SITE(163530)); t250602; });
return undefined;
}
// tyrePrice 154434
Value w18187(const Call& c) { Globals& G = *now_; (void)c;     Value i_99981 = c[0]; Value k_99982 = c[1]; Value wide4_99983 = c[2]; 
return ({ const Value t251234[] = {Value(({ double t251238 = ({ double t251237 = ({ Value t251235 = get(element(G.CARS4_4610, i_99981), NM(750), SITE(164026)); (num(t251235) * num(get(element(G.TYRES2_4629, k_99982), NM(477), SITE(164027)))); }); (t251237 / num(get(({ Value t251236 = G.TYRES2_4629; element(t251236, get(element(G.CARS4_4610, i_99981), NM(94), SITE(164028))); }), NM(477), SITE(164029)))); }); (t251238 * (truthy(wide4_99983) ? 1.2 : 1.0)); }))}; call(G.round52_4600, undefined, t251234, uint32_t(1)); });
}
// function 155667
Value w18305(const Call& c) { Globals& G = *now_; (void)c;     Value k_100244 = c[0]; 
return ({ const Value t252131[] = {element(({ const Value t252132 = G.ROADDO_4740; ({ const Value t252133[] = {Value(function(w18306, "", 1, {k_100244}, 2))}; invoke(t252132, NM(355), SITE(164943), t252133, uint32_t(1)); }); }), 1.0)}; call(G.low6_4674, undefined, t252131, uint32_t(1)); });
}
// function 155737
Value w18365(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100333 = c.fn->held_()[0];  const Value t252624 = c[0]; needObject(t252624); Value q2_100341 = get(t252624, NM(554), SITE(165421)); Value m3_100342 = get(t252624, NM(235), SITE(165422)); Value n3_100343 = c[1]; 
return ({ const Value t252625[] = {glue({get(q2_100341, NM(263), SITE(165423)), TX(2765), get(q2_100341, NM(64), SITE(165424))}), listed({TX(3621), get(q2_100341, NM(193), SITE(165425))}), made(SHAPE(2537), {({ const Value t252626[] = {q2_100341, s2_100333}; call(G.shortly_4847, undefined, t252626, uint32_t(2)); }), ({ const Value t252627 = get(m3_100342, NM(2095), SITE(165426)); !t252627.none() ? t252627 : Value(0.0); }), (truthy(({ const Value t252630 = get(m3_100342, NM(854), SITE(165428)); !truthy(t252630) ? t252630 : Value(!truthy(({ const Value t252628 = regex(TX(3657), ""); ({ const Value t252629[] = {get(m3_100342, NM(854), SITE(165429))}; invoke(t252628, NM(210), SITE(165430), t252629, uint32_t(1)); }); }))); })) ? get(m3_100342, NM(854), SITE(165427)) : TX(2)), Value(!truthy(n3_100343))})}; call(G.go_4857, undefined, t252625, uint32_t(3)); });
}
// rival 156089
Value w18461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253322 = get(self, NM(3524), SITE(166237)); needObject(t253322); Value S37_100547 = get(t253322, NM(601), SITE(166238)); Value cars6_100548 = get(t253322, NM(1391), SITE(166239)); Value track3_100549 = get(t253322, NM(1432), SITE(166240)); Value describe2_100550 = get(t253322, NM(3553), SITE(166241)); Value run9_100551 = get(get(S37_100547, NM(1783), SITE(166242)), NM(336), SITE(166243)); Value t_100552 = ({ Value t253324; t253324 = ({ const Value t253325 = run9_100551; if (t253325.none()) goto L253323; get(t253325, NM(1982), SITE(166244)); }); L253323: t253324; });
if (!truthy(t_100552)) {
return null;
}
Value c2_100553 = element(cars6_100548, get(t_100552, NM(110), SITE(166245))); Value tr_100554 = ({ const Value t253326[] = {get(t_100552, NM(110), SITE(166246))}; call(track3_100549, undefined, t253326, uint32_t(1)); }); Value car3_100555 = ({ Obj* t253327 = object(1); copyInto(t253327, ({ const Value t253328[] = {get(t_100552, NM(110), SITE(166247)), TX(38)}; call(describe2_100550, undefined, t253328, uint32_t(2)); })); Value{t253327}; }); Value g_100556 = f4771(get(c2_100553, NM(982), SITE(166248)), MISSING); Value end_100557 = ({ Value t253329 = get(tr_100554, NM(1703), SITE(166249)); add(t253329, get(tr_100554, NM(1862), SITE(166250))); }); Value go4_100558 = ({ const Value t253330 = g_100556; ({ const Value t253331[] = {Value(function(w18462, "", 1, {}, 2))}; invoke(t253330, NM(500), SITE(166251), t253331, uint32_t(1)); }); }); double t0_100559 = (less(go4_100558, Value(0.0), 1) ? ((num(go4_100558) - ({ double t253333 = (num(element(g_100556, go4_100558)) - 0.305); (t253333 / Jmax(0.000001, ({ Value t253332 = element(g_100556, go4_100558); (num(t253332) - num(element(g_100556, (num(go4_100558) - 1.0)))); }))); })) / 10.0) : 0.0); double base10_100560 = (num(({ const Value t253334[] = {g_100556, get(tr_100554, NM(1703), SITE(166252))}; call(G.crossing_4363, undefined, t253334, uint32_t(2)); })) - t0_100559); Value et_100561 = ({ const Value t253336 = ({ const Value t253335 = get(t_100552, NM(2051), SITE(166253)); !t253335.none() ? t253335 : get(t_100552, NM(2053), SITE(166254)); }); !t253336.none() ? t253336 : Value(base10_100560); }); double k_100562 = (base10_100560 / num(et_100561)); Value pos_100563 = Value(array());
{ double n3_100570 = 0.0;
for (; (n3_100570 < 1800.0); (n3_100570 = (n3_100570 + 1.0))) {
{
Value p_100571 = ({ const Value t253338[] = {g_100556, Value((Jmax(0.0, (t0_100559 + (({ double t253339 = (n3_100570 / 10.0); (t253339 - num(get(t_100552, NM(1470), SITE(166255)))); }) * k_100562))) * 10.0))}; call(G.along2_4361, undefined, t253338, uint32_t(2)); });
(void)({ const Value t253340 = pos_100563; ({ const Value t253341[] = {p_100571}; invoke(t253340, NM(2), SITE(166256), t253341, uint32_t(1)); }); });
if (less(p_100571, (looseEqual(get(t_100552, NM(2051), SITE(166259)), null) ? Value((num(get(tr_100554, NM(1703), SITE(166257))) * 0.4)) : get(tr_100554, NM(1703), SITE(166258))), 3)) {
break;
}
}
} }
Value all6_100564 = (looseEqual(get(t_100552, NM(2051), SITE(166262)), null) ? f4776(pos_100563, Value((num(get(tr_100554, NM(1703), SITE(166260))) * 0.4)), end_100557) : f4776(pos_100563, get(tr_100554, NM(1703), SITE(166261)), end_100557)); Value own8_100565 = ({ Obj* t253342 = object(3); copyInto(t253342, car3_100555); t253342->put(NM(1864), get(get(c2_100553, NM(1169), SITE(166263)), NM(1864), SITE(166264))); t253342->put(NM(2305), get(c2_100553, NM(2305), SITE(166265))); Value{t253342}; }); Value v_100566 = ({ Value t253343 = get(own8_100565, NM(2305), SITE(166266)); Value t253344 = get(c2_100553, NM(2345), SITE(166267)); f4778(own8_100565, t253343, t253344, all6_100564, get(tr_100554, NM(1703), SITE(166268))); }); Value d_100567 = ({ const Value t253345 = self; ({ const Value t253346[] = {run9_100551}; invoke(t253345, NM(856), SITE(166269), t253346, uint32_t(1)); }); }); Value x_100568 = (looseEqual(get(t_100552, NM(2051), SITE(166271)), null) ? null : add(({ const Value t253347[] = {all6_100564, get(tr_100554, NM(1703), SITE(166270))}; call(G.crossing_4363, undefined, t253347, uint32_t(2)); }), d_100567));
return made(SHAPE(2559), {get(t_100552, NM(64), SITE(166272)), all6_100564, get(t_100552, NM(110), SITE(166273)), d_100567, x_100568, (looseEqual(get(t_100552, NM(2051), SITE(166275)), null) ? Value((num(get(tr_100554, NM(1703), SITE(166274))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2560), {get(t_100552, NM(110), SITE(166276)), ({ Value t253350 = get(own8_100565, NM(1863), SITE(166277)); add(t253350, Value(({ Value t253349 = get(c2_100553, NM(2345), SITE(166278)); (num(t253349) * ({ Value t253348 = get(own8_100565, NM(1844), SITE(166279)); (num(t253348) - num(get(own8_100565, NM(1863), SITE(166280)))); })); }))); }), all6_100564, get(v_100566, NM(0), SITE(166281)), get(v_100566, NM(1865), SITE(166282)), d_100567})});
}
// function 156707
Value w18498(const Call& c) { (void)c;     Value c2_100626 = c[0]; 
return ({ const Value t253508 = c2_100626; ({ const Value t253509[] = {TX(3786), Value(function(w18499, "", 1, {c2_100626}, 2))}; invoke(t253508, NM(2211), SITE(166495), t253509, uint32_t(2)); }); });
}
// lifting 156822
Value w18536(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_4911;
}
// function 156987
Value w18552(const Call& c) { (void)c;   const Value n3_100744 = c.fn->held_()[0]; const Value p_100751 = c.fn->held_()[1]; const Value paper2_100745 = c.fn->held_()[2];  Value w_100781 = c[0]; Value i_100782 = c[1]; 
if (less(n3_100744, Value((0.5 + (0.2 * num(i_100782)))), 0)) {
return undefined;
}
Value r_100783 = add(get(w_100781, NM(126), SITE(166921)), Value(0.025));
(void)({ const Value t253926 = p_100751; ({ const Value t253927[] = {get(w_100781, NM(7), SITE(166922)), get(w_100781, NM(126), SITE(166923)), Value(function(w18553, "", 1, {r_100783, i_100782, w_100781, paper2_100745}, 2))}; invoke(t253926, NM(431), SITE(166924), t253927, uint32_t(3)); }); });
return undefined;
}
// function 157222
Value w18570(const Call& c) { (void)c;   const Value c2_100847 = c.fn->held_()[0];  Value p_100848 = c[0]; 
(void)({ const Value t254085 = p_100848; ({ const Value t254086[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_100847, NM(77), SITE(167061)), NM(2332), SITE(167062)), Value(false)) ? TX(16238) : TX(16239)), Value(0.0)}; invoke(t254085, NM(126), SITE(167063), t254086, uint32_t(6)); }); });
(void)({ const Value t254087 = p_100848; ({ const Value t254088[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_100847, NM(122), SITE(167064))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_100847, NM(122), SITE(167065))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(3909), Value(0.006)}; invoke(t254087, NM(183), SITE(167066), t254088, uint32_t(3)); }); });
if (!equal(get(get(c2_100847, NM(77), SITE(167067)), NM(2332), SITE(167068)), Value(false))) {
{
double f3_100849 = Jmod((num(get(c2_100847, NM(122), SITE(167069))) * 0.7), 1.0);
(void)({ const Value t254089 = p_100848; ({ const Value t254090[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_100849 * 0.1))), Value(0.5), Value(1.3), glue({TX(16240), Value((0.5 * (1.0 - f3_100849))), TX(21)}), Value(0.008)}; invoke(t254089, NM(175), SITE(167070), t254090, uint32_t(7)); }); });
}
}
return undefined;
}
// heightFor 157445
Value w18648(const Call& c) { (void)c;     Value G16_100948 = c[0]; 
return Value((equal(get(G16_100948, NM(56), SITE(167263)), TX(1285)) ? 0.0 : 0.36));
}
// function 158026
Value w18685(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101062 = c[0]; 
for (Walk t254614(listed({Value((-1.12)), Value(1.16)})); t254614.next();) { Value a2_101063 = t254614.now();
{
(void)({ const Value t254615 = p3_101062; ({ const Value t254616[] = {a2_101063, Value(0.27), Value(0.27), TX(6293)}; invoke(t254615, NM(112), SITE(167444), t254616, uint32_t(4)); }); });
(void)({ const Value t254617 = p3_101062; ({ const Value t254618[] = {a2_101063, Value(0.27), Value(0.14), TX(1636)}; invoke(t254617, NM(112), SITE(167445), t254618, uint32_t(4)); }); });
}
}
(void)({ const Value t254619 = p3_101062; ({ const Value t254620[] = {TX(16315), ({ const Value t254621 = p3_101062; ({ const Value t254622[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(16279)}), listed({Value(1.0), TX(16316)})}; invoke(t254621, NM(236), SITE(167446), t254622, uint32_t(6)); }); })}; invoke(t254619, NM(217), SITE(167447), t254620, uint32_t(2)); }); });
(void)({ const Value t254623[] = {p3_101062, listed({TX(16317), TX(16318), TX(16319), TX(16320), TX(16321)})}; call(G.folds_4969, undefined, t254623, uint32_t(2)); });
(void)({ const Value t254624 = p3_101062; ({ const Value t254625[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(16285)}; invoke(t254624, NM(126), SITE(167448), t254625, uint32_t(5)); }); });
(void)({ const Value t254626 = p3_101062; ({ const Value t254627[] = {TX(16322), Value(0.01), Value(0.545), Value(0.085), TX(4299)}; invoke(t254626, NM(122), SITE(167449), t254627, uint32_t(5)); }); });
return undefined;
}
// state 158299
Value w18738(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101220 = c[0]; Value s2_101221 = c[1]; Value r_101222 = c[2]; Value touch2_101223 = c[3]; Value n3_101224 = c[4]; 
Value cold3_101225 = ({ const Value t254971 = ({ const Value t254970 = ({ const Value t254969 = get(get(shop2_101220, NM(554), SITE(167727)), NM(977), SITE(167728)); truthy(t254969) ? t254969 : get(get(shop2_101220, NM(167), SITE(167729)), NM(1721), SITE(167730)); }); truthy(t254970) ? t254970 : get(get(shop2_101220, NM(425), SITE(167731)), NM(1133), SITE(167732)); }); truthy(t254971) ? t254971 : Value(!truthy(get(get(shop2_101220, NM(425), SITE(167733)), NM(930), SITE(167734)))); }); Value G16_101226 = get(shop2_101220, NM(425), SITE(167735)); Value run9_101227 = get(shop2_101220, NM(336), SITE(167736)); double x_101228 = (truthy(get(G16_101226, NM(555), SITE(167741))) ? ({ Value t254972 = get(G16_101226, NM(1915), SITE(167737)); Jmax(num(t254972), num(add(get(G16_101226, NM(534), SITE(167738)), Value(0.3)))); }) : ({ Value t254973 = add(get(G16_101226, NM(1915), SITE(167739)), Value(0.1)); Jmin(num(t254973), (num(get(G16_101226, NM(532), SITE(167740))) - 0.35)); })); Value lid6_101229 = ({ const bool t254975 = (!truthy(cold3_101225) && !truthy(get(get(shop2_101220, NM(554), SITE(167742)), NM(371), SITE(167743)))); !t254975 ? Value(t254975) : ({ const Value t254974[] = {shop2_101220, Value(x_101228)}; call(G.lidAt_4989, undefined, t254974, uint32_t(2)); }); });
if (truthy(({ const Value t254976 = run9_101227; !truthy(t254976) ? t254976 : Value(!truthy(get(get(shop2_101220, NM(167), SITE(167744)), NM(1721), SITE(167745)))); }))) {
(void)({ const double t254977 = 1.0; set(get(shop2_101220, NM(167), SITE(167746)), NM(1721), Value(t254977), SITE(167747)); t254977; });
}
if ((equal(({ Value t254979; t254979 = ({ const Value t254980 = run9_101227; if (t254980.none()) goto L254978; get(t254980, NM(49), SITE(167748)); }); L254978: t254979; }), TX(2742)) && ({ Value t254981 = get(run9_101227, NM(853), SITE(167749)); less(t254981, Value((num(get(run9_101227, NM(58), SITE(167750))) - 0.5)), 1); }))) {
(void)({ const double t254982 = 0.0; set(get(shop2_101220, NM(167), SITE(167751)), NM(1721), Value(t254982), SITE(167752)); t254982; });
}
return made(SHAPE(2576), {(equal(r_101222, TX(16358)) ? TX(3950) : (truthy(({ const Value t254983 = lid6_101229; !truthy(t254983) ? t254983 : Value(!truthy(run9_101227)); })) ? TX(1109) : TX(3950))), ({ const Value t254985 = lid6_101229; !truthy(t254985) ? t254985 : ({ Arr* t254984 = array(2); t254984->push(Value(x_101228)); spread(t254984, lid6_101229); Value{t254984}; }); }), Value((less(({ const Value t254986[] = {TX(3950)}; call(touch2_101223, undefined, t254986, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t254987[] = {TX(910)}; call(touch2_101223, undefined, t254987, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t254988[] = {TX(3948)}; call(touch2_101223, undefined, t254988, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t254989[] = {TX(3940)}; call(touch2_101223, undefined, t254989, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t254990[] = {TX(16359)}; call(n3_101224, undefined, t254990, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t254991[] = {TX(16360)}; call(n3_101224, undefined, t254991, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t254992[] = {TX(16359)}; call(touch2_101223, undefined, t254992, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t254993[] = {TX(16360)}; call(touch2_101223, undefined, t254993, uint32_t(1)); })) / 4.0)))), Value((equal(r_101222, TX(9)) || (less(({ const Value t254994[] = {TX(3943)}; call(touch2_101223, undefined, t254994, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t254995[] = {TX(3943)}; call(n3_101224, undefined, t254995, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r_101222, TX(1743))), (equal(r_101222, TX(8795)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r_101222, TX(7249))), Value(equal(r_101222, TX(16358))), Value(equal(r_101222, TX(16361))), Value(less(({ const Value t254996[] = {TX(16362)}; call(touch2_101223, undefined, t254996, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r_101222, TX(16361))), Value(equal(r_101222, TX(3904))), Value(equal(r_101222, TX(16363))), Value(equal(r_101222, TX(16364))), Value(0.0)});
}
// side5 158385
Value w18746(const Call& c) { (void)c;     Value G16_101250 = c[0]; 
return Value((truthy(get(G16_101250, NM(555), SITE(167803))) ? (-1.0) : 1.0));
}
// function 158478
Value w18759(const Call& c) { (void)c;   const Value x_101282 = c.fn->held_()[0]; const Value t_101284 = c.fn->held_()[1];  Value p_101285 = c[0]; 
(void)({ const Value t255096 = p_101285; ({ const Value t255097[] = {add(x_101282, Value(0.3)), Value(1.36), Value(function(w18760, "", 1, {t_101284}, 2)), Value((-0.5)), Value(0.95)}; invoke(t255096, NM(431), SITE(167827), t255097, uint32_t(5)); }); });
(void)({ const Value t255098 = p_101285; ({ const Value t255099[] = {add(x_101282, Value(0.52)), Value(1.02), Value(function(w18761, "", 1, {}, 2))}; invoke(t255098, NM(431), SITE(167828), t255099, uint32_t(3)); }); });
(void)({ const Value t255100 = p_101285; ({ const Value t255101[] = {listed({listed({add(x_101282, Value(0.54)), Value(1.36)}), listed({add(x_101282, Value(0.54)), Value(1.12)})}), TX(16369), Value(0.012)}; invoke(t255100, NM(183), SITE(167829), t255101, uint32_t(3)); }); });
return undefined;
}
// function 159118
Value w18878(const Call& c) { (void)c;   const Value n3_101456 = c.fn->held_()[0]; const double pk_101460 = num(c.fn->held_()[1]); const double u_101458 = num(c.fn->held_()[2]); const Value z_101457 = c.fn->held_()[3];  Value p_101461 = c[0]; 
return ({ const Value t255604 = p_101461; ({ const Value t255605[] = {Value(0.0), Value(0.0), Value(function(w18879, "", 1, {n3_101456, Value(pk_101460)}, 2)), Value(0.0), ((std::cos(u_101458) > 0.0) ? z_101457 : Value((-num(z_101457)))), z_101457}; invoke(t255604, NM(431), SITE(168247), t255605, uint32_t(6)); }); });
}
// overall 159396
Value w18923(const Call& c) { (void)c;     Value p_101570 = c[0]; Value s2_101571 = c[1]; 
(void)({ const Value t256006 = p_101570; ({ const Value t256007[] = {Value(0.28), Value(1.06), Value(0.02), TX(1697)}; invoke(t256006, NM(112), SITE(168488), t256007, uint32_t(4)); }); });
Value c2_101572 = (equal(get(s2_101571, NM(641), SITE(168490)), Value(2.0)) ? TX(3909) : (truthy(get(s2_101571, NM(641), SITE(168489))) ? TX(16485) : TX(3833))); Value e_101573 = (equal(get(s2_101571, NM(641), SITE(168492)), Value(2.0)) ? TX(4177) : (truthy(get(s2_101571, NM(641), SITE(168491))) ? TX(1661) : TX(16486)));
(void)({ const Value t256008 = p_101570; ({ const Value t256009[] = {TX(16487), ({ const Value t256010 = p_101570; ({ const Value t256011[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(16488)}), listed({Value(0.4), c2_101572}), listed({Value(1.0), TX(16489)})}; invoke(t256010, NM(236), SITE(168493), t256011, uint32_t(7)); }); })}; invoke(t256008, NM(217), SITE(168494), t256009, uint32_t(2)); }); });
(void)({ const Value t256012 = p_101570; ({ const Value t256013[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_101573, Value(0.01)}; invoke(t256012, NM(183), SITE(168495), t256013, uint32_t(3)); }); });
for (Walk t256014(listed({Value(0.12), Value(0.44)})); t256014.next();) { Value a2_101574 = t256014.now();
(void)({ const Value t256015 = p_101570; ({ const Value t256016[] = {listed({listed({a2_101574, Value(0.94)}), listed({Value((num(a2_101574) - (less(a2_101574, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_101573, Value(0.018)}; invoke(t256015, NM(183), SITE(168496), t256016, uint32_t(3)); }); });
}
if (equal(get(s2_101571, NM(641), SITE(168497)), Value(2.0))) {
(void)({ const Value t256017 = p_101570; ({ const Value t256018[] = {TX(16490), Value(0.19), Value(0.82), Value(0.045), e_101573}; invoke(t256017, NM(122), SITE(168498), t256018, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_101571, NM(641), SITE(168499)))) {
{
(void)({ const Value t256019 = p_101570; ({ const Value t256020[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2445), Value(0.0)}; invoke(t256019, NM(126), SITE(168500), t256020, uint32_t(6)); }); });
(void)({ const Value t256021 = p_101570; ({ const Value t256022[] = {TX(4445), Value(0.365), Value(0.762), Value(0.03), TX(3825)}; invoke(t256021, NM(122), SITE(168501), t256022, uint32_t(5)); }); });
}
}
}
return undefined;
}
// view 162194
Value w19202(const Call& c) { (void)c;   const Value P14_102298 = c.fn->held_()[0]; const double hole5_102300 = num(c.fn->held_()[1]); const Value a2_102299 = c.fn->held_()[2];  Value t_102304 = c[0]; 
return (less(t_102304, Value(1.5), 0) ? listed({Value((num(({ Value t257769 = get(P14_102298, NM(12), SITE(169640)); add(t257769, get(P14_102298, NM(300), SITE(169641))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_102304, Value(8.6), 0) ? listed({Value((num(f19201(t_102304, hole5_102300, a2_102299)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t257770 = get(P14_102298, NM(12), SITE(169642)); add(t257770, get(P14_102298, NM(300), SITE(169643))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// function 162269
Value w19228(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102366 = c[0]; 
const Value t257918 = c2_102366; needObject(t257918); Value P14_102367 = get(t257918, NM(633), SITE(169755)); Value near13_102368 = add(get(P14_102367, NM(447), SITE(169756)), Value(1.0)); Value w_102369 = ({ const Value t257919[] = {get(c2_102366, NM(910), SITE(169757)), Value((num(get(P14_102367, NM(12), SITE(169758))) - 0.4))}; construct(G.Way2_4924, t257919, uint32_t(2)); }); Value h4_102370 = ({ const Value t257920[] = {TX(2884), get(P14_102367, NM(447), SITE(169759))}; construct(G.Way2_4924, t257920, uint32_t(2)); });
(void)({ const Value t257923 = ({ const Value t257921 = w_102369; ({ const Value t257922[] = {Value((num(get(P14_102367, NM(447), SITE(169760))) - 0.78)), Value(1.3)}; invoke(t257921, NM(918), SITE(169761), t257922, uint32_t(2)); }); }); ({ const Value t257924[] = {Value(1.0)}; invoke(t257923, NM(644), SITE(169762), t257924, uint32_t(1)); }); });
Value t_102371 = get(w_102369, NM(122), SITE(169763));
(void)({ const Value t257933 = ({ const Value t257931 = ({ const Value t257929 = ({ const Value t257927 = ({ const Value t257925 = w_102369; ({ const Value t257926[] = {TX(58), Value(3.2)}; invoke(t257925, NM(922), SITE(169764), t257926, uint32_t(2)); }); }); ({ const Value t257928[] = {TX(747), Value(3.0)}; invoke(t257927, NM(922), SITE(169765), t257928, uint32_t(2)); }); }); ({ const Value t257930[] = {TX(792), Value(1.6)}; invoke(t257929, NM(922), SITE(169766), t257930, uint32_t(2)); }); }); ({ const Value t257932[] = {Value((num(get(P14_102367, NM(12), SITE(169767))) - 0.5)), Value(1.3)}; invoke(t257931, NM(918), SITE(169768), t257932, uint32_t(2)); }); }); ({ const Value t257934[] = {Value(1.0)}; invoke(t257933, NM(75), SITE(169769), t257934, uint32_t(1)); }); });
(void)({ const Value t257943 = ({ const Value t257941 = ({ const Value t257939 = ({ const Value t257937 = ({ const Value t257935 = h4_102370; ({ const Value t257936[] = {Value((num(t_102371) - 0.4))}; invoke(t257935, NM(935), SITE(169770), t257936, uint32_t(1)); }); }); ({ const Value t257938[] = {Value((-1.0))}; invoke(t257937, NM(644), SITE(169771), t257938, uint32_t(1)); }); }); ({ const Value t257940[] = {TX(941), Value(6.0)}; invoke(t257939, NM(922), SITE(169772), t257940, uint32_t(2)); }); }); ({ const Value t257942[] = {TX(988), Value(2.0)}; invoke(t257941, NM(922), SITE(169773), t257942, uint32_t(2)); }); }); invoke(t257943, NM(75), SITE(169774), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {add(({ const Value t257944[] = {w_102369, h4_102370}; call(G.long2_5171, undefined, t257944, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_102371, Value(0.2)), TX(3315), TX(16679)}), listed({add(t_102371, Value(4.2)), TX(2884), TX(16679)})}), Value(array()), Value(function(w19229, "at", 1, {h4_102370, w_102369}, 2))});
}
// at 162467
Value w19286(const Call& c) { Globals& G = *now_; (void)c;   const Value k_102542 = c.fn->held_()[0]; const Value t0_102543 = c.fn->held_()[1]; const Value t1_102544 = c.fn->held_()[2]; const double a2_102540 = num(c.fn->held_()[3]);  Value t_102545 = c[0]; 
Value m3_102546 = ({ const Value t258409 = k_102542; ({ const Value t258410[] = {t_102545}; invoke(t258409, NM(53), SITE(170158), t258410, uint32_t(1)); }); });
return made(SHAPE(857), {listed({m3_102546}), (truthy(({ const Value t258412 = ({ const Value t258411[] = {t_102545, Value((num(t0_102543) - 0.5)), add(t1_102544, Value(2.6))}; call(G.on9_5169, undefined, t258411, uint32_t(3)); }); !truthy(t258412) ? t258412 : m3_102546; })) ? listed({Value(function(w19287, "", 1, {m3_102546, Value(a2_102540)}, 2))}) : Value(array()))});
}
// function 162469
Value w19287(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_102546 = c.fn->held_()[0]; const double a2_102540 = num(c.fn->held_()[1]);  Value p_102547 = c[0]; 
bool low9_102548 = (equal(get(m3_102546, NM(113), SITE(170159)), TX(789)) && ({ Value t258413 = get(m3_102546, NM(111), SITE(170160)); equal(t258413, ({ 0.0; undefined; })); })); Value hx7_102549 = ({ Value t258415 = get(m3_102546, NM(7), SITE(170161)); add(t258415, Value(((low9_102548 ? 0.3 : 0.02) * num(({ const Value t258414 = get(m3_102546, NM(114), SITE(170162)); truthy(t258414) ? t258414 : Value(1.0); }))))); }); double hy2_102550 = (low9_102548 ? 0.4 : 0.82);
(void)({ const Value t258416 = p_102547; ({ const Value t258417[] = {listed({listed({Value((a2_102540 + 0.02)), Value(0.34)}), listed({({ const Value t258418[] = {Value(a2_102540), hx7_102549, Value(0.5)}; call(G.mix28_5165, undefined, t258418, uint32_t(3)); }), Value(({ Value t258420 = ({ const Value t258419[] = {Value(0.34), Value(hy2_102550), Value(0.5)}; call(G.mix28_5165, undefined, t258419, uint32_t(3)); }); (num(t258420) - Jmin(0.05, ((num(hx7_102549) - a2_102540) * 0.02))); }))}), listed({hx7_102549, Value(hy2_102550)})}), TX(3911), Value(0.018)}; invoke(t258416, NM(183), SITE(170163), t258417, uint32_t(3)); }); });
(void)({ const Value t258421 = p_102547; ({ const Value t258422[] = {Value((num(hx7_102549) - 0.035)), Value((hy2_102550 - 0.03)), Value(0.07), Value(0.065), TX(2629), Value(1.0), Value(0.01)}; invoke(t258421, NM(126), SITE(170164), t258422, uint32_t(7)); }); });
(void)({ const Value t258423 = p_102547; ({ const Value t258424[] = {Value((a2_102540 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2629)}; invoke(t258423, NM(126), SITE(170165), t258424, uint32_t(5)); }); });
return undefined;
}
// function 162554
Value w19325(const Call& c) { (void)c;      
return Value(1.0);
}
// get 163018
static Sleeper g19369(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_102736 = c[0]; Value how_102737 = c[1]; 
Value r_102738 = (co_await Wait{({ const Value t258952[] = {({ const Value t258953[] = {u_102736, TX(13391)}; construct(global(NM(3257), SITE(170642)), t258953, uint32_t(2)); })}; call(global(NM(1208), SITE(170641)), undefined, t258952, uint32_t(1)); })});
if (!truthy(get(r_102738, NM(1215), SITE(170643)))) {
throw Thrown{({ const Value t258954[] = {u_102736}; construct(global(NM(1490), SITE(170644)), t258954, uint32_t(1)); })};
}
co_return ({ const Value t258955 = r_102738; const Value t258956 = element(t258955, how_102737); call(t258956, t258955, nullptr, uint32_t(0)); });
}
Value w19369(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19369(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 163199
Value w19396(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1358), SITE(170927)), NM(177), SITE(170928)))) {
{
(void)({ const Value t259256[] = {get(self, NM(2076), SITE(170930))}; call(global(NM(2335), SITE(170929)), undefined, t259256, uint32_t(1)); });
(void)({ const Value t259257 = null; set(self, NM(2076), t259257, SITE(170931)); t259257; });
}
} else {
if ((!truthy(get(self, NM(1991), SITE(170932))) || (({ Value t259258 = get(get(self, NM(1991), SITE(170933)), NM(3623), SITE(170934)); (num(t259258) - num(get(self, NM(820), SITE(170935)))); }) > 0.4))) {
(void)({ const Value t259259 = self; invoke(t259259, NM(3964), SITE(170936), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 163293
Value w19405(const Call& c) { (void)c;   const Value x_102843 = c.fn->held_()[0];   
(void)eraseName(x_102843, NM(29));
return undefined;
}
// function 163720
Value w19473(const Call& c) { (void)c;   const Value G16_103005 = c.fn->held_()[0]; const double up6_103013 = num(c.fn->held_()[1]);  Value p2_103055 = c[0]; 
return ({ const Value t260309 = p2_103055; ({ const Value t260310[] = {get(G16_103005, NM(1915), SITE(171970)), Value(0.0), Value(function(w19474, "", 1, {Value(up6_103013), G16_103005}, 2))}; invoke(t260309, NM(431), SITE(171971), t260310, uint32_t(3)); }); });
}
// function 164190
Value w19564(const Call& c) { Globals& G = *now_; (void)c;   const Value w_103300 = c.fn->held_()[0]; const Value l_103301 = c.fn->held_()[1];  Value p2_103303 = c[0]; 
(void)({ const Value t260949 = p2_103303; ({ const Value t260950[] = {Value(((-num(w_103300)) / 2.0)), Value(0.0), w_103300, Value(0.3), TX(16786), G.INK14_5226, Value(0.01)}; invoke(t260949, NM(126), SITE(172629), t260950, uint32_t(7)); }); });
(void)({ const Value t260951 = l_103301; ({ const Value t260952[] = {Value(function(w19565, "", 2, {p2_103303}, 2))}; invoke(t260951, NM(21), SITE(172630), t260952, uint32_t(1)); }); });
return undefined;
}
// hen 164862
Value w19675(const Call& c) { Globals& G = *now_; (void)c;     Value p_103554 = c[0]; Value a2_103555 = c[1]; Value b_103556 = c[2]; Value o_103557 = c[3]; 
return ({ const Value t261563[] = {p_103554, a2_103555, b_103556, Value(function(w19676, "", 2, {o_103557}, 2))}; call(G.px2_5290, undefined, t261563, uint32_t(4)); });
}
// hens 165026
Value w19699(const Call& c) { Globals& G = *now_; (void)c;     Value p_103681 = c[0]; Value c2_103682 = c[1]; Value front6_103683 = c[2]; 
const Value t261786 = c2_103682; needObject(t261786); Value t_103684 = get(t261786, NM(122), SITE(173200)); Value T4_103685 = get(t261786, NM(830), SITE(173201));
(void)({ const Value t261787 = G.HENS_5313; ({ const Value t261788[] = {Value(function(w19700, "", 2, {T4_103685, t_103684, front6_103683, p_103681, c2_103682}, 2))}; invoke(t261787, NM(21), SITE(173202), t261788, uint32_t(1)); }); });
return undefined;
}
// function 166535
Value w19898(const Call& c) { (void)c;   const Value keep4_104559 = c.fn->held_()[0];  Value q2_104568 = c[0]; 
return ({ const Value t264087 = keep4_104559; ({ const Value t264088[] = {q2_104568}; invoke(t264087, NM(57), SITE(174928), t264088, uint32_t(1)); }); });
}
// constructor 166775
Value w19919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_104636 = c[0]; 
(void)({ const Value t264298[] = {app_104636, TX(17175), listed({TX(693), TX(951), TX(673), TX(4408), TX(4403)})}; superCall(self, c.fn, t264298, uint32_t(3), fresh); });
return self;
}
// back 167849
Value w20071(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105245 = c.fn->held_()[0];  Value p_105246 = c[0]; Value w_105247 = c[1]; Value h4_105248 = c[2]; 
return ({ const Value t265831[] = {p_105246, w_105247, h4_105248, made(SHAPE(2740), {listed({listed({Value((equal(get(q2_105245, NM(1095), SITE(175977)), TX(2588)) ? 4.0 : 2.0)), Value(2.9)})})})}; call(G.fore_5434, undefined, t265831, uint32_t(4)); });
}
// function 167969
Value w20094(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105304 = c.fn->held_()[0];  Value p2_105313 = c[0]; 
(void)({ const Value t265951 = p2_105313; ({ const Value t265952[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17375), Value(0.0)}; invoke(t265951, NM(126), SITE(176024), t265952, uint32_t(6)); }); });
(void)({ const Value t265953 = p2_105313; ({ const Value t265954[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17376), G.INK20_5408, Value(0.002), Value(0.003)}; invoke(t265953, NM(126), SITE(176025), t265954, uint32_t(8)); }); });
{ double i_105314 = 1.0;
for (; (i_105314 < 6.0); (i_105314 = (i_105314 + 1.0))) {
(void)({ const Value t265956 = p2_105313; ({ const Value t265957[] = {Value(0.0), Value((0.045 * i_105314)), Value(0.36), Value(0.0012), TX(17377), Value(0.0)}; invoke(t265956, NM(126), SITE(176026), t265957, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t265959; t265959 = ({ const Value t265960 = get(q2_105304, NM(1486), SITE(176027)); if (t265960.none()) goto L265958; get(t265960, NM(110), SITE(176028)); }); L265958: t265959; }), null)) {
{
Value L3_105315 = ({ const Value t265961[] = {get(q2_105304, NM(1486), SITE(176029))}; call(G.long3_5420, undefined, t265961, uint32_t(1)); });
(void)({ const Value t265962 = p2_105313; ({ const Value t265963[] = {get(get(q2_105304, NM(1486), SITE(176030)), NM(110), SITE(176031)), Value((0.18 - ((num(({ const Value t265964[] = {get(q2_105304, NM(1486), SITE(176032))}; call(G.mid4_5421, undefined, t265964, uint32_t(1)); })) * 0.27) / num(L3_105315)))), Value(0.1), Value((0.27 / num(L3_105315))), made(SHAPE(2748), {TX(1443), TX(4396), Value(1.0), Value(0.0)})}; invoke(t265962, NM(930), SITE(176033), t265963, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t265965 = p2_105313; ({ const Value t265966[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4396), Value(0.004)}; invoke(t265965, NM(221), SITE(176034), t265966, uint32_t(4)); }); });
(void)({ const Value t265967 = p2_105313; ({ const Value t265968[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4396), Value(0.004)}; invoke(t265967, NM(221), SITE(176035), t265968, uint32_t(4)); }); });
(void)({ const Value t265969 = p2_105313; ({ const Value t265970[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4396), Value(0.004)}; invoke(t265969, NM(183), SITE(176036), t265970, uint32_t(3)); }); });
(void)({ const Value t265971 = p2_105313; ({ const Value t265972[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4396), Value(0.003)}; invoke(t265971, NM(183), SITE(176037), t265972, uint32_t(3)); }); });
}
}
(void)({ const Value t265973 = p2_105313; ({ const Value t265974[] = {({ const Value t265978 = ({ Value t265976; t265976 = ({ const Value t265977 = get(q2_105304, NM(1486), SITE(176038)); if (t265977.none()) goto L265975; get(t265977, NM(863), SITE(176039)); }); L265975: t265976; }); truthy(t265978) ? t265978 : TX(2); }), Value(0.18), Value(0.036), Value(0.05), TX(16854), TX(11), Value(600.0)}; invoke(t265973, NM(122), SITE(176040), t265974, uint32_t(7)); }); });
(void)({ const Value t265979 = p2_105313; ({ const Value t265980[] = {({ const Value t265984 = ({ Value t265982; t265982 = ({ const Value t265983 = get(q2_105304, NM(1486), SITE(176041)); if (t265983.none()) goto L265981; get(t265983, NM(541), SITE(176042)); }); L265981: t265982; }); truthy(t265984) ? t265984 : TX(2); }), Value(0.18), Value(0.272), Value(0.032), TX(4396), TX(11), Value(600.0)}; invoke(t265979, NM(122), SITE(176043), t265980, uint32_t(7)); }); });
return undefined;
}
// over 168304
Value w20148(const Call& c) { (void)c;     Value p_105446 = c[0]; 
(void)({ const Value t266379 = p_105446; ({ const Value t266380[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t266379, NM(314), SITE(176198), t266380, uint32_t(5)); }); });
(void)({ const Value t266381 = p_105446; ({ const Value t266382[] = {Value(0.68), Value(1.04), Value(0.05), TX(17425), Value(0.0)}; invoke(t266381, NM(112), SITE(176199), t266382, uint32_t(5)); }); });
return undefined;
}
// film 168310
Value w20149(const Call& c) { (void)c;     Value q2_105447 = c[0]; 
return made(SHAPE(2757), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4408), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1132), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1132), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4399), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w20150, "back", 3, {}, 2)), Value(function(w20152, "live", 2, {}, 2))});
}
// back 168315
Value w20150(const Call& c) { Globals& G = *now_; (void)c;     Value p_105448 = c[0]; Value w_105449 = c[1]; Value h4_105450 = c[2]; 
(void)({ const Value t266383[] = {p_105448, w_105449, h4_105450, TX(17426), TX(17427)}; call(G.night10_5427, undefined, t266383, uint32_t(5)); });
{ double i_105451 = 0.0;
for (; (i_105451 < 9.0); (i_105451 = (i_105451 + 1.0))) {
(void)({ const Value t266385 = p_105448; ({ const Value t266386[] = {listed({listed({Value(((i_105451 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_105451 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t266387[] = {Value(i_105451), Value(3.0)}; call(G.hash_224, undefined, t266387, uint32_t(2)); })))))}), listed({Value(((i_105451 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_105451, 2.0)) ? TX(17428) : TX(17429)), Value(0.0)}; invoke(t266385, NM(221), SITE(176200), t266386, uint32_t(3)); }); });
} }
(void)({ const Value t266388 = p_105448; ({ const Value t266389[] = {Value((-0.1)), Value(0.3), add(w_105449, Value(0.2)), Value(0.16), TX(17430), Value(0.0)}; invoke(t266388, NM(126), SITE(176201), t266389, uint32_t(6)); }); });
(void)({ const Value t266390[] = {p_105448, w_105449, TX(17431), Value(0.3)}; call(G.tarmac2_5429, undefined, t266390, uint32_t(4)); });
{ double a2_105452 = 0.2;
for (; less(Value(a2_105452), w_105449, 0); (void)(a2_105452 = (a2_105452 + 1.6))) {
(void)({ const Value t266392 = p_105448; ({ const Value t266393[] = {Value(a2_105452), Value(0.1), Value(0.8), Value(0.035), TX(17432), Value(0.0)}; invoke(t266392, NM(126), SITE(176202), t266393, uint32_t(6)); }); });
} }
for (Walk t266394(listed({Value(0.55), Value((-0.55))})); t266394.next();) { Value r_105453 = t266394.now();
(void)({ const Value t266395 = p_105448; ({ const Value t266396[] = {Value(5.9), Value((-0.1)), Value(function(w20151, "", 1, {}, 2)), Value((num(r_105453) * 0.5)), Value(1.2), Value(0.9)}; invoke(t266395, NM(431), SITE(176203), t266396, uint32_t(6)); }); });
}
return undefined;
}
// school 168368
Value w20158(const Call& c) { (void)c;     Value q2_105472 = c[0]; 
return made(SHAPE(2757), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(17438), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(14072), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(933), Value((-13.0)), Value(0.6)})}), Value(function(w20159, "back", 3, {}, 2)), Value(function(w20161, "live", 2, {}, 2))});
}
// grass2 169054
Value w20237(const Call& c) { Globals& G = *now_; (void)c;     Value p_105704 = c[0]; Value w_105705 = c[1]; Value y_105706 = c[2]; Value t267068 = c[3]; if (t267068.undef()) t267068 = TX(16805); Value a2_105707 = t267068; Value t267069 = c[4]; if (t267069.undef()) t267069 = TX(17542); Value b_105708 = t267069; Value t267070 = c[5]; if (t267070.undef()) t267070 = Value(60.0); Value n3_105709 = t267070; Value t267071 = c[6]; if (t267071.undef()) t267071 = Value(0.8); Value low9_105710 = t267071; 
(void)({ const Value t267072 = p_105704; ({ const Value t267073[] = {Value((-0.1)), Value((-num(low9_105710))), add(w_105705, Value(0.2)), add(low9_105710, y_105706), ({ const Value t267074 = p_105704; ({ const Value t267075[] = {Value(0.0), y_105706, Value(0.0), Value(((-num(low9_105710)) * 0.7)), listed({Value(0.0), a2_105707}), listed({Value(1.0), b_105708})}; invoke(t267074, NM(236), SITE(176555), t267075, uint32_t(6)); }); }), Value(0.0)}; invoke(t267072, NM(126), SITE(176556), t267073, uint32_t(6)); }); });
{ double i_105711 = 0.0;
for (; less(Value(i_105711), n3_105709, 0); (i_105711 = (i_105711 + 1.0))) {
{
double x_105712 = (num(({ const Value t267077[] = {Value(1.0), Value(i_105711)}; call(G.hash_224, undefined, t267077, uint32_t(2)); })) * num(w_105705)); double q2_105713 = ({ double t267080 = (num(y_105706) - 0.03); (t267080 - ({ Value t267079 = ({ const Value t267078[] = {Value(2.0), Value(i_105711)}; call(G.hash_224, undefined, t267078, uint32_t(2)); }); (num(t267079) * num(add(y_105706, Value((num(low9_105710) * 0.6))))); })); }); double h4_105714 = (0.05 + (0.07 * num(({ const Value t267081[] = {Value(3.0), Value(i_105711)}; call(G.hash_224, undefined, t267081, uint32_t(2)); }))));
(void)({ const Value t267082 = p_105704; ({ const Value t267083[] = {listed({listed({Value(x_105712), Value(q2_105713)}), listed({Value((x_105712 - 0.02)), Value((q2_105713 + h4_105714))})}), (truthy(Jmod(i_105711, 3.0)) ? TX(17543) : TX(17544)), Value(0.012)}; invoke(t267082, NM(183), SITE(176557), t267083, uint32_t(3)); }); });
(void)({ const Value t267084 = p_105704; ({ const Value t267085[] = {listed({listed({Value(x_105712), Value(q2_105713)}), listed({Value((x_105712 + 0.025)), Value((q2_105713 + (h4_105714 * 0.8)))})}), (truthy(Jmod(i_105711, 2.0)) ? TX(17545) : TX(17546)), Value(0.012)}; invoke(t267084, NM(183), SITE(176558), t267085, uint32_t(3)); }); });
}
} }
return undefined;
}
// window_2 169193
Value w20265(const Call& c) { (void)c;     Value p_105853 = c[0]; Value a2_105854 = c[1]; Value b_105855 = c[2]; Value w_105856 = c[3]; Value h4_105857 = c[4]; Value top2_105858 = c[5]; Value bottom2_105859 = c[6]; 
(void)({ const Value t267309 = p_105853; ({ const Value t267310[] = {Value((num(a2_105854) - 0.07)), Value((num(b_105855) - 0.07)), add(w_105856, Value(0.14)), add(h4_105857, Value(0.14)), TX(1738)}; invoke(t267309, NM(126), SITE(176648), t267310, uint32_t(5)); }); });
(void)({ const Value t267311 = p_105853; ({ const Value t267312[] = {a2_105854, b_105855, w_105856, h4_105857, ({ const Value t267313 = p_105853; ({ const Value t267314[] = {Value(0.0), b_105855, Value(0.0), add(b_105855, h4_105857), listed({Value(0.0), bottom2_105859}), listed({Value(1.0), top2_105858})}; invoke(t267313, NM(236), SITE(176649), t267314, uint32_t(6)); }); })}; invoke(t267311, NM(126), SITE(176650), t267312, uint32_t(5)); }); });
(void)({ const Value t267315 = p_105853; ({ const Value t267316[] = {Value((num(add(a2_105854, Value((num(w_105856) / 2.0)))) - 0.025)), b_105855, Value(0.05), h4_105857, TX(1738), Value(0.0)}; invoke(t267315, NM(126), SITE(176651), t267316, uint32_t(6)); }); });
(void)({ const Value t267317 = p_105853; ({ const Value t267318[] = {a2_105854, add(b_105855, Value((num(h4_105857) * 0.55))), w_105856, Value(0.045), TX(1738), Value(0.0)}; invoke(t267317, NM(126), SITE(176652), t267318, uint32_t(6)); }); });
(void)({ const Value t267319 = p_105853; ({ const Value t267320[] = {Value((num(a2_105854) - 0.12)), Value((num(b_105855) - 0.12)), add(w_105856, Value(0.24)), Value(0.06), TX(17573)}; invoke(t267319, NM(126), SITE(176653), t267320, uint32_t(5)); }); });
return undefined;
}
// live 169574
Value w20332(const Call& c) { (void)c;     Value p_106034 = c[0]; Value t_106035 = c[1]; Value q2_106036 = c[2]; 
(void)({ const Value t267883 = p_106034; ({ const Value t267884[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(17668), Value(0.022)}; invoke(t267883, NM(183), SITE(176936), t267884, uint32_t(3)); }); });
(void)({ const Value t267885 = p_106034; ({ const Value t267886[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(17675), Value(0.008)}; invoke(t267885, NM(183), SITE(176937), t267886, uint32_t(3)); }); });
for (Walk t267887(listed({Value(1.2), Value(3.0)})); t267887.next();) { Value a2_106037 = t267887.now();
(void)({ const Value t267888 = p_106034; ({ const Value t267889[] = {listed({listed({a2_106037, Value((-0.3))}), listed({add(a2_106037, Value(0.02)), Value((-0.06))})}), TX(4023), Value(0.02)}; invoke(t267888, NM(183), SITE(176938), t267889, uint32_t(3)); }); });
}
(void)({ const Value t267890 = q2_106036; ({ const Value t267891[] = {p_106034, t_106035, TX(2453), Value(1.05), made(SHAPE(2781), {TX(789), TX(789), Value(1.0), Value(1.0)})}; invoke(t267890, NM(1976), SITE(176939), t267891, uint32_t(5)); }); });
(void)({ const Value t267892 = q2_106036; ({ const Value t267893[] = {p_106034, t_106035, TX(14642), Value(3.6), made(SHAPE(1288), {Value((-1.0)), TX(919)})}; invoke(t267892, NM(1976), SITE(176940), t267893, uint32_t(5)); }); });
return undefined;
}
// mick 169684
Value w20352(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268023[] = {Value(false)}; call(G.SHED_5495, undefined, t268023, uint32_t(1)); });
}
// function 169832
Value w20375(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106126 = c[0]; 
(void)({ const Value t268242 = p2_106126; ({ const Value t268243[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t268242, NM(315), SITE(177085), t268243, uint32_t(4)); }); });
(void)({ const Value t268244 = p2_106126; ({ const Value t268245[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(17754), G.INK21_5463, Value(0.05)}; invoke(t268244, NM(126), SITE(177086), t268245, uint32_t(7)); }); });
(void)({ const Value t268246 = p2_106126; ({ const Value t268247[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(17754), G.INK21_5463, Value(0.04)}; invoke(t268246, NM(126), SITE(177087), t268247, uint32_t(7)); }); });
(void)({ const Value t268248 = p2_106126; ({ const Value t268249[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5572), Value(0.04)}; invoke(t268248, NM(255), SITE(177088), t268249, uint32_t(3)); }); });
for (Walk t268250(listed({Value((-0.52)), Value(0.32)})); t268250.next();) { Value x_106127 = t268250.now();
(void)({ const Value t268251 = p2_106126; ({ const Value t268252[] = {x_106127, Value(0.13), Value(0.13), TX(5180)}; invoke(t268251, NM(112), SITE(177089), t268252, uint32_t(4)); }); });
}
(void)({ const Value t268253 = p2_106126; ({ const Value t268254[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(17486)}; invoke(t268253, NM(216), SITE(177090), t268254, uint32_t(5)); }); });
return undefined;
}
// live 170126
Value w20427(const Call& c) { Globals& G = *now_; (void)c;   const Value e_106244 = c.fn->held_()[0];  Value p_106249 = c[0]; Value t_106250 = c[1]; Value q3_106251 = c[2]; 
Value run9_106252 = ({ const Value t268609 = q3_106251; ({ const Value t268610[] = {TX(2525)}; invoke(t268609, NM(2302), SITE(177237), t268610, uint32_t(1)); }); });
if (less(run9_106252, Value(0.0), 3)) {
{
double x_106253 = (truthy(get(q3_106251, NM(523), SITE(177238))) ? 4.9 : ((11.0 * num(({ const Value t268611[] = {Value((num(run9_106252) / 2.6))}; call(G.clamp51_5464, undefined, t268611, uint32_t(1)); }))) - 2.0));
(void)({ const Value t268612[] = {p_106249, made(SHAPE(1043), {Value(6.0), Value(2.0)}), Value(x_106253), Value(1.0), made(SHAPE(2818), {Value((x_106253 * 3.0)), Value(1.0), Value(0.0)}), Value(0.42)}; call(G.auto_5422, undefined, t268612, uint32_t(6)); });
(void)({ const Value t268613 = p_106249; ({ const Value t268614[] = {Value((x_106253 + 2.3)), Value(0.95), Value(0.9), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t268613, NM(314), SITE(177239), t268614, uint32_t(6)); }); });
}
}
if (equal(e_106244, TX(2963))) {
{
(void)({ const Value t268615 = q3_106251; ({ const Value t268616[] = {p_106249, t_106250, TX(2453), Value(5.0), made(SHAPE(1038), {TX(731), Value(1.0)})}; invoke(t268615, NM(1976), SITE(177240), t268616, uint32_t(5)); }); });
(void)({ const Value t268617 = q3_106251; ({ const Value t268618[] = {p_106249, t_106250, TX(2452), Value(5.75), made(SHAPE(1606), {Value((-1.0)), TX(674), TX(623)})}; invoke(t268617, NM(1976), SITE(177241), t268618, uint32_t(5)); }); });
(void)({ const Value t268619 = q3_106251; ({ const Value t268620[] = {p_106249, t_106250, TX(14359), Value(6.45), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268619, NM(1976), SITE(177242), t268620, uint32_t(5)); }); });
(void)({ const Value t268621 = q3_106251; ({ const Value t268622[] = {p_106249, t_106250, TX(15040), Value(1.3), made(SHAPE(551), {TX(762)})}; invoke(t268621, NM(1976), SITE(177243), t268622, uint32_t(5)); }); });
}
} else {
if (equal(e_106244, TX(2397))) {
{
(void)({ const Value t268623 = p_106249; ({ const Value t268624[] = {Value(5.2), Value(0.0), Value(function(w20428, "", 1, {}, 2))}; invoke(t268623, NM(431), SITE(177244), t268624, uint32_t(3)); }); });
(void)({ const Value t268625 = q3_106251; ({ const Value t268626[] = {p_106249, t_106250, TX(2453), Value(4.98), made(SHAPE(2819), {Value(1.0), TX(1009), TX(623), Value(1.0), Value((-1.0))})}; invoke(t268625, NM(1976), SITE(177245), t268626, uint32_t(5)); }); });
(void)({ const Value t268627 = q3_106251; ({ const Value t268628[] = {p_106249, t_106250, TX(2776), Value(5.4), made(SHAPE(2820), {Value(1.0), TX(866), Value(1.0)})}; invoke(t268627, NM(1976), SITE(177246), t268628, uint32_t(5)); }); });
(void)({ const Value t268629 = q3_106251; ({ const Value t268630[] = {p_106249, t_106250, TX(2452), Value(6.45), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268629, NM(1976), SITE(177247), t268630, uint32_t(5)); }); });
(void)({ const Value t268631 = q3_106251; ({ const Value t268632[] = {p_106249, t_106250, TX(14359), Value(7.1), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268631, NM(1976), SITE(177248), t268632, uint32_t(5)); }); });
}
} else {
{
if (equal(e_106244, TX(2964))) {
(void)({ const Value t268633 = q3_106251; ({ const Value t268634[] = {p_106249, t_106250, TX(2453), Value(4.4), made(SHAPE(1038), {TX(941), Value(1.0)})}; invoke(t268633, NM(1976), SITE(177249), t268634, uint32_t(5)); }); });
}
(void)({ const Value t268635[] = {p_106249, G.BERTS_5503, Value(6.0), Value((-1.0)), listed({listed({Value(1.14), TX(14359), ({ Obj* t268636 = object(2); t268636->put(NM(122), t_106250); copyInto(t268636, (truthy(({ const Value t268637 = q3_106251; ({ const Value t268638[] = {TX(14359), t_106250}; invoke(t268637, NM(2285), SITE(177250), t268638, uint32_t(2)); }); })) ? made(SHAPE(551), {TX(1010)}) : Value(0.0))); Value{t268636}; })}), listed({Value(0.8), TX(2452), ({ Obj* t268639 = object(2); t268639->put(NM(122), t_106250); copyInto(t268639, (truthy(({ const Value t268640 = q3_106251; ({ const Value t268641[] = {TX(2452), t_106250}; invoke(t268640, NM(2285), SITE(177251), t268641, uint32_t(2)); }); })) ? made(SHAPE(551), {TX(1010)}) : Value(0.0))); Value{t268639}; })})}), made(SHAPE(552), {Value(1.0)})}; call(G.inside11_5491, undefined, t268635, uint32_t(6)); });
}
}
}
(void)({ const Value t268642 = q3_106251; ({ const Value t268643[] = {p_106249, t_106250, TX(2451), Value(2.95), made(SHAPE(551), {TX(762)})}; invoke(t268642, NM(1976), SITE(177252), t268643, uint32_t(5)); }); });
(void)({ const Value t268644 = q3_106251; ({ const Value t268645[] = {p_106249, t_106250, TX(2960), Value(3.75), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268644, NM(1976), SITE(177253), t268645, uint32_t(5)); }); });
(void)({ const Value t268646 = q3_106251; ({ const Value t268647[] = {p_106249, t_106250, TX(14382), Value(0.55), made(SHAPE(551), {TX(941)})}; invoke(t268646, NM(1976), SITE(177254), t268647, uint32_t(5)); }); });
return undefined;
}
// function 170395
Value w20464(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_106371 = c.fn->held_()[0];  Value p2_106372 = c[0]; 
(void)({ const Value t268930 = p2_106372; ({ const Value t268931[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(17588), G.INK21_5463, Value(0.002), Value(0.0016)}; invoke(t268930, NM(126), SITE(177388), t268931, uint32_t(8)); }); });
(void)({ const Value t268932[] = {p2_106372}; call(f3_106371, undefined, t268932, uint32_t(1)); });
return undefined;
}
// me 171672
Value w20714(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_107077 = ({ const Value t270884 = get(f5175(get(self, NM(77), SITE(178680))), NM(930), SITE(178681)); truthy(t270884) ? t270884 : element(get(get(self, NM(77), SITE(178682)), NM(1391), SITE(178683)), 0.0); });
return (truthy(c2_107077) ? made(SHAPE(1043), {get(c2_107077, NM(110), SITE(178684)), ({ const Value t270885[] = {c2_107077}; call(G.coatOf_4689, undefined, t270885, uint32_t(1)); })}) : null);
}
// function 172052
Value w20770(const Call& c) { (void)c;     Value c2_107184 = c[0]; 
return Value(!truthy(get(c2_107184, NM(1928), SITE(179387))));
}
// shifting 172191
Value w20835(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_107329 = ({ const Value t271962 = ({ Value t271959; t271959 = get(({ const Value t271960 = get(self, NM(3524), SITE(179852)); const Value t271961 = get(t271960, NM(4001), SITE(179853)); if (t271961.none()) goto L271958; call(t271961, t271960, nullptr, uint32_t(0)); }), NM(82), SITE(179854)); L271958: t271959; }); truthy(t271962) ? t271962 : Value(1.0); });
return glue({TX(18257), ({ const Value t271965 = ({ const Value t271963 = listed({listed({Value(1.0), TX(4846)}), listed({Value(2.0), TX(18258)})}); ({ const Value t271964[] = {Value(function(w20836, "", 1, {b_107329}, 2))}; invoke(t271963, NM(16), SITE(179855), t271964, uint32_t(1)); }); }); ({ const Value t271966[] = {TX(2)}; invoke(t271965, NM(17), SITE(179856), t271966, uint32_t(1)); }); }), TX(2694)});
}
// back_ 172227
Value w20849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107372 = c[0]; 
Value p_107373 = get(get(self, NM(77), SITE(179938)), NM(1993), SITE(179939)); const Value t272050 = listOf(({ const Value t272048 = self; ({ const Value t272049[] = {v_107372}; invoke(t272048, NM(4041), SITE(179940), t272049, uint32_t(1)); }); })); Value tin_107374 = element(t272050, 0.0); Value facts_107375 = element(t272050, 1.0);
return made(SHAPE(2881), {get(v_107372, NM(1938), SITE(179941)), ({ const Value t272051[] = {get(p_107373, NM(110), SITE(179942))}; call(G.ours2_4619, undefined, t272051, uint32_t(1)); }), glue({(truthy(get(p_107373, NM(2078), SITE(179945))) ? glue({TX(18210), ({ const Value t272052[] = {get(get(p_107373, NM(2078), SITE(179943)), NM(122), SITE(179944))}; call(G.h3_5539, undefined, t272052, uint32_t(1)); }), TX(18316)}) : TX(2)), (truthy(get(v_107372, NM(1972), SITE(179948))) ? ({ const Value t272053 = self; ({ const Value t272054[] = {get(v_107372, NM(1972), SITE(179946))}; invoke(t272053, NM(1972), SITE(179947), t272054, uint32_t(1)); }); }) : TX(2)), ({ const Value t272057 = ({ const Value t272055 = get(p_107373, NM(1218), SITE(179949)); ({ const Value t272056[] = {Value(function(w20850, "", 1, {}, 2))}; invoke(t272055, NM(16), SITE(179950), t272056, uint32_t(1)); }); }); ({ const Value t272058[] = {TX(2)}; invoke(t272057, NM(17), SITE(179951), t272058, uint32_t(1)); }); }), tin_107374, ({ const Value t272061 = ({ const Value t272059 = get(p_107373, NM(246), SITE(179952)); ({ const Value t272060[] = {Value(function(w20851, "", 1, {}, 2))}; invoke(t272059, NM(16), SITE(179953), t272060, uint32_t(1)); }); }); ({ const Value t272062[] = {TX(2)}; invoke(t272061, NM(17), SITE(179954), t272062, uint32_t(1)); }); }), ({ const Value t272063 = self; ({ const Value t272064[] = {facts_107375}; invoke(t272063, NM(1835), SITE(179955), t272064, uint32_t(1)); }); }), (looseEqual(get(p_107373, NM(1972), SITE(179960)), null) ? TX(2) : glue({TX(18317), ({ const Value t272065 = self; ({ const Value t272066[] = {get(v_107372, NM(1902), SITE(179956))}; invoke(t272065, NM(2584), SITE(179957), t272066, uint32_t(1)); }); }), (less(lengthOf(get(p_107373, NM(1902), SITE(179958)), SITE(179959)), Value(6.0), 0) ? TX(18318) : TX(2))}))}), ({ const Value t272067 = self; ({ const Value t272068[] = {element(get(element(get(v_107372, NM(1955), SITE(179961)), 0.0), NM(1952), SITE(179962)), 0.0)}; invoke(t272067, NM(1961), SITE(179963), t272068, uint32_t(1)); }); })});
}
// over 172358
Value w20904(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107477 = c[0]; Value again3_107478 = c[1]; 
if (((!truthy(again3_107478) && ({ Value t272442 = get(self, NM(1895), SITE(180325)); equal(t272442, get(q2_107477, NM(49), SITE(180326))); })) || !truthy(({ const Value t272443 = self; invoke(t272443, NM(100), SITE(180327), nullptr, uint32_t(0)); })))) {
return undefined;
}
(void)({ const Value t272444 = self; invoke(t272444, NM(944), SITE(180328), nullptr, uint32_t(0)); });
Value me_107479 = get(self, NM(363), SITE(180329)); Value room8_107480 = ({ const Value t272445[] = {get(q2_107477, NM(2010), SITE(180330))}; call(G.hall4_5549, undefined, t272445, uint32_t(1)); }); Value l_107481 = ({ const Value t272446 = get(q2_107477, NM(246), SITE(180331)); ({ const Value t272447[] = {Value(function(w20905, "", 1, {}, 2))}; invoke(t272446, NM(52), SITE(180332), t272447, uint32_t(1)); }); });
(void)({ const Value t272453 = ({ const Value t272448 = self; ({ const Value t272449[] = {({ const Value t272450[] = {({ const Value t272451 = l_107481; ({ const Value t272452[] = {Value(function(w20906, "", 1, {}, 2))}; invoke(t272451, NM(16), SITE(180333), t272452, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180334)), t272450, uint32_t(1)); })}; invoke(t272448, NM(570), SITE(180335), t272449, uint32_t(1)); }); }); ({ const Value t272454[] = {Value(function(w20907, "", 1, {me_107479, l_107481, q2_107477, room8_107480, again3_107478, self}, 2))}; invoke(t272453, NM(1219), SITE(180336), t272454, uint32_t(1)); }); });
return undefined;
}
// on13 172366
Value w20909(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value me_107479 = c.fn->held_()[0]; Box* k_107485 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value l_107481 = c.fn->held_()[2]; const Value q2_107477 = c.fn->held_()[3]; const Value room8_107480 = c.fn->held_()[4]; Box* on13_107486 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
if ((!equal(me_107479, get(self, NM(363), SITE(180346))) || ({ Value t272466 = k_107485->v; less(t272466, lengthOf(l_107481, SITE(180347)), 3); }))) {
return undefined;
}
const Value t272468 = listOf(element(l_107481, ({ const double t272467 = num(k_107485->v); k_107485->v = Value((t272467 + 1.0)); t272467; }))); Value w_107489 = element(t272468, 0.0); Value t_107490 = element(t272468, 1.0); Value len2_107491 = ({ const Value t272469 = get(self, NM(167), SITE(180348)); ({ const Value t272470[] = {({ const Value t272471[] = {get(q2_107477, NM(49), SITE(180349)), w_107489, t_107490}; call(G.lineId_4591, undefined, t272471, uint32_t(3)); }), made(SHAPE(2890), {room8_107480, Value((num(({ const Value t272472 = self; ({ const Value t272473[] = {w_107489}; invoke(t272472, NM(84), SITE(180350), t272473, uint32_t(1)); }); })) * 1.6))})}; invoke(t272469, NM(967), SITE(180351), t272470, uint32_t(2)); }); });
if (truthy(len2_107491)) {
(void)({ const Value t272475 = ({ const Value t272474[] = {on13_107486->v, Value((num(add(len2_107491, Value(0.3))) * 1000.0))}; call(global(NM(1030), SITE(180352)), undefined, t272474, uint32_t(2)); }); set(self, NM(494), t272475, SITE(180353)); t272475; });
}
return undefined;
}
// bestKey 172491
Value w20925(const Call& c) { Globals& G = *now_; (void)c;     Value i_107511 = c[0]; Value t272543 = c[1]; if (t272543.undef()) t272543 = TX(18394); Value list5_107512 = t272543; 
Value m3_107513 = lengthOf(({ const Value t272544[] = {get(G.S36_5579, NM(422), SITE(180423)), call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.changed_4007, undefined, t272544, uint32_t(2)); }), SITE(180424));
return ({ Value t272548 = ({ Value t272547 = ({ Value t272545 = add(list5_107512, i_107511); add(t272545, (equal(get(G.S36_5579, NM(1337), SITE(180426)), Value(2.0)) ? TX(2) : add(TX(2801), get(G.S36_5579, NM(1337), SITE(180425))))); }); add(t272547, ((equal(get(G.S36_5579, NM(422), SITE(180428)), Value(2.0)) && !truthy(m3_107513)) ? TX(2) : ({ Value t272546 = add(TX(18395), get(G.S36_5579, NM(422), SITE(180427))); add(t272546, (truthy(m3_107513) ? TX(1393) : TX(2))); }))); }); add(t272548, call(G.under11_5583, undefined, nullptr, uint32_t(0))); });
}
// function 173830
Value w21086(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107684 = c.fn->held_()[0];   
return ({ const Value t273532[] = {e_107684}; call(G.atLine_5747, undefined, t273532, uint32_t(1)); });
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)w45, "townfolk.js:50 function"},
{(const void*)w73, "shadows.js:18 function"},
{(const void*)w125, "mould.js:32 function"},
{(const void*)w143, "germanykit.js:22 long"},
{(const void*)f173, "waterface.js:8 at14"},
{(const void*)f255, "alpsview.js:179 rise"},
{(const void*)f296, "germanyland.js:146 h4"},
{(const void*)f299, "road.js:10 safe"},
{(const void*)w344, "road.js:138 function"},
{(const void*)f378, "road.js:35 wished"}, {(const void*)w378, "road.js:35 wished"},
{(const void*)w383, "road.js:38 function"},
{(const void*)f430, "road.js:195 windAt"}, {(const void*)w430, "road.js:195 windAt"},
{(const void*)w548, "figure.js:174 function"},
{(const void*)w549, "figure.js:175 function"},
{(const void*)w586, "figure.js:210 rake"},
{(const void*)w706, "wildkin.js:14 function"},
{(const void*)f847, "restplace.js:23 run9"},
{(const void*)w858, "restplace.js:39 function"},
{(const void*)w1079, "stationlocal.js:159 function"},
{(const void*)w1170, "stationwild.js:42 function"},
{(const void*)g1211, "stationwild.js:59 function"}, {(const void*)w1211, "stationwild.js:59 function"},
{(const void*)g1255, "stationrest.js:48 function"}, {(const void*)w1255, "stationrest.js:48 function"},
{(const void*)w1270, "stationrest.js:54 function"},
{(const void*)w1274, "stationrest.js:56 function"},
{(const void*)g1289, "stationrest.js:63 function"}, {(const void*)w1289, "stationrest.js:63 function"},
{(const void*)g1305, "stationrest.js:69 function"}, {(const void*)w1305, "stationrest.js:69 function"},
{(const void*)f1327, "stationmoonrest.js:13 R3"},
{(const void*)f1328, "stationmoonrest.js:13 wc2"},
{(const void*)g1333, "stationmoonrest.js:22 function"}, {(const void*)w1333, "stationmoonrest.js:22 function"},
{(const void*)g1419, "stationmoon.js:23 function"}, {(const void*)w1419, "stationmoon.js:23 function"},
{(const void*)w1436, "stationmoon.js:30 function"},
{(const void*)w1545, "bodylight.js:34 function"},
{(const void*)w1638, "carart.js:1356 function"},
{(const void*)f1644, "carart.js:1361 hatOf"},
{(const void*)w1796, "roadcut.js:18 function"},
{(const void*)f1808, "roadcut.js:35 at14"},
{(const void*)f2146, "roadview.js:610 mountain"},
{(const void*)f2317, "roadview.js:660 laneZ3"}, {(const void*)w2317, "roadview.js:660 laneZ3"},
{(const void*)w2329, "roadview.js:762 function"},
{(const void*)w2382, "alpsland.js:73 function"},
{(const void*)w2448, "nevadaview.js:321 X"},
{(const void*)w2524, "nevadaland.js:164 function"},
{(const void*)f2648, "africaview.js:126 jag"},
{(const void*)f2655, "africaview.js:134 G16"},
{(const void*)f2744, "asiaview.js:142 r"},
{(const void*)w2895, "floridaview.js:85 function"},
{(const void*)f2927, "floridaview.js:321 tar2"}, {(const void*)w2927, "floridaview.js:321 tar2"},
{(const void*)f2944, "floridaplaces.js:48 sloughs"},
{(const void*)f3143, "mooncity.js:142 belt"},
{(const void*)w3215, "mooncity.js:231 function"},
{(const void*)f3246, "moonsky.js:35 lightOn"},
{(const void*)w3288, "moonlockview.js:101 function"},
{(const void*)w3324, "dreamview.js:21 function"},
{(const void*)f3327, "dreamview.js:30 hi"},
{(const void*)w3403, "japankit.js:170 function"},
{(const void*)f3492, "japantokyo.js:170 deck"},
{(const void*)f3554, "japantowns.js:29 r"},
{(const void*)f3582, "japansights.js:51 pagodas"}, {(const void*)w3582, "japansights.js:51 pagodas"},
{(const void*)w3622, "japanplaces.js:91 function"},
{(const void*)f3653, "coarse.js:13 h4"},
{(const void*)f3801, "fans.js:31 dk"},
{(const void*)w3880, "mend.js:19 function"},
{(const void*)f3887, "mend.js:23 way3"},
{(const void*)f3993, "form3.js:111 cuts2"},
{(const void*)w4174, "meet.js:42 function"},
{(const void*)f4179, "meet.js:61 disc"},
{(const void*)f4193, "meet.js:27 hall5"},
{(const void*)w4272, "skyline.js:14 paint"},
{(const void*)w4498, "solid.js:100 function"},
{(const void*)f4523, "solid.js:133 metal"},
{(const void*)w4541, "solid.js:149 function"},
{(const void*)w4542, "solid.js:149 function"},
{(const void*)w4598, "traffic.js:380 function"},
{(const void*)w4741, "carbook.js:20 function"},
{(const void*)w4810, "builder.js:28 function"},
{(const void*)f4876, "builder.js:34 start3"},
{(const void*)w4897, "builder.js:53 function"},
{(const void*)f4903, "builder.js:59 restOf"},
{(const void*)w4923, "builder.js:135 function"},
{(const void*)w4943, "story.js:573 function"},
{(const void*)f5054, "career.js:465 sponsorOffers"}, {(const void*)w5054, "career.js:465 sponsorOffers"},
{(const void*)f5205, "career.js:934 firstRace"},
{(const void*)w5219, "shopcal.js:9 function"},
{(const void*)w5233, "shopyard.js:8 function"},
{(const void*)w5286, "shoprudy.js:48 function"},
{(const void*)w5291, "shoprudy.js:50 function"},
{(const void*)w5351, "shopunder.js:47 function"},
{(const void*)w5426, "shopollie.js:144 function"},
{(const void*)w5450, "shopdrive.js:37 function"},
{(const void*)w5574, "shopshed.js:128 view"},
{(const void*)w5850, "shopacts.js:162 function"},
{(const void*)f5958, "shopbig.js:54 y"},
{(const void*)w5959, "shopbig.js:54 function"},
{(const void*)w5966, "shopbig.js:72 function"},
{(const void*)w5988, "storynear.js:73 function"},
{(const void*)w6013, "main.js:50 function"},
{(const void*)w6060, "main.js:417 function"},
{(const void*)w6141, "draw.js:39 function"},
{(const void*)w6310, "dials2.js:145 live"},
{(const void*)w6335, "dials2.js:208 function"},
{(const void*)w6340, "dials2.js:220 function"},
{(const void*)w6347, "dials2.js:235 back"},
{(const void*)w6364, "dials2.js:287 live"},
{(const void*)w6389, "dials2.js:344 max"},
{(const void*)w6602, "dials.js:318 function"},
{(const void*)w6678, "dials.js:428 live"},
{(const void*)w6681, "dials.js:433 X"},
{(const void*)w6718, "dials.js:500 place"},
{(const void*)w6721, "dials.js:516 function"},
{(const void*)w6823, "clocks.js:210 function"},
{(const void*)w6969, "roadshape.js:45 wantOf"},
{(const void*)w7021, "built.js:11 lookOf"},
{(const void*)w7208, "germanchurches.js:20 draw"},
{(const void*)w7335, "alpsview.js:79 function"},
{(const void*)w7362, "alpsview.js:136 langlauf"},
{(const void*)w7369, "alpsview.js:143 oldtimers"},
{(const void*)w7450, "germanysights.js:112 boathouses"},
{(const void*)w7462, "germanysights.js:133 function"},
{(const void*)w7533, "germanyland.js:69 has"},
{(const void*)w7664, "europe.js:17 valley"},
{(const void*)w7693, "road.js:249 dockAt"},
{(const void*)w7833, "roadclose.js:48 stage"},
{(const void*)w7854, "roadknown.js:6 constructor"},
{(const void*)w7937, "roadhand.js:65 late"},
{(const void*)w7999, "traffic.js:64 over"},
{(const void*)w8042, "figure.js:17 call"},
{(const void*)w8250, "roadside.js:61 rails"},
{(const void*)w8362, "roadstop.js:115 function"},
{(const void*)w8400, "roadstop.js:184 pieces"},
{(const void*)w8415, "stationlocal.js:5 steps"},
{(const void*)w8444, "stationlocal.js:36 function"},
{(const void*)g8534, "stationplays.js:105 function"}, {(const void*)w8534, "stationplays.js:105 function"},
{(const void*)g8543, "stationplays.js:106 function"}, {(const void*)w8543, "stationplays.js:106 function"},
{(const void*)g8557, "stationplays.js:117 function"}, {(const void*)w8557, "stationplays.js:117 function"},
{(const void*)w8713, "stationlife.js:200 function"},
{(const void*)w8775, "stationlife.js:261 parasol"},
{(const void*)w8777, "stationlife.js:262 bag"},
{(const void*)w8780, "stationlife.js:262 can"},
{(const void*)w8900, "paint.js:75 draw"},
{(const void*)w8923, "paint.js:97 idOf"},
{(const void*)w8992, "carart.js:1335 function"},
{(const void*)w9034, "shopthings.js:1 bench"},
{(const void*)w9052, "shopthings.js:1 engineSize"},
{(const void*)w9287, "weather.js:45 film"},
{(const void*)w9296, "weather.js:69 fits"},
{(const void*)w9301, "weather.js:79 function"},
{(const void*)w9356, "wild.js:65 paper"},
{(const void*)w9426, "weatherview.js:52 veilOver"},
{(const void*)w9436, "weatherview.js:67 fronts"},
{(const void*)w9448, "weatherview.js:83 function"},
{(const void*)w9457, "weatherview.js:108 function"},
{(const void*)f9468, "weatherview.js:144 wide4"},
{(const void*)w9482, "shopthings.js:5 ease5"},
{(const void*)w9501, "shopthings.js:33 function"},
{(const void*)w9506, "shopthings.js:38 clip"},
{(const void*)w9516, "shopthings.js:56 function"},
{(const void*)w9559, "shopthings.js:119 function"},
{(const void*)w9632, "shopwrecks.js:107 state"},
{(const void*)w9682, "light.js:10 hex3"},
{(const void*)w9891, "alpsvillage.js:30 runOf"},
{(const void*)w9955, "alpsland.js:37 function"},
{(const void*)w9993, "alpsregions.js:41 function"},
{(const void*)w10014, "alpslittles.js:25 function"},
{(const void*)w10319, "nevadaregions.js:6 night"},
{(const void*)w10347, "nevadacanyon.js:10 dip"},
{(const void*)w10368, "lap.js:13 duster"},
{(const void*)w10370, "lap.js:18 floorOf"},
{(const void*)w10381, "nevadasights.js:17 beds"},
{(const void*)w10489, "nevadasights.js:137 minetown"},
{(const void*)w10515, "nevadasights.js:163 function"},
{(const void*)w10553, "nevadalittles.js:48 bouldering"},
{(const void*)w10555, "nevadalittles.js:51 campfire"},
{(const void*)w10612, "nevadalittles.js:124 kayaks"},
{(const void*)f10690, "nevadacity.js:51 c0"},
{(const void*)w10731, "nevadacity.js:145 behind3"},
{(const void*)w10764, "africaplants.js:14 function"},
{(const void*)w10893, "africalittles.js:64 fruitstall"},
{(const void*)w11132, "asiaview.js:7 P26"},
{(const void*)w11156, "asiaview.js:33 many3"},
{(const void*)w11165, "asiaview.js:45 bamboo"},
{(const void*)w11168, "asiaview.js:49 fern"},
{(const void*)w11335, "asiaplaces.js:164 function"},
{(const void*)w11456, "africaplaces.js:138 ropebridge"},
{(const void*)w11472, "africaplaces.js:152 kasbah"},
{(const void*)w11505, "africaplaces.js:188 function"},
{(const void*)w11516, "africaplaces.js:207 herders"},
{(const void*)w11581, "africa.js:86 species"},
{(const void*)w11593, "africa.js:131 species"},
{(const void*)w11614, "asiabazaar.js:9 function"},
{(const void*)w11659, "asiabazaar.js:55 function"},
{(const void*)w11782, "floridaview.js:152 raceboats"},
{(const void*)w11984, "floridaplaces.js:174 function"},
{(const void*)w11994, "floridaplaces.js:188 barnrow"},
{(const void*)w12046, "floridaplaces.js:235 bigdish"},
{(const void*)f12106, "floridacity.js:7 park4"},
{(const void*)f12240, "moonplace.js:42 out10"},
{(const void*)w12256, "moonstamp.js:21 round"},
{(const void*)w12273, "moonstamp.js:60 sail"},
{(const void*)w12322, "moontown.js:45 old"},
{(const void*)w12367, "moontown.js:95 frisbee"},
{(const void*)w12450, "mooncity.js:196 open5"},
{(const void*)w12453, "mooncity.js:239 function"},
{(const void*)w12511, "moonlockview.js:118 F"},
{(const void*)w12593, "dreamview.js:15 tone_"},
{(const void*)w12681, "japankit.js:15 sakura"},
{(const void*)f12732, "japankit.js:91 X"},
{(const void*)w12755, "japankit.js:116 function"},
{(const void*)f12842, "japansights.js:26 pick7"},
{(const void*)w12925, "japanplaces.js:98 function"},
{(const void*)w13063, "japanlittles.js:150 tunercars"},
{(const void*)w13098, "japan.js:5 f3"},
{(const void*)w13120, "japan.js:43 snow"},
{(const void*)f13218, "rails.js:14 about2"},
{(const void*)w13323, "sites.js:69 each"},
{(const void*)w13367, "sites.js:134 drums"},
{(const void*)w13410, "sites.js:194 build"},
{(const void*)w13431, "sites.js:231 function"},
{(const void*)w13469, "backs.js:4 function"},
{(const void*)w13477, "backs.js:15 backsOf"},
{(const void*)w13484, "close.js:14 function"},
{(const void*)w13518, "moon.js:23 near"},
{(const void*)w13692, "moon.js:158 function"},
{(const void*)f13721, "moon.js:166 P14"},
{(const void*)w13820, "form3.js:101 function"},
{(const void*)w13931, "scene.js:10 mixc10"},
{(const void*)w13938, "scene.js:29 function"},
{(const void*)w14144, "scene.js:237 function"},
{(const void*)w14161, "scene.js:250 function"},
{(const void*)w14171, "scene.js:260 function"},
{(const void*)w14292, "solid.js:4 sheet5"},
{(const void*)w14324, "traffic.js:37 below"},
{(const void*)w14399, "traffic.js:217 back"},
{(const void*)w14498, "traffic.js:367 nose"},
{(const void*)w14592, "traffic.js:537 trunk2"},
{(const void*)w14828, "young.js:278 rear"},
{(const void*)w14846, "young.js:459 function"},
{(const void*)w15037, "tells.js:5 light"},
{(const void*)w15196, "hoods.js:47 draw"},
{(const void*)w15229, "hoods.js:90 draw"},
{(const void*)w15236, "hoods.js:99 draw"},
{(const void*)w15346, "mirror.js:16 function"},
{(const void*)w15428, "moonview.js:66 sheet"},
{(const void*)w15430, "moonview.js:71 gates"},
{(const void*)w15624, "view.js:112 bars"},
{(const void*)f15635, "view.js:136 of3"},
{(const void*)w15725, "eight.js:8 function"},
{(const void*)w15732, "eight.js:48 door"},
{(const void*)w15776, "cars2.js:38 door"},
{(const void*)w15796, "cab.js:24 size"},
{(const void*)w15838, "glass.js:3 css7"},
{(const void*)w15905, "scene.js:140 grab"},
{(const void*)w15978, "scene.js:394 function"},
{(const void*)w16047, "scene.js:632 bits"},
{(const void*)w16048, "scene.js:634 function"},
{(const void*)w16049, "scene.js:651 truck"},
{(const void*)w16073, "crash.js:33 function"},
{(const void*)w16162, "strip.js:27 broken"},
{(const void*)w16278, "garage.js:72 function"},
{(const void*)w16308, "crowd.js:39 fresh"},
{(const void*)w16327, "crowd.js:132 worry"},
{(const void*)w16347, "crowd.js:211 react"},
{(const void*)w16389, "crowd.js:270 function"},
{(const void*)w16464, "surroundlife.js:61 function"},
{(const void*)w16698, "surround.js:97 function"},
{(const void*)w16774, "surround.js:165 function"},
{(const void*)w16794, "surround.js:189 near_"},
{(const void*)g17035, "announcer.js:64 function"}, {(const void*)w17035, "announcer.js:64 function"},
{(const void*)w17090, "announcer.js:107 write"},
{(const void*)w17167, "stage.js:142 hose"},
{(const void*)f17168, "stage.js:143 tube7"},
{(const void*)w17183, "stage.js:168 paint"},
{(const void*)w17215, "venue.js:54 at"},
{(const void*)f17238, "venue.js:103 put6"},
{(const void*)w17242, "venue.js:107 function"},
{(const void*)f17325, "roaddock.js:47 to"},
{(const void*)w17545, "story.js:29 tease"},
{(const void*)w17626, "story.js:185 lines"},
{(const void*)w17688, "story.js:290 ask"},
{(const void*)w17730, "story.js:361 act"},
{(const void*)w17881, "career.js:202 wearOf"},
{(const void*)w17995, "career.js:461 beat"},
{(const void*)w18001, "career.js:464 function"},
{(const void*)w18043, "career.js:496 ok"},
{(const void*)w18112, "career.js:559 function"},
{(const void*)w18133, "career.js:580 bottle"},
{(const void*)w18187, "career.js:639 tyrePrice"},
{(const void*)w18305, "career.js:1001 function"},
{(const void*)w18365, "career.js:1031 function"},
{(const void*)w18461, "careerrun.js:88 rival"},
{(const void*)w18498, "shoprudy.js:62 function"},
{(const void*)w18536, "shopmarta.js:1 lifting"},
{(const void*)w18552, "shopcar.js:35 function"},
{(const void*)w18570, "shopmarta.js:36 function"},
{(const void*)w18648, "shopunder.js:9 heightFor"},
{(const void*)w18685, "shopollie.js:81 function"},
{(const void*)w18738, "shopollie.js:121 state"},
{(const void*)w18746, "shopollie.js:138 side5"},
{(const void*)w18759, "shopollie.js:177 function"},
{(const void*)w18878, "shopdrive.js:65 function"},
{(const void*)w18923, "shophome.js:38 overall"},
{(const void*)w19202, "shoplife.js:20 view"},
{(const void*)w19228, "shoplife.js:26 function"},
{(const void*)w19286, "shoplife.js:44 at"},
{(const void*)w19287, "shoplife.js:44 function"},
{(const void*)w19325, "shoplife.js:57 function"},
{(const void*)g19369, "shopsound.js:30 get"}, {(const void*)w19369, "shopsound.js:30 get"},
{(const void*)w19396, "shopsound.js:58 function"},
{(const void*)w19405, "shop.js:14 function"},
{(const void*)w19473, "shop.js:92 function"},
{(const void*)w19564, "shopdeal.js:38 function"},
{(const void*)w19675, "firstplaces.js:12 hen"},
{(const void*)w19699, "firstplaces.js:55 hens"},
{(const void*)w19898, "tin.js:16 function"},
{(const void*)w19919, "tin.js:69 constructor"},
{(const void*)w20071, "weekcard.js:104 back"},
{(const void*)w20094, "weekcard.js:120 function"},
{(const void*)w20148, "weekcard.js:153 over"},
{(const void*)w20149, "weekcard.js:155 film"},
{(const void*)w20150, "weekcard.js:156 back"},
{(const void*)w20158, "weekcard.js:163 school"},
{(const void*)w20237, "storyart.js:20 grass2"},
{(const void*)w20265, "storyart.js:43 window_2"},
{(const void*)w20332, "storyart.js:95 live"},
{(const void*)w20352, "storyart.js:105 mick"},
{(const void*)w20375, "storyart.js:119 function"},
{(const void*)w20427, "storyart.js:141 live"},
{(const void*)w20464, "storyart.js:167 function"},
{(const void*)w20714, "careerview.js:71 me"},
{(const void*)w20770, "careerview.js:146 function"},
{(const void*)w20835, "careerview.js:213 shifting"},
{(const void*)w20849, "careerview.js:238 back_"},
{(const void*)w20904, "storyvoice.js:22 over"},
{(const void*)w20909, "storyvoice.js:26 on13"},
{(const void*)w20925, "main.js:41 bestKey"},
{(const void*)w21086, "main.js:304 function"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
